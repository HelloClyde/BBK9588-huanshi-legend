/* SPDX-License-Identifier: Apache-2.0
 * Minimal binary interface recovered from the original game and checked
 * against the old SDK's public declarations. This is a compatibility layout,
 * not a firmware table for the 9588. Unused slots remain explicit padding.
 */
#ifndef HSS_LEGACY_GUI_H
#define HSS_LEGACY_GUI_H
#include <stddef.h>
typedef signed char T_BYTE;
typedef unsigned char T_UBYTE;
typedef int T_WORD;
typedef unsigned int T_UWORD, T_BOOL, T_GUI_PIXEL;
typedef int T_GUI_HWND, T_GUI_HDC, T_GUI_LPARAM;
typedef unsigned int T_GUI_WPARAM;
typedef void *T_GUI_pLogFont;
typedef struct { int x,y; } T_GUI_Point;
typedef struct { int left,top,right,bottom; } T_GUI_Rect;
typedef struct { T_GUI_HWND hWnd; T_WORD message; T_GUI_WPARAM wParam; T_GUI_LPARAM lParam; unsigned int time; T_GUI_Point pt; } T_GUI_Msg;
typedef T_GUI_Msg *T_GUI_pMsg;
typedef struct {
 unsigned int dwStyle,dwExStyle;
 const T_BYTE *spCaption;
 int hMenu,hIcon,hHosting;
 int (*MainWindowProc)(T_GUI_HWND,T_WORD,T_GUI_WPARAM,T_GUI_LPARAM);
 int lx,ty,rx,by,iBkColor;
 unsigned int dwAddData;
} T_GUI_MainWinCreate;
typedef T_GUI_MainWinCreate *T_GUI_pMainWinCreate;
#define TRUE 1u
#define FALSE 0u
#define BM_TRANSPARENT 1
#define MSG_CREATE 0x60
#define MSG_KEYDOWN 0x10
#define MSG_KEYUP 0x12
#define MSG_IDLE 0x142
#define MSG_TIMER 0x144
#define SCANCODE_ESCAPE 1
#define SCANCODE_ENTER 28
#define SCANCODE_CURSORBLOCKUP 103
#define SCANCODE_CURSORBLOCKLEFT 105
#define SCANCODE_CURSORBLOCKRIGHT 106
#define SCANCODE_CURSORBLOCKDOWN 108
typedef struct {
 unsigned int reserved_000[12];
 T_WORD (*GetMessage) (T_GUI_pMsg pMsg, T_GUI_HWND hMainWnd);
 unsigned int reserved_034[2];
 T_WORD (*PostMessage) (T_GUI_HWND hWnd, T_WORD iMsg, T_GUI_WPARAM wParam, T_GUI_LPARAM lParam);
 T_WORD (*SendMessage) (T_GUI_HWND hWnd, T_WORD iMsg, T_GUI_WPARAM wParam, T_GUI_LPARAM lParam);
 unsigned int reserved_044[2];
 T_WORD (*PostQuitMessage) (T_GUI_HWND hWnd);
 T_WORD (*TranslateMessage) (T_GUI_pMsg pMsg);
 T_WORD (*DispatchMessage) (T_GUI_pMsg pMsg);
 unsigned int reserved_058[7];
 void (*SetInstantPaint)(T_BOOL bPaint);
 unsigned int reserved_078[3];
 T_GUI_HWND (*CreateMainWindow) (T_GUI_pMainWinCreate pCreateStruct);
 T_BOOL (*DestroyMainWindow) (T_GUI_HWND hWnd);
 T_WORD (*DefaultMainWinProc) (T_GUI_HWND hWnd, T_WORD message, T_GUI_WPARAM wParam, T_GUI_LPARAM lParam);
 unsigned int reserved_090[20];
 T_BOOL (*InvalidateRect)(T_GUI_HWND hWnd, const T_GUI_Rect* prc, T_BOOL bEraseBkgnd);
 unsigned int reserved_0e4[20];
 T_GUI_HWND (*SetFocus)(T_GUI_HWND hWnd);
 unsigned int reserved_138[17];
 void (*MainWindowCleanup)(T_GUI_HWND hMainWnd);
 unsigned int reserved_180[9];
 T_GUI_HWND (*CreateWindowEx) (const T_BYTE* spClassName, const T_BYTE* spCaption, T_UWORD dwStyle, T_UWORD dwExStyle, T_WORD id, T_WORD x, T_WORD y, T_WORD w, T_WORD h, T_GUI_HWND hParentWnd, T_UWORD dwAddData);
 T_BOOL (*DestroyWindow) (T_GUI_HWND hWnd);
 T_BOOL (*SetTimer) (T_GUI_HWND hWnd, T_WORD id, T_WORD speed);
 T_BOOL (*KillTimer) (T_GUI_HWND hWnd, T_WORD id);
 unsigned int reserved_1b4[65];
 T_WORD (*MessageBox) (T_GUI_HWND hParentWnd, const T_BYTE* pszText, const T_BYTE* pszCaption, T_UWORD dwStyle);
 unsigned int reserved_2bc[16];
 T_GUI_PIXEL (*GetSysPixelIndex)(T_WORD id);
 T_WORD (*GetGDCapability) (T_GUI_HDC hdc, T_WORD index);
 T_GUI_HDC (*GetDC)(T_GUI_HWND hwnd);
 unsigned int reserved_308[1];
 void (*ReleaseDC) (T_GUI_HDC hdc);
 unsigned int reserved_310[9];
 T_GUI_PIXEL (*SetBkColor) (T_GUI_HDC hdc, T_GUI_PIXEL color);
 T_WORD (*SetBkMode) (T_GUI_HDC hdc, T_WORD mode);
 T_GUI_PIXEL (*SetTextColor) (T_GUI_HDC hdc, T_GUI_PIXEL color);
 unsigned int reserved_340[2];
 T_GUI_PIXEL (*GetPenColor) (T_GUI_HDC hdc);
 T_GUI_PIXEL (*GetBrushColor) (T_GUI_HDC hdc);
 unsigned int reserved_350[2];
 T_GUI_PIXEL (*SetPenColor) (T_GUI_HDC hdc, T_GUI_PIXEL color);
 T_GUI_PIXEL (*SetBrushColor) (T_GUI_HDC hdc, T_GUI_PIXEL color);
 unsigned int reserved_360[2];
 void (*SetPixel) (T_GUI_HDC hdc, T_WORD x, T_WORD y, T_GUI_PIXEL color);
 unsigned int reserved_36c[3];
 T_GUI_PIXEL (*RGB2Pixel) (T_GUI_HDC hdc, T_WORD r, T_WORD g, T_WORD b);
 void (*LineTo) (T_GUI_HDC hdc, T_WORD x, T_WORD y);
 void (*MoveTo) (T_GUI_HDC hdc, T_WORD x, T_WORD y);
 unsigned int reserved_384[1];
 void (*Circle) (T_GUI_HDC hdc, T_WORD x, T_WORD y, T_WORD r);
 void (*Rectangle) (T_GUI_HDC hdc, T_WORD x0, T_WORD y0, T_WORD x1, T_WORD y1);
 unsigned int reserved_390[26];
 void (*SaveScreenBox) (T_WORD x, T_WORD y, T_WORD w, T_WORD h, void* pBuffer);
 unsigned int reserved_3fc[1];
 void (*PutSavedBoxOnScreen) (T_WORD x, T_WORD y, T_WORD w, T_WORD h, void* pBuffer);
 void (*PutSavedBoxOnDC) (T_GUI_HDC hdc, T_WORD x, T_WORD y, T_WORD w, T_WORD h, void* pBuffer);
 unsigned int reserved_408[1];
 void (*FillBox) (T_GUI_HDC hdc, T_WORD x, T_WORD y, T_WORD w, T_WORD h);
 unsigned int reserved_410[48];
 T_WORD (*GetFontHeight) (T_GUI_HDC hdc);
 T_WORD (*GetMaxFontWidth) (T_GUI_HDC hdc);
 unsigned int reserved_4d8[6];
 T_WORD (*TextOutLen) (T_GUI_HDC hdc, T_WORD x, T_WORD y, const T_BYTE* spText, T_WORD len);
 unsigned int reserved_4f4[19];
 void (*PutImageArea)(T_GUI_HDC hdc,T_WORD x, T_WORD y,T_WORD w,T_WORD h, T_UBYTE *buf );
 T_GUI_pLogFont (*SetHdcFont)(T_GUI_HDC hdc,unsigned char FontTypeIndex);
 unsigned int reserved_548[21];
 void (*SysBltFrame)(T_GUI_HDC hdc,unsigned char *VirtualScr);
 unsigned int reserved_5a0[2];
 void (*SysPrintString)(T_GUI_HDC hdc,T_WORD x,T_WORD y,unsigned char *strBuf,unsigned char *VirtualScr);
 unsigned int reserved_5ac[106];
} T_GUI_RelocationTable;
typedef struct HssLegacyFile FS_FILE;
typedef struct {
 FS_FILE *(*fopen)(const char *,const char *);
 int (*fclose)(FS_FILE *);
 size_t (*fread)(void *,size_t,size_t,FS_FILE *);
 size_t (*fwrite)(const void *,size_t,size_t,FS_FILE *);
 long (*fseek)(FS_FILE *,long,int);
 long (*ftell)(FS_FILE *);
 int (*feof)(FS_FILE *);
 int (*ferror)(FS_FILE *);
 void (*clearerr)(FS_FILE *);
 int (*remove)(const char *);
 int (*rename)(const char *,const char *);
 unsigned int unused[19];
} T_FS_RelocationTable;
#if __SIZEOF_POINTER__ == 4
_Static_assert(sizeof(T_GUI_Msg)==28,"legacy message ABI");
_Static_assert(sizeof(T_GUI_MainWinCreate)==52,"legacy window ABI");
_Static_assert(sizeof(T_FS_RelocationTable)==120,"legacy FS ABI");
_Static_assert(offsetof(T_GUI_RelocationTable,GetMessage)==0x30,"legacy GetMessage slot");
_Static_assert(offsetof(T_GUI_RelocationTable,PostMessage)==0x3c,"legacy PostMessage slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SendMessage)==0x40,"legacy SendMessage slot");
_Static_assert(offsetof(T_GUI_RelocationTable,PostQuitMessage)==0x4c,"legacy PostQuitMessage slot");
_Static_assert(offsetof(T_GUI_RelocationTable,TranslateMessage)==0x50,"legacy TranslateMessage slot");
_Static_assert(offsetof(T_GUI_RelocationTable,DispatchMessage)==0x54,"legacy DispatchMessage slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetInstantPaint)==0x74,"legacy SetInstantPaint slot");
_Static_assert(offsetof(T_GUI_RelocationTable,CreateMainWindow)==0x84,"legacy CreateMainWindow slot");
_Static_assert(offsetof(T_GUI_RelocationTable,DestroyMainWindow)==0x88,"legacy DestroyMainWindow slot");
_Static_assert(offsetof(T_GUI_RelocationTable,DefaultMainWinProc)==0x8c,"legacy DefaultMainWinProc slot");
_Static_assert(offsetof(T_GUI_RelocationTable,InvalidateRect)==0xe0,"legacy InvalidateRect slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetFocus)==0x134,"legacy SetFocus slot");
_Static_assert(offsetof(T_GUI_RelocationTable,MainWindowCleanup)==0x17c,"legacy MainWindowCleanup slot");
_Static_assert(offsetof(T_GUI_RelocationTable,CreateWindowEx)==0x1a4,"legacy CreateWindowEx slot");
_Static_assert(offsetof(T_GUI_RelocationTable,DestroyWindow)==0x1a8,"legacy DestroyWindow slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetTimer)==0x1ac,"legacy SetTimer slot");
_Static_assert(offsetof(T_GUI_RelocationTable,KillTimer)==0x1b0,"legacy KillTimer slot");
_Static_assert(offsetof(T_GUI_RelocationTable,MessageBox)==0x2b8,"legacy MessageBox slot");
_Static_assert(offsetof(T_GUI_RelocationTable,GetSysPixelIndex)==0x2fc,"legacy GetSysPixelIndex slot");
_Static_assert(offsetof(T_GUI_RelocationTable,GetGDCapability)==0x300,"legacy GetGDCapability slot");
_Static_assert(offsetof(T_GUI_RelocationTable,GetDC)==0x304,"legacy GetDC slot");
_Static_assert(offsetof(T_GUI_RelocationTable,ReleaseDC)==0x30c,"legacy ReleaseDC slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetBkColor)==0x334,"legacy SetBkColor slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetBkMode)==0x338,"legacy SetBkMode slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetTextColor)==0x33c,"legacy SetTextColor slot");
_Static_assert(offsetof(T_GUI_RelocationTable,GetPenColor)==0x348,"legacy GetPenColor slot");
_Static_assert(offsetof(T_GUI_RelocationTable,GetBrushColor)==0x34c,"legacy GetBrushColor slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetPenColor)==0x358,"legacy SetPenColor slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetBrushColor)==0x35c,"legacy SetBrushColor slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetPixel)==0x368,"legacy SetPixel slot");
_Static_assert(offsetof(T_GUI_RelocationTable,RGB2Pixel)==0x378,"legacy RGB2Pixel slot");
_Static_assert(offsetof(T_GUI_RelocationTable,LineTo)==0x37c,"legacy LineTo slot");
_Static_assert(offsetof(T_GUI_RelocationTable,MoveTo)==0x380,"legacy MoveTo slot");
_Static_assert(offsetof(T_GUI_RelocationTable,Circle)==0x388,"legacy Circle slot");
_Static_assert(offsetof(T_GUI_RelocationTable,Rectangle)==0x38c,"legacy Rectangle slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SaveScreenBox)==0x3f8,"legacy SaveScreenBox slot");
_Static_assert(offsetof(T_GUI_RelocationTable,PutSavedBoxOnScreen)==0x400,"legacy PutSavedBoxOnScreen slot");
_Static_assert(offsetof(T_GUI_RelocationTable,PutSavedBoxOnDC)==0x404,"legacy PutSavedBoxOnDC slot");
_Static_assert(offsetof(T_GUI_RelocationTable,FillBox)==0x40c,"legacy FillBox slot");
_Static_assert(offsetof(T_GUI_RelocationTable,GetFontHeight)==0x4d0,"legacy GetFontHeight slot");
_Static_assert(offsetof(T_GUI_RelocationTable,GetMaxFontWidth)==0x4d4,"legacy GetMaxFontWidth slot");
_Static_assert(offsetof(T_GUI_RelocationTable,TextOutLen)==0x4f0,"legacy TextOutLen slot");
_Static_assert(offsetof(T_GUI_RelocationTable,PutImageArea)==0x540,"legacy PutImageArea slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SetHdcFont)==0x544,"legacy SetHdcFont slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SysBltFrame)==0x59c,"legacy SysBltFrame slot");
_Static_assert(offsetof(T_GUI_RelocationTable,SysPrintString)==0x5a8,"legacy SysPrintString slot");
_Static_assert(sizeof(T_GUI_RelocationTable)==1876,"legacy GUI size");
#endif
#endif
