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

void func_8001DADC(s16); /* matched callee */
void func_8001DB38(s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
s32 func_80021F90(s32, s32 *);              /* extern */
s32 func_800220A4(s32, s32 *);          /* extern */
extern s32 D_80065CB8;
extern void *D_80117818;
extern s32 D_8011781C;
extern u8 D_8011F810;
extern u8 D_8011F811;
extern u8 D_8011F812;
extern u8 D_8011F813;
extern s32 func_8000B0D0;
extern s32 func_8000B350;
extern s32 func_8000B360;

void func_80012CC4(void) {
    s32 *__base_D_80065CB8;
    char sp18[0xA0];
    s32 *var_a1;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 *var_a2;
    s32 *var_a3;
    f32 temp_a2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    void *temp_v0;

    var_a3 = sp18;
    __base_D_80065CB8 = &D_80065CB8;
    var_a2 = __base_D_80065CB8;
    __repair_rows: {
        (*(s32 *)((s8 *)var_a3 + 0)) = (s32) (*(const s32 *)((s8 *)var_a2 + 0));
        (*(s32 *)((s8 *)var_a3 + 4)) = (s32) (*(const s32 *)((s8 *)var_a2 + 4));
        (*(s32 *)((s8 *)var_a3 + 8)) = (s32) (*(const s32 *)((s8 *)var_a2 + 8));
        (*(s32 *)((s8 *)var_a3 + 0xC)) = (s32) (*(const s32 *)((s8 *)var_a2 + 0xC));
        /*__repair_update_run*/do { var_a2 += 4;
        var_a3 += 4; } while (0);
    }
if (var_a2 != ((s8 *) __base_D_80065CB8 + 0xA0)) goto __repair_rows;
    var_s0 = 0;
    if (!((*(const s32 *)((s8 *)D_80117818 + 8)) & 4)) {
        func_80021F10(0xFE02, 0x1D00000F, 30.0f, 29.0f, 0);
        func_80021F10(0xFE03, 0x1D000010, 49.0f, 84.0f, 0);
        func_80021F10(0xFE04, 0x1D000011, 34.0f, 146.0f, 0);
        var_a0 = 0xFE0B;
        do {
            do { temp_v0 = (void *)(((var_s0 & 0xFFFF) * 8)); temp_v0 = (void *)((char *)temp_v0 + (s32)(sp18)); } while (0);
            
            temp_a1_2 = (var_s0 & 0xFFFF) + 0x1D000012;
            func_80021F10(var_a0 & 0xFFFF, temp_a1_2, ((*(const f32 *)((s8 *)temp_v0 + 0))), ((*(const f32 *)((s8 *)temp_v0 + 4))), 0);
            var_s0 += 1;
            var_a0 = var_s0 + 0xFE0B;
        } while ((u32) (var_s0 & 0xFFFF) < 0x14U);
        func_800220A4(0xFE00, &func_8000B0D0);
        var_s0 = 0;
    }
    do {
        temp_a0 = var_s0 + 0xFE02;
        if (D_8011781C == (var_s0 & 0xFFFF)) {
            var_a1 = &func_8000B360;
            var_a0_2 = temp_a0 & 0xFFFF;
        } else {
            var_a0_2 = temp_a0 & 0xFFFF;
            var_a1 = &func_8000B350;
        }
        var_s0 += 1;
        func_80021F90(var_a0_2, var_a1);
    } while ((u32) (var_s0 & 0xFFFF) < 3U);
    var_s0_2 = 0;
    do {
        temp_a0_2 = var_s0_2 + 0xFE0B;
        if ((u32) (var_s0_2 & 0xFFFF) < (u8) D_8011F812) {
            var_a1_2 = &func_8000B360;
            var_a0_3 = temp_a0_2 & 0xFFFF;
        } else {
            var_a0_3 = temp_a0_2 & 0xFFFF;
            var_a1_2 = &func_8000B350;
        }
        var_s0_2 += 1;
        func_80021F90(var_a0_3, var_a1_2);
    } while ((u32) (var_s0_2 & 0xFFFF) < 0xAU);
    var_s0_3 = 0;
    do {
        temp_a0_3 = var_s0_3 + 0xFE15;
        if ((u32) (var_s0_3 & 0xFFFF) < (u8) D_8011F813) {
            var_a1_3 = &func_8000B360;
            var_a0_4 = temp_a0_3 & 0xFFFF;
        } else {
            var_a0_4 = temp_a0_3 & 0xFFFF;
            var_a1_3 = &func_8000B350;
        }
        var_s0_3 += 1;
        func_80021F90(var_a0_4, var_a1_3);
    } while ((u32) (var_s0_3 & 0xFFFF) < 0xAU);
    if ((D_8011F812 * 0xD) != D_8011F810) {
        D_8011F810 = (D_8011F812 * 0xD);
        func_8001DB38((D_8011F812 * 0xD) & 0xFF);
    }
    if ((D_8011F813 * 0xD) != D_8011F811) {
        D_8011F811 = (D_8011F813 * 0xD);
        func_8001DADC((D_8011F813 * 0xD) & 0xFF);
    }
}
