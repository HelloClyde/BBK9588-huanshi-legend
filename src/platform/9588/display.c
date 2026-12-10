#include "platform/9588/platform.h"

enum
{
    GAME_PITCH = WIDTH / 4,
    GAME_BYTES = GAME_PITCH * HEIGHT
};
enum
{
    GAME_TEXT_INK = 0,
    GAME_TEXT_BACKGROUND = 3
};
enum
{
    DESCRIPTION_HEIGHT = 13 * 12
};

static T_GUI_HDC screen_dc;
static unsigned char *canvas, *glyphs, *lcd_frame;
static unsigned char *text_target;
static int dirty;
static int frame_ready;
static int paint_pending;
static int defer_paint;
static int pen_x, pen_y;
static struct
{
    unsigned char *pixels;
    unsigned short *codes;
    int width, height, pitch;
} font_cache;

int open_display(void)
{
    if (canvas)
        return 1;
    unsigned int frame_bytes = (LCD_WIDTH / 4) * LCD_HEIGHT;
    canvas = platform_allocate(GAME_BYTES + frame_bytes + (LCD_WIDTH / 4) * 32);
    if (!canvas)
        return 0;
    lcd_frame = canvas + GAME_BYTES;
    glyphs = lcd_frame + frame_bytes;
    for (unsigned int i = 0; i < GAME_BYTES; ++i)
        canvas[i] = 0;
    frame_ready = paint_pending = 0;
    dirty = 1;
    return 1;
}

static unsigned int pixel(const unsigned char *row, int x)
{
    return (row[x / 4] >> (6 - 2 * (x & 3))) & 3u;
}

static void write_pixel(unsigned char *row, int x, unsigned int color)
{
    unsigned int shift = 6 - 2 * (x & 3);
    unsigned char *part = &row[x / 4];
    *part = (*part & ~(3u << shift)) | ((color & 3u) << shift);
}

/* Preserve all 320x240 source pixels. Only the LCD storage orientation changes. */
void present(void) {
    if (!canvas || !dirty || !game_window || defer_paint) return;
    dirty=0;
    firmware->SysBltFrame(screen_dc,canvas);
}

static int draw_virtual_picture(int x, int y, int w, int h, const unsigned char *image,
                                unsigned char *frame, unsigned int mode)
{
    if (!frame || !image || w <= 0 || h <= 0 || w > 1024 || h > 1024)
        return 0;
    int left = x < 0 ? 0 : x;
    int top = y < 0 ? 0 : y;
    int right = x + w < WIDTH ? x + w : WIDTH;
    int bottom = y + h < HEIGHT ? y + h : HEIGHT;
    if (left >= right || top >= bottom)
        return 0;

    int image_pitch = (w + 3) / 4;
    if (!((left | x | (right - left)) & 3))
    {
        for (int row = top; row < bottom; ++row)
        {
            const unsigned char *source = image + (row - y) * image_pitch + (left - x) / 4;
            unsigned char *destination = frame + row * GAME_PITCH + left / 4;
            for (int byte = 0; byte < (right - left) / 4; ++byte)
            {
                unsigned char value = source[byte];
                switch (mode)
                {
                case 1:
                    value |= destination[byte];
                    break;
                case 2:
                    value &= destination[byte];
                    break;
                case 3:
                    value ^= 0xff;
                    break;
                case 4:
                    value = destination[byte] ^ 0xff;
                    break;
                default:
                    break;
                }
                destination[byte] = value;
            }
        }
        return 0;
    }
    for (int row = top; row < bottom; ++row)
    {
        const unsigned char *source = image + (row - y) * image_pitch;
        unsigned char *destination = frame + row * GAME_PITCH;
        for (int column = left; column < right; ++column)
        {
            unsigned int color = pixel(source, column - x);
            switch (mode)
            {
            case 1:
                color |= pixel(destination, column);
                break;
            case 2:
                color &= pixel(destination, column);
                break;
            case 3:
                color ^= 3;
                break;
            case 4:
                color = pixel(destination, column) ^ 3;
                break;
            default:
                break;
            }
            write_pixel(destination, column, color);
        }
    }
    return 0;
}

static void draw_window_picture(T_GUI_HDC dc, int x, int y, int w, int h,
                                const unsigned char *image, unsigned int mode)
{
    (void)dc;
    draw_virtual_picture(x, y, w, h, image, canvas, mode);
    dirty = 1;
}

