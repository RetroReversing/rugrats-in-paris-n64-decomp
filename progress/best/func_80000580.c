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

M2C_UNK func_80022B40(s32, M2C_UNK32 *, s32);       /* extern */

void func_80000580(void *arg0, s32 arg1) {
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    f32 sp20;
    M2C_UNK32 sp24;
    M2C_UNK32 sp28;
    f32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    f32 sp38;
    M2C_UNK32 sp3C;
    M2C_UNK32 sp40;
    f32 sp44;
    M2C_UNK32 sp48;
    M2C_UNK32 sp4C;
    f32 sp50;
    M2C_UNK32 sp54;
    M2C_UNK32 sp58;
    f32 sp5C;
    M2C_UNK32 sp60;
    M2C_UNK32 sp64;
    f32 sp68;
    M2C_UNK32 sp6C;
    M2C_UNK32 sp70;
    f32 sp74;
    M2C_UNK32 sp78;
    M2C_UNK32 sp7C;
    f32 sp80;
    M2C_UNK32 sp84;
    M2C_UNK32 *var_s1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;

    if (arg1 & 4) {
        sp10 = 0;
        sp18 = 0;
        sp1C = 0;
        sp14 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp24 = 0;
        sp20 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp28 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp2C = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp30 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp34 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp38 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp3C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp40 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp44 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp48 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp4C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp50 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp54 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp58 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp5C = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp60 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp64 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp68 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp6C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp70 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp74 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp78 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp7C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp80 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp84 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
    } else if (arg1 & 1) {
        sp10 = 0;
        sp14 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp18 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp1C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp24 = 0;
        sp28 = 0;
        sp20 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp2C = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp30 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp34 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp3C = 0;
        sp40 = 0;
        sp38 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp44 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp48 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp4C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp54 = 0;
        sp58 = 0;
        sp50 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp5C = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp60 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp64 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp6C = 0;
        sp68 = M2C_FIELD(arg0, f32 *, 0x1B8);
    } else {
        sp10 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp14 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp18 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp1C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp20 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp24 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp28 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp2C = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp30 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp34 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp38 = M2C_FIELD(arg0, f32 *, 0x1AC);
        sp3C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp40 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp44 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp48 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp4C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp50 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp54 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1BC);
        sp58 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B4);
        sp5C = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp60 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
        sp64 = M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8);
        sp68 = M2C_FIELD(arg0, f32 *, 0x1B8);
        sp6C = M2C_FIELD(arg0, M2C_UNK32 *, 0x1B0);
    }
    if (arg1 & 4) {
        var_s2 = M2C_FIELD(arg0, s32 *, 0x1A4);
        var_s3 = M2C_FIELD(arg0, s32 *, 0x1A0);
    } else {
        if (arg1 & 2) {
            var_s2 = M2C_FIELD(arg0, s32 *, 0x19C);
        } else {
            var_s2 = M2C_FIELD(arg0, s32 *, 0x198);
        }
        var_s3 = M2C_FIELD(arg0, s32 *, 0x194);
    }
    var_s0 = 0;
    var_a0 = M2C_FIELD(arg0, s32 *, 4) + 0x14;
    if (var_s3 > 0) {
        var_s1 = &sp10;
        do {
            func_80022B40(var_a0, var_s1, var_s2);
            var_a0 = 0;
            var_s2 += 0xC;
            var_s0 += 1;
            var_s1 += 3;
        } while (var_s0 < var_s3);
    }
}
