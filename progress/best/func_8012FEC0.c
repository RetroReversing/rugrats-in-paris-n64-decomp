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

void func_80000580(void *, u8); /* matched callee */
void func_80000888(void *, s32); /* matched callee */
void func_80019CC4(s32); /* matched callee */
void func_80019DD4(void *, f32, s32); /* matched callee */
void func_8001A2BC(void *); /* matched callee */
void func_8001A498(void *); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
M2C_UNK func_80125144();                               /* extern */
M2C_UNK func_8012524C();                               /* extern */
M2C_UNK func_80016E90(void *, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_80018990(void *, s32 *, M2C_UNK *, M2C_UNK *, f32 *); /* extern */
M2C_UNK func_80018E20(void *, s32 *, M2C_UNK *, M2C_UNK *, f32 *); /* extern */
M2C_UNK func_80019F00(void *);                      /* extern */
extern s32 D_8009E928;
extern M2C_UNK func_80125678;

void func_8012FEC0(void *arg0, s32 arg1) {
    M2C_UNK sp18;
    f32 sp28[3];
    M2C_UNK sp38;
    M2C_UNK sp98;
    M2C_UNK spA8;
    s32 spB8;
    f32 temp_fv1;
    s16 temp_v1;
    void *temp_s1;
    void *temp_s5;
    void *temp_s6;

    if ((arg1 << 0x10) == 0) {
        func_80019DD4(arg0, -4608.0f, 0);
    }
    func_80019F00(arg0);
    func_8001A2BC(arg0);
    func_8001A498(arg0);
    func_80019CC4((s32) arg0);
    if (M2C_FIELD(arg0, f32 *, 0x6C) < 3.84f) {
        M2C_FIELD(arg0, f32 *, 0x6C) = 3.84f;
    }
    temp_s1 = arg0 + 0x68;
    spB8 = 0;
    func_8001EC50(0, temp_s1, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    temp_s5 = arg0 + 0x1A8;
    temp_s6 = arg0 + 0x1C0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1AC) = 0x424CCCCD;
    func_80016E90(temp_s5, M2C_FIELD(arg0, s32 *, 4) + 0x14, temp_s6, &sp38);
    func_80000580(arg0, 0U);
    func_80018990(arg0, &spB8, &sp18, &sp98, sp28);
    if (spB8 != 0) {
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp28[0]);
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp28[2]);
        func_8001EC50(0, temp_s1, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1AC) = 0;
    func_80016E90(temp_s5, M2C_FIELD(arg0, s32 *, 4) + 0x14, temp_s6, &sp38);
    func_80000580(arg0, 4U);
    func_80000888(arg0, 0);
    func_80018E20(arg0, &spB8, &sp18, &spA8, sp28);
    if ((spB8 != 0) || (M2C_FIELD(arg0, f32 *, 0x6C) <= 0.0f)) {
        if (arg0 == D_8009E928) {
            M2C_FIELD(&func_80125678, s16 *, 0x474) = 1;
            M2C_FIELD(&func_80125678, s16 *, 0x478) = 0;
        }
        if (spB8 != 0) {
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp28[0]);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp28[1]);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp28[2]);
        }
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        func_8001EC50(0, temp_s1, M2C_FIELD(arg0, s32 *, 4) + 0x14);
        func_80125144();
        return;
    }
    if ((arg0 == D_8009E928) && (M2C_FIELD(&func_80125678, s16 *, 0x474) = 0, (arg0 == D_8009E928))) {
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x6C);
        if ((temp_fv1 >= 384.0f) && (M2C_FIELD(&func_80125678, s16 *, 0x47A) < 0xF)) {
            M2C_FIELD(&func_80125678, s16 *, 0x47A) = (s16) (M2C_FIELD(&func_80125678, s16 *, 0x47A) + 1);
            func_8012524C();
            return;
        }
        if (temp_fv1 <= 0.0f) {
            M2C_FIELD(&func_80125678, s16 *, 0x47A) = 0;
            func_8012524C();
            return;
        }
        if ((temp_fv1 <= 307.2f) && (M2C_FIELD(&func_80125678, s16 *, 0x47A) > 0)) {
            M2C_FIELD(&func_80125678, s16 *, 0x47A) = (s16) (M2C_FIELD(&func_80125678, s16 *, 0x47A) - 1);
            func_8012524C();
            return;
        }
        if (M2C_FIELD(arg0, f32 *, 0x6C) < 384.0f) {
            temp_v1 = (u16) M2C_FIELD(&func_80125678, s16 *, 0x47A) - 1;
            if ((u32) (temp_v1 & 0xFFFF) < 0xEU) {
                M2C_FIELD(&func_80125678, s16 *, 0x47A) = temp_v1;
            }
        }
    }
}