static void put_9288t_image(T_GUI_HDC dc, T_WORD x, T_WORD y, T_WORD w, T_WORD h, T_UBYTE *image)
{
    /* The old API accepts packed pixels directly. */
    draw_window_picture(dc, x, y, w, h, image, 0);
}

static void draw_complete_frame(T_GUI_HDC dc, const unsigned char *frame)
{
    (void)dc;
    if (defer_paint)
        return;
    hss_copy_bytes(canvas, frame, GAME_BYTES);
    dirty = 1;
    present();
}

static void fill_box(T_GUI_HDC dc, T_WORD x, T_WORD y, T_WORD w, T_WORD h)
{
    if (dc!=screen_dc) { firmware->FillBox(dc,x,y,w,h); return; }
    unsigned int color = firmware->GetBrushColor(dc);
    int left = x < 0 ? 0 : x;
    int top = y < 0 ? 0 : y;
    int right = x + w < WIDTH ? x + w : WIDTH;
    int bottom = y + h < HEIGHT ? y + h : HEIGHT;
    for (int row = top; row < bottom; ++row)
    {
        unsigned char *line = canvas + row * GAME_PITCH;
        int column = left;
        for (; column < right && (column & 3); ++column)
            write_pixel(line, column, color);
        for (; column + 4 <= right; column += 4)
            line[column / 4] = (unsigned char)((color & 3) * 0x55);
        for (; column < right; ++column)
            write_pixel(line, column, color);
    }
    dirty = 1;
}

static void save_box(T_WORD x, T_WORD y, T_WORD w, T_WORD h, void *buffer)
{
    if (!buffer || w <= 0 || h <= 0 || w > WIDTH || h > HEIGHT)
        return;
    unsigned char *output = buffer;
    for (int row = 0; row < h; ++row)
    {
        for (int col = 0; col < w; ++col)
        {
            unsigned int sx = x + col;
            unsigned int sy = y + row;
            *output++ = sx < WIDTH && sy < HEIGHT ? pixel(canvas + sy * GAME_PITCH, sx) : 0;
        }
    }
}

static void restore_box(T_WORD x, T_WORD y, T_WORD w, T_WORD h, void *buffer)
{
    if (!buffer || w <= 0 || h <= 0 || w > WIDTH || h > HEIGHT)
        return;
    const unsigned char *input = buffer;
    int left = x < 0 ? 0 : x;
    int top = y < 0 ? 0 : y;
    int right = x + w < WIDTH ? x + w : WIDTH;
    int bottom = y + h < HEIGHT ? y + h : HEIGHT;
    for (int row = top; row < bottom; ++row)
    {
        const unsigned char *source = input + (row - y) * w;
        unsigned char *destination = canvas + row * GAME_PITCH;
        for (int col = left; col < right; ++col)
            write_pixel(destination, col, source[col - x]);
    }
    dirty = 1;
}

static void restore_box_to_dc(T_GUI_HDC dc, T_WORD x, T_WORD y, T_WORD w, T_WORD h, void *buffer)
{
    (void)dc;
    restore_box(x, y, w, h, buffer);
}

static void move_to(T_GUI_HDC dc, T_WORD x, T_WORD y)
{
    if (dc!=screen_dc) { firmware->MoveTo(dc,x,y); return; }
    (void)dc;
    pen_x = x;
    pen_y = y;
}

static void line_to(T_GUI_HDC dc, T_WORD x, T_WORD y)
{
    if (dc!=screen_dc) { firmware->LineTo(dc,x,y); return; }
    int start_x = (short)pen_x, start_y = (short)pen_y;
    int end_x = (short)x, end_y = (short)y;
    int dx = end_x >= start_x ? end_x - start_x : start_x - end_x;
    int dy = end_y >= start_y ? start_y - end_y : end_y - start_y;
    int step_x = end_x >= start_x ? 1 : -1;
    int step_y = end_y >= start_y ? 1 : -1;
    int error = dx + dy;
    unsigned int color = firmware->GetPenColor(dc);
    for (;;)
    {
        if ((unsigned int)start_x < WIDTH && (unsigned int)start_y < HEIGHT)
            write_pixel(canvas + start_y * GAME_PITCH, start_x, color);
        if (start_x == end_x && start_y == end_y)
            break;
        int doubled = error * 2;
        if (doubled >= dy)
        {
            error += dy;
            start_x += step_x;
        }
        if (doubled <= dx)
        {
            error += dx;
            start_y += step_y;
        }
    }
    move_to(dc, x, y);
    dirty = 1;
}

