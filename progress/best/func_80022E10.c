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

extern M2C_UNK32 D_800C1DD0;

void func_80022E10(s32 arg0) {
  s32 __repair_entry_var_t0;
    M2C_UNK32 *temp_t3;
    M2C_UNK32 *var_a1;
    M2C_UNK32 *var_a2;
    M2C_UNK32 *var_a2_2;
    M2C_UNK32 *var_a3_2;
    M2C_UNK32 *var_t2;
    M2C_UNK32 temp_fv0;
    s32 var_a3;
    s32 var_t0;
    s32 var_v1;

    var_a1 = var_a1;
    temp_t3 = var_a1;
    if (arg0 == var_a1) {
        var_a1 = &D_800C1DD0;
    }
    /*__repair_loop_weight*/do { var_t0 = 0; } while (0);
    var_t2 = var_a1;
    do {
        __repair_entry_var_t0 = var_t0;
        do { var_a3 = 0; } while (0);
        var_a2 = var_t2;
        var_v1 = arg0;
for (;;)
{
        temp_fv0 = *(s32 *)((__repair_entry_var_t0 * 4) + var_v1);
        do { var_v1 += 0x10; } while (0);
        do { var_a3 += 1; } while (0);
        *var_a2 = temp_fv0;
        do { var_a2 += 4; } while (0);
        if (var_a3 < 4) {
            continue;
        }
break;
}
        do { var_t0 += 1; } while (0);
        do { var_t2 += 4; } while (0);
    } while (var_t0 < 4);
    if (arg0 == temp_t3) {
        var_a3_2 = temp_t3;
        var_a2_2 = var_a1;
        __repair_rows: {
            M2C_FIELD(var_a3_2, M2C_UNK32 *, 0) = M2C_FIELD(var_a2_2, const M2C_UNK32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, const s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, const s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, const s32 *, 0xC);
            do { var_a2_2 += 4; } while (0);
            do { var_a3_2 += 4; } while (0);
        }
if (var_a2_2 != ((s8 *) var_a1 + 0x40)) goto __repair_rows;
    }
}
