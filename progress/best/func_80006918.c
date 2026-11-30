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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
void func_8002050C(s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
s32 func_800205BC(s32); /* matched callee */
s32 func_80020578(s32, s32);                /* extern */
extern s32 D_8005A334;
extern f64 D_80063BE0;

void func_80006918(s32 arg0, void *arg1, s32 arg2) {
    s32 unset_v0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 var_fv0;
    f64 temp_fs2;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    if ((arg0 & 0xFFFF) != 0) {
        temp_fs2 = D_80063BE0;
        do {
            if ((arg2 & 0xFFFF) == 0) {
                func_8002050C(1);
                var_s0 = func_8001FDBC(0x1FF, unset_v0 + 0x1F00000A, 0.0f, 0.0f, 0.0f, 0x45);
                do { do { temp_fv0 = (f32) func_80020578(0x3C, 0x50) / 100.0f; } while (0); } while (0);
                (*(f32 *)((s8 *)var_s0 + 0xE4)) = temp_fv0;
                (*(f32 *)((s8 *)var_s0 + 0xE0)) = temp_fv0;
                (*(f32 *)((s8 *)var_s0 + 0xEC)) = (f32) ((f64) func_80020540(0x14) * temp_fs2);
                var_fv0 = (f32) func_80020578(0x300, 0x500) / 100.0f;
            } else if ((arg2 & 0xFFFF) == 1) {
              f32 var_fv0_1;
                var_s0 = func_8001FDBC(0x1FF, 0x22, 0.0f, 0.0f, 0.0f, 0);
                temp_fv0_2 = (f32) func_80020578(0x3C, 0x50) / 100.0f;
                (*(f32 *)((s8 *)var_s0 + 0xE4)) = temp_fv0_2;
                (*(f32 *)((s8 *)var_s0 + 0xE0)) = temp_fv0_2;
                (*(f32 *)((s8 *)var_s0 + 0xEC)) = (f32) ((f64) func_80020578(0xA, 0x14) * temp_fs2);
                if (func_800205BC(0x32) & 0xFF) {
                    (*(f32 *)((s8 *)var_s0 + 0xEC)) = (f32) -((f32)*(s32 *)((s8 *)var_s0 + 0xEC));
                }
                var_fv0_1 = (f32) func_80020578(0x300, 0x500) / 100.0f;
              (*(f32 *)((s8 *)var_s0 + 0xF8)) = var_fv0_1;
            } else {
              f32 var_fv0_2;
                var_s0 = func_8001FDBC(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
                do { do { temp_fv0_3 = (f32) func_80020578(0x32, 0x50) / 100.0f; } while (0); } while (0);
                (*(f32 *)((s8 *)var_s0 + 0x104)) = -1.024f;
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); (*(f32 *)((s8 *)__fence_var_s0 + 0xE4)) = temp_fv0_3; }
                (*(f32 *)((s8 *)var_s0 + 0xE0)) = temp_fv0_3;
                (*(f32 *)((s8 *)var_s0 + 0xEC)) = (f32) ((f64) func_80020540(0x14) * temp_fs2);
                var_fv0_2 = (f32) func_80020578(0x400, 0x700) / 100.0f;
                (*(s32 **)((s8 *)var_s0 + 0xA0)) = &D_8005A334;
              (*(f32 *)((s8 *)var_s0 + 0xF8)) = var_fv0_2;
            }
            
            (*(f32 *)((s8 *)var_s0 + 0xA4)) = (f32) (*(f32 *)((s8 *)arg1 + 0));
            (*(f32 *)((s8 *)var_s0 + 0xA8)) = (f32) ((*(f32 *)((s8 *)arg1 + 4)) + 89.6f);
            (*(f32 *)((s8 *)var_s0 + 0xAC)) = (f32) (*(f32 *)((s8 *)arg1 + 8));
            temp_fv0_4 = (f32) func_80020578(0x500, 0x1E00) / 1000.0f;
            (*(f32 *)((s8 *)var_s0 + 0xF4)) = temp_fv0_4;
            if ((u32) (var_s1 & 0xFFFF) >= (u32) ((arg0 & 0xFFFF) >> 1)) {
                (*(f32 *)((s8 *)var_s0 + 0xF4)) = (f32) -temp_fv0_4;
            }
            temp_fv0_5 = (f32) -func_80020578(0x100, 0x300) / 100.0f;
            var_s1 += 1;
            (*(s16 *)((s8 *)var_s0 + 0x12A)) = 0xF;
            (*(s8 *)((s8 *)var_s0 + 0x11C)) = -4;
            (*(f32 *)((s8 *)var_s0 + 0xFC)) = temp_fv0_5;
        } while ((u32) (var_s1 & 0xFFFF) < (arg0 & 0xFFFF));
    }
}
