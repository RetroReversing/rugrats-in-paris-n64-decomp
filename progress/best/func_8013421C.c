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

M2C_UNK func_8012368C();                               /* extern */
M2C_UNK func_80000580(void *, M2C_UNK);             /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, s32);        /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern void *D_80117824;
extern M2C_UNK func_801253D4;

void func_8013421C(void) {
    f32 unset_f3;
    M2C_UNK sp10;
    f32 sp70[24];
    M2C_UNK var_a0;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f6;
    f32 temp_f8;
    f32 var_f22;
    s32 var_v0;
    s32 var_v1;
    void *temp_s0;

    var_f22 = 0.026179938f;
    temp_s0 = &func_801253D4 + 0x100;
    *M2C_FIELD(D_80117824, void ***, 0x24) = M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4);
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), s32 *, 0x194) = 8;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), s16 *, 0x34) = 0;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198) = &sp10;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), s32 *, 0x19C) = 0;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), f32 *, 0x1A8) = -76.8f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), f32 *, 0x1AC) = 0.0f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), f32 *, 0x1B0) = -25.6f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), f32 *, 0x1B4) = 76.8f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), f32 *, 0x1B8) = -76.8f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), f32 *, 0x1BC) = 25.6f;
    func_80000580(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), 0);
    func_8001DC84(0xB6);
    var_v0 = 1;
    if (!(0.34906584f < 0.0f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(0.0f < -1.5707963f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        var_a0 = 0xB7;
        if (unset_f3 < (f64) 0.026179938f) {
            var_a0 = 0xB6;
        }
        func_8001DC84(var_a0);
        var_f22 = -0.026179938f;
    }
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), f32 *, 0x74) = (f32) (0.0f + var_f22);
    func_8001EC50(0, M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4) + 0x68, M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), s32 *, 4) + 0x14);
    sp70[0] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x54);
    sp70[1] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x58) + 76.8f;
    sp70[2] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x5C) + 51.2f;
    temp_f10 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x48);
    sp70[3] = temp_f10;
    temp_f8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x4C) + 76.8f;
    sp70[4] = temp_f8;
    temp_f6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x50) + 51.2f;
    sp70[5] = temp_f6;
    sp70[6] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x48);
    sp70[7] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x4C);
    sp70[8] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x50) + 51.2f;
    sp70[9] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x54);
    sp70[10] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x58);
    sp70[11] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x5C) + 51.2f;
    sp70[12] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x54);
    sp70[13] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x58) + 76.8f;
    sp70[14] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x5C);
    sp70[15] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x48);
    sp70[16] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x4C) + 76.8f;
    sp70[17] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x50);
    sp70[18] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x48);
    sp70[19] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x4C);
    sp70[20] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x50);
    temp_f4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x54);
    sp70[21] = temp_f4;
    temp_f2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x58);
    sp70[22] = temp_f2;
    temp_f0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), M2C_UNK **, 0x198), f32 *, 0x5C);
    M2C_FIELD(&func_801253D4, f32 *, 0x100) = temp_f10;
    M2C_FIELD(temp_s0, f32 *, 4) = temp_f8;
    M2C_FIELD(temp_s0, f32 *, 8) = temp_f6;
    M2C_FIELD(temp_s0, f32 *, -0xC) = temp_f4;
    M2C_FIELD(temp_s0, f32 *, -8) = temp_f2;
    sp70[23] = temp_f0;
    M2C_FIELD(temp_s0, f32 *, -4) = temp_f0;
    func_80000580(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE4), 0);
    func_800278F8(1);
    func_8012368C();
}
