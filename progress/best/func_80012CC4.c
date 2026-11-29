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
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800220A4(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK D_80065CB8;
extern void *D_80117818;
extern s32 D_8011781C;
extern u8 D_8011F810;
extern u8 D_8011F811;
extern u8 D_8011F812;
extern u8 D_8011F813;
extern M2C_UNK func_8000B0D0;
extern M2C_UNK func_8000B350;
extern M2C_UNK func_8000B360;

void func_80012CC4(void) {
    M2C_UNK sp18;
    M2C_UNK *var_a1;
    M2C_UNK *var_a1_2;
    M2C_UNK *var_a1_3;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_a2;
    f32 temp_a3;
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
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_v0;

    var_a3 = &sp18;
    var_a2 = &D_80065CB8;
    __repair_rows: {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    }
if (var_a2 != (&D_80065CB8 + 0xA0)) goto __repair_rows;
    var_s0 = 0;
    if (!(M2C_FIELD(D_80117818, s32 *, 8) & 4)) {
        func_80021F10(0xFE02, 0x1D00000F, 30.0f, 29.0f, 0);
        func_80021F10(0xFE03, 0x1D000010, 49.0f, 84.0f, 0);
        func_80021F10(0xFE04, 0x1D000011, 34.0f, 146.0f, 0);
        var_a0 = 0xFE0B;
        do {
            temp_a1 = var_s0 & 0xFFFF;
            temp_v0 = (temp_a1 * 8) + &sp18;
            temp_a2 = M2C_FIELD(temp_v0, f32 *, 0);
            temp_a3 = M2C_FIELD(temp_v0, f32 *, 4);
            temp_a1_2 = temp_a1 + 0x1D000012;
            var_s0 += 1;
            func_80021F10(var_a0 & 0xFFFF, temp_a1_2, temp_a2, temp_a3, 0);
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
    temp_v1 = D_8011F812 * 0xD;
    if (temp_v1 != D_8011F810) {
        D_8011F810 = temp_v1;
        func_8001DB38(temp_v1 & 0xFF);
    }
    temp_v1_2 = D_8011F813 * 0xD;
    if (temp_v1_2 != D_8011F811) {
        D_8011F811 = temp_v1_2;
        func_8001DADC(temp_v1_2 & 0xFF);
    }
}
