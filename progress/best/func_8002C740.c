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

M2C_UNK func_8002F8F0(s32, s32, s32, void *);       /* extern */
M2C_UNK func_8002FA64(s32, void *, s32, void *);    /* extern */
extern s32 D_800606C8;
extern void *D_8011B8EC;
extern u8 D_8011BD38;

typedef struct {
    char pad0[0x2C];
    s32 m2C;
    char pad30[0x8];
    s32 m38;
    char pad3C[0x8];
    s32 m44;
    s32 m48;
} Rec_func_8002C740_var_s1;
typedef struct {
    char pad0[0x40];
    void *m40;
    f32 m44;
} Rec_func_8002C740_var_a0;
typedef struct {
    char pad0[0x10];
    f32 m10;
} Rec_func_8002C740_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002C740_D_8011B8EC;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002C740_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8002C740_temp_v1;

void func_8002C740(void *arg0, void *arg1, void *arg2) {
    s32 temp_a2;
    s32 var_a1;
    void *temp_a0;
    void *temp_t0;
    void *temp_v1;
    void *var_a0;
    void *var_s1;

    var_s1 = arg2;
    temp_a2 = M2C_FIELD(((D_800606C8 * 4) + arg0), s32 *, 0x5C);
    if ((D_8011BD38 != 0) && ((((Rec_func_8002C740_var_s1 *) var_s1)->m44) != 0)) {
        var_a0 = arg1;
        if (M2C_FIELD(arg1, s32 *, 0) & 0xF00000) {
            var_a1 = 0;
            do {
                temp_t0 = (((Rec_func_8002C740_var_a0 *) var_a0)->m40);
                if ((temp_t0 != NULL) && (M2C_FIELD(arg1, s32 *, 0) & (0x100000 << var_a1)) && ((((Rec_func_8002C740_arg0 *) arg0)->m10) <= (((Rec_func_8002C740_var_a0 *) var_a0)->m44))) {
                    var_s1 = temp_t0;
                }
                var_a1 += 1;
                var_a0 += 4;
            } while (var_a1 <= 0);
        }
        (((Rec_func_8002C740_D_8011B8EC *) D_8011B8EC)->m0) = 0xDB06000C;
        (((Rec_func_8002C740_D_8011B8EC *) D_8011B8EC)->m4) = (s32) (temp_a2 - 0x80000000);
        D_8011B8EC += 8;
        if (M2C_FIELD(arg1, s32 *, 0) & 0x10000000) {
            func_8002FA64(M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x2C), s32 *, 0x10), var_s1, temp_a2, arg0 + 0x18);
        } else {
            func_8002F8F0((((Rec_func_8002C740_var_s1 *) var_s1)->m2C), (((Rec_func_8002C740_var_s1 *) var_s1)->m38), temp_a2, arg0 + 0x18);
        }
        if ((M2C_FIELD(arg1, s32 *, 0) & 0x04000000) && ((M2C_FIELD(arg1, u16 *, 0x3A) != 0xFFFF) || ((M2C_FIELD(arg1, s32 *, 0x3C) & 0xFFFF0000) != 0xFFFF0000))) {
            temp_a0 = D_8011B8EC;
            D_8011B8EC = temp_a0 + 8;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->m0) = 0xE7000000;
            D_8011B8EC = temp_a0 + 0x10;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->mC) = 0x100000;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->m4) = 0;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->m8) = 0xE3000A01;
            D_8011B8EC = temp_a0 + 0x18;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->m10) = 0xFA00FFFF;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->m18) = 0xDE000000;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->m14) = (s32) (((u8) M2C_FIELD(arg1, u16 *, 0x3A) << 0x18) | (M2C_FIELD(arg1, u8 *, 0x3B) << 0x10) | ((u8) M2C_FIELD(arg1, s32 *, 0x3C) << 8) | M2C_FIELD(arg1, u8 *, 0x3D));
            D_8011B8EC = temp_a0 + 0x20;
            (((Rec_func_8002C740_temp_a0 *) temp_a0)->m1C) = (s32) ((((Rec_func_8002C740_var_s1 *) var_s1)->m48) - 0x80000000);
            return;
        }
        temp_v1 = D_8011B8EC;
        (((Rec_func_8002C740_temp_v1 *) temp_v1)->m0) = 0xE7000000;
        (((Rec_func_8002C740_temp_v1 *) temp_v1)->m4) = 0;
        (((Rec_func_8002C740_temp_v1 *) temp_v1)->m8) = 0xE3000A01;
        (((Rec_func_8002C740_temp_v1 *) temp_v1)->mC) = 0;
        (((Rec_func_8002C740_temp_v1 *) temp_v1)->m10) = 0xDE000000;
        D_8011B8EC = temp_v1 + 8;
        D_8011B8EC = temp_v1 + 0x10;
        D_8011B8EC = temp_v1 + 0x18;
        (((Rec_func_8002C740_temp_v1 *) temp_v1)->m14) = (s32) ((((Rec_func_8002C740_var_s1 *) var_s1)->m44) - 0x80000000);
    }
}