static void rectangle(T_GUI_HDC dc, T_WORD x1, T_WORD y1, T_WORD x2, T_WORD y2)
{
    if (dc!=screen_dc) { firmware->Rectangle(dc,x1,y1,x2,y2); return; }
    int old_x = pen_x, old_y = pen_y;
    move_to(dc, x1, y1);
    line_to(dc, x2, y1);
    line_to(dc, x2, y2);
    line_to(dc, x1, y2);
    line_to(dc, x1, y1);
    move_to(dc, old_x, old_y);
}

static void prepare_font_cache(int width, int height)
{
    if (font_cache.pixels && font_cache.width == width && font_cache.height == height)
        return;
    platform_release(font_cache.pixels);
    font_cache.width = width;
    font_cache.height = height;
    font_cache.pitch = (width * 2 + 3) / 4;
    unsigned int bytes = font_cache.pitch * height * 64;
    font_cache.pixels = platform_allocate(bytes + 64 * sizeof(unsigned short));
    font_cache.codes = 0;
    if (font_cache.pixels)
    {
        font_cache.codes = (unsigned short *)(void *)(font_cache.pixels + bytes);
        for (unsigned int i = 0; i < 64; ++i)
            font_cache.codes[i] = 0;
    }
}

static void copy_glyph_row(unsigned char *destination, int x, const unsigned char *source,
                           int width)
{
    unsigned int shift = (x & 3) * 2;
    destination += x / 4;
    if (!shift)
        for (int i = 0; i < width / 4; ++i)
            destination[i] = source[i];
    else
    {
        unsigned int low = 0xffu >> shift, high = 0xffu << (8 - shift);
        for (int i = 0; i < width / 4; ++i)
        {
            destination[i] = (destination[i] & ~low) | (source[i] >> shift);
            destination[i + 1] = (destination[i + 1] & ~high) | (source[i] << (8 - shift));
        }
    }
}

static T_WORD draw_text(T_GUI_HDC dc, T_WORD x, T_WORD y, const T_BYTE *text, T_WORD length)
{
    if (dc!=screen_dc && !text_target) return firmware->TextOutLen(dc,x,y,text,length);
    (void)dc;
    if (defer_paint || !screen_dc || !text)
        return 0;
    int char_width = firmware->GetMaxFontWidth(screen_dc) / 2;
    int glyph_height = firmware->GetFontHeight(screen_dc);
    if (char_width <= 0 || char_width > 16 || glyph_height <= 0 || glyph_height > 32)
        return 0;

    unsigned char *frame = text_target ? text_target : canvas;
    int height = HEIGHT;
    prepare_font_cache(char_width, glyph_height);
    T_GUI_PIXEL old_color = 0;
    T_WORD old_mode = 0;
    int font_state_changed = 0;
    int drawn = 0;
    for (int offset = 0; (length < 0 || offset < length) && text[offset];)
    {
        unsigned char glyph[3] = {(unsigned char)text[offset++], 0, 0};
        int glyph_width = char_width;
        if (glyph[0] >= 0x81 && (length < 0 || offset < length) && text[offset])
        {
            glyph[1] = text[offset++];
            glyph_width *= 2;
        }
        unsigned int code = glyph[0] | ((unsigned int)glyph[1] << 8);
        unsigned int slot = (code + (code >> 8) * 33) & 63;
        unsigned char *cached =
            font_cache.pixels ? font_cache.pixels + slot * font_cache.pitch * glyph_height : 0;
        if (!cached || font_cache.codes[slot] != code)
        {
            if (!font_state_changed)
            {
                old_color = firmware->SetTextColor(screen_dc,
                                                   firmware->RGB2Pixel(screen_dc, 255, 255, 255));
                old_mode = firmware->SetBkMode(screen_dc, BM_TRANSPARENT);
                font_state_changed = 1;
            }
            hss_fill_bytes(glyphs, 0xff, glyph_height * (LCD_WIDTH / 4));
            firmware->SysPrintString(screen_dc, 0, 0, glyph, glyphs);
            if (cached)
            {
                for (int row = 0; row < glyph_height; ++row)
                    for (int byte = 0; byte < font_cache.pitch; ++byte)
                    {
                        unsigned int value = glyphs[row * (LCD_WIDTH / 4) + byte];
                        value = (value | (value >> 1)) & 0x55;
                        cached[row * font_cache.pitch + byte] = value | (value << 1);
                    }
                font_cache.codes[slot] = code;
            }
        }
        for (int row = 0; row < glyph_height; ++row)
        {
            if ((unsigned int)(y + row) >= (unsigned int)height)
                continue;
            unsigned char *destination = frame + (y + row) * GAME_PITCH;
            const unsigned char *source =
                cached ? cached + row * font_cache.pitch : glyphs + row * (LCD_WIDTH / 4);
            int left = x + drawn;
            if (cached && !(glyph_width & 3) && left >= 0 && left + glyph_width <= WIDTH)
            {
                copy_glyph_row(destination, left, source, glyph_width);
                continue;
            }
            for (int col = 0; col < glyph_width; ++col)
            {
                unsigned int px = x + drawn + col;
                unsigned int ink = pixel(source, col) == 0;
                if (px < WIDTH)
                    write_pixel(destination, px, ink ? GAME_TEXT_INK : GAME_TEXT_BACKGROUND);
            }
        }
        drawn += glyph_width;
        if (x + drawn >= WIDTH)
            break;
    }
    if (font_state_changed)
    {
        firmware->SetBkMode(screen_dc, old_mode);
        firmware->SetTextColor(screen_dc, old_color);
    }
    dirty = 1;
    return drawn;
}

