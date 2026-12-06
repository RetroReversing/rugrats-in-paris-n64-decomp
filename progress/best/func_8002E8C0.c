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

M2C_UNK gfxSetRenderMode();      /* extern */
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct {
    s32 m0;
    char pad4[0x28];
    u32 m2C;
} Rec_func_8002E8C0_arg0;
typedef struct {
    s32 m0;
    u16 m4;
    u16 m6;
    u16 m8;
    u16 mA;
    u8 mC;
    u8 mD;
    u8 mE;
} Rec_func_8002E8C0_arg1;
typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
} Rec_func_8002E8C0_D_80066ED8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_4;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0xE];
    u8 m14;
    u8 m15;
} Rec_func_8002E8C0_var_a1_2;
typedef struct {
    char pad0[0x14];
    u8 m14;
    u8 m15;
} Rec_func_8002E8C0_arg3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v0_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_6;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_9;
typedef struct {
    char pad0[0x14];
    u8 m14;
    u8 m15;
} Rec_func_8002E8C0_var_a1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_a0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002E8C0_temp_v1_11;

void func_8002E8C0(void *arg0, void *arg1, void **arg2, void *arg3) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 __repair_pin_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1_10;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_s0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u32 temp_a0_2;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_a3_3;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a1_2;
    void *var_a1_4;

    if ((u32) (((Rec_func_8002E8C0_arg0 *) arg0)->m2C) < 0x21U) {
        temp_s0 = ((((Rec_func_8002E8C0_arg1 *) arg1)->mC) << 0x18) | ((((Rec_func_8002E8C0_arg1 *) arg1)->mD) << 0x10) | ((((Rec_func_8002E8C0_arg1 *) arg1)->mE) << 8);
        if ((((Rec_func_8002E8C0_arg1 *) arg1)->m0) & 0x02000000) {
            (((Rec_func_8002E8C0_arg0 *) arg0)->m0) = (s32) ((((Rec_func_8002E8C0_arg0 *) arg0)->m0) | 0x02000000);
            var_a1 = (((Rec_func_8002E8C0_D_80066ED8 *) gRenderModeTable)->m10);
            var_a2 = (((Rec_func_8002E8C0_D_80066ED8 *) gRenderModeTable)->m14);
            var_s0 = temp_s0 | 0x7F;
          gfxSetRenderMode(arg2, var_a1, var_a2);
        } else {
            temp_v0 = (gRenderModeIndex * 8) + gRenderModeTable;
            var_a1 = (((Rec_func_8002E8C0_temp_v0 *) temp_v0)->m0);
            var_a2 = (((Rec_func_8002E8C0_temp_v0 *) temp_v0)->m4);
            var_s0 = temp_s0 | 0xFF;
          gfxSetRenderMode(arg2, var_a1, var_a2);
        }
        temp_v1 = *arg2;
        *arg2 = temp_v1 + 8;
        (((Rec_func_8002E8C0_temp_v1 *) temp_v1)->m4) = var_s0;
        (((Rec_func_8002E8C0_temp_v1 *) temp_v1)->m0) = (s32) ((((((Rec_func_8002E8C0_arg1 *) arg1)->m4) * 2) & 0xFFFF) | 0x02100000);
        temp_v1_2 = *arg2;
        *arg2 = temp_v1_2 + 8;
        (((Rec_func_8002E8C0_temp_v1_2 *) temp_v1_2)->m4) = var_s0;
        (((Rec_func_8002E8C0_temp_v1_2 *) temp_v1_2)->m0) = (s32) ((((((Rec_func_8002E8C0_arg1 *) arg1)->m6) * 2) & 0xFFFF) | 0x02100000);
        temp_v1_3 = *arg2;
        *arg2 = temp_v1_3 + 8;
        (((Rec_func_8002E8C0_temp_v1_3 *) temp_v1_3)->m4) = var_s0;
        (((Rec_func_8002E8C0_temp_v1_3 *) temp_v1_3)->m0) = (s32) ((((((Rec_func_8002E8C0_arg1 *) arg1)->m8) * 2) & 0xFFFF) | 0x02100000);
        temp_v1_4 = *arg2;
        var_a3 = 0;
        *arg2 = temp_v1_4 + 8;
        var_a1_2 = arg1;
        (((Rec_func_8002E8C0_temp_v1_4 *) temp_v1_4)->m4) = var_s0;
        (((Rec_func_8002E8C0_temp_v1_4 *) temp_v1_4)->m0) = (s32) ((((((Rec_func_8002E8C0_arg1 *) arg1)->mA) * 2) & 0xFFFF) | 0x02100000);
        __repair_rows: {
            temp_a0 = *arg2;
            temp_ft0 = ((((f32) (((Rec_func_8002E8C0_var_a1_2 *) var_a1_2)->m14) / (__repair_pin_0 = 255.0f)) * (f32) (((Rec_func_8002E8C0_arg3 *) arg3)->m14)) - (__repair_pin_1 = 0.5f)) * (__repair_pin_2 = 32.0f);
            var_a3 += 1;
            temp_fv1 = (((f32) (((Rec_func_8002E8C0_var_a1_2 *) var_a1_2)->m15) / (__repair_pin_0 = 255.0f)) * (f32) (((Rec_func_8002E8C0_arg3 *) arg3)->m15)) - (__repair_pin_1 = 0.5f);
            *arg2 = temp_a0 + 8;
            temp_v0_2 = (((Rec_func_8002E8C0_var_a1_2 *) var_a1_2)->m4);
            var_a1_2 += 2;
            (((Rec_func_8002E8C0_temp_a0 *) temp_a0)->m0) = (s32) (((temp_v0_2 * 2) & 0xFFFF) | 0x02140000);
            (((Rec_func_8002E8C0_temp_a0 *) temp_a0)->m4) = (s32) (((s32) temp_ft0 << 0x10) | ((s32) (temp_fv1 * (__repair_pin_2 = 32.0f)) & 0xFFFF));
        }
if (var_a3 < 4U) goto __repair_rows;
        temp_a1 = *arg2;
        *arg2 = temp_a1 + 8;
        (((Rec_func_8002E8C0_temp_a1 *) temp_a1)->m0) = (s32) (((((((Rec_func_8002E8C0_arg1 *) arg1)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002E8C0_arg1 *) arg1)->m6) << 9) & 0xFE00) | (((((Rec_func_8002E8C0_arg1 *) arg1)->m8) * 2) & 0xFF) | 0x06000000);
        (((Rec_func_8002E8C0_temp_a1 *) temp_a1)->m4) = (s32) (((((((Rec_func_8002E8C0_arg1 *) arg1)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002E8C0_arg1 *) arg1)->m8) << 9) & 0xFE00) | (((((Rec_func_8002E8C0_arg1 *) arg1)->mA) * 2) & 0xFF));
        return;
    }
    var_a3_2 = 0;
    do {
        temp_v1_5 = *arg2;
        temp_a0_2 = var_a3_2 + 1;
        *arg2 = temp_v1_5 + 8;
        (((Rec_func_8002E8C0_temp_v1_5 *) temp_v1_5)->m0) = (s32) (((temp_a0_2 & 0x7F) * 2) | 0x01001000);
        temp_v0_3 = M2C_FIELD(((var_a3_2 * 2) + arg1), u16 *, 4);
        var_a3_2 = temp_a0_2;
        (((Rec_func_8002E8C0_temp_v1_5 *) temp_v1_5)->m4) = (s32) ((temp_v0_3 * 0x10) + 0x03000000);
    } while (var_a3_2 < 4U);
    temp_s0_2 = ((((Rec_func_8002E8C0_arg1 *) arg1)->mC) << 0x18) | ((((Rec_func_8002E8C0_arg1 *) arg1)->mD) << 0x10) | ((((Rec_func_8002E8C0_arg1 *) arg1)->mE) << 8);
    if ((((Rec_func_8002E8C0_arg1 *) arg1)->m0) & 0x02000000) {
        (((Rec_func_8002E8C0_arg0 *) arg0)->m0) = (s32) ((((Rec_func_8002E8C0_arg0 *) arg0)->m0) | 0x02000000);
        var_a1_3 = (((Rec_func_8002E8C0_D_80066ED8 *) gRenderModeTable)->m10);
        var_a2_2 = (((Rec_func_8002E8C0_D_80066ED8 *) gRenderModeTable)->m14);
        var_s0_2 = temp_s0_2 | 0x7F;
      gfxSetRenderMode(arg2, var_a2, var_a2_2, var_a3_2);
    } else {
        temp_v0_4 = (gRenderModeIndex * 8) + gRenderModeTable;
        var_a2 = (((Rec_func_8002E8C0_temp_v0_4 *) temp_v0_4)->m0);
        var_a2_2 = (((Rec_func_8002E8C0_temp_v0_4 *) temp_v0_4)->m4);
        var_s0_2 = temp_s0_2 | 0xFF;
      gfxSetRenderMode(arg2, var_a2, var_a2_2, var_a3_2);
    }
    temp_v1_6 = *arg2;
    *arg2 = temp_v1_6 + 8;
    (((Rec_func_8002E8C0_temp_v1_6 *) temp_v1_6)->m0) = 0x02100000;
    (((Rec_func_8002E8C0_temp_v1_6 *) temp_v1_6)->m4) = var_s0_2;
    temp_v1_7 = *arg2;
    *arg2 = temp_v1_7 + 8;
    (((Rec_func_8002E8C0_temp_v1_7 *) temp_v1_7)->m0) = 0x02100002;
    (((Rec_func_8002E8C0_temp_v1_7 *) temp_v1_7)->m4) = var_s0_2;
    temp_v1_8 = *arg2;
    var_a3_3 = 0;
    *arg2 = temp_v1_8 + 8;
    (((Rec_func_8002E8C0_temp_v1_8 *) temp_v1_8)->m0) = 0x02100004;
    (((Rec_func_8002E8C0_temp_v1_8 *) temp_v1_8)->m4) = var_s0_2;
    temp_v1_9 = *arg2;
    var_a1_4 = arg1;
    *arg2 = temp_v1_9 + 8;
    (((Rec_func_8002E8C0_temp_v1_9 *) temp_v1_9)->m0) = 0x02100006;
    (((Rec_func_8002E8C0_temp_v1_9 *) temp_v1_9)->m4) = var_s0_2;
    do {
        temp_ft0_2 = ((((f32) (((Rec_func_8002E8C0_var_a1_4 *) var_a1_4)->m14) / (__repair_pin_0 = 255.0f)) * (f32) (((Rec_func_8002E8C0_arg3 *) arg3)->m14)) - (__repair_pin_1 = 0.5f)) * (__repair_pin_2 = 32.0f);
        temp_v1_10 = var_a3_3 * 2;
        temp_a0_3 = *arg2;
        var_a3_3 += 1;
        temp_fv1_2 = ((((f32) (((Rec_func_8002E8C0_var_a1_4 *) var_a1_4)->m15) / (__repair_pin_0 = 255.0f)) * (f32) (((Rec_func_8002E8C0_arg3 *) arg3)->m15)) - (__repair_pin_1 = 0.5f)) * (__repair_pin_2 = 32.0f);
        var_a1_4 += 2;
        *arg2 = temp_a0_3 + 8;
        (((Rec_func_8002E8C0_temp_a0_3 *) temp_a0_3)->m0) = (s32) ((temp_v1_10 & 0xFFFF) | 0x02140000);
        (((Rec_func_8002E8C0_temp_a0_3 *) temp_a0_3)->m4) = (s32) (((s32) temp_ft0_2 << 0x10) | ((s32) temp_fv1_2 & 0xFFFF));
    } while (var_a3_3 < 4U);
    temp_v1_11 = *arg2;
    *arg2 = temp_v1_11 + 8;
    (((Rec_func_8002E8C0_temp_v1_11 *) temp_v1_11)->m0) = 0x06000204;
    (((Rec_func_8002E8C0_temp_v1_11 *) temp_v1_11)->m4) = 0x406;
}
