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

typedef struct { unsigned short field_0; signed char field_2; signed char field_3; } __repair_record_arg0;
void func_80028CA0(void *arg0, void *arg1) {
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s32 var_v0;
    u16 var_v0_2;
    u16 var_v0_4;
    float temp;

    (*(s32 *)((s8 *)arg1 + 0)) = (s32) ((*(s32 *)((s8 *)arg1 + 0)) | 0x10000);
    if (((((__repair_record_arg0*)arg0)->field_2)) < -0x27) {
        var_v0_2 = (((__repair_record_arg0*)arg0)->field_0) | 0x200;
        var_v0 = ((((__repair_record_arg0*)arg0)->field_2)) < -7;
        (((__repair_record_arg0*)arg0)->field_0) = var_v0_2;
    } else {
        var_v0 = ((((__repair_record_arg0*)arg0)->field_2)) < -7;
        if (((((__repair_record_arg0*)arg0)->field_2)) >= 0x28) {
            var_v0_2 = (((__repair_record_arg0*)arg0)->field_0) | 0x100;
            var_v0 = ((((__repair_record_arg0*)arg0)->field_2)) < -7;
            (((__repair_record_arg0*)arg0)->field_0) = var_v0_2;
        }
    }
    if (var_v0 != 0) {
        var_fv1_2 = (f32) (((((__repair_record_arg0*)arg0)->field_2)) + 7);
        var_fv1_2 /= 73.0f;
        if ((var_fv1_2 < 1.0f)) {
            var_fv0 = var_fv1_2;
        }
        var_fv1_2 = var_fv0;
    } else if (((((__repair_record_arg0*)arg0)->field_2)) >= 8) {
        var_fv1_2 = (f32) ((s32) ((((__repair_record_arg0*)arg0)->field_2)) - (s32) 7) / 73.0f;
        var_fv0 = 1.0f;
        if ((var_fv1_2 < 1.0f)) {
            var_fv0 = var_fv1_2;
        }
        var_fv1_2 = var_fv0;
    } else {
        var_fv1_2 = 0.0f;
    }
    ((f32)*(s32 *)((s8 *)arg1 + 0x14)) = var_fv1_2;
    if (((((__repair_record_arg0*)arg0)->field_3)) < -0x27) {
        var_v0_4 = (((__repair_record_arg0*)arg0)->field_0) | 0x400;
        (((__repair_record_arg0*)arg0)->field_0) = var_v0_4;
    } else {
        if (((((__repair_record_arg0*)arg0)->field_3)) >= 0x28) {
            var_v0_4 = (((__repair_record_arg0*)arg0)->field_0) | 0x800;
            (((__repair_record_arg0*)arg0)->field_0) = var_v0_4;
        }
    }
    if ((((((__repair_record_arg0*)arg0)->field_3)) < -7) != 0) {
        var_fv1_3 = (f32) (((((__repair_record_arg0*)arg0)->field_3)) + 7);
        var_fv1_3 /= 73.0f;
        temp = 1.0f;
        var_fv0_2 = -temp;
        if ((var_fv1_3 < temp)) {
            var_fv0_2 = var_fv1_3;
        }
        var_fv1_3 = var_fv0_2;
    } else if (((((__repair_record_arg0*)arg0)->field_3)) >= 8) {
        var_fv1_3 = (f32) ((s32) ((((__repair_record_arg0*)arg0)->field_3)) - (s32) 7);
        var_fv1_3 /= 73.0f;
        if ((var_fv1_3 < 1.0f)) {
            var_fv0_2 = var_fv1_3;
        }
        var_fv1_3 = var_fv0_2;
    } else {
        var_fv1_3 = 0.0f;
    }
    (*(f32 *)((s8 *)arg1 + 0x18)) = var_fv1_3;
}
