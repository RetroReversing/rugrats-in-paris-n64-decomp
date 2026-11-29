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

s32 func_8001BC8C(s32 *); /* matched callee */
s32 func_8001BD04(void); /* matched callee */
s32 func_8001BD24(void); /* matched callee */
s32 func_8001B52C(M2C_UNK);                         /* extern */
M2C_UNK func_8001BCC4(s32 *);                       /* extern */
u32 func_800289B8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
u32 func_80028ADC(M2C_UNK *, s32, s32 *, M2C_UNK);  /* extern */
extern s32 D_80000300;
extern M2C_UNK D_8005E2D0;
extern M2C_UNK D_8005E2E0;
extern M2C_UNK D_800C0600;
extern u8 D_800C1E28;

s32 func_8001B638(s32 *arg0) {
    s32 sp18;
    M2C_UNK var_s2;
    s32 var_s0;
    s32 var_v0;
    u32 temp_v0_2;

    var_s0 = 0;
    var_s2 = 0x4E524B45;
    if (D_80000300 == 0) {
        var_s2 = 0x4E524B50;
    }
    if ((D_800C1E28 != 0) || (var_v0 = func_8001B52C(0), (var_v0 == 0))) {
loop_4:
        if (var_s0 == 0) {
            temp_v0_2 = func_800289B8(&D_800C0600, 0x3738, var_s2, &D_8005E2D0, &D_8005E2E0, &sp18);
            switch (temp_v0_2) {                    /* switch 1 */
            case 0:                                 /* switch 1 */
                var_s0 = 1;
                goto loop_4;
            case 2:                                 /* switch 1 */
                if (func_8001BD04() & 0xFF) {
                    { long long phantom_wide = sp18; }
                    goto __shared_return_10;
                }
                var_v0 = 7;
                if (func_8001BD24() & 0xFF) {
                    return 0xB;
                }
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return var_v0;
            case 3:                                 /* switch 1 */
            case 4:                                 /* switch 1 */
switch_2_3:
switch_2_4:
                return 3;
            case 5:                                 /* switch 1 */
switch_2_5:
                func_8001BCC4(arg0);
                return 8;
            default:                                /* switch 1 */
switch_2_default:
                var_v0 = 1;
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return var_v0;
            }
        } else {
      u32 temp_v0;
            if (var_s0 != 1) {
                goto loop_4;
            }
            temp_v0 = func_80028ADC(&D_800C0600, sp18, arg0, 0x200);
            switch (temp_v0) {                      /* switch 2 */
case 3: goto switch_2_3;
case 4: goto switch_2_4;
case 5: goto switch_2_5;
default: goto switch_2_default;
            case 0:                                 /* switch 2 */
                return -(func_8001BC8C(arg0) != M2C_FIELD(arg0, s32 *, 8)) & 6;
            case 2:                                 /* switch 2 */
                if (func_8001BD04() & 0xFF) {
                    __shared_return_10:
    return 0xA;
                }
                var_v0 = 7;
                if (func_8001BD24() & 0xFF) {
                    return 0xB;
                }
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return var_v0;
            case 6:                                 /* switch 2 */
                return 6;
            }
        }
    } else {
        return var_v0;
    }
}
