#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Sfx1DD24 { u16 type; u16 u2; u16 u4; u16 id; u32 u8; } Sfx1DD24;
extern Sfx1DD24 D_8005EA84[];
extern Sfx1DD24 *func_8001E564(Sfx1DD24 *);
extern s32 func_80049B2C(u16, u8, s32);
extern void func_8001E48C(s32, s16);

s32 func_8001DD24(s32 arg0, s16 arg1) {
    Sfx1DD24 *entry;
    s32 ret;
    if (arg0 == 0) {
        return -1;
    }
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 >= 0x80) {
        arg1 = 0x7F;
    }
    entry = &D_8005EA84[arg0];
    if (entry->type == 2) {
        entry = func_8001E564(entry);
        if (entry == NULL) {
            return -1;
        }
    }
    ret = func_80049B2C(entry->id, arg1, 0x40);
    if (ret != -1) {
        func_8001E48C(ret, arg1);
    }
    return ret;
}

