static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

void func_80021BEC(void *, s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
f32 func_8000D8F8(s32, M2C_UNK *);                  /* extern */
f32 func_8000D940(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000DD44(s32, f32 *);                  /* extern */
M2C_UNK func_80021C0C(void *);                      /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern void *D_80117824;

int abs(int);
void func_80015A80(void) {
    s32 term;
    f32 sp18;
    M2C_UNK sp1C;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 var_s1;
    s32 var_v1;
    void *temp_s0_2;
    void *temp_v1;
    M2C_UNK *temp;

    temp = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    temp_v1 = temp;
    temp_s2 = M2C_FIELD(temp_v1, s32 *, 4);
    temp_s3 = M2C_FIELD(temp_v1, s32 *, 0);
    temp_s1 = M2C_FIELD(temp_v1, s32 *, 8);
    temp_s4 = M2C_FIELD(temp_v1, s32 *, 0xC) - 3;
    temp_s4 += ((u32) ~temp_s4 >> 0x1F);
    term = (temp_s2 * 0x18) + 0x18;
    temp_s0 = temp_s3 + term;
    func_8000DD44(temp_s0, &sp18);
    temp_fs2 = func_8000D940(temp_s3, 6, 6, temp_s2 & 0xFFFF, temp_s1 & 0xFFFF);
    temp_fs0 = func_8000D8F8(temp_s0, &sp1C);
    temp_s0_2 = func_80021F10(0xFF7, 0x1E000126, 0.0f, 0.0f, 0x405);
    if (temp_s4 < 0) {
        M2C_FIELD(temp_s0_2, u16 *, 0x158) = (u16) (M2C_FIELD(temp_s0_2, u16 *, 0x158) | 8);
    }
    temp_fv0 = (temp_fs0 + 4.0f) / 40.0f;
    M2C_FIELD(temp_s0_2, u8 *, 0x150) = 0x205080;
    M2C_FIELD(temp_s0_2, u8 *, 0x150) = 0xF8;
    M2C_FIELD(temp_s0_2, f32 *, 0x118) = 160.0f;
    M2C_FIELD(temp_s0_2, f32 *, 0x130) = 0.17453292f;
    M2C_FIELD(temp_s0_2, f32 *, 0x11C) = (f32) (temp_fs2 + (temp_fs0 / 2.0f));
    M2C_FIELD(temp_s0_2, f32 *, 0x128) = temp_fv0;
    M2C_FIELD(temp_s0_2, f32 *, 0x124) = temp_fv0;
    func_80021BEC(temp_s0_2, 0xFF);
    var_v1 = abs(temp_s4);
    if (var_v1 != 2) {
        if ((__repair_inline(var_v1, 3)) && (var_v1 == 1)) {
          f32 var_fv0_1;
          f32 var_fv1_1;
            var_fv1_1 = 20.0f;
            var_fv0_1 = sp18 / 2.0f;
          var_fs0 = var_fv0_1 / var_fv1_1;
        } else {
          f32 var_fv0_2;
          f32 var_fv1_2;
            var_fv0_2 = sp18 / 2.0f;
            var_fv1_2 = 80.0f;
          var_fs0 = var_fv0_2 / var_fv1_2;
        }
    } else {
        var_fs0 = (sp18 / 2.0f) / 40.0f;
    }
    if (temp_s4 < 0) {
        var_fs0 = -var_fs0;
    }
    var_s1 = 0;
    do {
        func_800278F8(1);
        var_s1 += 1;
        M2C_FIELD(temp_s0_2, u8 *, 0x150) = (s8) ((u8) M2C_FIELD(temp_s0_2, u8 *, 0x150) - 0xC);
        M2C_FIELD(temp_s0_2, u16 *, 0x158) = (u16) (M2C_FIELD(temp_s0_2, u16 *, 0x158) | 0x300);
        M2C_FIELD(temp_s0_2, f32 *, 0x118) = (f32) (M2C_FIELD(temp_s0_2, f32 *, 0x118) + var_fs0);
    } while (var_s1 < 0x14);
    func_80021C0C(temp_s0_2);
    func_8002798C();
}
