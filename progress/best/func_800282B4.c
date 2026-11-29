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

extern s32 D_80085608;
extern s32 D_80112370;
extern void *D_8011BE2C;

void *func_800282B4(s32 arg0) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    u8 __repair_frame[8];
    s32 var_a1;
    void *var_v0;
    void *var_v1;

    var_a1 = 0;
    if (D_80085608 > 0) {
        var_v1 = D_8011BE2C;
        while (1) {
            if ((M2C_FIELD(var_v1, s32 *, 4) != arg0)) {
                { var_a1 += 1;
                var_v1 += 0x14; }
                if (var_a1 >= D_80085608) {
                    goto block_5;
                } else {
                    dead_count_0++;
                }
            } else if ((var_v0 = var_v1, ((M2C_FIELD(var_v1, s32 *, 0) & 1) == 0))) {
                do { var_a1 += 1;
                var_v1 += 0x14; } while (0);
                if (var_a1 >= D_80085608) {
                    goto block_5;
                } else {
                    dead_count_0++;
                }
            } else {
                break;
            }
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        }
    } else {
block_5:
        var_v0 = NULL;
        D_80112370 = 5;
    }
    return var_v0;
}
