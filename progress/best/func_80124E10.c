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

void func_80021298(void *); /* matched callee */
void func_800278F8(s32); /* matched callee */
s32 func_8002D4AC(s32, s32); /* matched callee */
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
void *func_80125318(s32);                           /* extern */
extern s32 D_800BF248;
extern void *D_80117824;
extern s32 D_8011F7DC;
extern s32 D_80127A28;

void func_80124E10(void) {
    volatile u64 scratch[3];
    
    s32 var_s7;
    void *temp_s6;
    void *var_v1;
    void *var_v1_1;
    s32 *temp;

    loop_goto_1:
    {
 temp = (*(s32 **)((s8 *)D_80117824 + 0x24));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    temp_s6 = temp;
    /*__repair_loop_weight*/do { var_s7 = 0; } while (0);
    (*(s32 *)((s8 *)temp_s6 + 0x3C)) = 0;
    var_v1 = temp_s6;
    __repair_rows: {
        (*(s32 *)((s8 *)var_v1 + 0)) = 0;
        (*(s32 *)((s8 *)var_v1 + 0x14)) = 0;
        (*(s32 *)((s8 *)var_v1 + 0x28)) = 0;
        do { var_s7 += 1; } while (0);
        do { var_v1 += 4; } while (0);
    }
if (var_s7 < 5) goto __repair_rows;
    while (D_8011F7DC & 0x100) {
        func_800278F8(1);
    }
    do { (*(s32 *)((s8 *)temp + 0x40)) = 0; } while (0);
    var_v1_1 = (void *) (*(const s32 *)((s8 *)temp_s6 + 0x40)); var_s7 = (u32) var_v1_1 - D_800BF248;
    (*(s32 *)((s8 *)temp_s6 + 0x40)) = var_s7;
    if (((*(const s32 *)((s8 *)temp + 0x3C)) < 5) && ((*(const s32 *)((s8 *)temp_s6 + 0x40)) <= 0)) {
        var_v1_1 = func_80125318(D_80127A28);
        *(s32 *)(((*(const s32 *)((s8 *)temp_s6 + 0x3C)) * 4) + temp_s6) = var_v1_1;
        func_80021298(func_8002D4AC((*(s32 *)((s8 *)(*(s32 **)((s8 *)var_v1_1 + 4)) + 0xC)), 0));
    }
}
