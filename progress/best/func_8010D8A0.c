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

void func_80004030(void *); /* matched callee */
void func_80019D34(void *, f32, s32); /* matched callee */
s32 func_8001DC84(s32); /* matched callee */
void * func_8001F1A8(void *, u16); /* matched callee */
s32 func_8001F210(s32, void *, s32); /* matched callee */
void func_8002050C(s32); /* matched callee */
void * func_800277D0(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
M2C_UNK func_80121554();                               /* extern */
M2C_UNK func_80122F84();            /* extern */
extern M2C_UNK func_8000416C;
extern M2C_UNK func_801239A0;

void func_8010D8A0(void *arg0, void *arg1, s32 *arg2, u16 *arg3) {
    s32 unset_v0;
    f32 sp20[7];
    s32 sp44;
    f32 var_fs0;
    s32 temp_v0;
    s32 temp_v1;
    void *temp_s0;
    void *temp_v1_2;

    temp_v0 = *arg2;
    var_fs0 = 0.0f;
    if (temp_v0 != 0) {
        *arg2 = temp_v0 - 1;
    }
    if (M2C_FIELD(arg1, s32 *, 0) & 0x10000) {
        var_fs0 = -(M2C_FIELD(arg1, f32 *, 0x14) * 8.37758f);
    }
    if (var_fs0 == 0.0f) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v1 & 0x80) {
            func_80121554();
            return;
        }
        if (temp_v1 & 0x40) {
            var_fs0 = 8.37758f;
        }
        goto block_10;
    }
block_10:
    if (M2C_FIELD(arg1, s32 *, 0xC) & 0x400) {
        temp_s0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0x10);
        if (((M2C_FIELD(temp_s0, s32 *, 0xC) == 0) || (M2C_FIELD(temp_s0, s32 *, 0xC) == func_8001F1A8(M2C_FIELD(&func_801239A0, M2C_UNK **, 0x250), 0x10002U))) && (*arg3 == 0)) {
            func_8001F210(func_8001F1A8(M2C_FIELD(&func_801239A0, M2C_UNK **, 0x250), 0x10000U), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0x10), 0);
            func_8001DC84(0x40);
            temp_v1_2 = M2C_FIELD(func_800277D0(&func_8000416C, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
            M2C_FIELD(temp_v1_2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(temp_v1_2, f32 *, 4) = 140.8f;
            M2C_FIELD(temp_v1_2, s32 *, 0x18) = 0x20;
            M2C_FIELD(temp_v1_2, s32 *, 0x1C) = 3;
            M2C_FIELD(temp_v1_2, s32 *, 0x20) = 5;
            M2C_FIELD(temp_v1_2, s32 *, 0x14) = 0;
            M2C_FIELD(temp_v1_2, s32 *, 0x24) = 0x303080;
            M2C_FIELD(temp_v1_2, f32 *, 0xC) = 384.0f;
            M2C_FIELD(temp_v1_2, f32 *, 0x10) = 12.8f;
            M2C_FIELD(temp_v1_2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
            *arg2 = 0x14;
            func_80122F84(0x424CCCCD, 0x303080);
        }
        func_8002050C(0x64);
        M2C_FIELD(&func_801239A0, s32 *, 0x24C) = (s32) (unset_v0 + 0x5A);
    }
    if (var_fs0 != 0.0f) {
        func_80019D34(arg0, var_fs0, 0);
        if (*arg2 == 0) {
            sp20[0] = M2C_FIELD(arg0, f32 *, 0x68);
            sp20[1] = 140.8f;
            sp20[5] = 0.512f;
            sp20[6] = 0x20;
            sp44 = 0x303080;
            sp20[3] = 384.0f;
            sp20[4] = 12.8f;
            sp20[2] = M2C_FIELD(arg0, f32 *, 0x70);
            func_80004030(sp20);
            *arg2 = 8;
            func_80122F84(0x4299999A);
        }
        func_8002050C(0x64);
        M2C_FIELD(&func_801239A0, s32 *, 0x24C) = (s32) (unset_v0 + 0x5A);
    }
}
