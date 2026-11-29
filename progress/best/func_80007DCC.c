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
void func_80026690(s32); /* matched callee */
extern M2C_UNK func_80007C20;

void func_80007DCC(s32 arg0, void *arg1_in) {
  void * arg1;
    f32 temp_load_1;
    f32 temp_load_2;
    f32 __repair_pin_0 = 6.283185f;
    s32 unset_v0;
    s32 var_s2;
    u16 temp_a0;
    void *temp_v0;
  arg1_in = 0;
  arg1 = arg1_in;

    temp_a0 = arg0;
    var_s2 = 0;
    if (temp_a0 != 0) {
        do {
            func_8002050C(1);
            temp_v0 = func_8001FDBC(0xFEEB, unset_v0 + 0x1F00000A, 0.0f, 0.0f, 0.0f, 0x45);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, f32 *, 0xE4) = 0.6f;
                M2C_FIELD(temp_v0, f32 *, 0xE0) = 0.6f;
                { void *__fence_arg1; do { __fence_arg1 = arg1; } while (0); temp_load_1 = M2C_FIELD(__fence_arg1, f32 *, 0); }
                M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) temp_load_1;
                { void *__fence_arg1; do { __fence_arg1 = arg1; } while (0); M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(__fence_arg1, f32 *, 4); }
                { void *__fence_arg1; do { __fence_arg1 = arg1; } while (0); temp_load_2 = M2C_FIELD(__fence_arg1, f32 *, 8); }
                M2C_FIELD(temp_v0, s8 *, 0x10C) = 0;
                do { M2C_FIELD(temp_v0, f32 *, 0xE8) = 0.34906584f;
                M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) temp_load_2;
                func_80026690(0x18);
                M2C_FIELD(temp_v0, s32 *, 0x94) = (s32) unset_v0;
                M2C_FIELD(unset_v0, f32 *, 4) = 0.0f;
                M2C_FIELD(unset_v0, s16 *, 0x14) = 0;
                *(s32 *)unset_v0 = ((__repair_pin_0 = 6.283185f) / (f32) temp_a0) * (f32) (var_s2 & 0xFFFF);
                { void *__fence_arg1; do { __fence_arg1 = arg1; } while (0); M2C_FIELD(unset_v0, f32 *, 8) = (f32) M2C_FIELD(__fence_arg1, f32 *, 0); }
                { void *__fence_arg1; do { __fence_arg1 = arg1; } while (0); M2C_FIELD(unset_v0, f32 *, 0xC) = (f32) M2C_FIELD(__fence_arg1, f32 *, 4); }
                do { do { { void *__fence_arg1; do { __fence_arg1 = arg1; } while (0); M2C_FIELD(unset_v0, f32 *, 0x10) = (f32) M2C_FIELD(__fence_arg1, f32 *, 8); } } while (0); } while (0); } while (0);
                M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_80007C20;
            }
            var_s2 += 1;
        } while ((u32) (var_s2 & 0xFFFF) < temp_a0);
    }
}
