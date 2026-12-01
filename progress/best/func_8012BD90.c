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

void func_80000AAC(s8 *); /* matched callee */
void func_80003CAC(void *, s32, s16, s16); /* matched callee */
void func_80019BF0(void *, s32, s32, s32, s32, s32); /* matched callee */
void func_80019CC4(s32); /* matched callee */
void func_80019DD4(void *, f32, s32); /* matched callee */
void func_8001A2BC(void *); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
s32 func_80020578(s32, s32); /* matched callee */
s32 func_80020F38(void *, s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002798C(void); /* matched callee */
M2C_UNK func_80120EC8(M2C_UNK, M2C_UNK, void *, s8 **); /* extern */
M2C_UNK func_8012122C();                               /* extern */
M2C_UNK func_801212FC();                               /* extern */
M2C_UNK func_80019F00(s8 *);                        /* extern */
extern u16 func_80125AE4;
extern void *D_8009E928;
extern M2C_UNK D_800BCC68;
extern void *D_80117824;
extern M2C_UNK func_80125678;

void func_8012BD90(void) {
    s32 sp44;
    s8 *sp18;
    s32 *sp1C;
    M2C_UNK temp_a0;
    M2C_UNK temp_a1;
    f32 temp_fv0_2;
    f64 temp_fs0;
    f64 temp_fs1;
    f64 temp_fv0;
    s32 *temp_a0_2;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 var_a2;
    s8 **var_a3;
    s8 *temp_v0;

    var_a3 = &sp18;
    var_a2 = M2C_FIELD(D_80117824, s32 *, 0x24);
    if ((var_a2 | (s32) var_a3) & 3) {
        temp_t0 = var_a2 + 0x30;
        do {
            temp_a0 = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            temp_a1 = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = temp_a0;
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = temp_a1;
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0);
        func_80120EC8(temp_a0, temp_a1, (void *) var_a2, var_a3);
        return;
    }
    temp_t0_2 = var_a2 + 0x30;
    do {
        M2C_FIELD(var_a3, s8 **, 0) = M2C_FIELD(var_a2, s8 **, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != temp_t0_2);
    M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
    M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
    temp_a0_2 = M2C_FIELD((((s32) ((sp44 % 7) << 0x10) >> 0xE) + M2C_FIELD(&func_80125678, s32 *, 0x480)), s32 **, 4);
    func_80125AE4 += 1;
    sp1C = temp_a0_2;
    temp_fs1 = M2C_FIELD(&func_80125678, f64 *, 0x358);
    M2C_FIELD(sp18, M2C_UNK **, 4) = func_8001EF34(temp_a0_2, 0, 0, 1);
    M2C_FIELD(sp18, f32 *, 0x68) = (f32) (M2C_FIELD(sp18, f32 *, 0x68) + ((f32) ((f64) func_80020540(0x1E) * temp_fs1) / 100.0f));
    M2C_FIELD(sp18, f32 *, 0x6C) = (f32) (M2C_FIELD(sp18, f32 *, 0x6C) + ((f32) ((f64) func_80020540(0xA) * temp_fs1) / 100.0f));
    temp_fs0 = M2C_FIELD(&func_80125678, f64 *, 0x360);
    M2C_FIELD(sp18, f32 *, 0x70) = (f32) (M2C_FIELD(sp18, f32 *, 0x70) + ((f32) ((f64) func_80020540(0x1E) * temp_fs1) / 100.0f));
    M2C_FIELD(sp18, f32 *, 0x74) = (f32) ((f64) func_80020540(0xB4) * temp_fs0);
    M2C_FIELD(sp18, f32 *, 0x78) = (f32) ((f64) func_80020540(0xB4) * temp_fs0);
    M2C_FIELD(sp18, f32 *, 0x7C) = (f32) ((f64) func_80020540(0xB4) * temp_fs0);
    temp_s6 = (s32) (f32) ((f64) func_80020540(0x1E) * temp_fs0);
    temp_s5 = (s32) (f32) ((f64) func_80020540(0x1E) * temp_fs0);
    temp_fv0 = (f64) func_80020540(0x1E) * temp_fs0;
    M2C_FIELD(sp18, M2C_UNK **, 0x208) = (void *) (&func_80125678 + 0x1DC);
    M2C_FIELD(sp18, M2C_UNK **, 0x20C) = (void *) (&func_80125678 + 0x3E8);
    if (M2C_FIELD(&func_80125678, s16 *, 0x45C) != 0) {
        M2C_FIELD(sp18, f32 *, 0xA0) = (f32) ((f32) ((f64) func_80020540(0xDC) * temp_fs1) / 100.0f);
        M2C_FIELD(sp18, f32 *, 0xA4) = (f32) ((f32) ((f64) func_80020578(0xC8, 0x226) * temp_fs1) / 80.0f);
        func_80020540(0xDC);
        func_8012122C();
        return;
    }
    M2C_FIELD(sp18, f32 *, 0xA0) = (f32) (((f32) ((f64) func_80020540(0xDC) * temp_fs1) / 100.0f) + (M2C_FIELD(D_8009E928, f32 *, 0xA0) / 2.0f));
    M2C_FIELD(sp18, f32 *, 0xA4) = (f32) ((f32) ((f64) func_80020578(0xC8, 0x226) * temp_fs1) / 100.0f);
    M2C_FIELD(sp18, f32 *, 0xA8) = (f32) (((f32) ((f64) func_80020540(0xDC) * temp_fs1) / 100.0f) + (M2C_FIELD(D_8009E928, f32 *, 0xA8) / 2.0f));
    temp_v0 = sp18 + 0x68;
    func_80020F38(&D_800BCC68, 0, M2C_FIELD(M2C_FIELD(sp18, M2C_UNK **, 4), s32 *, 0xC));
    M2C_FIELD(&sp18, s32 *, 0xC) = 0x80004;
    func_80019BF0(sp18, 0x487A0000, 0x418BA057, 0, 0, 0);
    func_8001EC50(0, temp_v0, M2C_FIELD(sp18, M2C_UNK **, 4) + 0x14);
    *(s32 *)M2C_FIELD(D_80117824, s32 *, 0x24) = sp18;
    M2C_FIELD(sp18, f32 *, 0x74) = (f32) (M2C_FIELD(sp18, f32 *, 0x74) + (f32) (s16) temp_s6);
    M2C_FIELD(sp18, f32 *, 0x78) = (f32) (M2C_FIELD(sp18, f32 *, 0x78) + (f32) (s16) temp_s5);
    M2C_FIELD(sp18, f32 *, 0x7C) = (f32) (M2C_FIELD(sp18, f32 *, 0x7C) + (f32) (s16) (s32) (f32) temp_fv0);
    func_80019DD4(sp18, -2560.0f, 0);
    func_80019F00(sp18);
    func_8001A2BC(sp18);
    func_80019CC4((s32) sp18);
    func_8001EC50(0, temp_v0, M2C_FIELD(sp18, M2C_UNK **, 4) + 0x14);
    func_80000AAC(sp18);
    if ((M2C_FIELD(sp18, f32 *, 0x6C) > 128.0f) && ((M2C_FIELD(&sp18, u16 *, 0x2C) & 1) != 0)) {
        func_80003CAC(temp_v0, 1, (s16) (s32) 25.6f, 0);
    }
    if (!(M2C_FIELD(sp18, f32 *, 0x6C) <= 3.84f) || (temp_fv0_2 = -(M2C_FIELD(sp18, f32 *, 0xA4) / 2.0f), M2C_FIELD(sp18, f32 *, 0x6C) = 3.84f, M2C_FIELD(sp18, f32 *, 0xA4) = temp_fv0_2, !(temp_fv0_2 < 51.2f))) {
        func_800278F8(1);
        func_801212FC();
        return;
    }
    func_80125AE4 -= 1;
    func_8002798C();
}
