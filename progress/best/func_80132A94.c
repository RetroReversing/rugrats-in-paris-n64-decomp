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

M2C_UNK func_80121F10(M2C_UNK);                        /* extern */
void *func_80000460();                              /* extern */
M2C_UNK func_80019BF0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
void *func_8001EF34(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80020958(void *, s32);                 /* extern */
M2C_UNK func_80020F38(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8012207C(void *);                      /* extern */
extern void **func_801254AC;
extern void *D_8009E930;
extern M2C_UNK D_800BCC68;
extern s32 D_800BF248;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x60];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0x120];
    s32 m194;
    s32 m198;
    s32 m19C;
    char pad1A0[0x8];
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
} Rec_func_80132A94_temp_s1;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80132A94_temp_v0;
typedef struct {
    char pad0[0x14];
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
} Rec_func_80132A94_temp_s0;
typedef struct {
    char pad0[0x34];
    void *m34;
} Rec_func_80132A94_func_801254DC;
extern Rec_func_80132A94_func_801254DC func_801254DC;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80132A94_temp_s2;

void func_80132A94(void) {
    M2C_UNK (*temp_v0_2)(void *);
    s32 var_s0;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_s0 = *func_801254AC;
    temp_s1 = func_80000460();
    temp_v0 = func_8001EF34(temp_s0, 0, 0, 1);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m4) = temp_v0;
    func_80020F38(&D_800BCC68, 0, (((Rec_func_80132A94_temp_v0 *) temp_v0)->mC));
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m194) = 0;
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m198) = 0;
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m19C) = 0;
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m1A8) = (f32) (((Rec_func_80132A94_temp_s0 *) temp_s0)->m14);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m1AC) = (f32) (((Rec_func_80132A94_temp_s0 *) temp_s0)->m18);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m1B0) = (f32) (((Rec_func_80132A94_temp_s0 *) temp_s0)->m1C);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m1B4) = (f32) (((Rec_func_80132A94_temp_s0 *) temp_s0)->m20);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m1B8) = (f32) (((Rec_func_80132A94_temp_s0 *) temp_s0)->m24);
    temp_s2 = M2C_FIELD((((Rec_func_80132A94_temp_s1 *) temp_s1)->m4), s32 *, 0xC) + 0x3A;
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m1BC) = (f32) (((Rec_func_80132A94_temp_s0 *) temp_s0)->m28);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m68) = (s32) M2C_FIELD(func_801254DC.m34, s32 *, 0x2C);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m6C) = (s32) M2C_FIELD(func_801254DC.m34, s32 *, 0x30);
    (((Rec_func_80132A94_temp_s1 *) temp_s1)->m70) = (s32) M2C_FIELD(func_801254DC.m34, s32 *, 0x34);
    func_80019BF0(temp_s1, 0x46C80000, 0x3FC90FDA, 0x5A, 0x5A, 1);
    D_8009E930 = temp_s1;
    var_s0 = 0;
    func_800278F8(1);
    if (D_800BF248 > 0) {
        do {
            func_8012207C(temp_s1);
            var_s0 += 1;
        } while (var_s0 < D_800BF248);
    }
    temp_v0_2 = M2C_FIELD(func_801254DC.m34, M2C_UNK (**)(void *), 0x88);
    if (temp_v0_2 != NULL) {
        temp_v0_2(temp_s1);
    }
    func_80020958(temp_s1 + 0x68, M2C_FIELD((((Rec_func_80132A94_temp_s1 *) temp_s1)->m4), s32 *, 0xC) + 0x3A);
    (((Rec_func_80132A94_temp_s2 *) temp_s2)->m0) = (u8) (((((Rec_func_80132A94_temp_s2 *) temp_s2)->m0) * M2C_FIELD(func_801254DC.m34, u8 *, 0x18)) / 255);
    (((Rec_func_80132A94_temp_s2 *) temp_s2)->m1) = (u8) (((((Rec_func_80132A94_temp_s2 *) temp_s2)->m1) * M2C_FIELD(func_801254DC.m34, u8 *, 0x19)) / 255);
    func_80121F10(1);
}
