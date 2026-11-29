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

M2C_UNK func_801231B8();                               /* extern */
M2C_UNK func_80123368();                               /* extern */
M2C_UNK func_80000580(void *, M2C_UNK);             /* extern */
M2C_UNK func_8001DC84();                /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, s32);        /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern void *D_80117824;
extern M2C_UNK func_801253D4;
extern M2C_UNK func_801254DC;

void func_80133D00(void) {
    s32 sp13C;
    s32 sp140;
    s32 sp144;
    s32 sp184;
    s32 sp188;
    s32 sp18C;
    M2C_UNK sp10;
    M2C_UNK sp70;
    f32 spD0[24];
    M2C_UNK sp130;
    f32 sp190;
    f32 sp194;
    s32 sp198;
    M2C_UNK *var_a0;
    M2C_UNK *var_a3;
    M2C_UNK *var_t2;
    f32 *var_v1;
    f32 temp_fv0;
    f32 var_fs0;
    s32 temp_a1;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    s32 var_v0;
    s32 var_v1_2;
    void *temp_v0;

    *M2C_FIELD(D_80117824, void ***, 0x24) = M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0);
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), s16 *, 0x34) = 0;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), s32 *, 0x194) = 8;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), M2C_UNK **, 0x198) = &sp10;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), s32 *, 0x19C) = 0;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x1A8) = -166.4f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x1AC) = -166.4f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x1B0) = 76.8f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x1B4) = 166.4f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x1B8) = 166.4f;
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x1BC) = 76.8f;
    spD0[0] = 0.0f;
    spD0[1] = 256.0f;
    spD0[2] = 0;
    spD0[3] = 128.0f;
    spD0[4] = 256.0f;
    spD0[5] = 0;
    spD0[6] = 128.0f;
    spD0[7] = 76.8f;
    spD0[8] = 0;
    spD0[9] = 0;
    spD0[10] = 76.8f;
    spD0[11] = 0;
    spD0[12] = 0;
    spD0[13] = 256.0f;
    spD0[14] = -76.8f;
    spD0[15] = 128.0f;
    spD0[16] = 256.0f;
    spD0[17] = -76.8f;
    spD0[18] = 128.0f;
    var_fs0 = spD0[0];
    spD0[19] = 76.8f;
    spD0[20] = -76.8f;
    spD0[21] = 0;
    spD0[22] = 76.8f;
    spD0[23] = -76.8f;
    func_8001DC84(0xB8);
    func_80000580(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), 0);
    var_t0 = 0;
    var_t2 = &sp70;
    var_a3 = &sp10;
    var_t1 = 0;
    sp194 = 25600.0f;
    do {
        temp_v0 = var_t1 + M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), M2C_UNK **, 0x198);
        temp_a1 = M2C_FIELD(temp_v0, s32 *, 8);
        M2C_FIELD(var_a3, f32 *, 0x60) = (f32) M2C_FIELD(temp_v0, f32 *, 0);
        M2C_FIELD(var_a3, f32 *, 0x64) = (f32) M2C_FIELD(temp_v0, f32 *, 4);
        M2C_FIELD(var_a3, s32 *, 0x68) = temp_a1;
        var_t2 += 0xC;
        if (M2C_FIELD(var_t2, f32 *, 4) < sp194) {
            sp190 = M2C_FIELD(var_a3, f32 *, 0x60);
            sp194 = M2C_FIELD(var_a3, f32 *, 0x64);
            sp198 = M2C_FIELD(var_a3, s32 *, 0x68);
        }
        var_a3 += 0xC;
        var_t0 += 1;
        var_t1 += 0xC;
    } while (var_t0 < 8);
    var_t0_2 = 0;
    var_a0 = &sp130;
    var_v1 = spD0;
    do {
        M2C_FIELD(var_a0, f32 *, 0) = (f32) (M2C_FIELD(var_v1, f32 *, 0) + sp190);
        M2C_FIELD(var_a0, f32 *, 4) = (f32) M2C_FIELD(var_v1, f32 *, 4);
        temp_fv0 = M2C_FIELD(var_v1, f32 *, 8) - 640.0f;
        var_t0_2 += 1;
        var_v1 += 0xC;
        M2C_FIELD(var_a0, f32 *, 8) = temp_fv0;
        var_a0 += 0xC;
    } while (var_t0_2 < 8);
    var_v0 = 1;
    if (!(var_fs0 >= 3.1415925f)) {
        var_v0 = 0;
    }
    var_v1_2 = 1;
    if (!(var_fs0 < 3.1590457f)) {
        var_v1_2 = 0;
    }
    if (var_v0 & var_v1_2) {
        func_8001DC84(0xB8, temp_a1);
    }
    if (var_fs0 >= 6.283185f) {
        func_8001DC84(0xB8);
        func_80123368();
        return;
    }
    if (M2C_FIELD(&func_801254DC, u8 *, 4) == 0) {
        var_fs0 += 0.017453292f;
    }
    M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), f32 *, 0x7C) = var_fs0;
    func_8001EC50(0, M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0) + 0x68, M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE0), s32 *, 4) + 0x14);
    M2C_FIELD(&func_801253D4, f32 *, 0x100) = sp13C;
    M2C_FIELD(&func_801253D4, f32 *, 0x104) = sp140;
    M2C_FIELD(&func_801254DC, f32 *, 0) = sp144;
    M2C_FIELD(&func_801253D4, f32 *, 0xF4) = sp184;
    M2C_FIELD(&func_801253D4, f32 *, 0xF8) = sp188;
    M2C_FIELD(&func_801253D4, f32 *, 0xFC) = sp18C;
    func_800278F8(1);
    func_801231B8();
}
