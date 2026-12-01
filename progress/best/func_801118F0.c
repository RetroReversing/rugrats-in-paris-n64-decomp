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

s32 func_80000460(void); /* matched callee */
void func_8000C0F8(void *, void *, s32, void *); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
void func_80026690(s32); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_800063EC(void *, f32, M2C_UNK);        /* extern */
M2C_UNK func_8000C88C(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8009E928;
extern M2C_UNK func_80120A54;
extern M2C_UNK func_8012107C;
extern M2C_UNK func_80127AEC;

void func_801118F0(void *arg0) {
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 unset_v0;
    M2C_UNK sp18;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv1;
    f64 temp_fv1_2;
    s32 temp_s0_2;
    s32 var_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1;

    temp_a1 = &func_80127AEC + 0x154;
    sp58 = M2C_FIELD(&func_80127AEC, s32 *, 0x154);
    sp5C = M2C_FIELD(temp_a1, s32 *, 4);
    sp60 = M2C_FIELD(temp_a1, s32 *, 8);
    temp_v0 = func_8001FDBC(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
    if (temp_v0 != NULL) {
        func_8000C0F8(arg0, &sp18, 0xF, &sp58);
        M2C_FIELD(temp_v0, f32 *, 0xA4) = sp48;
        M2C_FIELD(temp_v0, f32 *, 0xA8) = sp4C;
        M2C_FIELD(temp_v0, f32 *, 0xAC) = sp50;
        M2C_FIELD(temp_v0, f32 *, 0xD4) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA4);
        M2C_FIELD(temp_v0, f32 *, 0xD8) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA8);
        M2C_FIELD(temp_v0, f32 *, 0xE4) = 3.0f;
        M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
        M2C_FIELD(temp_v0, f32 *, 0xDC) = (f32) M2C_FIELD(temp_v0, f32 *, 0xAC);
        temp_s0 = temp_v0 + 0xA4;
        temp_fs1 = func_8004C250(M2C_FIELD(arg0, f32 *, 0x78));
        temp_fs0 = func_8004B770(M2C_FIELD(arg0, f32 *, 0x78));
        temp_fv1 = temp_fs0 * 153.6f;
        M2C_FIELD(temp_v0, f32 *, 0xF8) = -10.24f;
        M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) (temp_fs1 * 153.6f);
        M2C_FIELD(temp_v0, f32 *, 0xFC) = temp_fv1;
        temp_fv1_2 = (f64) func_80020540(0x14) * M2C_FIELD(&func_80127AEC, f64 *, 0x164);
        M2C_FIELD(temp_v0, s16 *, 0x12A) = 0x12C;
        M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) temp_fv1_2;
        M2C_FIELD(temp_v0, f32 *, 0x100) = (f32) (temp_fs1 * 25.6f);
        M2C_FIELD(temp_v0, f32 *, 0x108) = (f32) (temp_fs0 * 25.6f);
        func_8000C88C(0x87, temp_s0, 0x45200000, 0x46C80000);
        func_800063EC(temp_s0, M2C_FIELD(arg0, f32 *, 0x78), 0xA);
        temp_s0_2 = func_80000460();
        M2C_FIELD(temp_s0_2, M2C_UNK **, 4) = func_8001EF34(NULL, 0, 0, 0);
        M2C_FIELD(temp_s0_2, f32 *, 0x68) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA4);
        M2C_FIELD(temp_s0_2, f32 *, 0x6C) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA8);
        M2C_FIELD(temp_s0_2, f32 *, 0x70) = (f32) M2C_FIELD(temp_v0, f32 *, 0xAC);
        func_8000C88C(0x86, temp_s0_2 + 0x68, 0x45200000, 0x46C80000);
        M2C_FIELD(temp_s0_2, s32 *, 0x194) = 4;
        M2C_FIELD(temp_s0_2, f32 *, 0x1A8) = -179.2f;
        M2C_FIELD(temp_s0_2, f32 *, 0x1AC) = -179.2f;
        M2C_FIELD(temp_s0_2, f32 *, 0x1B0) = -179.2f;
        M2C_FIELD(temp_s0_2, f32 *, 0x1B4) = 179.2f;
        M2C_FIELD(temp_s0_2, f32 *, 0x1B8) = 179.2f;
        M2C_FIELD(temp_s0_2, f32 *, 0x1BC) = 179.2f;
        func_80026690(0x30);
        M2C_FIELD(temp_s0_2, s32 *, 0x198) = (s32) unset_v0;
        M2C_FIELD(temp_s0_2, s32 *, 0x19C) = 0;
        func_80026690(0xC);
        temp_v1 = unset_v0;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x94) = temp_v1;
        M2C_FIELD(temp_v1, s16 *, 8) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = temp_s0_2;
        var_v0 = M2C_FIELD(&D_8009E928, s32 *, 0);
        if (arg0 == var_v0) {
            var_v0 = M2C_FIELD(&D_8009E928, s32 *, 4);
        }
        M2C_FIELD(temp_v1, s32 *, 4) = var_v0;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = (void *) (&func_8012107C + 0x65);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x98) = (void *) (&func_80120A54 + 0xf);
    }
}
