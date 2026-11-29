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

void func_8004C9D0(s32); /* matched callee */
void func_8004CC70(void); /* matched callee */
void func_80050F10(void); /* matched callee */
M2C_UNK func_8002B1A8(s32 *);                       /* extern */
s32 osGetTime();                                    /* extern */
extern s32 *D_800606C0;
extern s32 *D_800606C4;
extern s32 D_800606CC;
extern s32 D_800606D0;
extern s32 D_800606D4;
extern s32 D_800606E0;
extern s32 D_800606E8;
extern s8 D_800606EC;
extern s32 D_800BCC20;
extern s32 D_800BCC24;
extern s32 D_800BCC50;
extern s32 D_800BCC54;
extern s32 D_800C0D90;
extern u32 D_800C0D94;
extern M2C_UNK D_8011BE38;
extern M2C_UNK D_8011BE3C;
extern s32 D_8011BE88;
extern u32 D_8011BE8C;
extern M2C_UNK D_8011F9C0;
extern M2C_UNK D_8011F9C4;

void func_8002AEBC(void) {
    s32 *temp_a0;
    s32 temp_ret;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    u32 temp_v1;
    void *temp_a1;

    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    if (D_800606C4 == NULL) {
        temp_a0 = D_800606C0;
        if (temp_a0 != NULL) {
            D_800606C4 = temp_a0;
            D_800606C0 = NULL;
            if (D_800606D0 >= 0) {
                D_800606E8 = 1;
                D_800606EC = 0;
                func_8004CC70();
                return;
            }
            D_800606EC = 1;
            func_8002B1A8(temp_a0);
            return;
        }
        if (D_800606E8 != 0) {
            D_800606E8 = 0;
            func_8002B1A8(&D_800BCC20);
            return;
        }
        if ((D_800606D4 < 0) && (D_800606D0 < 0) && (var_a0 = 0, (D_800606CC >= 0))) {
            var_v1 = 0;
loop_14:
            if (*((M2C_UNK *)((s8 *)&D_8011F9C4 + var_v1)) == 0) {
                var_a0 += 1;
                var_v1 += 8;
                if (var_a0 >= 2) {

                } else {
                    goto loop_14;
                }
            } else {
                *((M2C_UNK *)((s8 *)&D_8011F9C4 + var_v1)) = 0;
                D_800606D0 = D_800606CC;
                D_800606D4 = var_a0;
                D_800606CC = -1;
                D_800BCC24 = 0;
                D_800BCC50 = *((M2C_UNK *)((s8 *)&D_8011BE38 + (D_800606D0 * 0xC)));
                D_800BCC54 = *((M2C_UNK *)((s8 *)&D_8011BE3C + (D_800606D0 * 0xC)));
                temp_a1 = *((M2C_UNK *)((s8 *)&D_8011BE38 + (D_800606D0 * 0xC)));
                M2C_FIELD(temp_a1, s32 *, 0) = 0xDB060004;
                M2C_FIELD(temp_a1, s32 *, 4) = (s32) (*((M2C_UNK *)((s8 *)&D_8011F9C0 + (D_800606D4 * 8))) - 0x80000000);
                func_8004C9D0(0x3C0);
                func_8002B1A8(&D_800BCC24 - 4);
                temp_ret = osGetTime();
                temp_v0 = temp_ret;
                temp_v1 = (u32) (u64) temp_ret;
                D_800C0D90 = temp_v0;
                D_800C0D94 = temp_v1;
                D_8011BE88 = temp_v0;
                D_8011BE8C = temp_v1;
            }
        }
    }
}
