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

s32 func_80009F14();
extern u8 D_8005A564[];
extern char D_8011F819[];
extern s8 D_8011F939;

void func_8000A0BC(void) {
    u8 *base_D_8005A564;
    char *held_D_8011F819;
    s32 *temp_a0;
    
    s32 *var_a0_entry;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    u16 var_s0;
    s32 var_v1;
    s32 temp;
    s32 *temp2;
    char *temp3;
    base_D_8005A564 = D_8005A564;
    var_v1 = base_D_8005A564;

    held_D_8011F819 = D_8011F819;
    do { temp = base_D_8005A564 + 4; } while (0);
    var_a0_entry = temp;
loop_1:
    temp_s1 = (*(s32 *)((s8 *)var_a0_entry + 0));
    do { temp_a0 = (s8 *) var_a0_entry + 4; } while (0);
    temp_s2 = (*(s32 *)((s8 *)var_a0_entry + 4));
    temp2 = (s32 *)((s8 *)temp_a0 + 4);
    do { var_a0_entry = (void *)((s8 *) temp_a0); } while (0); var_a0_entry = (void *)((char *)var_a0_entry + (s32)(4));
    temp_s3 = (*temp2);
    
        if (D_8011F939 == var_v1) {
      var_s0 = 0;
        if (temp_s2 > 0) {
            do {
                temp3 = var_s0 + held_D_8011F819;
                if (*(u8 *)(temp_s1 + temp3) == 0) {
                    func_80009F14(temp_s3 + (var_s0 * 0xC), (unsigned short)(var_s0 + temp_s1));
                var_s0 += 1; } else { var_s0 += 1; }
                var_s0 = var_s0;
                var_s0 = var_s0;
            } while ((var_s0 & 0xFFFF) < (var_v1 = temp_s2));
        }
    } else {
        
        var_v1 = (*(s32 *)((s8 *)var_a0_entry + 4));
        do { temp_a0 = (s8 *) var_a0_entry + 4 + 4; } while (0);
        if (var_v1 == -1) {
            return;
        }
        goto loop_1;
    }
}
