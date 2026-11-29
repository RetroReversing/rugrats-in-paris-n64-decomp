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

void func_80007758();
void func_80021BEC();
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
s32 func_8001364C();
s32 func_80021F90();
extern s32 D_8005C0C0;
extern char D_8005C1C0[];
extern char D_80065E68[];
extern s32 *D_800BEB18;
extern char D_800C1DB9[];
extern s32 D_800C1E38;
extern void *D_80117818;
extern s32 D_8011781C;
extern s16 D_8011B8C8;
extern s16 D_8011B8CA;
extern s16 D_8011B8CC;
extern s16 D_8011B8CE;
extern s16 D_8011BE90;
extern void *D_8011F360;
extern void *D_8011F364;
extern void *D_8011F368;
extern void *D_8011F36C;
extern u8 D_8011F818;
extern s32 func_8000B1B4;
extern s32 func_8000B360;
extern s32 func_800135EC;
extern s32 func_800135FC;
extern s32 func_8001360C;
extern s32 func_8001361C;
extern s32 func_80013918;

void func_80013E60(void) {
    s32 sp18;
    s32 sp24;
    s32 *var_a2;
    s32 *var_s1;
    char *var_v1;
    char *var_a3;
    char *var_s1_2;
    char *var_s3;
    char *var_s3_2;
    s32 var_s2_2;
    s32 var_s2_3;
    u32 var_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    var_a3 = &sp18;
    var_a2 = D_80065E68;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (D_80065E68 + 0x70));
    M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
    if (!(M2C_FIELD(D_80117818, s32 *, 8) & 4)) {
        func_80007758((s32) &D_8005C1C0, 0x180, &func_8000B1B4);
        var_s2 = 0;
        var_v1 = &D_8011BE90;
        do {
            *(D_800C1DB9 + var_s2) = 0;
            *(s16 *)var_v1 = -1;
            var_s2 += 1;
            var_v1 += 2;
        } while (var_s2 < 4U);
        var_s2_2 = 0;
        var_s3 = &sp18;
        if (sp18 != 0) {
            var_s1 = &sp24;
            do {
                temp_v0 = func_80021F10((var_s2_2 + 0xFE02) & 0xFFFF, *(s32 *)var_s3, (f32) M2C_FIELD(var_s1, s32 *, -8), (f32) M2C_FIELD(var_s1, s32 *, -4), (s32) M2C_FIELD(var_s1, u16 *, 6));
                func_80021BEC(temp_v0, 0x190);
                var_s3 += 0x14;
                M2C_FIELD(temp_v0, s32 *, 0x150) = (s32) M2C_FIELD(var_s1, s32 *, 0);
                M2C_FIELD(temp_v0, s32 *, 0x150) = 0;
                var_s2_2 += 1;
                var_s1 += 0x14;
            } while (*(s32 *)var_s3 != 0);
        }
        var_s3_2 = &D_8005C0C0;
        var_s2_3 = 0;
        if (D_8005C0C0 != 0) {
            var_s1_2 = D_8005C0C0 + 0xC;
            do {
                temp_v0_2 = func_80021F10((var_s2_3 + 0xFE0B) & 0xFFFF, *(s32 *)var_s3_2, (f32) M2C_FIELD(var_s1_2, s32 *, -8), (f32) M2C_FIELD(var_s1_2, s32 *, -4), (s32) M2C_FIELD(var_s1_2, u16 *, 6));
                func_80021BEC(temp_v0_2, 0x1F4);
                var_s3_2 += 0x14;
                M2C_FIELD(temp_v0_2, s32 *, 0x150) = (s32) M2C_FIELD(var_s1_2, s32 *, 0);
                M2C_FIELD(temp_v0_2, s32 *, 0x150) = 0;
                M2C_FIELD(temp_v0_2, u16 *, 0x158) |= 0x20;
                var_s2_3 += 1;
                var_s1_2 += 0x14;
            } while (*(s32 *)var_s3_2 != 0);
        }
        D_8011B8CA = 2;
        D_8011B8CC = 3;
        D_8011B8C8 = 0;
        D_8011B8CE = 5;
        func_80021F90(0xFE0B, &func_8000B360);
        func_80021F90(0xFE0B, &func_800135EC);
        D_8011F360 = func_80021F10(0xFE15, 0x1D00003E, 0.0f, 0.0f, 0);
        M2C_FIELD(D_8011F360, s8 *, 0x150) = 0;
        func_8001364C(0);
        func_80021BEC(D_8011F360, 0x64);
        if ((u8) D_8011F818 >= 2U) {
            func_80021F90(0xFE0D, &func_8000B360);
            func_80021F90(0xFE0D, &func_800135FC);
            temp_v0_3 = func_80021F10(0xFE16, 0x1D00003F, 0.0f, 0.0f, 0);
            D_8011F364 = temp_v0_3;
            M2C_FIELD(temp_v0_3, s8 *, 0x150) = 0;
            func_8001364C(1);
            func_80021BEC(D_8011F364, 0x64);
        }
        if ((u8) D_8011F818 >= 3U) {
            func_80021F90(0xFE0E, &func_8000B360);
            func_80021F90(0xFE0E, &func_8001360C);
            temp_v0_4 = func_80021F10(0xFE17, 0x1D000040, 0.0f, 0.0f, 0);
            D_8011F368 = temp_v0_4;
            M2C_FIELD(temp_v0_4, s8 *, 0x150) = 0;
            func_8001364C(2);
            func_80021BEC(D_8011F368, 0x64);
        }
        if ((u8) D_8011F818 >= 4U) {
            func_80021F90(0xFE10, &func_8000B360);
            func_80021F90(0xFE10, &func_8001361C);
            temp_v0_5 = func_80021F10(0xFE18, 0x1D000041, 0.0f, 0.0f, 0);
            D_8011F36C = temp_v0_5;
            M2C_FIELD(temp_v0_5, s8 *, 0x150) = 0;
            func_8001364C(3);
            func_80021BEC(D_8011F36C, 0x64);
        }
        D_8011781C = 0;
        D_800C1E38 = 0;
        D_800BEB18 = &func_80013918;
    }
}
