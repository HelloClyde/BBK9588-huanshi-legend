#include "platform/9588/platform.h"

static bda_handle_t frame,draw;
static void *draw_object;
static bda_gui_framebuffer_t framebuffer;
static unsigned short *pixels;
static int direct,detached;
volatile unsigned int hss_frame_count;

static int native_proc(bda_handle_t handle,u32 msg,u32 w,u32 l) {
    if(msg==BDA_MSG_DRAW_CONTEXT_DETACH)detached=1;
    return bda_gui_default_proc(handle,msg,w,l);
}
int hss_native_open(void) {
    bda_frame_desc_t desc={0};
    pixels=platform_allocate(320*240*2);
    if(!pixels)return 0;
    desc.title="\xbb\xc3\xca\xc0\xb4\xab\xcb\xb5";
    desc.wndproc=native_proc;desc.height=240;desc.width=320;
    frame=bda_gui_register_frame_desc(&desc);
    if(!frame||(u32)frame==~0u)return 0;
    bda_gui_frame_activate(frame,0x100u);
    bda_gui_millisecond_timer_start();
    direct=bda_gui_framebuffer_acquire(&framebuffer)==0;
    if(!direct) {
        draw=bda_gui_current_draw(frame);draw_object=bda_gui_draw_object_create(7);
        if(!draw||!draw_object||(u32)draw==~0u||(u32)draw_object==~0u)return 0;
    }
    return 1;
}
void hss_native_frame(T_GUI_HDC dc,unsigned char *source) {
    (void)dc;if(!pixels||!frame)return;
    const unsigned short gray[4]={0x0001,0x52aa,0xad55,0xffff};
    /* Logical (x,y) -> portrait backing store (y,319-x), bijective, no sampling. */
    for(int y=0;y<240;++y)for(int x=0;x<320;++x)
        pixels[(319-x)*240+y]=gray[(source[y*80+x/4]>>(6-2*(x&3)))&3];
    if(direct&&bda_gui_framebuffer_present_rgb565(&framebuffer,pixels)==0) {
        ++hss_frame_count;return;
    }
    if(!draw)draw=bda_gui_current_draw(frame);
    if(!draw_object)draw_object=bda_gui_draw_object_create(7);
    if(draw&&draw_object) {
        bda_gui_picture_t picture={0};picture.width=240;picture.height=320;
        picture.source_pixels=pixels;picture.selected_index=-1;
        bda_gui_draw_guard_begin();
        bda_gui_select_draw_object(draw,draw_object);
        bda_gui_render_picture(draw,0,0,240,320,&picture);
        bda_gui_draw_guard_end();++hss_frame_count;
    }
}
void hss_native_close(void) {
    if(frame) {
        bda_gui_millisecond_timer_stop();
        bda_gui_message_t msg={0};bda_gui_frame_stop(frame);bda_gui_frame_release(frame);
        for(int i=0;i<128&&!detached&&bda_gui_event_pump_frame_once(&msg,frame);++i)bda_sys_delay(1);
        if(draw)bda_gui_end_draw(draw);
        bda_gui_close_frame(frame);frame=draw=0;
    }
    platform_release(pixels);pixels=0;direct=0;
}

void hss_platform_dma_copy(HssContext *c) {
    /* C33 channel 1: +0x04 is source (r6), +0x08 is destination (r7).
     * Full-width map/frame copies take this path. */
    hss_copy_bytes(hss_address(c->r[7]),hss_address(c->r[6]),c->r[8]);
    c->sp+=4;
}
