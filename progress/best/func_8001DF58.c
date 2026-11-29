/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isSlotActiveById(s32); /* matched callee */
s32 loadDataBank(s32, s32); /* matched callee */
s32 startAudioStream(u32, u32, s32, u8, u8, u8, u8); /* matched callee */
u16 *func_8001E564();
extern char D_8005DAD0[];
extern char D_80060498[];
extern s16 D_8008560C;
extern s32 D_800C0C6C;
extern s16 D_80117820;

s32 func_8001DF58(s32 arg0, s32 arg1, s16 arg2) {
    s16 temp_a3;
    s16 temp_v0_2;
    s16 var_s2;
    s32 temp_a0;
    
    u16 *var_s0;
    void *temp_s1;

    if ((D_800C0C6C == -1) || !(isSlotActiveById(D_800C0C6C) & 0xFF)) {
        goto repair_exit;
    }
    return -1;
repair_exit:
    temp_s1 = (arg0 * 0x10) + D_80060498;
        if (M2C_FIELD(temp_s1, s32 *, 8) != 0) {
            temp_a0 = M2C_FIELD(temp_s1, s32 *, 0xC);
            if (temp_a0 != 0) {
                temp_v0_2 = arg2 & ((s32) ~arg2 >> 0x1F);
                var_s2 = temp_v0_2;
                if (temp_v0_2 >= 0x80) {
                    var_s2 = 0x7F;
                }
                var_s0 = temp_a0 + (arg1 * 0xC);
                if (((*var_s0 != 2) || (var_s0 = func_8001E564(var_s0), (var_s0 != NULL))) && (M2C_FIELD(var_s0, u32 *, 4) != -1U)) {
                    loadDataBank(M2C_FIELD(temp_s1, s32 *, 8), *(s32 *)(D_8005DAD0 + (M2C_FIELD(temp_s1, s32 *, 0) * 4)));
                    temp_a3 = (var_s2 * D_80117820) / 127;
                    D_8008560C = temp_a3;
                    arg0 = startAudioStream(M2C_FIELD(var_s0, u32 *, 4), 0U, 0xFF, temp_a3 & 0xFF, 0x40U, 0x40U, 0U);
                    D_800C0C6C = arg0;
                    return arg0;
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return -1;
            }
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return -1;
}
