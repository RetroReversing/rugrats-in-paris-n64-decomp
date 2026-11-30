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

M2C_UNK func_8000E370(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_8005C1D4;
extern M2C_UNK D_8005C218;
extern M2C_UNK D_8005C25C;
extern M2C_UNK D_8005C2A0;
extern M2C_UNK D_8005C2E4;
extern M2C_UNK D_8005C328;
extern s32 D_800C0140;
extern s32 D_800C0164;
extern s32 D_800C0188;
extern s32 D_800C01AC;
extern u8 D_8011F818;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B1B4;

void func_800126E8(void) {
    u16 held_65055 = 65055;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_a1;
    s32 var_a0;
    s32 var_s0;
    s32 temp;

    func_80021CB4(0xFE1F);
    if (D_8011F818 != 2) {
        temp = (s32) D_8011F818;
        if (temp < 3) {
            if (D_8011F818 != 1) {
                return;
            }
            if (D_800C0140 & 0x100000) {
                func_8000E370(&D_8005C1D4, 0xFE1F);
                var_a0 = 0xFE1F;
                var_a1 = func_8000B1B4;
            } else {
                func_8000E370(&D_8005C25C, 0xFE1F);
                var_a0 = 0xFE1F;
                goto block_26;
            }
            goto block_27;
        }
        if (D_8011F818 != 3) {
            if (D_8011F818 != 4) {
                return;
            }
            if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000) && (D_800C01AC & 0x100000)) {
                func_8000E370(&D_8005C218, 0xFE1F);
                var_a1 = func_8000B1B4;
                var_a0 = 0xFE1F;
            } else {
                var_a0_2 = &D_8005C328;
                var_s0 = held_65055;
                goto block_25;
            }
            goto block_27;
        }
        if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000)) {
            func_8000E370(&D_8005C218, 0xFE1F);
            var_a0 = 0xFE1F;
            var_a1 = &func_8000B1B4;
        } else {
            var_a0_2 = &D_8005C2E4;
            var_s0 = held_65055;
            goto block_25;
        }
        goto block_27;
    }
    if ((D_800C0140 & 0x100000) && (D_800C0164 & 0x100000)) {
        func_8000E370(&D_8005C218, 0xFE1F);
        var_a1 = &func_8000B1B4;
        var_a0 = 0xFE1F;
    } else {
        var_a0_2 = &D_8005C2A0;
        var_s0 = held_65055;
block_25:
        func_8000E370(var_a0_2, var_s0);
        var_a0 = var_s0;
block_26:
        var_a1 = &func_8000B194;
    }
block_27:
    func_80021F90(var_a0, var_a1);
}
