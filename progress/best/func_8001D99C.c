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

s32 func_8003FCC4(void); /* matched callee */
void func_80049C4C(void); /* matched callee */
void waitForAnyDataBankFlag(void); /* matched callee */
M2C_UNK func_800269F4(s32);                         /* extern */
extern s32 D_8005E960;
typedef struct { u16 f0; u8 pad[10]; } Slot_8005E96C;
extern Slot_8005E96C D_8005E96C[];
extern s32 D_800604A0;
extern s32 D_800BFEB0;
extern s32 D_800C0C6C;
extern void *D_8011B8F4;

void func_8001D99C(void) {
    volatile u64 scratch;
    s32 *var_s0;
    s32 *var_s0_2;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_v0;
    s32 var_s1;

    waitForAnyDataBankFlag();
    func_80049C4C();
    if (D_8005E960 != 0) {
        do {
            func_8003FCC4();
            temp_v0 = D_8005E960 - 1;
            D_8005E960 = temp_v0;
        } while (temp_v0 != 0);
    }
    var_s1 = 0;
    if (D_8011B8F4 != NULL) {
        temp_a0 = M2C_FIELD(D_8011B8F4, s32 *, 0xC);
        if (temp_a0 > 0) {
            var_s0 = M2C_FIELD(D_8011B8F4, s32 *, 0x10) + 4;
            if (temp_a0 > 0) {
                do {
                    temp_a0 = D_8005E96C[*var_s0].f0;
                    if (temp_a0 != 0) {
                        func_800269F4(temp_a0);
                        D_8005E96C[*var_s0].f0 = 0;
                    }
                    var_s1 += 1;
                    var_s0 += 2;
                } while (var_s1 < M2C_FIELD(D_8011B8F4, s32 *, 0xC));
            }
        }
        D_8011B8F4 = NULL;
        var_s1 = 0;
    }
    var_s0_2 = &D_800604A0;
    do {
        temp_a0_3 = *var_s0_2;
        var_s1 += 1;
        if (temp_a0_3 != 0) {
            func_800269F4(temp_a0_3);
            *var_s0_2 = 0;
        }
        var_s0_2 += 4;
    } while (var_s1 < 0xA);
    D_800BFEB0 = -1;
    D_800C0C6C = -1;
}
