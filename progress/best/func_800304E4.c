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

s32 func_80026140(s32 *, void *, s32, s32 *); /* extern */
s32 func_80026364(s32 *, s32 **, s32, s32 *, void *, s32 *); /* extern */
void *func_800307E0(void *);                        /* extern */
extern s32 D_800C00E4;
extern s32 D_800C1E24;
extern s32 func_80030628;

s32 func_800304E4(void *arg0, void *arg1, void **arg2) {
    s32 sp18;
    void *sp1C;
    s16 temp_v0;
    s16 var_s1;
    void *temp_s0;

    func_80026140(&D_800C00E4, arg0, 1, &sp18);
    if ((*(s16 *)((s8 *)arg0 + 6)) > 0) {
        var_s1 = 0;
        do { do {
            void *temp;
            temp = ((s32) (var_s1 << 0x10) >> 0xE) + arg0;
            temp_s0 = temp;
            if (!(func_80026364(&D_800C1E24, &sp1C, 5, &func_80030628, (*(s32 **)((s8 *)temp_s0 + 8)), &sp18) & 0xFF)) {
                sp1C = func_800307E0((*(s32 **)((s8 *)temp_s0 + 8)));
            }
            temp_v0 = var_s1 + 1;
            var_s1 = temp_v0;
            (*(s32 *)((s8 *)sp1C + 0x10)) = (s32) ((*(s32 *)((s8 *)sp1C + 0x10)) + 1);
            (*(s32 **)((s8 *)temp_s0 + 8)) = sp1C;
        } while (temp_v0 < (*(s16 *)((s8 *)arg0 + 6))); } while (0);
    }
    (*(u16 *)((s8 *)arg1 + 2)) = (u16) ((*(u16 *)((s8 *)arg1 + 2)) & 0xFFFE);
    *arg2 = arg0;
    return 1;
}
