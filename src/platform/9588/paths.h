/* SPDX-License-Identifier: Apache-2.0 */
#ifndef HSS_STORAGE_PATHS_H
#define HSS_STORAGE_PATHS_H

typedef struct {
    char resource[128];
    char save[128];
    unsigned int drive;
    int available;
} HssStoragePaths;
typedef int (*HssResourceProbe)(const char *,void *);

int hss_paths_select(HssStoragePaths *,HssResourceProbe,void *);
const char *hss_paths_map(const HssStoragePaths *,const char *,int *);
#endif
