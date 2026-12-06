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

void * createEffectTask(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
extern M2C_UNK freeEffectDebris;
extern M2C_UNK func_80121D48;

/* Spawns a 0xFA-priority effect task and stores `param` and the type code 0x19 in its data block. */ s32 spawnEffectTaskWithParamAlt(s32 param) {
    s32 *taskData = M2C_FIELD(createEffectTask((M2C_UNK *)((s8 *)&func_80121D48 + 0x38), (s32) &freeEffectDebris, 0, 0xFA, 0x800, 0, 0), s32 **, 0x24);
    *taskData++ = param;
    *taskData = 0x19;
    return 0;
}
