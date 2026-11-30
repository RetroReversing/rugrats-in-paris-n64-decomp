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

void func_80021298(void *); /* matched callee */
M2C_UNK func_8000BCA4(M2C_UNK, s32);                /* extern */
M2C_UNK func_8001EC50(M2C_UNK, M2C_UNK32 *, void *); /* extern */
s32 func_8002050C(M2C_UNK, void *);                 /* extern */
M2C_UNK func_800212D8(void *, f32, M2C_UNK);    /* extern */
M2C_UNK func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
void *func_8002D4AC(s32, M2C_UNK);                  /* extern */
s32 func_80120430();                                /* extern */
extern void *func_801213F4;
extern M2C_UNK D_8011F817;
extern M2C_UNK D_8012071C;
extern M2C_UNK D_80121384;
extern f64 D_801213D0;
extern s32 D_801213EC;
extern void *D_801213F0;
extern s32 D_801213F8;
extern s32 D_801213FC;
extern s32 D_80121400;
extern s32 D_80121408;
extern M2C_UNK32 D_80121410;
extern f32 D_80121414;
extern f32 D_80121418;
extern s32 D_8012141C;
extern f32 D_80121420;
extern s32 D_80121424;
extern s32 D_80121430;

void func_801390A4(void) {
  void *D_80121410_arg;
char *__repair_addr;

    struct {
        f32 f20;
        f32 f24;
        f32 f28;
    } __repair_frame;
    s32 f2C;
    s32 f30;
    register s32 sp34;
    f64 temp_fv0;
    s32 temp_s0;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = (D_80121400 + (D_80121400 * 3)) + D_80121430;
    temp_v1 = *(s32 *)((M2C_FIELD(temp_v0, s32 *, 0xC) * 4) + D_801213EC);
    temp_a1 = *(s32 *)((M2C_FIELD(temp_v0, s32 *, 0x3C) * 4) + D_801213EC);
    M2C_FIELD(&D_80121410, f32 *, 0) = M2C_FIELD(temp_v1, f32 *, 0x44);
    D_80121414 = M2C_FIELD(temp_v1, f32 *, 0x48);
    D_80121418 = M2C_FIELD(temp_v1, f32 *, 0x4C);
    D_801213F0 = temp_v1;
    func_801213F4 = temp_a1;
    D_8012141C = 0;
    temp_fv0 = (f64) (func_8002050C(3, temp_a1) * 0x5A);
    D_80121424 = 0;
    D_801213F8 = 1;
    D_801213FC = 1;
    D_80121420 = (f32) (temp_fv0 * D_801213D0);
    func_800277D0(&D_8012071C, 0, 0x20000, 0xC8, 0x1000, 0, 0);
    D_80121410_arg = &D_80121410;
    do {
        temp_s0 = func_80120430();
        func_8001EC50(0, D_80121410_arg, D_801213F0 + 0x14);
        __repair_frame.f20 = M2C_FIELD(D_80121410_arg, f32 *, 0);
        __repair_frame.f24 = M2C_FIELD(D_80121410_arg, f32 *, 4);
        __repair_frame.f28 = M2C_FIELD(D_80121410_arg, f32 *, 8);
        do
        {
          f2C = M2C_FIELD(D_80121410_arg, s32 *, 0xC);
        }
        while (0);
        f30 = M2C_FIELD(D_80121410_arg, s32 *, 0x10);
        sp34 = M2C_FIELD(D_80121410_arg, s32 *, 0x14);
__repair_addr = (char *)((D_80121430 + (D_80121400 * 0xC)));

        __repair_frame.f24 = M2C_FIELD(__repair_addr, f32 *, 0x78);
        __repair_frame.f28 = D_80121418 - -7.68f;
        func_8001EC50(0, &__repair_frame, func_801213F4 + 0x14);
        do { do { if ((M2C_FIELD(&D_8011F817, u8 *, 0) != 0) && (M2C_FIELD(&D_8011F817, s32 *, -0x3B) & 0x20)) {
            D_80121408 -= 1;
            func_8000BCA4(0, (&D_80121384)[M2C_FIELD(&D_8011F817, u8 *, 0)]);
        } } while (0); } while (0);
        func_800278F8(1);
    } while (!(temp_s0 & 0xFF));
    func_800212D8(func_8002D4AC(M2C_FIELD(D_801213F0, s32 *, 0xC), 0), 1536.0f, 1);
    func_80021298(func_8002D4AC(M2C_FIELD(func_801213F4, s32 *, 0xC), 0));
    func_8002798C();
}
