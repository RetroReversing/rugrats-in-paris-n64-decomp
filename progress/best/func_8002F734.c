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

extern s32 D_80066ED0;
extern u8 D_80066ED4;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002F734_temp_v1;

void func_8002F734(void **arg0, s32 arg1, s32 arg2) {
    void *temp_v1;

    if (D_80066ED0 != arg1) {
        D_80066ED0 = arg1;
        temp_v1 = *arg0;
        *arg0 = temp_v1 + 8;
        (((Rec_func_8002F734_temp_v1 *) temp_v1)->m0) = 0xE7000000;
        (((Rec_func_8002F734_temp_v1 *) temp_v1)->m4) = 0;
        if (D_80066ED4 != 0) {
            s32 var_v0_a1;
            do { var_v0_a1 = arg2 | 0x0C080000;
            *arg0 += 8;
            (*(s32 *)((s8 *)(*arg0) + 0)) = 0xE200001C; } while (0);
            (*(s32 *)((s8 *)(*arg0) + 4)) = var_v0_a1;
        } else {
            s32 var_v0_a2;
            do { do { var_v0_a2 = arg1 | arg2;
            *arg0 += 8;
            (*(s32 *)((s8 *)(*arg0) + 0)) = 0xE200001C; } while (0); } while (0);
            (*(s32 *)((s8 *)(*arg0) + 4)) = var_v0_a2;
        }
    }
}
