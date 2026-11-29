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

void func_8001860C(void *, void *, void *); /* matched callee */
void func_80021284(void *); /* matched callee */
void func_80021298(void *); /* matched callee */
s32 func_800212A8(void *); /* matched callee */
s32 func_80122584();                                   /* extern */
s32 func_80122658();                                   /* extern */
s32 func_800172D0(M2C_UNK *, s32, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800204C0();                            /* extern */
M2C_UNK func_80020540(M2C_UNK, s32);                /* extern */
s32 func_800205BC(M2C_UNK);                         /* extern */
void *func_8002D4AC(s32, M2C_UNK);                  /* extern */
extern M2C_UNK func_801254DC;

s32 func_80133114(void *arg0) {
    M2C_UNK sp10;
    M2C_UNK sp20;
    s32 *temp_s2;
    s32 *var_s2;
    s32 temp_a1;
    s32 temp_v0_2;
    s32 var_s1;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_8002D4AC(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0xC), 0);
    if (func_800212A8(temp_v0) & 0xFF) {
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1E8) - 1;
        M2C_FIELD(arg0, s32 *, 0x1E8) = temp_v0_2;
        if (temp_v0_2 == 0) {
            M2C_FIELD(&func_801254DC, s32 *, 0x1C) = 2;
            func_80021284(temp_v0);
            temp_s2 = M2C_FIELD(arg0, s32 **, 0x1EC);
            temp_a1 = M2C_FIELD(temp_s2, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(temp_s2, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(temp_s2, s32 *, 8);
            M2C_FIELD(arg0, s32 *, 0x70) = temp_a1;
            func_80020540(0x4000, temp_a1);
            func_800204C0();
            if (func_800205BC(0x3C) & 0xFF) {
                return func_80122584();
            }
            if (func_800205BC(0x32) & 0xFF) {

            }
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(temp_s2, f32 *, 0x10);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s2, f32 *, 0x14);
            return func_80122658();
        }
        return func_80122658();
    }
    var_s2 = M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 **, 0x78);
    var_s1 = 0;
    if (M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 0x68) > 0) {
loop_14:
        temp_s0 = *(s32 *)((*var_s2 * 4) + M2C_FIELD(&func_801254DC, s32 *, 0x24));
        func_8001860C(arg0 + 0x68, temp_s0 + 0x14, &sp10);
        var_s1 += 1;
        if (!(func_800172D0(&sp10, M2C_FIELD(temp_s0, s32 *, 4), &sp20, 1) & 0xFF)) {
            var_s2 += 0x1C;
            if (var_s1 >= M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 0x68)) {
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_14;
        }
        func_80021298(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x1E8) = 0x2D;
        M2C_FIELD(arg0, s32 **, 0x1EC) = var_s2;
        M2C_FIELD(&func_801254DC, s32 *, 0x1C) = 3;
        return func_80122658();
    }
    return 0;
}
