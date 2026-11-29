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

s32 func_8000CCA0(s32); /* matched callee */
void func_8001A498(void *); /* matched callee */
M2C_UNK func_80120D10();                               /* extern */
M2C_UNK func_80120DFC(u16, M2C_UNK);                   /* extern */
void *func_80000460();                              /* extern */
s32 func_80000A10(M2C_UNK);                         /* extern */
M2C_UNK func_80000A3C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_80000AAC(void *);                      /* extern */
M2C_UNK func_800012D0(M2C_UNK *, void *, M2C_UNK, M2C_UNK, f32, s32, f32, f32, f32); /* extern */
M2C_UNK func_8000CAE4(u16, M2C_UNK);                /* extern */
M2C_UNK func_80019BF0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, void *);     /* extern */
void *func_8001EF34(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8001F2C4(void *);                      /* extern */
s32 func_8001F3C8(void *);                          /* extern */
M2C_UNK func_80020958(void *, s32);                 /* extern */
M2C_UNK func_80020F38(M2C_UNK *, M2C_UNK, s32);     /* extern */
void *func_80024844(M2C_UNK *, s32);                /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_80120E88(void *, M2C_UNK *);           /* extern */
M2C_UNK func_801216F0(void *);                      /* extern */
M2C_UNK func_8012197C(void *);                      /* extern */
extern void *D_8009E928;
extern M2C_UNK D_800BCC68;
extern s32 D_800BF248;
extern s32 D_800BFE78;
extern f32 D_800BFE7C;
extern s32 D_800BFE80;
extern M2C_UNK D_800C0140;
extern M2C_UNK D_8011BD40;
extern u16 D_8011F7F4;
extern M2C_UNK D_8011FD88;
extern M2C_UNK D_80123F60;
extern M2C_UNK D_80123F7C;
extern M2C_UNK func_801254DC;

void func_80131780(void) {
    u8 sp28[0x30];
    u8 sp58[0x18];
    u8 sp70[0x10];
    s32 var_s0;
    u16 *temp_s1;
    void *temp_a0;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0;

    temp_s2 = func_80000460();
    temp_v0 = func_80024844(&D_8011FD88, D_8011F7F4 + 1);
    M2C_FIELD(temp_s2, M2C_UNK **, 4) = func_8001EF34(temp_v0, 0, 0, 1);
    M2C_FIELD(temp_s2, f32 *, 0x1A8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x14);
    M2C_FIELD(temp_s2, f32 *, 0x1AC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x18);
    M2C_FIELD(temp_s2, f32 *, 0x1B0) = (f32) M2C_FIELD(temp_v0, f32 *, 0x1C);
    M2C_FIELD(temp_s2, f32 *, 0x1B4) = (f32) M2C_FIELD(temp_v0, f32 *, 0x20);
    M2C_FIELD(temp_s2, f32 *, 0x1B8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x24);
    M2C_FIELD(temp_s2, f32 *, 0x1BC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x28);
    func_80020F38(&D_800BCC68, 0, M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 4), s32 *, 0xC));
    M2C_FIELD(temp_s2, s32 *, 0x68) = (s32) M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 0x44);
    M2C_FIELD(temp_s2, s32 *, 0x6C) = (s32) M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 0x48);
    M2C_FIELD(temp_s2, s32 *, 0x70) = (s32) M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 0x4C);
    M2C_FIELD(temp_s2, f32 *, 0x78) = (f32) M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), f32 *, 0x50);
    temp_s3 = temp_s2 + 0x68;
    temp_s1 = &D_8011F7F4 - 0x18;
    M2C_FIELD(temp_s2, s32 *, 0x24) = func_8000CCA0((s32) D_8011F7F4);
    M2C_FIELD(temp_s2, s32 *, 0x10) = func_80000A10(1);
    M2C_FIELD(temp_s2, M2C_UNK **, 0x14) = &D_80123F60;
    M2C_FIELD(temp_s2, M2C_UNK **, 0x208) = &D_80123F7C;
    M2C_FIELD(temp_s2, M2C_UNK **, 0x20C) = sp70;
    M2C_FIELD(temp_s2, s32 *, 0x194) = 4;
    M2C_FIELD(temp_s2, M2C_UNK **, 0x198) = sp28;
    M2C_FIELD(temp_s2, s32 *, 0x1A0) = 2;
    M2C_FIELD(temp_s2, M2C_UNK **, 0x1A4) = sp58;
    M2C_FIELD(temp_s2, s32 *, 0x19C) = 0;
    D_8009E928 = temp_s2;
    func_80019BF0(temp_s2, 0x44400000, 0x3FF5BE0A, 1, 0, 1);
    D_800BFE78 = 0;
    D_800BFE80 = 0;
    D_800BFE7C = 1.0f;
    func_800012D0(&D_8011BD40, temp_s2, 0x44400000, 0x40490FDA, 192.0f, 0, 192.0f, 2.56f, 10.0f);
    func_800278F8(2);
    func_80000A3C(temp_s2, 0, 1);
    func_80120E88(temp_s2, &D_800C0140);
    var_s0 = 0;
    if (D_800BF248 > 0) {
        do {
            func_801216F0(temp_s2);
            var_s0 += 1;
        } while (var_s0 < D_800BF248);
    }
    func_8001A498(temp_s2);
    if (M2C_FIELD(temp_s2, s16 *, 2) < 0x701) {
        func_8012197C(temp_s2);
    }
    func_80000AAC(temp_s2);
    temp_a0 = M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 4), M2C_UNK **, 0x10);
    if ((M2C_FIELD(temp_a0, s32 *, 0xC) != 0) && !(func_8001F3C8(temp_a0) & 0xFF)) {
        func_8001F2C4(M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 4), M2C_UNK **, 0x10));
    }
    if (!(M2C_FIELD(temp_s1, s32 *, 0) & 0x100)) {
        func_8000CAE4(M2C_FIELD(temp_s1, u16 *, 0x18), 0x15);
        if (M2C_FIELD(temp_s1, s8 *, 0x15D) == 0x14) {
            func_80120DFC(M2C_FIELD(temp_s1, u16 *, 0x18), 0x25);
            return;
        }
        func_8000CAE4(M2C_FIELD(temp_s1, u16 *, 0x18), 0x11);
        func_8000CAE4(M2C_FIELD(temp_s1, u16 *, 0x18), 0xA);
        /* Duplicate return node #12. Try simplifying control flow for better match */
        func_8001EC50(0, temp_s3, M2C_FIELD(temp_s2, M2C_UNK **, 4) + 0x14);
        func_80020958(temp_s3, M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 4), s32 *, 0xC) + 0x3A);
        func_800278F8(1);
        func_80120D10();
        return;
    }
    func_8001EC50(0, temp_s3, M2C_FIELD(temp_s2, M2C_UNK **, 4) + 0x14);
    func_80020958(temp_s3, M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 4), s32 *, 0xC) + 0x3A);
    func_800278F8(1);
    func_80120D10();
}
