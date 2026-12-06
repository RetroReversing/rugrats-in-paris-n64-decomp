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

M2C_UNK gfxSetRenderMode(void **, s32, s32);           /* extern */
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct {
    s32 m0;
    char pad4[0x28];
    u32 m2C;
} Rec_func_8002DE48_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
    u8 mD;
    u8 mE;
} Rec_func_8002DE48_var_s3;
typedef struct {
    s32 m0;
    u16 m4;
    u16 m6;
    u16 m8;
} Rec_func_8002DE48_arg1;
typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
} Rec_func_8002DE48_D_80066ED8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DE48_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DE48_temp_v1;
typedef struct {
    char pad0[0x4];
    u16 m4;
} Rec_func_8002DE48_var_s5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DE48_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DE48_temp_v1_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
    u8 mD;
    u8 mE;
} Rec_func_8002DE48_var_s3_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DE48_temp_v0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DE48_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DE48_temp_v0_4;

void func_8002DE48(void *arg0, void *arg1_in, void **arg2) {
  void * arg1;
    
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    u16 temp_v0_2;
    u32 temp_a0;
    u32 var_s1;
u32 __repair_phase_var_s1;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s3;
    void *var_s3_2;
    void *var_s5;
  arg1 = arg1_in;

    if ((u32) (((Rec_func_8002DE48_arg0 *) arg0)->m2C) < 0x21U) {
        __repair_phase_var_s1 = 0;
        for (; __repair_phase_var_s1 < 3U; __repair_phase_var_s1++) {
            var_s0 = ((((Rec_func_8002DE48_var_s3 *) (arg1 + __repair_phase_var_s1 * 4))->mC) << 0x18);
            var_s0 |= ((((Rec_func_8002DE48_var_s3 *) (arg1 + __repair_phase_var_s1 * 4))->mD) << 0x10);
            var_s0 |= (((((Rec_func_8002DE48_var_s3 *) (arg1 + __repair_phase_var_s1 * 4))->mE) << 8));
            if ((((Rec_func_8002DE48_arg1 *) arg1)->m0) & 0x02000000) {
                var_a1 = (((Rec_func_8002DE48_D_80066ED8 *) gRenderModeTable)->m10);
                var_a2 = (((Rec_func_8002DE48_D_80066ED8 *) gRenderModeTable)->m14);
                (((Rec_func_8002DE48_arg0 *) arg0)->m0) = (s32) ((((Rec_func_8002DE48_arg0 *) arg0)->m0) | 0x02000000);
                var_s0 = var_s0 | 0x7F;
            } else {
                { s32 __repair_sum; __repair_sum = (gRenderModeIndex * 8) + (s32) gRenderModeTable; temp_v0 = (void *) __repair_sum; }
                { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); var_a1 = (((Rec_func_8002DE48_temp_v0 *) __fence_temp_v0)->m0); }
                var_a2 = (((Rec_func_8002DE48_temp_v0 *) temp_v0)->m4);
                var_s0 = var_s0 | 0xFF;
            }
            { do { gfxSetRenderMode(arg2, var_a1, var_a2); } while (0); }
            temp_v1 = *arg2;
            *arg2 = temp_v1 + 8;
            (((Rec_func_8002DE48_temp_v1 *) temp_v1)->m4) = var_s0;
            (((Rec_func_8002DE48_temp_v1 *) temp_v1)->m0) = (s32) ((((((Rec_func_8002DE48_var_s5 *) (arg1 + __repair_phase_var_s1 * 2))->m4) * 2) & 0xFFFF) | 0x02100000);
        }
        temp_a1 = *arg2;
        *arg2 = temp_a1 + 8;
        (((Rec_func_8002DE48_temp_a1 *) temp_a1)->m4) = 0;
        (((Rec_func_8002DE48_temp_a1 *) temp_a1)->m0) = (s32) (((((((Rec_func_8002DE48_arg1 *) arg1)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002DE48_arg1 *) arg1)->m6) << 9) & 0xFE00) | (((((Rec_func_8002DE48_arg1 *) arg1)->m8) * 2) & 0xFF) | 0x05000000);
        return;
    }
    var_s1 = 0;
    do {
        temp_v1_2 = *arg2;
        temp_a0 = var_s1 + 1;
        *arg2 = temp_v1_2 + 8;
        (((Rec_func_8002DE48_temp_v1_2 *) temp_v1_2)->m0) = (s32) (((temp_a0 & 0x7F) * 2) | 0x01001000);
        temp_v0_2 = M2C_FIELD(((var_s1 * 2) + arg1), u16 *, 4);
        var_s1 = temp_a0;
        (((Rec_func_8002DE48_temp_v1_2 *) temp_v1_2)->m4) = (s32) ((temp_v0_2 * 0x10) + 0x03000000);
    } while (var_s1 < 3U);
    var_s1 = 0;
    for (; var_s1 < 3U; var_s1++) {
        var_s0 = ((((Rec_func_8002DE48_var_s3_2 *) (arg1 + var_s1 * 4))->mC) << 0x18);
        var_s0 |= ((((Rec_func_8002DE48_var_s3_2 *) (arg1 + var_s1 * 4))->mD) << 0x10);
        var_s0 |= (((((Rec_func_8002DE48_var_s3_2 *) (arg1 + var_s1 * 4))->mE) << 8));
        if ((((Rec_func_8002DE48_arg1 *) arg1)->m0) & 0x02000000) {
            var_a1_2 = (((Rec_func_8002DE48_D_80066ED8 *) gRenderModeTable)->m10);
            var_a2_2 = (((Rec_func_8002DE48_D_80066ED8 *) gRenderModeTable)->m14);
            (((Rec_func_8002DE48_arg0 *) arg0)->m0) = (s32) ((((Rec_func_8002DE48_arg0 *) arg0)->m0) | 0x02000000);
            var_s0 = var_s0 | 0x7F;
        } else {
            { s32 __repair_sum; __repair_sum = (gRenderModeIndex * 8) + (s32) gRenderModeTable; temp_v0_3 = (void *) __repair_sum; }
            { void *__fence_temp_v0_3; do { __fence_temp_v0_3 = temp_v0_3; } while (0); var_a1_2 = (((Rec_func_8002DE48_temp_v0_3 *) __fence_temp_v0_3)->m0); }
            var_a2_2 = (((Rec_func_8002DE48_temp_v0_3 *) temp_v0_3)->m4);
            var_s0 = var_s0 | 0xFF;
        }/*__repair_call_balance*/if(var_s1){
        gfxSetRenderMode(arg2, var_a1_2, var_a2_2);}else{
        gfxSetRenderMode(arg2, var_a1_2, var_a2_2);}
        temp_a0_2 = *arg2;
        temp_v1_3 = var_s1 * 2;
        *arg2 = temp_a0_2 + 8;
        (((Rec_func_8002DE48_temp_a0_2 *) temp_a0_2)->m0) = (s32) ((temp_v1_3 & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DE48_temp_a0_2 *) temp_a0_2)->m4) = var_s0;
    }
    temp_v0_4 = *arg2;
    *arg2 = temp_v0_4 + 8;
    (((Rec_func_8002DE48_temp_v0_4 *) temp_v0_4)->m0) = 0x05000204;
    (((Rec_func_8002DE48_temp_v0_4 *) temp_v0_4)->m4) = 0;
}
