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

void func_8000D358(void); /* matched callee */
s32 func_8000E540(void *); /* matched callee */
void func_8002050C(s32); /* matched callee */
M2C_UNK func_8000CF10(void *, s32);                 /* extern */
s32 func_8000D11C();                                /* extern */
s32 func_8000E578(void *, s32);                     /* extern */
M2C_UNK func_80016150(void *, s32, s32);            /* extern */
M2C_UNK func_8001695C(void *, s32, s32 *);          /* extern */
M2C_UNK func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
M2C_UNK func_80053A40(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 D_800BEC1C;
extern s32 D_800C1E38;
extern void *D_80117818;
extern s32 D_8011781C;
extern u16 D_8011781E;
extern s8 D_8011B8C2;
extern s8 D_8011BE28;
extern M2C_UNK D_8011F7DC;
extern s8 D_8011F93A;
extern M2C_UNK func_80001F34;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8000E800_D_80117818;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x8];
    s32 m14;
} Rec_func_8000E800_var_s0;

void func_8000E800(void) {
    s32 unset_v0;
    s32 sp20;
    M2C_UNK (*temp_v0)(s32);
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s2;
    u16 var_s1;
    void *var_s0;

    var_s2 = 0;
    var_s0 = NULL;
    var_s1 = 0xFF;
    D_800BEC1C = func_8000D11C();
    D_800C1E38 = -1;
    D_8011BE28 = 0xFF;
    sp20 = 0x578;
    (((Rec_func_8000E800_D_80117818 *) D_80117818)->m8) = (s32) ((((Rec_func_8000E800_D_80117818 *) D_80117818)->m8) & ~0x17);
loop_1:
    temp_s1 = var_s1 & 0xFFFF;
    func_80016150(var_s0, temp_s1, var_s2);
    var_s0 = D_80117818;
    D_8011B8C2 = 2;
    if (!((((Rec_func_8000E800_var_s0 *) var_s0)->m8) & 0x10)) {
        var_s2 = func_8000E540(var_s0) & 0xFFFF;
        if ((temp_s1 != D_8011781C) && !(M2C_FIELD(((D_8011781C * 0x18) + var_s0), s32 *, 0x1C) & 0x400) && (var_s2 > 0)) {
            func_8000CF10(var_s0, var_s2);
        }
        temp_v0 = M2C_FIELD(var_s0, M2C_UNK (**)(s32), 0x10);
        var_s1 = D_8011781E;
        if (temp_v0 != NULL) {
            temp_v0((((Rec_func_8000E800_var_s0 *) var_s0)->m14));
        }
        func_8001695C(var_s0, var_s2, &sp20);
        if (func_8000E578(var_s0, var_s2) & 0xFF) {
            sp20 = 0x578;
        }
        func_800278F8(1);
        if ((sp20 > 0) && (temp_v0_2 = sp20 - 1, sp20 = temp_v0_2, (temp_v0_2 == 0))) {
            temp_v1 = (((Rec_func_8000E800_var_s0 *) var_s0)->m8);
            if (temp_v1 & 0x40) {
                M2C_FIELD(&D_8011F7DC, s8 *, 0x15D) = 0;
                M2C_FIELD(&D_8011F7DC, s32 *, 0) = (s32) (M2C_FIELD(&D_8011F7DC, s32 *, 0) | 0x800);
                func_8002050C(5);
                M2C_FIELD(&D_8011F7DC, s16 *, 0x18) = (s16) unset_v0;
                M2C_FIELD(&D_8011F7DC, s16 *, 0x1A) = 0;
                M2C_FIELD(&D_8011F7DC, s16 *, 0x1C) = 0;
                func_80053A40(&D_8011F7DC + 0x3D, 0, 0x11E);
            } else {
                if (temp_v1 & 0x80) {
                    sp20 = 0x578;
                } else {
                    func_8000D358();
                    D_8011B8C2 = 1;
                    sp20 = 0x578;
                }
                goto loop_1;
            }
        } else {
            goto loop_1;
        }
    }
    func_800278F8(2);
    temp_a0 = (((Rec_func_8000E800_var_s0 *) var_s0)->m8);
    if (!(temp_a0 & 0x20)) {
        if (!(temp_a0 & 8)) {
            D_8011F93A = -1;
        }
        func_800277D0(&func_80001F34, 0, 0, 0xFF, 0x800, 0, 1);
    }
    func_8002798C();
}
