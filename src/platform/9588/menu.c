/* SPDX-License-Identifier: Apache-2.0 */
#include "platform/9588/platform.h"

unsigned int hss_title_active,hss_title_selection;

/* Keep the original title artwork and game creation/loading logic. The port
 * supplies the missing credits page and keeps a missing save at the title. */
HssWord hss_platform_main_menu(void) {
    unsigned int selected=hss_enter(0x0270bdf6u,0,0,0,0)?1:0;
    for(;;) {
        hss_title_selection=selected;hss_title_active=1;
        selected=hss_enter(0x0270be32u,selected,0,0,0)&255;
        hss_title_active=0;
        if(selected==0) {hss_enter(0x0270bf4eu,0,0,0,0);return 1;}
        if(selected==1) {
            if(!hss_enter(0x0270bdf6u,0,0,0,0)) {
                static const char *const lines[]={"\xd4\xdd\xce\xde\xb4\xe6\xb5\xb5\xa3\xac\xc7\xeb\xcf\xc8\xbf\xaa\xca\xbc\xd0\xc2\xd3\xce\xcf\xb7\xa1\xa3"};
                hss_show_information("\xd4\xd9\xc8\xeb\xb3\xbe\xca\xc0",lines,1);
                continue;
            }
            if(!hss_enter(0x0270bfe0u,0,0,0,0)) {
                static const char *const lines[]={"\xb4\xe6\xb5\xb5\xb6\xc1\xc8\xa1\xca\xa7\xb0\xdc\xa3\xac\xc7\xeb\xbc\xec\xb2\xe9\xb4\xe6\xb5\xb5\xce\xc4\xbc\xfe\xa1\xa3"};
                hss_show_information("\xd4\xd9\xc8\xeb\xb3\xbe\xca\xc0",lines,1);
                continue;
            }
            hss_enter(0x0270bf20u,0,0,0,0);return 1;
        }
        if(selected==2) {hss_enter(0x027085cau,0,0,0,0);continue;}
        if(selected==3) {
            static const char *const lines[]={"\xd4\xad\xb0\xe6\xa3\xba\x39\x32\x38\x38\xa1\xb6\xbb\xc3\xca\xc0\xb4\xab\xcb\xb5\xa1\xb7","\x39\x35\x38\x38\x20\xd2\xc6\xd6\xb2\xa3\xba\x48\x65\x6c\x6c\x6f\x43\x6c\x79\x64\x65","\xb7\xfb\xba\xc5\xb2\xce\xbf\xbc\xa3\xba\x53\x6f\x6c\x69\x74\x61\x72\x79\x47\x75\x65\x73\x74\x4d\x69\x6e\x67","\xd4\xad\xd7\xf7\xd6\xc6\xd7\xf7\xc3\xfb\xb5\xa5\xc9\xd0\xb4\xfd\xba\xcb\xca\xb5\xa1\xa3"};
            hss_show_information("\xd6\xc6\xd7\xf7\xc8\xba\xd7\xe9",lines,4);
            continue;
        }
        return 0;
    }
}
