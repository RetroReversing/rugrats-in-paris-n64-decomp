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

void func_80019CC4(s32); /* matched callee */
void func_80019DD4(void *, f32, s32); /* matched callee */
void func_8001A2BC(void *); /* matched callee */
void func_8001A498(void *); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
M2C_UNK func_80124E38();                               /* extern */
M2C_UNK func_80019F00(void *);                      /* extern */
extern s32 D_8009E928;
extern M2C_UNK func_80125678;

void func_8012FD4C(void *arg0, s32 arg1) {
    if ((arg1 << 0x10) == 0) {
        func_80019DD4(arg0, -4608.0f, 0);
    }
    func_80019F00(arg0);
    func_8001A2BC(arg0);
    func_80019CC4((s32) arg0);
    func_8001A498(arg0);
    if (M2C_FIELD(arg0, f32 *, 0x6C) <= 3.84f) {
        M2C_FIELD(arg0, f32 *, 0x6C) = 3.84f;
    }
    if (arg0 == D_8009E928) {
        if (M2C_FIELD(arg0, f32 *, 0x6C) <= 3.84f) {
            M2C_FIELD(&func_80125678, s16 *, 0x474) = 1;
            func_80124E38();
            return;
        }
        M2C_FIELD(&func_80125678, s16 *, 0x474) = 0;
        goto block_9;
    }
block_9:
    if (M2C_FIELD(arg0, f32 *, 0x68) <= -1612.8f) {
        M2C_FIELD(arg0, f32 *, 0x68) = -1612.8f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x68) >= 1612.8f) {
        M2C_FIELD(arg0, f32 *, 0x68) = 1612.8f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x70) <= -1331.2f) {
        M2C_FIELD(arg0, f32 *, 0x70) = -1331.2f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x70) >= 1331.2f) {
        M2C_FIELD(arg0, f32 *, 0x70) = 1331.2f;
    }
    func_8001EC50(0, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
}
