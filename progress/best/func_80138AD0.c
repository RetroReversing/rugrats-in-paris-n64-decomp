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

s32 func_8001DC84(s32); /* matched callee */
s32 func_800205BC(s32); /* matched callee */
s32 func_8012051C();                                   /* extern */
s32 func_80120528();                                   /* extern */
s32 func_8012053C(M2C_UNK *, M2C_UNK);                 /* extern */
s32 func_8012063C(u16, M2C_UNK);                       /* extern */
s32 func_801206A4();                             /* extern */
M2C_UNK func_8001DDF0(u16, M2C_UNK);                /* extern */
M2C_UNK func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 func_80027C4C(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 func_8012140C;
extern s32 D_800C0144;
extern s32 D_800C014C;
extern s32 D_8011F7DC;
extern u16 D_8011F7F4;
extern M2C_UNK D_8012071C;
extern M2C_UNK D_801208C0;
extern s32 D_801213F8;
extern s32 D_801213FC;
extern s32 D_80121400;
extern s32 D_80121404;
extern s32 D_80121408;
extern f32 D_80121410;
extern f32 D_80121414;
extern f32 D_80121418;
extern f32 D_80121420;
extern s32 D_80121430;

typedef struct {
    char pad0[0x74];
    f32 m74;
    char pad78[0x4];
    f32 m7C;
} Rec_func_80138AD0_temp_a0_2;
typedef struct {
    char pad0[0x78];
    f32 m78;
} Rec_func_80138AD0_temp_a0;

s32 func_80138AD0(void) {
    s32 var_s0;
    s32 var_v0;
    void *temp_a0;
    void *temp_a0_2;
    s32 temp;

    var_s0 = 0;
    temp = D_8011F7DC & 0x100;
    if (!temp)
    {
        if ((func_80027C4C(0x20000, -1, 0) == 0) && (func_8012140C == D_80121408))
        {
            if (D_800C0144 & 0x10)
            {
                if (D_801213F8 > 0)
                {
                    D_801213F8 -= 1;
                    return 0;
                }
                goto block_18;
            }
            if (D_800C0144 & 0x20)
            {
                if (D_801213F8 < 2)
                {
                    D_801213F8 += 1;
                    return 0;
                }
                goto block_18;
            }
            if (D_800C0144 & 0x40)
            {
                if (D_801213FC > 0)
                {
                    return func_8012051C();
                }
                goto block_18;
            }
            if (D_800C0144 & 0x80)
            {
                if (D_801213FC < 3)
                {
                    D_801213FC += 1;
                    var_s0 = 1;
                }
block_18:
                var_v0 = var_s0 & 0xFF;
            }
            else
            {
              var_v0 = 0 & 0xFF;
            }
            if (var_v0 != 0)
            {
                func_800277D0(&D_8012071C, 0, 0x20000, 0xC8, 0x1000, 0, 0);
                return 0;
            }
            if (D_800C014C & 0x800)
            {
                return func_8012053C(&D_801208C0, 0);
            }
            if (D_800C014C & 0x400)
            {
                temp_a0_2 = D_80121430 + (D_80121400 * 0xC);
                if ((D_80121410 == (((Rec_func_80138AD0_temp_a0_2 *) temp_a0_2)->m74)) && (D_80121418 == (((Rec_func_80138AD0_temp_a0_2 *) temp_a0_2)->m7C)) && (D_80121420 == 0.0f))
                {
                    func_8001DC84(0xBD);
                    if (func_800205BC(0x32) & 0xFF)
                    {
                        return func_8012063C(D_8011F7F4, 0xA);
                    }
                    func_8001DDF0(D_8011F7F4, 0x15);
                    temp_a0 = D_80121430 + (D_80121400 * 0xC);
                    D_80121404 -= 1;
                    D_80121414 = (((Rec_func_80138AD0_temp_a0 *) temp_a0)->m78);
                    return 0;
                }
                D_80121408 -= 1;
                goto block_35;
            }
            /* Duplicate return node #36. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 0;
    }
block_35:
    return 0;
}
