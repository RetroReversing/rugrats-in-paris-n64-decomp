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

s32 func_80022B40();

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} IndexedRow;
extern IndexedRow D_80123568[];

void func_8010C1B0(const void *arg0, s32 arg1) {
    f32 sp10;
    char *var_s1;
    s32 var_a0;
    s32 var_s2;
    u32 var_s0;

    sp10 = -D_80123568[arg1 & 0xFFFF].m0;
    var_s0 = 0;
    do { var_s2 = M2C_FIELD(arg0, const s32 *, 0x198); do { var_a0 = M2C_FIELD(arg0, const s32 *, 4) + 0x14; } while (0); } while (0);
    if (M2C_FIELD(arg0, const u32 *, 0x194) != 0) {
        var_s1 = &sp10;
        loop_0: {
            func_80022B40(var_a0, var_s1, var_s2);
            var_a0 = 0;
            var_s2 += 0xC;
            var_s0 += 1;
            var_s1 += 0xC;
        } if (var_s0 < (u32) M2C_FIELD(arg0, const u32 *, 0x194)) { goto loop_0; }
    }
}
