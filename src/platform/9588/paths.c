/* SPDX-License-Identifier: Apache-2.0 */
#include "paths.h"

/* Device filenames use GBK. Both removable B: and internal A: use the same
 * directory. Once resources are selected, saves stay on that same volume. */
static const char directory[] = "A:\\"
    "\xd3\xa6\xd3\xc3\\\xca\xfd\xbe\xdd\\\xd3\xce\xcf\xb7\\"
    "\xbb\xc3\xca\xc0\xb4\xab\xcb\xb5\\";

static void make_path(char *out,unsigned int drive,const char *file) {
    unsigned int at=0;
    while(directory[at]) {out[at]=directory[at];++at;}
    out[0]=(char)drive;
    while(*file)out[at++]=*file++;
    out[at]=0;
}
static void select_drive(HssStoragePaths *paths,unsigned int drive) {
    paths->drive=drive;
    make_path(paths->resource,drive,"hs.lib");
    make_path(paths->save,drive,"fml.sav");
}
int hss_paths_select(HssStoragePaths *paths,HssResourceProbe probe,void *context) {
    paths->available=0;
    for(unsigned int drive='A';drive<='B';++drive) {
        select_drive(paths,drive);
        if(probe && probe(paths->resource,context)) {
            paths->available=1;
            return 1;
        }
    }
    select_drive(paths,'A');
    return 0;
}
static int equal_filename(const char *a,const char *b) {
    for(;;++a,++b) {
        unsigned int x=(unsigned char)*a,y=(unsigned char)*b;
        if(x>='a'&&x<='z')x-=32;
        if(y>='a'&&y<='z')y-=32;
        if(x!=y)return 0;
        if(!x)return 1;
    }
}
const char *hss_paths_map(const HssStoragePaths *paths,const char *path,int *archive) {
    *archive=0;
    if(!path)return path;
    const char *base=path;
    for(const char *p=path;*p;++p)if(*p=='\\'||*p=='/')base=p+1;
    if(equal_filename(base,"\xbb\xc3\xca\xc0\xb4\xab\xcb\xb5.exe")) {
        *archive=1;
        return paths->resource;
    }
    if(equal_filename(base,"fml.sav"))return paths->save;
    return path;
}
