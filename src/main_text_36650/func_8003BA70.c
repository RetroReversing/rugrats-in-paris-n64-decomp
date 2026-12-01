#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023B8A0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038E40 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EB80 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void func_80042698(u32 *);
extern u8 D_800C0774, D_800C0775;
extern s32 D_800C0770;
extern s32 D_800C0760;
extern s32 D_800C0764;
extern s32 D_800C0768;
extern s32 D_800C076C;

void func_8003BA70(u8 arg0, u16 arg1, u8 arg2, u8 arg3, s32 arg4) {
    u32 sp10;
    s32 *var_a1;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    u16 var_s1;
    s32 var_v0;
    u32 selected;
    u32 var_a2;
    u32 var_a2_2;
    u32 var_a2_3;

    var_s1 = arg1;
    if (!(var_s1 & 0xFFFF)) {
        var_s1 = arg1 + 1;
    }
    temp_s0 = var_s1 & 0xFFFF;
    sp10 = temp_s0;
    func_80042698(&sp10);
    temp_a2 = arg2 & 0xFF;
    switch (temp_a2) {
    case 0xFF: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        var_a2 = 0;
        value = (arg0 & 0xFF) << 0x10;
        tick = sp10;
        divisor = (u16)var_s1;
        sentinel = -1;
        var_a1 = &D_800C0764;
        var_a0 = 0;
        do {
            if ((u8) *(&D_800C0774 + var_a0) < 2U) {
                *var_a1 = value;
                *((s32 *)((u8 *)&D_800C076C + var_a0)) = tick;
                current = *var_a1;
                previous = *((s32 *)((u8 *)&D_800C0760 + var_a0));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&D_800C0770 + var_a0)) = sentinel;
                *((s32 *)((u8 *)&D_800C0768 + var_a0)) = quotient;
            }
            var_a1 += 0xA;
            var_a2 += 1;
            var_a0 += 0x28;
        } while (var_a2 < 0x20U);
        return;
    }
    case 0xFC: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        var_a2_2 = 0;
        value = (arg0 & 0xFF) << 0x10;
        tick = sp10;
        divisor = (u16)var_s1;
        sentinel = -1;
        var_a1_2 = &D_800C0764;
        var_a0_2 = 0;
        do {
            if ((u32) (*(&D_800C0774 + var_a0_2) - 2) < 2U) {
                *var_a1_2 = value;
                *((s32 *)((u8 *)&D_800C076C + var_a0_2)) = tick;
                current = *var_a1_2;
                previous = *((s32 *)((u8 *)&D_800C0760 + var_a0_2));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&D_800C0770 + var_a0_2)) = sentinel;
                *((s32 *)((u8 *)&D_800C0768 + var_a0_2)) = quotient;
            }
            var_a1_2 += 0xA;
            var_a2_2 += 1;
            var_a0_2 += 0x28;
        } while (var_a2_2 < 0x20U);
        return;
    }
    case 0xFA:
        var_v0 = 2;
        goto block_18;
    case 0xFB:
        var_v0 = 3;
        goto block_18;
    case 0xFD:
        var_v0 = 0;
        goto block_18;
    case 0xFE:
        var_v0 = 1;
block_18: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        var_a2_3 = 0;
        selected = (u8)var_v0;
        value = (arg0 & 0xFF) << 0x10;
        tick = sp10;
        divisor = (u16)var_s1;
        sentinel = -1;
        var_a1_3 = &D_800C0764;
        var_a0_3 = 0;
        do {
            if (*(&D_800C0774 + var_a0_3) == selected) {
                *var_a1_3 = value;
                *((s32 *)((u8 *)&D_800C076C + var_a0_3)) = tick;
                current = *var_a1_3;
                previous = *((s32 *)((u8 *)&D_800C0760 + var_a0_3));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&D_800C0770 + var_a0_3)) = sentinel;
                *((s32 *)((u8 *)&D_800C0768 + var_a0_3)) = quotient;
            }
            var_a1_3 += 0xA;
            var_a2_3 += 1;
            var_a0_3 += 0x28;
        } while (var_a2_3 < 0x20U);
        return;
    }
    default: {
        s32 previous, current, quotient;
        u32 tick;
        temp_v1 = temp_a2 * 0x28;
        *((volatile s32 *)((u8 *)&D_800C0764 + temp_v1)) = (arg0 & 0xFF) << 0x10;
        current = *((volatile s32 *)((u8 *)&D_800C0764 + temp_v1));
        previous = *((s32 *)((u8 *)&D_800C0760 + temp_v1));
        quotient = (current - previous) / temp_s0;
        tick = sp10;
        *(&D_800C0775 + temp_v1) = arg3;
        *((s32 *)((u8 *)&D_800C0770 + temp_v1)) = arg4;
        *((s32 *)((u8 *)&D_800C076C + temp_v1)) = tick;
        *((s32 *)((u8 *)&D_800C0768 + temp_v1)) = quotient;
        return;
    }
    }
}

