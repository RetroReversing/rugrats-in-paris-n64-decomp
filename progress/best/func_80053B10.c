/* Partial candidate from function #184683594957 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80055FC0(u8 *);                        /* extern */
M2C_UNK func_80055270(s8);                          /* extern */
extern s32 D_80085580;
extern s32 D_80085584;
extern u8 *D_80085588;
extern u8 *D_8008558C;

void func_80053B10(u8 arg0) {
    u64 scratch;
    u8 *temp_v1;
    u8 *var_s0;
    s32 temp_v0;
    u8 var_a0;
    u8 temp2;
do { } while (0);

    *D_80085588 = 0;
    if (D_80085584 == 2) {
        D_80085588 = D_8008558C;
        func_80055FC0(D_8008558C);
        do { D_80085580 = 0x7F; } while (0);
    } else {
        D_80085588 = D_8008558C;
        do { var_s0 = D_8008558C;
        temp2 = *var_s0;
        temp_v0 = temp2;
        var_a0 = temp_v0; } while (0);
        if (temp_v0 != 0) {
  s8 temp;
            loop_goto_1:
            {
                func_80055270((s8) var_a0);
                var_s0 += 1;/*__repair_loop_weight*/do {
                var_a0 = *var_s0;} while (0);
            }
            temp = (s8) *var_s0;
            if (temp != 0)
            {
                goto loop_goto_1;
            }
        }
        do { D_80085580 = 0x7F; } while (0);
    }
    temp_v1 = D_80085588;
    D_80085588 = temp_v1 + 1;
    *temp_v1 = arg0;
}
