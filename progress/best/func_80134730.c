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

s32 func_8001DC84(s32); /* matched callee */
M2C_UNK func_80123B98();                               /* extern */
M2C_UNK func_80000580(void *, M2C_UNK);             /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, s32);        /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern void *D_80117824;
extern M2C_UNK func_801253D4;
extern M2C_UNK func_801254DC;

void func_80134730(void) {
    M2C_UNK sp10;
    f32 sp70[24];
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fs2;
    s32 var_v0;
    s32 var_v1;
    void *temp_s0;

    var_fs2 = 0.06981317f;
    var_fs0 = 0.0f;
    temp_s0 = &func_801253D4 + 0x100;
    *M2C_FIELD(D_80117824, void ***, 0x24) = M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8);
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), s32 *, 0x194) = 8;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x1A8) = -128.0f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x1AC) = -204.8f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x1B0) = 0.0f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x1B4) = 128.0f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x1B8) = 128.0f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x1BC) = 25.6f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), s16 *, 0x34) = 0;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198) = &sp10;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), s32 *, 0x19C) = 0;
    func_80000580(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), 0);
    func_8001DC84(0xB4);
    temp_fa0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x18);
    sp70[0] = temp_fa0;
    temp_ft2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x1C) + 128.0f;
    sp70[1] = temp_ft2;
    temp_ft3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x20);
    sp70[2] = temp_ft3;
    sp70[3] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x24);
    sp70[4] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x28) + 128.0f;
    sp70[5] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x2C);
    sp70[6] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x18);
    sp70[7] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x1C);
    sp70[8] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x20);
    sp70[9] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x24);
    sp70[10] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x28);
    sp70[11] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x2C);
    sp70[12] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x18);
    sp70[13] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x1C) + 128.0f;
    sp70[14] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x20) - 51.2f;
    sp70[15] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x24);
    sp70[16] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x28) + 128.0f;
    sp70[17] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x2C) - 51.2f;
    sp70[18] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x18);
    sp70[19] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x1C);
    sp70[20] = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x20) - 51.2f;
    temp_ft1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x24);
    sp70[21] = temp_ft1;
    temp_ft0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x28);
    sp70[22] = temp_ft0;
    var_v0 = 1;
    M2C_FIELD(&func_801253D4, f32 *, 0x100) = temp_fa0;
    M2C_FIELD(temp_s0, f32 *, 4) = temp_ft2;
    temp_fv0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), M2C_UNK **, 0x198), f32 *, 0x2C) - 51.2f;
    M2C_FIELD(temp_s0, f32 *, 8) = temp_ft3;
    M2C_FIELD(temp_s0, f32 *, -0xC) = temp_ft1;
    M2C_FIELD(temp_s0, f32 *, -8) = temp_ft0;
    sp70[23] = temp_fv0;
    M2C_FIELD(temp_s0, f32 *, -4) = temp_fv0;
    if (!(0.7853981f < 0.0f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(0.0f < -0.7853981f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        func_8001DC84(0xB4);
        var_fs2 = -0.06981317f;
    }
    if (M2C_FIELD(&func_801254DC, u8 *, 4) == 0) {
        var_fs0 = 0.0f + var_fs2;
    }
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x74) = var_fs0;
    func_8001EC50(0, M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8) + 0x68, M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), s32 *, 4) + 0x14);
    func_80000580(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), 0);
    func_800278F8(1);
    func_80123B98();
}
