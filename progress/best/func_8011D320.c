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

void func_800031FC(s32, s32); /* matched callee */
void func_80007F44(u16, f32 *); /* matched callee */
s32 func_8001DC84(s32); /* matched callee */
s32 func_8001DDF0(s32, s32); /* matched callee */
s32 func_8000457C(void *, void *, M2C_UNK, M2C_UNK, f32); /* extern */
extern u16 D_8011F7F4;
extern M2C_UNK func_80123484;

void func_8011D320(void *arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    s32 var_s1;
    s32 var_v0;
    void *temp_s0;

    var_s1 = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0x124) & 0x20)) {
        do {
            temp_s0 = *(s32 *)(((var_s1 & 0xFFFF) * 4) + (&func_80123484 + 0xCC));
            if ((temp_s0 != NULL) && (M2C_FIELD(temp_s0, s32 *, 0x28) == 0) && !(M2C_FIELD(temp_s0, f32 *, 0xA8) > 0.0f) && (func_8000457C(temp_s0, arg0 + 0xA4, 0x41CCCCCD, 0x41CCCCCD, 25.6f) & 0xFF)) {
                func_8001DC84(0x1B);
                func_8001DDF0((s32) D_8011F7F4, 0x15);
                func_800031FC(1, 0);
                sp18 = M2C_FIELD(temp_s0, f32 *, 0x68);
                sp1C = M2C_FIELD(temp_s0, f32 *, 0x6C) + 76.8f;
                sp20 = M2C_FIELD(temp_s0, f32 *, 0x70);
                func_80007F44(0xAU, &sp18);
                M2C_FIELD(arg0, u16 *, 0x124) = (u16) (M2C_FIELD(arg0, u16 *, 0x124) | 0x20);
            }
            var_s1 += 1;
            
        } while ((u32) (var_s1 & 0xFFFF) < 8U);
    }
}
