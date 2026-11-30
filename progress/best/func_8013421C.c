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

s32 func_8012368C();                               /* extern */
s32 func_80000580(void *, s32);             /* extern */
s32 func_8001DC84(s32);                     /* extern */
s32 func_8001EC50(s32, void *, s32);        /* extern */
s32 func_800278F8(s32);                     /* extern */
extern void *D_80117824;
extern s32 func_801253D4;

void func_8013421C(void) {
    float limit;
  f32 lit_m76p8;
  f32 lit_0p0;
  f32 lit_m25p6;
  f32 lit_76p8;
    f32 unset_f3;
    char sp10[0x60];
    f32 sp70[24];
    f32 temp_f0;
    f32 temp_f10_1;
    f32 temp_f10_2;
    f32 temp_f6;
    f32 var_f22;
    s32 var_v0;
    s32 var_v1;
    void *temp_s0;
    s32 *temp;

    var_f22 = 0.026179938f;
    temp = &func_801253D4 + 0x100;
    temp_s0 = temp;
    *(*(void ***)((s8 *)D_80117824 + 0x24)) = (*(s32 **)((s8 *)&func_801253D4 + 0xE4));
    lit_0p0 = 0.0f;
    temp_f10_1 = 25.6f;
    lit_m76p8 = -76.8f;
    lit_76p8 = 76.8f;
    lit_m25p6 = -25.6f;
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x194)) = 8;
    (*(s16 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x34)) = 0;
    (*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) = sp10;
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x19C)) = 0;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x1A8)) = lit_m76p8;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x1AC)) = lit_0p0;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x1B0)) = lit_m25p6;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x1B4)) = lit_76p8;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x1B8)) = lit_m76p8;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x1BC)) = temp_f10_1;
    func_80000580((*(s32 **)((s8 *)&func_801253D4 + 0xE4)), 0);
    func_8001DC84(0xB6);
    var_v0 = 1;
    do { do { limit = 0.0f; } while (0); } while (0);
    if (!(0.34906584f > limit)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(0.0f < -1.5707963f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        if (unset_f3 < (f64) 0.026179938f) {
            func_8001DC84(0xB6);
    var_f22 = -0.026179938f;
    } else {
            func_8001DC84(0xB7);
    var_f22 = -0.026179938f;
    }
    }
    {
        s8 *__run_func_801253D4 = (s8 *) &func_801253D4;
        (*(f32 *)((s8 *)(*(s32 **)((s8 *)__run_func_801253D4 + 0xE4)) + 0x74)) = (f32) (0.0f + var_f22);
        func_8001EC50(0, (*(s8 **)((s8 *)__run_func_801253D4 + 0xE4)) + 0x68, (*(s32 *)((s8 *)(*(s32 **)((s8 *)__run_func_801253D4 + 0xE4)) + 4)) + 0x14);
        sp70[0] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)__run_func_801253D4 + 0xE4)) + 0x198)) + 0x54));
        sp70[1] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)__run_func_801253D4 + 0xE4)) + 0x198)) + 0x58)) + 76.8f;
        sp70[2] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)__run_func_801253D4 + 0xE4)) + 0x198)) + 0x5C)) + 51.2f;
        temp_f10_2 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)__run_func_801253D4 + 0xE4)) + 0x198)) + 0x48));
    }
    sp70[3] = temp_f10_2;
    unset_f3 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x4C)) + 76.8f;
    sp70[4] = unset_f3;
    temp_f6 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x50)) + 51.2f;
    sp70[5] = temp_f6;
    sp70[6] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x48));
    sp70[7] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x4C));
    sp70[8] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x50)) + 51.2f;
    sp70[9] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x54));
    sp70[10] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x58));
    sp70[11] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x5C)) + 51.2f;
    sp70[12] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x54));
    sp70[13] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x58)) + 76.8f;
    sp70[14] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x5C));
    sp70[15] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x48));
    sp70[16] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x4C)) + 76.8f;
    sp70[17] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x50));
    sp70[18] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x48));
    sp70[19] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x4C));
    sp70[20] = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x50));
    var_f22 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x54));
    sp70[21] = var_f22;
    temp_f10_1 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x58));
    sp70[22] = temp_f10_1;
    do { temp_f0 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE4)) + 0x198)) + 0x5C)); (*(f32 *)((s8 *)&func_801253D4 + 0x100)) = temp_f10_2; (*(f32 *)((s8 *)temp_s0 + 4)) = unset_f3;
    (*(f32 *)((s8 *)temp_s0 + 8)) = temp_f6;
    (*(f32 *)((s8 *)temp_s0 + (-0xC))) = var_f22;
    (*(f32 *)((s8 *)temp_s0 + (-8))) = temp_f10_1;
    sp70[23] = temp_f0;
    (*(f32 *)((s8 *)temp_s0 + (-4))) = temp_f0;
    func_80000580((*(s32 **)((s8 *)&func_801253D4 + 0xE4)), 0); } while (0);
    func_800278F8(1);
    func_8012368C(temp_f0, temp_f10_1);
}
