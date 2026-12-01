#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u32 unk0;
    s32 *list4;
    s32 *list8;
    s32 *listC;
    u8 pad10[0x14];
    s32 *name;
} Heap;

s32 func_80027684(void *);
s32 func_800276A4(s32 *);
Heap *func_80026C78(s32 *);
void func_8002854C(const char *, ...);
extern char D_800663CC[];
extern char D_800663E8[];
extern char D_800663F4[];
extern char D_80066414[];
extern char D_80066440[];
extern char D_8006646C[];

void func_800274E8(s32 *arg0) {
    Heap *h = func_80026C78(arg0);
    s32 n, sz, total_n, total_sz;

    if (h == NULL) {
        func_8002854C(D_800663CC, arg0);
        return;
    }
    func_8002854C(D_800663E8, h->name);
    total_n = func_800276A4(h->list4);
    func_8002854C(D_800663F4, h->list4, total_n);
    n = func_800276A4(h->list8);
    total_sz = func_80027684(h->list8);
    func_8002854C(D_80066414, h->list8, n, total_sz);
    total_n += n;
    n = func_800276A4(h->listC);
    total_n += n;
    sz = func_80027684(h->listC);
    total_sz += sz;
    func_8002854C(D_80066440, h->listC, n, sz);
    func_8002854C(D_8006646C, total_n, total_sz, total_sz + total_n * 0xC);
}