static void draw_virtual_text(T_GUI_HDC dc, T_WORD x, T_WORD y,
                              unsigned char *text, unsigned char *frame)
{
    unsigned char *previous = text_target;
    int deferred = defer_paint;
    text_target = frame;
    defer_paint = 0;
    draw_text(dc, x, y, (const T_BYTE *)text, -1);
    defer_paint = deferred;
    text_target = previous;
}

static T_GUI_HDC get_game_dc(T_GUI_HWND window)
{
    if (game_window && window != game_window)
        return firmware->GetDC(window);
    if (!screen_dc)
        screen_dc = firmware->GetDC(window);
    return screen_dc;
}

static void release_game_dc(T_GUI_HDC dc)
{
    /* The renderer keeps this DC for font rasterization until the window closes. */
    if (dc != screen_dc)
        firmware->ReleaseDC(dc);
}

static void set_instant_paint(T_BOOL defer)
{
    defer_paint = defer;
}

static T_BOOL invalidate_game_rect(T_GUI_HWND window, const T_GUI_Rect *rect, T_BOOL erase)
{
    if (window != game_window)
        return firmware->InvalidateRect(window, rect, erase);
    /* Native invalidation repaints the portrait desktop over the game canvas. */
    dirty = 1;
    present();
    return TRUE;
}

void close_display(void) {
    paint_pending = frame_ready = 0;
    if (screen_dc) firmware->ReleaseDC(screen_dc);
    screen_dc = 0;
    platform_release(canvas); canvas = glyphs = lcd_frame = 0;
    platform_release(font_cache.pixels); font_cache.pixels = 0; font_cache.codes = 0;
}
void repaint_display(T_GUI_HWND window) { (void)window; dirty=1; present(); }

/* A native landscape keyboard overlays a saved frame while entering a name. */
static unsigned char *modal_background;
void hss_keyboard_open(void) {
    modal_background=platform_allocate(GAME_BYTES);
    if (modal_background) hss_copy_bytes(modal_background,canvas,GAME_BYTES);
}
void hss_keyboard_close(void) {
    if (modal_background) hss_copy_bytes(canvas,modal_background,GAME_BYTES);
    platform_release(modal_background); modal_background=0; dirty=1;
}
void hss_keyboard_draw(const char *name,const unsigned short *characters,int selected,int page) {
    hss_fill_bytes(canvas,0xff,GAME_BYTES);
    draw_text(screen_dc,10,8,(const T_BYTE *)"NAME / \xD0\xD5\xC3\xFB",-1);
    draw_text(screen_dc,10,26,(const T_BYTE *)name,-1);
    draw_text(screen_dc,130,26,(const T_BYTE *)"TAP A LETTER, THEN OK",-1);
    for (int i=0;i<40;++i) {
        int x=8+(i%10)*31,y=58+(i/10)*30;
        unsigned char text[3]={(unsigned char)(characters[i]>>8),(unsigned char)characters[i],0};
        if (!text[0]) {text[0]=text[1];text[1]=0;}
        draw_text(screen_dc,x+7,y+7,(const T_BYTE *)text,-1);
        if (selected==i) rectangle(screen_dc,x,y,x+27,y+25);
    }
    draw_text(screen_dc,8,184,(const T_BYTE *)(page<0?"[A-Z]   [GBK]   [<]   [>]":"[A-Z]   [GBK]   [<]   [>]"),-1);
    if(page>=0) {
        unsigned int n=(unsigned)page+1;
        char number[8]={(char)('0'+n/100),(char)('0'+n/10%10),(char)('0'+n%10),'/', '5','9','9',0};
        draw_text(screen_dc,260,184,(const T_BYTE *)number,-1);
    }
    rectangle(screen_dc,8,208,76,237);
    rectangle(screen_dc,87,208,208,237);
    rectangle(screen_dc,224,208,311,237);
    draw_text(screen_dc,32,217,(const T_BYTE *)"DEL",-1);
    draw_text(screen_dc,130,217,(const T_BYTE *)"CANCEL",-1);
    draw_text(screen_dc,262,217,(const T_BYTE *)"OK",-1);
    present();
}

