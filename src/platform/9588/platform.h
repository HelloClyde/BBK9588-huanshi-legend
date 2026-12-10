#ifndef HSS_PLATFORM_9588_H
#define HSS_PLATFORM_9588_H
#include "compat/c33/legacy_gui.h"
#include "bda_sdk.h"
#include "compat/c33/runtime.h"

enum { WIDTH=320, HEIGHT=240, LCD_WIDTH=320, LCD_HEIGHT=240 };
extern T_GUI_RelocationTable *firmware;
extern T_GUI_HWND game_window;
extern int hss_modal_open;
extern volatile unsigned int hss_stage, hss_last_service, hss_frame_count;
HssWord hss_enter(HssWord,HssWord,HssWord,HssWord,HssWord);
int hss_application_main(void);
int hss_install_platform(void);
void hss_close_platform(void);
int open_display(void);
void close_display(void);
void present(void);
void repaint_display(T_GUI_HWND);
void install_display_hooks(T_GUI_RelocationTable *);
void hss_install_filesystem(T_FS_RelocationTable *);
void hss_close_filesystem(void);
void hss_keyboard_open(void);
void hss_keyboard_close(void);
void hss_keyboard_draw(const char *,const unsigned short *,int,int);
void hss_information_draw(const char *,const char *const *,unsigned int);
void hss_show_information(const char *,const char *const *,unsigned int);
extern unsigned int hss_title_active,hss_title_selection;
int hss_native_open(void);
void hss_native_close(void);
void hss_native_frame(T_GUI_HDC,unsigned char *);
int hss_font_open(void);
void hss_font_close(void);
void hss_font_print(T_GUI_HDC,T_WORD,T_WORD,unsigned char *,unsigned char *);

static inline void *platform_allocate(unsigned int size) {
    void *p=bda_alloc(size); return (unsigned int)p==0xffffffffu?0:p;
}
static inline void platform_release(void *p) { if(p) bda_free(p); }
static inline void hss_copy_bytes(void *out,const void *in,unsigned int size) {
    unsigned char *d=out;const unsigned char *s=in;while(size--) *d++=*s++;
}
static inline void hss_fill_bytes(void *out,unsigned int v,unsigned int size) {
    unsigned char *d=out;while(size--) *d++=v;
}
#endif
