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

void *func_80026690(M2C_UNK);                       /* extern */
extern u16 D_800BEB1C;
extern void *D_8011BE80;
extern f32 D_8011BEE4;

typedef struct {
    void *m0;
    s32 m4;
    char pad8[0x100];
    s32 m108;
    s32 m10C;
    char pad110[0x4];
    s32 m114;
    f32 m118;
    f32 m11C;
    f32 m120;
    f32 m124;
    f32 m128;
    f32 m12C;
    f32 m130;
    f32 m134;
    f32 m138;
    f32 m13C;
    f32 m140;
    f32 m144;
    f32 m148;
    f32 m14C;
    s32 m150;
    s32 m154;
    s16 m158;
    s16 m15A;
    s16 m15C;
    char pad15E[0x4];
    s16 m162;
    s16 m164;
} Rec_func_80021AB0_temp_v0;
typedef struct {
    char pad0[0x14];
    u8 m14;
    u8 m15;
    u8 m16;
    u8 m17;
} Rec_func_80021AB0_temp_v0_2;

void *func_80021AB0(s16 arg0) {
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = func_80026690(0x168);
    /*__repair_loop_weight*/do {do {do { var_a1 = 0; } while (0);} while (0);} while (0);
    if (temp_v0 != NULL) {
        temp_v1 = D_8011BE80;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m150) = 0x80808080;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m154) = -1;
        D_8011BE80 = temp_v0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m15A) = arg0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m158) = 0x300;
        var_a2 = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m15C) = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m114) = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m162) = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m164) = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m108) = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m10C) = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m4) = 0;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m130) = (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m134) = (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m144) = (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m148) = (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m14C) = (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m138) = (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m13C) = (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m140) = 0.0f;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m12C) = 0.0f;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m118) = 0.0f;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m11C) = 0.0f;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m0) = temp_v1;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m124) = 1.0f;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m128) = 1.0f;
        (((Rec_func_80021AB0_temp_v0 *) temp_v0)->m120) = (f32) D_8011BEE4;
        
        do {
            var_v1 = var_a2 << 6;
loop_3:
            temp_v0_2 = temp_v0 + var_v1;
            do { var_a1 += 1;
            (((Rec_func_80021AB0_temp_v0_2 *) temp_v0_2)->m14) = 0xFF;
            (((Rec_func_80021AB0_temp_v0_2 *) temp_v0_2)->m15) = 0xFF;
            (((Rec_func_80021AB0_temp_v0_2 *) temp_v0_2)->m16) = 0xFF;
            (((Rec_func_80021AB0_temp_v0_2 *) temp_v0_2)->m17) = 0xFF;
            var_v1 += 0x10; } while (0);
            if (var_a1 < 4) {
                goto loop_3;
            }
            var_a2 += 1;
            var_a1 = 0;
        } while (var_a2 < 2);
        D_800BEB1C &= 0xFFFE;
        return temp_v0;
    }
    return NULL;
}
