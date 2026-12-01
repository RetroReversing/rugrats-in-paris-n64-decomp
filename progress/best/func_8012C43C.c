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

void func_80003CAC(void *, s32, s16, s16); /* matched callee */
s32 func_80020540(s32); /* matched callee */
s32 func_80020578(s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002798C(void); /* matched callee */
M2C_UNK func_8012155C(M2C_UNK, M2C_UNK, void *, void **); /* extern */
extern void *D_8009E928;
extern void *D_80117824;
extern M2C_UNK func_80125678;

void func_8012C43C(void) {
    void *sp10;
    M2C_UNK temp_a0;
    M2C_UNK temp_a1;
    f64 temp_fs0;
    s16 temp_s0;
    s16 var_s2;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 var_a2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;
    void **var_a3;

    var_s3 = 0;
    var_s2 = 0;
    var_a3 = &sp10;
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
        func_8012155C(temp_a0, temp_a1, (void *) var_a2, var_a3);
        return;
    }
    temp_t0_2 = var_a2 + 0x30;
    do {
        M2C_FIELD(var_a3, M2C_UNK **, 0) = M2C_FIELD(var_a2, M2C_UNK **, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != temp_t0_2);
    M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
    M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
    temp_fs0 = M2C_FIELD(&func_80125678, f64 *, 0x368);
    M2C_FIELD(sp10, f32 *, 0x68) = (f32) (M2C_FIELD(sp10, f32 *, 0x68) + ((f32) ((f64) func_80020540(0x1E) * temp_fs0) / 100.0f));
    M2C_FIELD(sp10, f32 *, 0x6C) = (f32) (M2C_FIELD(sp10, f32 *, 0x6C) + (((f32) ((f64) func_80020540(0xA) * temp_fs0) / 100.0f) + 256.0f));
    M2C_FIELD(sp10, f32 *, 0x70) = (f32) (M2C_FIELD(sp10, f32 *, 0x70) + ((f32) ((f64) func_80020540(0x1E) * temp_fs0) / 100.0f));
    M2C_FIELD(sp10, f32 *, 0xA0) = (f32) (((f32) ((f64) func_80020540(0xDC) * temp_fs0) / 3000.0f) + (M2C_FIELD(D_8009E928, f32 *, 0xA0) / 128.0f));
    M2C_FIELD(sp10, f32 *, 0xA4) = (f32) ((f32) ((f64) func_80020578(0xC8, 0x226) * temp_fs0) / 3000.0f);
    M2C_FIELD(sp10, f32 *, 0xA8) = (f32) (((f32) ((f64) func_80020540(0xDC) * temp_fs0) / 3000.0f) + (M2C_FIELD(D_8009E928, f32 *, 0xA8) / 128.0f));
    *(s32 *)M2C_FIELD(D_80117824, s32 *, 0x24) = sp10;
    var_v0 = 0 << 0x10;
    if (0 < 0x1E) {
        do {
            M2C_FIELD(sp10, f32 *, 0x6C) = (f32) (M2C_FIELD(sp10, f32 *, 0x6C) - ((f32) (var_v0 >> 0x14) * 25.6f));
            M2C_FIELD(sp10, f32 *, 0x6C) = (f32) (M2C_FIELD(sp10, f32 *, 0x6C) + M2C_FIELD(sp10, f32 *, 0xA4));
            var_v1 = 1;
            M2C_FIELD(sp10, f32 *, 0x70) = (f32) (M2C_FIELD(sp10, f32 *, 0x70) + M2C_FIELD(sp10, f32 *, 0xA8));
            M2C_FIELD(sp10, f32 *, 0x68) = (f32) (M2C_FIELD(sp10, f32 *, 0x68) + M2C_FIELD(sp10, f32 *, 0xA0));
            if (!(M2C_FIELD(sp10, f32 *, 0x6C) > 128.0f)) {
                var_v1 = 0;
            }
            if (var_v1 & ((var_s3 << 0x10) != 0)) {
                func_80003CAC(sp10 + 0x68, 1, 0, 1);
            }
            temp_s0 = var_s2 + 1;
            var_s2 = temp_s0;
            var_s3 = ~var_s3;
            func_800278F8(1);
            var_v0 = var_s2 << 0x10;
        } while (temp_s0 < 0x1E);
    }
    func_8002798C();
}
