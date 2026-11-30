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

void func_80021BEC(void *, s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
s32 func_80121C70();                            /* extern */
s32 func_80121DD8(s32);                            /* extern */
s32 func_800278F8(s32);                     /* extern */
extern void *D_8009E928;
extern u8 D_8011F817;
extern s32 func_801253D4;
extern s32 func_801254DC;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_801327D4_temp_a1;
typedef struct {
    char pad0[0x6];
    u8 m6;
    char pad7[0xD];
    f32 m14;
} Rec_func_801327D4___run_func_801254DC;
typedef struct {
    char pad0[0x2];
    s16 m2;
} Rec_func_801327D4_temp_s3;
typedef struct {
    char pad0[0x158];
    u16 m158;
} Rec_func_801327D4_temp_v0;
typedef struct {
    char pad0[0x110];
    s32 m110;
    char pad114[0x44];
    u16 m158;
} Rec_func_801327D4_temp_v0_2;

void func_801327D4(void) {
    f32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    f32 temp_fs0;
    f32 temp_fv0;
    s16 temp_a0;
    s32 var_a0;
    void *temp_a1;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;

    do {
    temp_a1 = (char *)&func_801253D4 + 0x44;
    sp18 = (*(f32 *)((s8 *)&func_801253D4 + 0x44));
    sp1C = (((Rec_func_801327D4_temp_a1 *) temp_a1)->m4);
    sp20 = (((Rec_func_801327D4_temp_a1 *) temp_a1)->m8);
    sp24 = (((Rec_func_801327D4_temp_a1 *) temp_a1)->mC);
    sp28 = (((Rec_func_801327D4_temp_a1 *) temp_a1)->m10);
    temp_s3 = D_8009E928; temp_v0 = func_80021F10(0xFFEE, 0x11000013, 255.0f, 180.0f, 0); } while (0);
    func_80021BEC(temp_v0, 0x514);
    temp_v0_2 = func_80021F10(0xFFEE, 0x11000000, 255.0f, 180.0f, 0);
    func_80021BEC(temp_v0_2, 0x4B0);
    {
        s8 *__run_func_801254DC = (s8 *) &func_801254DC;
        (((Rec_func_801327D4___run_func_801254DC *) __run_func_801254DC)->m14) = 0.0f;
        (((Rec_func_801327D4___run_func_801254DC *) __run_func_801254DC)->m6) = 0U;
    }
    temp_fs0 = (&sp18)[D_8011F817];
    func_800278F8(1);
    if (((*(s32 *)((s8 *)(&D_8011F817 - 0x3B) + 0)) & 0x100) || ((temp_a0 = (((Rec_func_801327D4_temp_s3 *) temp_s3)->m2), (((temp_a0 != 0x900) & (temp_a0 != 0xA00)) != 0)) && (temp_a0 != 0xB00))) {
        goto repair_exit;
    }
    (((Rec_func_801327D4_temp_v0 *) temp_v0)->m158) = (u16) ((((Rec_func_801327D4_temp_v0 *) temp_v0)->m158) & 0xFFDF);
    temp_fv0 = (*(f32 *)((s8 *)&func_801254DC + 0x14)) + temp_fs0;
    (((Rec_func_801327D4_temp_v0_2 *) temp_v0_2)->m158) = (u16) ((((Rec_func_801327D4_temp_v0_2 *) temp_v0_2)->m158) & 0xFFDF);
    (*(f32 *)((s8 *)&func_801254DC + 0x14)) = temp_fv0;
    if ((*(u8 *)((s8 *)&func_801254DC + 6)) != 0) {

    }
    do { if (temp_fv0 > 1.0f) {
        (*(f32 *)((s8 *)&func_801254DC + 0x14)) = 1.0f;
    } } while (0);
    if ((*(f32 *)((s8 *)&func_801254DC + 0x14)) < 0.0f) {
        (*(f32 *)((s8 *)&func_801254DC + 0x14)) = 0.0f;
    }
    var_a0 = (s32) ((*(f32 *)((s8 *)&func_801254DC + 0x14)) * 20.0f);
    if (var_a0 >= 0x14) {
        var_a0 = 0x13;
    }
    temp_a0 = var_a0 - 1;
    if (temp_a0 == -1) {
        ;
        return;
    }
    (((Rec_func_801327D4_temp_v0_2 *) temp_v0_2)->m110) = (s32) (temp_a0 + 0x11000000);
    (((Rec_func_801327D4_temp_v0_2 *) temp_v0_2)->m158) = (u16) ((((Rec_func_801327D4_temp_v0_2 *) temp_v0_2)->m158) & 0xFFDF);
    ;
    return;
repair_exit:
    (((Rec_func_801327D4_temp_v0 *) temp_v0)->m158) = (u16) ((((Rec_func_801327D4_temp_v0 *) temp_v0)->m158) | 0x20);
        (((Rec_func_801327D4_temp_v0_2 *) temp_v0_2)->m158) = (u16) ((((Rec_func_801327D4_temp_v0_2 *) temp_v0_2)->m158) | 0x20);
        (*(u8 *)((s8 *)&func_801254DC + 6)) = 0U;
        (*(f32 *)((s8 *)&func_801254DC + 0x14)) = 0.0f;
        ;
        return;
}
