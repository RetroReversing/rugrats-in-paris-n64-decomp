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

void addResourceRequest(void *, s32, s32); /* matched callee */
s32 rebaseTableOffsets(s32, s32);                    /* extern */
s32 parseDecimalInt(void *);                          /* extern */
extern u8 assetSubTableHead[];

s32 func_80029460(s32 arg0_in, void *arg1, s32 *arg2) {
    s32 *__base_D_8011BD28;
  s32 __repair_arg0_arm;
  s32 arg0;
    u64 scratch;
    s32 temp_a1;
    s32 var_s0;
    u32 var_s1;
  arg0 = arg0_in;
  arg0_in = 0;

    if ((*((u8 *)((s8 *)arg1 + 8))) != 0) {
        __base_D_8011BD28 = assetSubTableHead;
        addResourceRequest(__base_D_8011BD28, parseDecimalInt(arg1 + 8), arg0);
    }
    /*__repair_loop_weight*/do {do {do { var_s1 = 0; } while (0);} while (0);} while (0);
    __repair_arg0_arm = arg0; if (*(s32 *)arg0 != 0) {

        { var_s0 = __repair_arg0_arm; }
        __repair_rows: {
            __base_D_8011BD28 = (void *) (*(s32 *)((s8 *)var_s0 + 4)); (void)&temp_a1;
            
            (*(s32 *)((s8 *)var_s0 + 4)) = (s32) arg0 + (u32) __base_D_8011BD28;
            rebaseTableOffsets(__repair_arg0_arm, (s32) arg0 + (u32) __base_D_8011BD28);
            var_s1 += 1;
            var_s0 += 4;
        }
if (var_s1 < (u32) *(s32 *)__repair_arg0_arm) goto __repair_rows;
    }
    (*(u16 *)((s8 *)arg1 + 2)) = (u16) ((*(u16 *)((s8 *)arg1 + 2)) & 0xFFFE);
    *arg2 = arg0;
    return 1;
}
