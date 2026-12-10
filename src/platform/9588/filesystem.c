#include "platform/9588/platform.h"
#include "paths.h"

enum { ORIGINAL_PREFIX=0xde794, MAX_FILES=16 };
static struct { int file, archive; } streams[MAX_FILES];
static HssStoragePaths storage;
volatile unsigned int hss_selected_drive;
static int is_archive(int file) {
    for(int i=0;i<MAX_FILES;++i)if(streams[i].file==file)return streams[i].archive;
    return 0;
}
static const char *mapped_path(const char *path,int *archive) {
    return hss_paths_map(&storage,path,archive);
}
static FS_FILE *open_file(const char *path,const char *mode) {
    if(!path||!mode)return 0;
    int archive=0;const char *mapped=mapped_path(path,&archive);
    int file=bda_fs_fopen_raw(mapped,mode);
    if(!bda_fs_file_is_valid(file))return 0;
    for(int i=0;i<MAX_FILES;++i)if(!streams[i].file) {
        streams[i].file=file;streams[i].archive=archive;return (FS_FILE *)file;
    }
    bda_fs_close_raw(file);return 0;
}
static int close_file(FS_FILE *stream) {
    int file=(int)stream;
    for(int i=0;i<MAX_FILES;++i)if(streams[i].file==file)streams[i].file=0;
    return bda_fs_close_raw(file);
}
static size_t read_file(void *p,size_t size,size_t count,FS_FILE *f) {
    int n=bda_fs_fread_raw(p,size,count,(int)f);return n<0?0:n;
}
static size_t write_file(const void *p,size_t size,size_t count,FS_FILE *f) {
    int n=bda_fs_fwrite_raw(p,size,count,(int)f);return n<0?0:n;
}
static long seek_file(FS_FILE *f,long offset,int whence) {
    if(is_archive((int)f)&&whence==BDA_SEEK_SET)offset-=ORIGINAL_PREFIX;
    return bda_fs_seek_raw((int)f,offset,whence);
}
static long tell_file(FS_FILE *f) {
    int pos=bda_fs_tell_raw((int)f);return pos>=0&&is_archive((int)f)?pos+ORIGINAL_PREFIX:pos;
}
static int error_file(FS_FILE *f) {return bda_fs_error((int)f);}
static int eof_file(FS_FILE *f) {
    int old=bda_fs_tell_raw((int)f),end=bda_fs_seek_raw((int)f,0,BDA_SEEK_END);
    bda_fs_seek_raw((int)f,old,BDA_SEEK_SET);return old>=end;
}
static void clear_error(FS_FILE *f) {(void)f;}
static int remove_file(const char *path) {int a;return bda_fs_remove(mapped_path(path,&a));}
static int rename_file(const char *from,const char *to) {
    int a,b;return bda_fs_rename(mapped_path(from,&a),mapped_path(to,&b));
}
static int resource_exists(const char *path,void *context) {
    (void)context;
    int file=bda_fs_fopen_raw(path,"rb");
    if(!bda_fs_file_is_valid(file))return 0;
    bda_fs_close_raw(file);
    return 1;
}
void hss_install_filesystem(T_FS_RelocationTable *fs) {
    hss_paths_select(&storage,resource_exists,0);
    hss_selected_drive=storage.drive;
    fs->fopen=open_file;fs->fclose=close_file;fs->fread=read_file;fs->fwrite=write_file;
    fs->fseek=seek_file;fs->ftell=tell_file;fs->ferror=error_file;fs->feof=eof_file;
    fs->clearerr=clear_error;fs->remove=remove_file;fs->rename=rename_file;
}
void hss_close_filesystem(void) {
    for(int i=0;i<MAX_FILES;++i)if(streams[i].file) {
        bda_fs_close_raw(streams[i].file);streams[i].file=0;
    }
    bda_fs_flush_all();
}
