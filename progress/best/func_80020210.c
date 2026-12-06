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

extern void *gScriptNodeList;

static inline int repair_nonzero(int value) { return value != 0; }
void func_80020210(void) {
    u8 __repair_frame[8];
    s32 var_a3;
    s32 var_t2;
    s32 var_t3;
    s32 var_t4;
    u16 temp_v1;
    u8 *var_a2;
    u8 *var_t0;
    u8 temp_a0;
    u8 temp_a1;
    s8 temp_v0;
    u8 var_a0;
    void *var_t1;

    var_t1 = gScriptNodeList;
    if (var_t1 != NULL) {
        do {
            temp_v1 = M2C_FIELD(var_t1, u16 *, 0x124);
            if (temp_v1 & 0x40) {
                var_t4 = 1;
                if (temp_v1 & 0x80) {
                    var_t4 = 4;
                }
                if (repair_nonzero(var_t4)) {
      /*__repair_loop_weight*/do {do {do { var_t2 = 0; } while (0);} while (0);} while (0);
                    var_t3 = 0x10C;
                    do {
                        var_a2 = var_t1 + var_t3;
                        var_t0 = var_t1 + 0x11C;
                        var_a3 = 0;
for (;;)
{
                        var_a0 = *var_a2;
                        temp_a0 = var_a0;
                        temp_v0 = *var_t0;
                        temp_a1 = temp_a0 + temp_v0;
                        var_a0 = temp_a1;
                        var_a3 += 1;
                        if (temp_v0 < 0) {
                            var_a0 = temp_a1 & -((u32) (temp_a0 & 0xFF) >= (u32) (var_a0 & 0xFF));
                        } else if ((u32) (var_a0 & 0xFF) < (u32) (temp_a0 & 0xFF)) {
                            var_a0 = 0xFF;
                        }
                        *var_a2 = var_a0;
                        var_a2 += 1;
                        var_t0 += 1;
                        if (var_a3 < 4) {
                            continue;
                        }
break;
}
                        var_t2 += 1;
                        var_t3 += 4;
                    } while (var_t2 < var_t4);
                }
                __repair_rows: {
                    M2C_FIELD(var_t1, u16 *, 0x124) = (u16) (M2C_FIELD(var_t1, u16 *, 0x124) | 0x300);
                }
if (0) goto __repair_rows;
            }
            var_t1 = M2C_FIELD(var_t1, M2C_UNK **, 0);
        } while (var_t1 != NULL);
    }
}
