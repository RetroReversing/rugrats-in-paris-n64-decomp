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

s32 func_8000E540(void *); /* matched callee */
M2C_UNK func_8000A2D8(M2C_UNK, f32, f32, f32, f32); /* extern */
M2C_UNK func_8000BF64(void);                     /* extern */
M2C_UNK func_8000CF10(M2C_UNK *, s32);              /* extern */
void *func_8000D11C();                              /* extern */
M2C_UNK func_8000E460(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8000E578(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8001E38C(void);                       /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80021D18(M2C_UNK);                     /* extern */
M2C_UNK func_80022010(M2C_UNK *);                   /* extern */
M2C_UNK func_800221C0();                            /* extern */
extern M2C_UNK D_8005AF38;
extern M2C_UNK D_8005AF9C;
extern u16 D_800BEB1C;
extern void *D_800BEC1C;
extern s32 D_800C1E38;
extern u8 D_801176D8;
extern M2C_UNK *D_80117818;
extern s32 D_8011781C;
extern s32 D_8011F7DC;
extern u8 D_8011F939;
extern u8 D_8011FD45;
extern M2C_UNK func_8000EA50;

struct __rows_D_80117818_18 { char pad[0x18]; struct { char p0[0x4]; s32 m4; char p8[0x10]; } e[1]; };
s32 func_8000FF90(void) {
    M2C_UNK (*temp_v0)(s32);
    M2C_UNK *var_s0;
    s32 temp_s1;
    s32 temp_v1;

    var_s0 = NULL;
    if (D_801176D8 != 1) {
        if ((s32) D_801176D8 < 2) {
        if (D_801176D8 != 0) {

        } else {
            if (((u8) D_8011F939 < 2U) || ((u32) (D_8011F939 - 2) < 2U) || ((((s8) D_8011F939 == 4) | ((s8) D_8011F939 == 0x25)) != 0) || ((u32) (D_8011F939 - 5) < 2U)) {
                D_80117818 = &D_8005AF9C;
                func_80021D18(0x3100);
            } else {
                D_80117818 = &D_8005AF38;
            }
            func_80022010(&func_8000EA50);
            D_800C1E38 = -1;
            D_8011781C = 0;
            M2C_FIELD(D_80117818, s32 *, 8) = 0;
            func_8000A2D8(0xFE01, 160.0f, 120.0f, 160.0f, 96.0f);
            D_800BEC1C = func_8000D11C();
            func_8000CF10(D_80117818, func_8000E540(D_80117818) & 0xFFFF);
            D_801176D8 = 1;
        }
        {
func_800221C0();
return 0;
}
    }
        else {
            if (D_801176D8 != 2) {
                goto repair_exit;
            }
            if (D_8011FD45 == 0) {
                func_80021D18(0x100);
                func_80021CB4(0xFE01);
            } else {
                D_800BEB1C &= 0xFFFB;
                D_8011F7DC &= ~1;
                func_8001E38C();
            }
            D_8011FD45 += 1;
            {
func_800221C0();
return 0;
}
        }}
    temp_v1 = M2C_FIELD(D_80117818, s32 *, 8);
    if (temp_v1 & 0x10) {
        D_801176D8 = 3;
    } else {
        if (temp_v1 & 4) {
            var_s0 = D_80117818;
            if (temp_v1 & 0x400) {
                M2C_FIELD(var_s0, M2C_UNK (**)(s32), 0x10)(M2C_FIELD(var_s0, s32 *, 0x14));
            } else {
                func_8000E578(var_s0, func_8000E540(var_s0) & 0xFFFF);
            }
        }
        temp_s1 = func_8000E540(D_80117818) & 0xFFFF;
        if (var_s0 != D_80117818) {
            var_s0 = D_80117818;
            M2C_FIELD(var_s0, s32 *, 8) = (s32) (M2C_FIELD(var_s0, s32 *, 8) & ~0x17);
            func_80021D18(0x100);
            M2C_FIELD(var_s0, M2C_UNK (**)(s32), 0x10)(M2C_FIELD(var_s0, s32 *, 0x14));
            func_8000E460(var_s0, temp_s1);
            M2C_FIELD(var_s0, s32 *, 8) = (s32) (M2C_FIELD(var_s0, s32 *, 8) | 5);
        } else {
            temp_v0 = M2C_FIELD(var_s0, M2C_UNK (**)(s32), 0x10);
            if (temp_v0 != NULL) {
                temp_v0(M2C_FIELD(var_s0, s32 *, 0x14));
            }
        }
        if (!((((struct __rows_D_80117818_18 *)D_80117818)->e[D_8011781C].m4) & 0x400)) {
            if (temp_s1 > 0) {
                M2C_FIELD(D_800BEC1C, u16 *, 0x158) = (u16) (M2C_FIELD(D_800BEC1C, u16 *, 0x158) & 0xFFDF);
                func_8000CF10(var_s0, temp_s1);
            } else {
                M2C_FIELD(D_800BEC1C, u16 *, 0x158) = (u16) (M2C_FIELD(D_800BEC1C, u16 *, 0x158) | 0x20);
            }
        }
    }

    func_800221C0();
    return 0;
repair_exit:
    if (D_801176D8 != 3) {
                    {
func_800221C0();
return 0;
}
                }
                D_8011F7DC = (D_8011F7DC & ~1) | 0x200;
                func_8000BF64();
                return 1;
}
