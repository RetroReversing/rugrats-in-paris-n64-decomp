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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 D_8011F7F0;
extern char D_80121610[];
extern s32 onRacerPairRemoved;
extern s32 func_8011E494;
extern s32 func_8012C7CC;
extern s32 func_80132CFC;

s32 func_80120644_raw_slot_09(s32 arg0) {
    char *var_a2;
    char *var_a3;
    char *var_t0;
    char *var_t1;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a1;
    s32 var_v0;
    void *temp_t2;

    do {
    temp_a0 = arg0 & 0xFFFF;
    temp_v0 = M2C_FIELD(&func_80132CFC, s32 *, 0xD0) * 0x28;
    var_a2 = temp_v0 + (&func_8011E494 + 1);
    var_t1 = temp_v0 + (&onRacerPairRemoved + 0x1a);
    var_t0 = temp_v0 + (&func_8012C7CC + 0x3);
    var_a3 = temp_v0 + D_80121610;
    temp_t2 = var_a2 + 0x28;
    } while (0);
for (;;)
{
    if (temp_a0 != 1) {
        if (temp_a0 < 2) {
            if (temp_a0 != 0) {
                goto block_10;
            }
            var_a1 = *(s32 *)var_a3;
        } else if (temp_a0 != 3) {
block_10:
            var_a1 = *(s32 *)var_a2;
        } else {
            var_a1 = *(s32 *)var_t1;
        }
    } else {
        var_a1 = *(s32 *)var_t0;
    }
    if (var_a1 != -1) {
        var_v0 = var_a1;
        if (!(D_8011F7F0 & (1 << var_a1))) {
            var_a2 += 4;
            var_t1 += 4;
            var_t0 += 4;
            var_a3 += 4;
            if ((s32) var_a2 >= (s32) temp_t2) {
                goto block_14;
            }
            continue;
        }
    } else {
block_14:
        var_v0 = -1;
    }
break;
}
    return var_v0;
}