void hss_information_draw(const char *title,const char *const *lines,unsigned int count) {
    hss_fill_bytes(canvas,0xff,GAME_BYTES);
    draw_text(screen_dc,20,18,(const T_BYTE *)title,-1);
    for(unsigned int i=0;i<count&&i<8;++i)
        draw_text(screen_dc,20,49+(int)i*17,(const T_BYTE *)lines[i],-1);
    rectangle(screen_dc,120,195,200,234);
    draw_text(screen_dc,154,209,(const T_BYTE *)"OK",-1);
    dirty=1;present();
}

static void set_canvas_pixel(T_GUI_HDC dc,T_WORD x,T_WORD y,T_GUI_PIXEL color) {
    (void)dc;
    if ((unsigned)x<WIDTH && (unsigned)y<HEIGHT) {
        write_pixel(canvas+y*GAME_PITCH,x,color);dirty=1;
    }
}
static void draw_circle(T_GUI_HDC dc,T_WORD cx,T_WORD cy,T_WORD radius) {
    int x=radius,y=0,error=1-radius;
    while(x>=y) {
        unsigned int color=firmware->GetPenColor(dc);
        set_canvas_pixel(dc,cx+x,cy+y,color);set_canvas_pixel(dc,cx+y,cy+x,color);
        set_canvas_pixel(dc,cx-y,cy+x,color);set_canvas_pixel(dc,cx-x,cy+y,color);
        set_canvas_pixel(dc,cx-x,cy-y,color);set_canvas_pixel(dc,cx-y,cy-x,color);
        set_canvas_pixel(dc,cx+y,cy-x,color);set_canvas_pixel(dc,cx+x,cy-y,color);
        ++y;if(error<0)error+=2*y+1;else {--x;error+=2*(y-x)+1;}
    }
}
static void invert_area(T_GUI_HDC dc,T_WORD x1,T_WORD y1,T_WORD x2,T_WORD y2) {
    (void)dc;
    for(int y=y1;y<=y2;++y)for(int x=x1;x<=x2;++x)
        if((unsigned)x<WIDTH&&(unsigned)y<HEIGHT)
            write_pixel(canvas+y*GAME_PITCH,x,pixel(canvas+y*GAME_PITCH,x)^3);
    dirty=1;
}
void install_display_hooks(T_GUI_RelocationTable *gui)
{
    gui->GetDC = get_game_dc;
    gui->ReleaseDC = release_game_dc;
    gui->SetInstantPaint = set_instant_paint;
    gui->SaveScreenBox = save_box;
    gui->PutSavedBoxOnScreen = restore_box;
    gui->PutSavedBoxOnDC = restore_box_to_dc;
    gui->FillBox = fill_box;
    gui->PutImageArea = put_9288t_image;
    gui->MoveTo = move_to;
    gui->LineTo = line_to;
    gui->Rectangle = rectangle;
    gui->SetPixel = set_canvas_pixel;
    gui->Circle = draw_circle;
    gui->TextOutLen = draw_text;
    gui->SysPrintString = draw_virtual_text;
    gui->InvalidateRect = invalidate_game_rect;

    unsigned int *slots = (unsigned int *)gui;
    slots[0x5a0 / 4] = (unsigned int)draw_virtual_picture;
    slots[0x5a4 / 4] = (unsigned int)draw_window_picture;
    slots[0x5a8 / 4] = (unsigned int)invert_area;
    slots[0x5b0 / 4] = (unsigned int)draw_complete_frame;
    slots[0x5bc / 4] = (unsigned int)draw_virtual_text;
}
