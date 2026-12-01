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

void func_80021BEC();
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
extern s32 func_801204A8;

void func_80139A80(s32 arg0) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;

    var_s2 = 0;
    var_s1 = -8;
    var_s0 = *(s32 *)*(&func_801204A8 + 0xB8 + (arg0 * 4));
    do {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, var_s0, (f32) 0, (f32) var_s1, 0), 0x190);
        var_s2 += 1;
        var_s0 += 4;
        var_s1 += 0x40;
    } while (var_s2 < 4);
    var_s2_2 = 0;
    var_s1_2 = -8;
    var_s0_2 = M2C_FIELD(*(&func_801204A8 + 0xB8 + (arg0 * 4)), s32 *, 4);
    do {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, var_s0_2, (f32) 0x50, (f32) var_s1_2, 0), 0x190);
        var_s2_2 += 1;
        var_s0_2 += 4;
        var_s1_2 += 0x40;
    } while (var_s2_2 < 4);
    var_s2_3 = 0;
    var_s1_3 = -8;
    var_s0_3 = M2C_FIELD(*(&func_801204A8 + 0xB8 + (arg0 * 4)), s32 *, 8);
    do {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, var_s0_3, (f32) 0xA0, (f32) var_s1_3, 0), 0x190);
        var_s2_3 += 1;
        var_s0_3 += 4;
        var_s1_3 += 0x40;
    } while (var_s2_3 < 4);
    var_s2_4 = 0;
    var_s1_4 = -8;
    var_s0_4 = M2C_FIELD(*(&func_801204A8 + 0xB8 + (arg0 * 4)), s32 *, 0xC);
    do {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, var_s0_4, (f32) 0xF0, (f32) var_s1_4, 0), 0x190);
        var_s2_4 += 1;
        var_s0_4 += 4;
        var_s1_4 += 0x40;
    } while (var_s2_4 < 4);
}
