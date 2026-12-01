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

s32 func_80000460(void); /* matched callee */
void func_80000A10(s32); /* matched callee */
void func_80000A3C(void *, s16, s32); /* matched callee */
void func_80000AAC(s8 *); /* matched callee */
s32 func_8000CCA0(s32); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
s32 func_8001F2C4(void *); /* matched callee */
s32 func_80020F38(void *, s32, s32); /* matched callee */
s32 func_80024844(void); /* matched callee */
void func_800278F8(s32); /* matched callee */
M2C_UNK func_80120724();                               /* extern */
s32 func_8001F3C8(void *);                          /* extern */
M2C_UNK func_801207D8(s32, M2C_UNK *);              /* extern */
extern M2C_UNK func_80121E50;
extern s32 D_8009E928;
extern M2C_UNK D_800BCC68;
extern M2C_UNK D_800C0140;
extern void *D_80117824;
extern u16 D_8011F7F4;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x8];
    s32 m10;
    void *m14;
    char pad18[0xC];
    s32 m24;
    char pad28[0x40];
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
} Rec_func_8011ACF4_temp_s1;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_8011ACF4_temp_v0;
typedef struct {
    char pad0[0x24];
    void *m24;
} Rec_func_8011ACF4_D_80117824;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_8011ACF4_temp_a0;

void func_8011ACF4(void) {
    s32 unset_v0;
    s32 temp_s1;
    void *temp_a0;
    void *temp_v0;

    temp_s1 = func_80000460();
    temp_v0 = func_8001EF34(func_80024844(), 0, 0, 1);
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m4) = temp_v0;
    func_80020F38(&D_800BCC68, 0, (((Rec_func_8011ACF4_temp_v0 *) temp_v0)->mC));
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m68) = -6.912f;
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m6C) = 38.4f;
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m70) = -128.0f;
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m78) = 3.1415925f;
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m24) = func_8000CCA0((s32) D_8011F7F4);
    func_80000A10(1);
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m10) = (s32) unset_v0;
    (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m14) = &func_80121E50;
    M2C_FIELD((((Rec_func_8011ACF4_D_80117824 *) D_80117824)->m24), s32 *, 4) = temp_s1;
    D_8009E928 = temp_s1;
    func_80000A3C((void *) temp_s1, 0, 0);
    func_800278F8(2);
    func_801207D8(temp_s1, &D_800C0140);
    func_80000AAC((s8 *) temp_s1);
    temp_a0 = M2C_FIELD((((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m4), M2C_UNK **, 0x10);
    if (((((Rec_func_8011ACF4_temp_a0 *) temp_a0)->mC) != 0) && !(func_8001F3C8(temp_a0) & 0xFF)) {
        func_8001F2C4(M2C_FIELD((((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m4), M2C_UNK **, 0x10));
    }
    func_8001EC50(0, temp_s1 + 0x68, (((Rec_func_8011ACF4_temp_s1 *) temp_s1)->m4) + 0x14);
    func_80120724();
}
