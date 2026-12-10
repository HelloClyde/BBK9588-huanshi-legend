#include "platform/9588/platform.h"

T_GUI_RelocationTable *firmware;
T_GUI_HWND game_window;
int hss_modal_open;
static T_GUI_RelocationTable facade,gui;
static T_FS_RelocationTable filesystem;
static HssWord memory_services[6];
static struct { HssWord callback; int quit; } windows[4];
static T_GUI_Msg queue[64];
static unsigned int head,tail,previous_keys;
static unsigned int pending_quit,escape_key_held;
volatile unsigned int hss_raw_events[64],hss_raw_event_count;
static unsigned int timer_id,timer_period,timer_due;
static int touch_down,touch_x,touch_y;
static unsigned int touch_time,touch_guard,tap_until;
static unsigned int keyboard_page,keyboard_selection;
static int information_done;
static int keyboard_ascii=1;
static unsigned short keyboard_chars[40];
static char name_text[32];
static unsigned int name_limit=12;
static unsigned int pen_color,brush_color=3,text_color,bk_color=3,bk_mode;

static unsigned int text_length(const char *s) {unsigned int n=0;while(s[n])++n;return n;}
static T_WORD optional_service(void) {return 0;}
static T_WORD successful_service(void) {return 1;}
static T_GUI_HDC get_dc(T_GUI_HWND w) {(void)w;return (T_GUI_HDC)1;}
static T_GUI_PIXEL get_pen(T_GUI_HDC d) {(void)d;return pen_color;}
static T_GUI_PIXEL get_brush(T_GUI_HDC d) {(void)d;return brush_color;}
static T_GUI_PIXEL set_pen(T_GUI_HDC d,T_GUI_PIXEL v) {(void)d;unsigned int old=pen_color;pen_color=v;return old;}
static T_GUI_PIXEL set_brush(T_GUI_HDC d,T_GUI_PIXEL v) {(void)d;unsigned int old=brush_color;brush_color=v;return old;}
static T_GUI_PIXEL set_text(T_GUI_HDC d,T_GUI_PIXEL v) {(void)d;unsigned int old=text_color;text_color=v;return old;}
static T_GUI_PIXEL set_background(T_GUI_HDC d,T_GUI_PIXEL v) {(void)d;unsigned int old=bk_color;bk_color=v;return old;}
static T_WORD set_mode(T_GUI_HDC d,T_WORD v) {(void)d;unsigned int old=bk_mode;bk_mode=v;return old;}
static T_WORD font_height(T_GUI_HDC d) {(void)d;return 12;}
static T_WORD font_width(T_GUI_HDC d) {(void)d;return 12;}
static T_GUI_pLogFont set_font(T_GUI_HDC d,unsigned char index) {(void)d;(void)index;return (T_GUI_pLogFont)1;}
static T_GUI_PIXEL system_pixel(T_WORD value) {return value==15?3:value==0?0:(value>>2)&3;}
static T_GUI_PIXEL rgb_pixel(T_GUI_HDC d,T_WORD r,T_WORD g,T_WORD b) {(void)d;return ((r*30+g*59+b*11)*3+12750)/25500;}
static T_WORD capabilities(T_GUI_HDC d,T_WORD kind) {
    (void)d;static const unsigned int caps[]={4,320,240,319,239,2,1};
    return (unsigned)kind<7?caps[kind]:0;
}
static T_WORD post_message(T_GUI_HWND w,T_WORD msg,T_GUI_WPARAM key,T_GUI_LPARAM point) {
    if(tail-head>=64)return -1;
    T_GUI_Msg *m=&queue[tail++&63];hss_fill_bytes(m,0,sizeof(*m));
    m->hWnd=w;m->message=msg;m->wParam=key;m->lParam=point;return 0;
}
static T_WORD quit_message(T_GUI_HWND w) {pending_quit=(unsigned)w;return 0;}
static T_WORD dispatch_message(T_GUI_pMsg m) {
    unsigned int w=(unsigned)m->hWnd;
    if(w>=4||!windows[w].callback)return 0;
    return hss_enter(windows[w].callback,w,m->message,m->wParam,m->lParam);
}
static T_WORD send_message(T_GUI_HWND w,T_WORD msg,T_GUI_WPARAM a,T_GUI_LPARAM b) {
    if((unsigned)w==3) {
        if(msg==0xf0c5) {
            name_limit=(unsigned)a;if(name_limit>sizeof(name_text)-1)name_limit=sizeof(name_text)-1;
            const char *input=hss_address((HssWord)b);
            unsigned int i=0;while(input&&input[i]&&i<name_limit) {name_text[i]=input[i];++i;}name_text[i]=0;
        } else if(msg==0x133) {
            char *out=hss_address((HssWord)b);unsigned int n=text_length(name_text),limit=(unsigned)a;
            if(n>limit)n=limit;hss_copy_bytes(out,name_text,n);out[n]=0;return n;
        }
        return 0;
    }
    T_GUI_Msg m={0};m.hWnd=w;m.message=msg;m.wParam=a;m.lParam=b;return dispatch_message(&m);
}
static void keyboard_update(void) {
    for(unsigned int i=0;i<40;++i) {
        if(keyboard_ascii) {
            static const char chars[]="ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 -_.";
            keyboard_chars[i]=chars[i];
        } else {
            unsigned int index=(keyboard_page*40+i)%23940,hi=0x81+index/190,lo=0x40+index%190;
            if(lo>=0x7f)++lo;keyboard_chars[i]=(hi<<8)|lo;
        }
    }
    hss_keyboard_draw(name_text,keyboard_chars,keyboard_selection,keyboard_ascii?-1:keyboard_page);
}
static void keyboard_add(void) {
    unsigned int code=keyboard_chars[keyboard_selection],n=text_length(name_text),bytes=code>255?2:1;
    if(n+bytes>name_limit)return;
    if(bytes==2)name_text[n++]=code>>8;name_text[n++]=code;name_text[n]=0;keyboard_update();
}
static void keyboard_delete(void) {
    unsigned int n=text_length(name_text),previous=0;
    for(unsigned int i=0;i<n;) {previous=i;i+=(unsigned char)name_text[i]>=0x81?2:1;}
    name_text[previous]=0;keyboard_update();
}
static void keyboard_accept(void) {
    if(!name_text[0])return;
    post_message((T_GUI_HWND)2,MSG_KEYUP,SCANCODE_ENTER,0);
}
static void keyboard_tap(int x,int y) {
    if(y>=58&&y<178&&x>=8&&x<318) {
        keyboard_selection=((y-58)/30)*10+(x-8)/31;
        if(keyboard_selection<40)keyboard_add();
    } else if(y>=178&&y<207) {
        if(x<70)keyboard_ascii=1;
        else if(x<140)keyboard_ascii=0;
        else if(x<215)keyboard_page=(keyboard_page+598)%599;
        else keyboard_page=(keyboard_page+1)%599;
        keyboard_update();
    } else if(y>=207) {
        if(x<80)keyboard_delete();
        else if(x<215)post_message((T_GUI_HWND)2,MSG_KEYUP,SCANCODE_ESCAPE,0);
        else keyboard_accept();
    }
}
static unsigned int sample_keys(void) {
    bda_gui_input_packet_t p={{0}};bda_gui_input_packet(&p);
    unsigned int now=bda_gui_tick_count_25ms(),bits=0;
    if(p.bytes[1]==1)bits|=1;if(p.bytes[0]==1)bits|=2;
    if(p.bytes[2]==1)bits|=4;if(p.bytes[3]==1)bits|=8;
    if(escape_key_held&&!touch_down&&(int)(now-touch_guard)>=0)bits|=16;
    if(p.bytes[5]==1||(int)(tap_until-now)>0)bits|=32;
    return bits;
}
static void poll_input(void) {
    bda_gui_raw_event_t event;
    for(int i=0;i<8&&bda_gui_raw_event_fetch(&event)>=0;++i) {
        unsigned int slot=(hss_raw_event_count++&31)*2;
        hss_raw_events[slot]=event.code;hss_raw_events[slot+1]=event.value;
        /* Raw events carry the C200 physical key ID (9 for Escape), whereas
         * BDA_KEY_ESCAPE=1 is the translated window scan code. */
        if(event.code==BDA_INPUT_EVENT_KEY_DOWN&&event.value==9)escape_key_held=1;
        if(event.code==BDA_INPUT_EVENT_KEY_UP&&event.value==9)escape_key_held=0;
        if(event.code==BDA_INPUT_EVENT_TOUCH_DOWN) {
            u16 x,y;bda_gui_touch_position(&x,&y);touch_x=319-y;touch_y=x;touch_down=1;
            touch_time=bda_gui_tick_count_25ms();touch_guard=touch_time+6;
        } else if(event.code==BDA_INPUT_EVENT_TOUCH_UP) {
            u16 x,y;bda_gui_touch_position(&x,&y);unsigned int now=bda_gui_tick_count_25ms();
            int lx=319-y,ly=x;
            if(touch_down&&now-touch_time<30&&lx-touch_x<18&&touch_x-lx<18&&ly-touch_y<18&&touch_y-ly<18) {
                if(hss_modal_open==1)keyboard_tap(lx,ly);
                else if(hss_modal_open==2) {
                    if(lx>=120&&lx<=200&&ly>=195&&ly<=234)information_done=1;
                } else if(hss_title_active) {
                    if(lx>=98&&lx<=226&&ly>=0&&ly<224) {
                        unsigned int target=(unsigned)(ly+10)/60;
                        if(target<4) {
                            unsigned int delta=(target+4-hss_title_selection)%4;
                            if(delta==3)post_message(game_window,MSG_KEYDOWN,SCANCODE_CURSORBLOCKUP,0);
                            else for(unsigned int i=0;i<delta;++i)post_message(game_window,MSG_KEYDOWN,SCANCODE_CURSORBLOCKDOWN,0);
                            hss_title_selection=target;
                            post_message(game_window,MSG_KEYDOWN,SCANCODE_ENTER,0);
                            post_message(game_window,MSG_KEYUP,SCANCODE_ENTER,0);
                        }
                    }
                } else tap_until=now+3;
            }
            touch_down=0;touch_guard=now+6;
        }
    }
    unsigned int keys=sample_keys(),changed=keys^previous_keys;
    static const unsigned short codes[]={SCANCODE_CURSORBLOCKUP,SCANCODE_CURSORBLOCKDOWN,SCANCODE_CURSORBLOCKLEFT,SCANCODE_CURSORBLOCKRIGHT,SCANCODE_ESCAPE,SCANCODE_ENTER};
    for(int i=0;i<6;++i)if(changed&(1u<<i)) {
        if(hss_modal_open==2) {
            if((keys&(1u<<i))&&(i==4||i==5))information_done=1;
        } else if(hss_modal_open==1) {
            if(keys&(1u<<i)) {
                if(i==0)keyboard_selection=(keyboard_selection+30)%40;
                else if(i==1)keyboard_selection=(keyboard_selection+10)%40;
                else if(i==2)keyboard_selection=(keyboard_selection+39)%40;
                else if(i==3)keyboard_selection=(keyboard_selection+1)%40;
                else if(i==4) {
                    if(name_text[0])keyboard_delete();
                    else post_message((T_GUI_HWND)2,MSG_KEYUP,SCANCODE_ESCAPE,0);
                }
                else if(i==5)keyboard_add();
                keyboard_update();
            }
        } else {
            if(hss_title_active&&(keys&(1u<<i))) {
                if(i==0)hss_title_selection=(hss_title_selection+3)%4;
                if(i==1)hss_title_selection=(hss_title_selection+1)%4;
            }
            post_message(game_window,keys&(1u<<i)?MSG_KEYDOWN:MSG_KEYUP,codes[i],0);
        }
    }
    previous_keys=keys;
}
void hss_show_information(const char *title,const char *const *lines,unsigned int count) {
    hss_keyboard_open();hss_modal_open=2;information_done=0;
    hss_information_draw(title,lines,count);
    while(!information_done) {poll_input();bda_sys_delay(1);}
    hss_modal_open=0;hss_keyboard_close();
    previous_keys=sample_keys();tap_until=0;
}
static unsigned char game_keys(unsigned char *out) {
    unsigned int keys=sample_keys();for(int i=0;i<6;++i)out[i]=(keys>>i)&1;return keys!=0;
}
static T_WORD get_message(T_GUI_pMsg m,T_GUI_HWND w) {
    present();poll_input();
    if(pending_quit&&(!w||(unsigned)w==pending_quit)) {pending_quit=0;return 0;}
    unsigned int now=bda_gui_millisecond_count();
    if(timer_period&&(int)(now-timer_due)>=0) {
        timer_due=now+timer_period;
        post_message(game_window,MSG_TIMER,timer_id,0);
    }
    while(head<tail) {
        T_GUI_Msg item=queue[head++&63];
        if(item.hWnd==w||!w) {*m=item;return 1;}
    }
    hss_fill_bytes(m,0,sizeof(*m));m->hWnd=w?w:game_window;m->message=MSG_IDLE;
    bda_sys_delay(1);return 1;
}
static T_BOOL start_timer(T_GUI_HWND w,T_WORD id,T_WORD period) {
    (void)w;timer_id=id;timer_period=period>0?(unsigned)period:1;
    timer_due=bda_gui_millisecond_count()+timer_period;return TRUE;
}
static T_BOOL stop_timer(T_GUI_HWND w,T_WORD id) {
    (void)w;if((unsigned)id==timer_id)timer_period=0;return TRUE;
}
static T_GUI_HWND create_window(T_GUI_pMainWinCreate desc) {
    HssWord callback=(HssWord)desc->MainWindowProc;
    unsigned int w=callback==0x02700300?1:2;
    windows[w].callback=callback;windows[w].quit=0;
    if(w==1)game_window=(T_GUI_HWND)w;
    else {hss_modal_open=1;hss_keyboard_open();}
    hss_enter(callback,w,MSG_CREATE,0,0);
    if(w==2)keyboard_update();
    return (T_GUI_HWND)w;
}
static T_GUI_HWND create_control(const T_BYTE *class_name,const T_BYTE *caption,T_UWORD style,
    T_UWORD extra,T_WORD id,T_WORD x,T_WORD y,T_WORD width,T_WORD height,T_GUI_HWND parent,T_UWORD data) {
    (void)class_name;(void)caption;(void)style;(void)extra;(void)id;(void)x;(void)y;(void)width;(void)height;(void)parent;(void)data;
    return (T_GUI_HWND)3;
}
static T_BOOL destroy_window(T_GUI_HWND w) {
    if((unsigned)w==2) {hss_modal_open=0;hss_keyboard_close();previous_keys=sample_keys();}
    return TRUE;
}
static T_WORD default_proc(T_GUI_HWND w,T_WORD msg,T_GUI_WPARAM a,T_GUI_LPARAM b) {(void)w;(void)msg;(void)a;(void)b;return 0;}
static T_WORD message_box(T_GUI_HWND parent,const T_BYTE *body,const T_BYTE *caption,T_UWORD flags) {
    (void)parent;(void)flags;return bda_msgbox((const char *)caption,(const char *)body);
}
static void read_clock(unsigned char *h,unsigned char *m,unsigned char *s,unsigned short *y,unsigned short *mo,unsigned short *d) {
    unsigned int sec=bda_gui_tick_count_25ms()/40;
    *h=sec/3600%24;*m=sec/60%60;*s=sec%60;*y=2006;*mo=1;*d=1;
}
static T_BOOL part_picture(T_WORD width,T_WORD height,T_WORD x1,T_WORD y1,T_WORD x2,T_WORD y2,T_BYTE *source,T_BYTE *dest) {
    (void)height;int w=x2-x1+1,h=y2-y1+1;
    if(w<=0||h<=0)return FALSE;
    for(int y=0;y<h;++y)for(int x=0;x<w;++x) {
        int sx=x+x1,sy=y+y1;unsigned int value=((unsigned char *)source)[sy*((width+3)/4)+sx/4]>>(6-2*(sx&3));
        unsigned char *p=(unsigned char *)dest+y*((w+3)/4)+x/4;unsigned int shift=6-2*(x&3);
        *p=(*p&~(3u<<shift))|((value&3)<<shift);
    }
    return TRUE;
}
int hss_install_platform(void) {
    hss_fill_bytes(&facade,0,sizeof(facade));firmware=&facade;
    if(!hss_native_open()||!hss_font_open()||!open_display())return 0;
    unsigned int *slots=(unsigned int *)&gui;
    for(unsigned int i=0;i<sizeof(gui)/4;++i)slots[i]=0x0e000000u+i*4;
    for(unsigned int i=0;i<sizeof(filesystem)/4;++i)((unsigned int *)&filesystem)[i]=0x0e010000+i*4;
    facade.GetDC=get_dc;facade.SysBltFrame=hss_native_frame;facade.SysPrintString=hss_font_print;
    facade.GetPenColor=get_pen;facade.GetBrushColor=get_brush;
    facade.SetBkMode=set_mode;facade.SetTextColor=set_text;facade.RGB2Pixel=rgb_pixel;
    facade.GetMaxFontWidth=font_width;facade.GetFontHeight=font_height;
    facade.ReleaseDC=(void *)optional_service;
    gui.GetMessage=get_message;gui.PostMessage=post_message;gui.SendMessage=send_message;
    gui.PostQuitMessage=quit_message;gui.TranslateMessage=(void *)successful_service;gui.DispatchMessage=dispatch_message;
    gui.CreateMainWindow=create_window;gui.DestroyMainWindow=destroy_window;gui.DefaultMainWinProc=default_proc;
    gui.SetFocus=(void *)successful_service;gui.MainWindowCleanup=(void *)optional_service;
    gui.CreateWindowEx=create_control;gui.DestroyWindow=(void *)successful_service;
    gui.SetTimer=start_timer;gui.KillTimer=stop_timer;
    gui.MessageBox=message_box;gui.GetSysPixelIndex=system_pixel;gui.GetGDCapability=capabilities;
    gui.SetBkColor=set_background;gui.SetBkMode=set_mode;gui.SetTextColor=set_text;
    gui.GetPenColor=get_pen;gui.GetBrushColor=get_brush;gui.SetPenColor=set_pen;gui.SetBrushColor=set_brush;
    gui.GetFontHeight=font_height;gui.GetMaxFontWidth=font_width;gui.SetHdcFont=set_font;
    install_display_hooks(&gui);
    slots[0x568/4]=(unsigned int)optional_service;
    slots[0x570/4]=(unsigned int)optional_service;slots[0x578/4]=(unsigned int)optional_service;
    slots[0x590/4]=(unsigned int)read_clock;slots[0x5ac/4]=(unsigned int)part_picture;
    slots[0x5d0/4]=(unsigned int)game_keys;
    for(unsigned int i=0;i<5;++i) {
        static const unsigned int offsets[]={0x64c,0x694,0x698,0x6f4,0x6f8};
        slots[offsets[i]/4]=(unsigned int)optional_service;
    }
    memory_services[0]=(unsigned int)platform_allocate;memory_services[1]=(unsigned int)platform_release;
    hss_install_filesystem(&filesystem);
    hss_store32(0x0271ca5c,(unsigned int)&gui);hss_store32(0x0271ca64,(unsigned int)&filesystem);
    hss_store32(0x0271ca60,(unsigned int)memory_services);
    return 1;
}
void hss_close_platform(void) {
    hss_close_filesystem();close_display();hss_font_close();hss_native_close();
}
