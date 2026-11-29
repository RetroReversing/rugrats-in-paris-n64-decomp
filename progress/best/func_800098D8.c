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

void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_8001DD24(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80021C0C(void *);                      /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern f64 D_80063C70;
extern f64 D_80063C78;
extern void *D_80117824;
extern M2C_UNK func_8000B194;

void func_800098D8(void) {
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_s2_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u32 var_s1;
    u32 var_s1_2;
    void *temp_s2;
    void *temp_v0;
    M2C_UNK *temp;

    func_800278F8(0xA);
    func_8001DD24(7, 0x5A);
    temp = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    temp_s2 = temp;
    temp_v0 = func_80021F10(0xFFFE, 0x1E000127, 100.0f, 100.0f, 5);
    M2C_FIELD(temp_v0, u16 *, 0x15C) = 0x44C;
    M2C_FIELD(temp_v0, u8 *, 0x150) = 0x804080C0;
    temp_v0_2 = M2C_FIELD(temp_s2, s32 *, 0);
    var_fv1 = (f64) temp_v0_2;
    if (temp_v0_2 < 0) {
        var_fv1 += D_80063C70;
    }
    temp_v0_3 = M2C_FIELD(temp_s2, s32 *, 4);
    M2C_FIELD(temp_v0, f32 *, 0x118) = (f32) var_fv1;
    var_fv1_2 = (f64) temp_v0_3;
    if (temp_v0_3 < 0) {
        var_fv1_2 += D_80063C78;
    }
    var_s1 = 0;
    M2C_FIELD(temp_v0, f32 *, 0x11C) = (f32) var_fv1_2;
    M2C_FIELD(temp_v0, f32 *, 0x124) = 0.8f;
    M2C_FIELD(temp_v0, f32 *, 0x128) = 0.5f;
    temp_s2_2 = M2C_FIELD((temp_s2 + 4), s32 *, 4);
    for (; var_s1 < 4U; var_s1++) {
        {
  int temp2; temp2 = (u8) M2C_FIELD(temp_v0, u8 *, 0x150) + 0x1F; M2C_FIELD(temp_v0, u8 *, 0x150) = (s8) temp2; }
        M2C_FIELD(temp_v0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x158) | 0x300);
        func_800278F8(1);
    }
    { func_800278F8(4);
    func_80021F90(temp_s2_2 & 0xFFFF, &func_8000B194); }
    var_s1_2 = 0;
    for (; var_s1_2 < 16U; var_s1_2++) {
        {
  int temp3; temp3 = (u8) M2C_FIELD(temp_v0, u8 *, 0x150) - 0xF; M2C_FIELD(temp_v0, u8 *, 0x150) = (s8) temp3;
        M2C_FIELD(temp_v0, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x158) | 0x300);
        func_800278F8(1); }
    }
    func_80021C0C(temp_v0);
    func_8002798C();
}
