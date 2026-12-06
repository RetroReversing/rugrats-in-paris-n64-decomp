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

s32 transformPointByMtx(s32, s32 *, s32);       /* extern */

/* Builds the 8 (or 10) corner points of an object's AABB at obj+0x1A8, picked by flags, and transforms each into outPtr with the object's matrix. */ void func_80000580(void *obj, u8 flags) {
  int late_zero;
    struct {
        f32 f10;
        f32 f14;
        f32 f18;
        f32 f1C;
        f32 f20;
        f32 f24;
        f32 f28;
        f32 f2C;
        f32 f30;
        f32 f34;
        f32 f38;
        f32 f3C;
        f32 f40;
        f32 f44;
        f32 f48;
        f32 f4C;
        f32 f50;
        f32 f54;
        f32 f58;
        f32 f5C;
        f32 f60;
        f32 f64;
        f32 f68;
        f32 f6C;
        f32 f70;
        f32 f74;
        f32 f78;
        f32 f7C;
        f32 f80;
        f32 f84;
    } __repair_frame;
    f32 *pt;
    s32 mtx;
    s32 i;
    s32 outPtr;
    s32 count;

    if (flags & 4) {
        __repair_frame.f10 = 0;
        __repair_frame.f14 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f18 = 0;
        __repair_frame.f1C = 0;
        __repair_frame.f20 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f24 = 0;
        __repair_frame.f28 = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f2C = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f30 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f34 = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f38 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f3C = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f40 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f44 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f48 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f4C = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f50 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f54 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f58 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f5C = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f60 = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f64 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f68 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f6C = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f70 = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f74 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f78 = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f7C = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f80 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f84 = (*(f32 *)((s8 *)obj + 0x1B0));
    } else if (flags & 1) {
        __repair_frame.f10 = 0;
        __repair_frame.f14 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f18 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f1C = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f20 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f24 = 0;
        __repair_frame.f28 = 0;
        __repair_frame.f2C = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f30 = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f34 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f38 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f3C = 0;
        __repair_frame.f40 = 0;
        __repair_frame.f44 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f48 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f4C = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f50 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f54 = 0;
        __repair_frame.f58 = 0;
        __repair_frame.f5C = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f60 = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f64 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f68 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f6C = 0;
    } else {
        __repair_frame.f10 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f14 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f18 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f1C = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f20 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f24 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f28 = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f2C = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f30 = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f34 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f38 = (*(f32 *)((s8 *)obj + 0x1AC));
        __repair_frame.f3C = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f40 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f44 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f48 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f4C = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f50 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f54 = (*(f32 *)((s8 *)obj + 0x1BC));
        __repair_frame.f58 = (*(f32 *)((s8 *)obj + 0x1B4));
        __repair_frame.f5C = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f60 = (*(f32 *)((s8 *)obj + 0x1B0));
        __repair_frame.f64 = (*(f32 *)((s8 *)obj + 0x1A8));
        __repair_frame.f68 = (*(f32 *)((s8 *)obj + 0x1B8));
        __repair_frame.f6C = (*(f32 *)((s8 *)obj + 0x1B0));
    }
    if (flags & 4) {
        outPtr = (*(s32 *)((s8 *)obj + 0x1A4));
        count = (*(s32 *)((s8 *)obj + 0x1A0));
    } else {
        if (flags & 2) {
            outPtr = (*(s32 *)((s8 *)obj + 0x19C));
        } else {
            outPtr = (*(s32 *)((s8 *)obj + 0x198));
        }
        count = (*(s32 *)((s8 *)obj + 0x194));
    }
    i = 0;
    mtx = (*(s32 *)((s8 *)obj + 4)) + 0x14;
    late_zero = 0;
    if (count > late_zero) {
        pt = &__repair_frame;
        __repair_rows: {
            transformPointByMtx(mtx, pt, outPtr);
            mtx = 0;
            outPtr += 0xC;/*__repair_loop_weight*/__repair_rows_: {do {do {
            i += 1;} while (0);} while (0);}
if (0) goto __repair_rows_;
            pt += 3;
        }
if (i < count) goto __repair_rows;
    }
}

