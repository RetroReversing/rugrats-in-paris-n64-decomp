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

void func_80007758(s32, s32, s32 *); /* matched callee */
s8 * func_8000D6D4(s8 *, s32, s32); /* matched callee */
void func_80021D18(s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
char * strcpy(char *, char *); /* matched callee */
M2C_UNK func_801216C0(s32, s32);                    /* extern */
M2C_UNK func_801216C8(s32, s32);                    /* extern */
extern M2C_UNK D_80059C78;
extern s32 D_800BCB80;
extern s32 func_8000B234;
extern M2C_UNK func_80121D48;

void func_8011BC28(void) {
    M2C_UNK sp28;
    M2C_UNK *var_a3;
    s32 temp_a0;
    s32 temp_a1;
    void *temp_t0;
    void *var_a2;

    var_a3 = &sp28;
    var_a2 = (char *)&func_80121D48 + 0x1C4;
    temp_t0 = var_a2 + 0x20;
    __repair_rows: {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    }
if (var_a2 != temp_t0) goto __repair_rows;
    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
    func_80007758((s32) &D_80059C78, 0x301, &func_8000B234);
    D_800BCB80 = 0x5000;
    temp_a1 = 0 & 0xFFFF;
    temp_a0 = temp_a1 * 8;
    D_800BCB80 += 2;
    if (temp_a1 != 1) {
        if (temp_a1 >= 2) {
            if (temp_a1 != 2) {
                func_801216C0(temp_a0, temp_a1);
                return;
            }
            func_801216C8(temp_a0, temp_a1);
            return;
        }
        if (temp_a1 != 0) {
            func_801216C0(temp_a0, temp_a1);
            return;
        }
        func_801216C8(temp_a0, temp_a1);
        return;
    }
    func_801216C8(temp_a0, temp_a1);
}
