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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8000CCA0();
void func_8001A498();
s32 func_80120D10();
s32 func_80120DFC();
void *func_80000460();
s32 func_80000A10();
s32 func_80000A3C();
s32 func_80000AAC();
s32 func_800012D0(s32 *, void *, f32, s32, f32, s32, f32, f32, f32); /* extern */
s32 func_8000CAE4();
s32 func_80019BF0(void *, f32, f32, s32, s32, s32); /* extern */
s32 func_8001EC50();
void *func_8001EF34();
s32 func_8001F2C4();
s32 func_8001F3C8();
s32 func_80020958();
s32 func_80020F38();
void *func_80024844();
s32 func_800278F8();
s32 func_80120E88();
s32 func_801216F0();
s32 func_8012197C();
extern void *D_8009E928;
extern char D_800BCC68[];
extern s32 D_800BF248;
extern s32 D_800BFE78;
extern f32 D_800BFE7C;
extern s32 D_800BFE80;
extern char D_800C0140[];
extern char D_8011BD40[];
extern u16 D_8011F7F4;
extern char D_8011FD88[];
extern char D_80123F60[];
extern char D_80123F7C[];

typedef struct {
    char pad0[0x2];
    s16 m2;
    void *m4;
    char pad8[0x8];
    s32 m10;
    void *m14;
    char pad18[0xC];
    s32 m24;
    char pad28[0x40];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0x4];
    f32 m78;
    char pad7C[0x118];
    s32 m194;
    void *m198;
    s32 m19C;
    s32 m1A0;
    void *m1A4;
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
    char pad1C0[0x48];
    void *m208;
    void *m20C;
} Rec_func_80131780_temp_s2;
typedef struct {
    char pad0[0x14];
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
} Rec_func_80131780_temp_v0;
typedef struct {
    char pad0[0x34];
    void *m34;
} Rec_func_80131780_func_801254DC;
extern Rec_func_80131780_func_801254DC func_801254DC;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80131780_temp_a0;
typedef struct {
    s32 m0;
    char pad4[0x14];
    u16 m18;
    char pad1A[0x143];
    s8 m15D;
} Rec_func_80131780_temp_s1;

void func_80131780(void) {
    u16 *__base_D_8011F7F4;
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    f32 __repair_store_3;
    u8 sp28[0x30];
    u8 sp58[0x18];
    u8 sp70[0x10];
    s32 var_s0;
    u16 *temp_s1;
    void *__fence_temp_s2;
    void *temp_a0;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0;

    temp_s2 = func_80000460();
    __base_D_8011F7F4 = &D_8011F7F4;
    temp_v0 = func_80024844(D_8011FD88, (*__base_D_8011F7F4) + 1);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m4) = func_8001EF34(temp_v0, 0, 0, 1);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1A8) = (f32) (((Rec_func_80131780_temp_v0 *) temp_v0)->m14);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1AC) = (f32) (((Rec_func_80131780_temp_v0 *) temp_v0)->m18);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1B0) = (f32) (((Rec_func_80131780_temp_v0 *) temp_v0)->m1C);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1B4) = (f32) (((Rec_func_80131780_temp_v0 *) temp_v0)->m20);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1B8) = (f32) (((Rec_func_80131780_temp_v0 *) temp_v0)->m24);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1BC) = (f32) (((Rec_func_80131780_temp_v0 *) temp_v0)->m28);
    func_80020F38(D_800BCC68, 0, M2C_FIELD((((Rec_func_80131780_temp_s2 *) temp_s2)->m4), s32 *, 0xC));
    __repair_store_0 = (s32) M2C_FIELD(func_801254DC.m34, s32 *, 0x44);
    __repair_store_1 = (s32) M2C_FIELD(func_801254DC.m34, s32 *, 0x48);
    __repair_store_2 = (s32) M2C_FIELD(func_801254DC.m34, s32 *, 0x4C);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m68) = __repair_store_0;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m6C) = __repair_store_1;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m70) = __repair_store_2;
    __repair_store_3 = (f32) M2C_FIELD(func_801254DC.m34, f32 *, 0x50);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m78) = __repair_store_3;
    temp_s1 = __base_D_8011F7F4 - 0xC; loop_goto_1:
    {

    }
    if (0)
    {
        goto loop_goto_1;
    }
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m24) = func_8000CCA0((s32) (*__base_D_8011F7F4), __repair_store_2);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m10) = func_80000A10(1);
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m14) = D_80123F60;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m208) = D_80123F7C;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m20C) = sp70;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m194) = 4;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m198) = sp28;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1A0) = 2;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m1A4) = sp58;
    (((Rec_func_80131780_temp_s2 *) temp_s2)->m19C) = 0;
    D_8009E928 = temp_s2;
    func_80019BF0(temp_s2, 768.0f, 1.919862f, 1, 0, 1);
    D_800BFE78 = 0;
    D_800BFE80 = 0;
    D_800BFE7C = 1.0f;
    func_800012D0(D_8011BD40, temp_s2, 768.0f, 0x40490FDA, 192.0f, 0, 192.0f, 2.56f, 10.0f);
    func_800278F8(2);
    func_80000A3C(temp_s2, 0, 1);
    func_80120E88(temp_s2, D_800C0140);
    if (D_800BF248 > 0) {
        var_s0 = 0;
        do {
            func_801216F0(temp_s2);
            var_s0 += 1;
        } while (var_s0 < D_800BF248);
    }
    func_8001A498(temp_s2);
    if ((((Rec_func_80131780_temp_s2 *) temp_s2)->m2) < 0x701) {
        func_8012197C(temp_s2);
    }
    func_80000AAC(temp_s2);
    temp_a0 = M2C_FIELD((((Rec_func_80131780_temp_s2 *) temp_s2)->m4), s32 **, 0x10);
    if (((((Rec_func_80131780_temp_a0 *) temp_a0)->mC) != 0) && !(func_8001F3C8(temp_a0) & 0xFF)) {
        func_8001F2C4(M2C_FIELD((((Rec_func_80131780_temp_s2 *) temp_s2)->m4), s32 **, 0x10));
    }
    if (!((((Rec_func_80131780_temp_s1 *) temp_s1)->m0) & 0x100)) {
        func_8000CAE4((((Rec_func_80131780_temp_s1 *) temp_s1)->m18), 0x15);
        if ((((Rec_func_80131780_temp_s1 *) temp_s1)->m15D) == 0x14) {
            func_80120DFC((((Rec_func_80131780_temp_s1 *) temp_s1)->m18), 0x25);
            return;
        }
        do { do { func_8000CAE4((((Rec_func_80131780_temp_s1 *) temp_s1)->m18), 0x11);
        func_8000CAE4((((Rec_func_80131780_temp_s1 *) temp_s1)->m18), 0xA);
        /* Duplicate return node #12. Try simplifying control flow for better match */
        func_8001EC50(0, temp_s3, (((Rec_func_80131780_temp_s2 *) temp_s2)->m4) + 0x14); } while (0); } while (0);
        func_80020958(temp_s3, M2C_FIELD((((Rec_func_80131780_temp_s2 *) temp_s2)->m4), s32 *, 0xC) + 0x3A);
        func_800278F8(1);
        func_80120D10();
        return;
    }
    func_8001EC50(0, temp_s3, (((Rec_func_80131780_temp_s2 *) temp_s2)->m4) + 0x14);
    func_80020958(temp_s3, M2C_FIELD((((Rec_func_80131780_temp_s2 *) temp_s2)->m4), s32 *, 0xC) + 0x3A);
    func_800278F8(1);
    func_80120D10();
}
