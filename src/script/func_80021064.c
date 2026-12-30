#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isEntryVisible();
s32 defaultEntryEnter();
s32 releaseEntryChildren();

/* Walks an object's entry list and fires enter/exit callbacks for entries whose visibility changed; if the current entry is no longer visible, it first searches for a new one. */
s32 func_80021064(void *arg0) {
    s32 pad[4];
    s32 (*callback)(void *, void *, s32 *);
    char *entry;
    char *cur;
    s32 flagBit;
    void *owner;
    u32 curIndex;
    u32 index;

    if (M2C_FIELD(arg0, s32 *, 0) & 2) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            curIndex = M2C_FIELD(arg0, u32 *, 0xC);
            entry = M2C_FIELD(arg0, s32 **, 0x10);
            if (curIndex == -1U) index = M2C_FIELD(arg0, u32 *, 8);
            if (curIndex != -1U) {
                if (!(isEntryVisible(arg0, entry + (curIndex << 6)) & 0xFF)) {
                    M2C_FIELD(arg0, u32 *, 0xC) = -1U;
                }
                if (M2C_FIELD(arg0, u32 *, 0xC) == -1U) {
                    goto block_6;
                }
            } else {
block_6:
                index = 0;
                if (M2C_FIELD(arg0, u32 *, 8) != 0) {
                    do {
                        if (isEntryVisible(arg0, entry) & 0xFF) {
                            M2C_FIELD(arg0, u32 *, 0xC) = index;
                        }
                        index += 1;
                        entry += 0x40;
                    } while (index < (u32) M2C_FIELD(arg0, u32 *, 8));
                }
            }
        }
        owner = M2C_FIELD(arg0, s32 **, 4);
        cur = M2C_FIELD(arg0, s32 **, 0x10);
        index = 0;
        flagBit = 1 << M2C_FIELD(owner, s32 *, 0x10);
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            do {
                if (M2C_FIELD(arg0, s32 (**)(void *, s32 *), 0x1C)(arg0, cur) & 0xFF) {
                    if (!(*(s32 *)cur & flagBit)) {
                        callback = M2C_FIELD(arg0, s32 (**)(void *, void *, s32 *), 0x2C);
                        if (callback == NULL) {
                            defaultEntryEnter(arg0, owner, cur);
                        } else {
                            goto block_17;
                        }
                    }
                } else if (*(s32 *)cur & flagBit) {
                    callback = M2C_FIELD(arg0, s32 (**)(void *, void *, s32 *), 0x30);
                    if (callback != NULL) {
block_17:
                        callback(arg0, owner, cur);
                    } else {
                        releaseEntryChildren(arg0, owner, cur);
                    }
                }
                index += 1;
                cur += 0x40;
            } while (index < (u32) M2C_FIELD(arg0, u32 *, 8));
        }
    }
    return 1;
}

