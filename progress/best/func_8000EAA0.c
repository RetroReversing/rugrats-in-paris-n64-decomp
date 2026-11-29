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

M2C_UNK func_80021C0C(s32);                         /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80022010(M2C_UNK *);                   /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 func_80027C4C(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_800BEC1C;
extern s32 D_800C0144;
extern s32 D_800C014C;
extern s8 D_801176D8;
extern void *D_80117818;
extern s8 D_8011F939;
extern s8 D_8011F968;
extern s8 D_8011FD45;
extern M2C_UNK func_8000949C;
extern M2C_UNK func_8000EA78;

void func_8000EAA0(void) {
    func_80021C0C(D_800BEC1C);
    func_80021CB4(0xFE02);
    func_80022010(&func_8000EA78);
    M2C_FIELD(D_80117818, s32 *, 8) = 0;
    D_8011FD45 = 0;
    D_801176D8 = 2;
    D_800C0144 = 0;
    D_800C014C = 0;
    if (((D_8011F939 != 0x11) & (D_8011F939 != 7)) && ((u32) ((unsigned char)(D_8011F939 - 0x23)) >= 2U)) {
        if (func_80027C4C(0x11C5E1, -1, 0) == 0) {
            *M2C_FIELD(func_800277D0(&func_8000949C, 0, 0x11C5E1, 0xFA, 0x800, 0x10, 0), s32 **, 0x24) = 0;
            return;
        }
        D_8011F968 = 1;
    }
}
