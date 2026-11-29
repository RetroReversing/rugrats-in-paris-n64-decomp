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
extern signed char D_8011F939;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void func_800278F8();
s32 func_80009AEC();
s32 func_80009F14();
s32 func_8000C88C();
extern s32 D_8005A564;
extern char D_8011F819[];

void func_8000A1A0(void) {
    s32 *var_s1;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    u16 var_a0;
    s32 var_s2;
    u8 *temp_v1;
    u8 temp_v0;
    void *temp_s1;
    void *temp_s1_2;
    s32 temp;

for (;;)
{
    var_s1 = &D_8005A564;
    __repair_rows: {
        do { temp = M2C_FIELD(var_s1, s32 *, 0);
        temp_s6 = temp;
        temp_s1 = var_s1 + 4;
        temp_s3 = M2C_FIELD(var_s1, s32 *, 4);
        temp_s1_2 = temp_s1 + 4;
        temp_s4 = M2C_FIELD(temp_s1, s32 *, 4);
        temp_s5 = M2C_FIELD(temp_s1_2, s32 *, 4);
        var_s1 = temp_s1_2 + 4 + 4; } while (0);
        var_s2 = 0;
        if (temp_s4 > 0) {
            var_a0 = 0;
            do {
                temp_v1 = temp_s3 + var_a0 + D_8011F819;
                temp_v0 = *temp_v1;
                if (temp_v0 != 0) {
                    u8 temp_v0_2;
                    do { temp_v0_2 = temp_v0 - 1; } while (0);
                    *temp_v1 = temp_v0_2;
                    if (!(temp_v0_2 & 0xFF) && (D_8011F939 == temp_s6)) {
                        temp_s0 = temp_s5 + (var_a0 * 0xC);
                        func_80009F14(temp_s0, (var_s2 + temp_s3) & 0xFFFF);
                        func_8000C88C(0x1C,  temp_s0);
                        func_80009AEC(6, temp_s0);
                    }
                }
                var_s2 += 1;
                var_a0 = var_s2;
            } while ((var_s2 & 0xFFFF) < temp_s4);
        }
    }
if (*var_s1 != -1) goto __repair_rows;
    func_800278F8(0xE1);
    continue;
break;
}
}
