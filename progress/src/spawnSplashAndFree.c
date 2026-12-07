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

s32 playSfx(s32); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
void * createEffectTask(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
M2C_UNK isAimTargetValid(f32);                     /* extern */
extern M2C_UNK gEffectSequenceDesc;

/* If obj has sunk below the water line (y < 76.8), spawns a splash effect at its position and frees it */ void spawnSplashAndFree(void *obj) {
    
    void *params;

    if (M2C_FIELD(obj, f32 *, 0xA8) < 76.8f) {
        playSfx(0x4C);
        params = M2C_FIELD(createEffectTask(&gEffectSequenceDesc, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
        M2C_FIELD(params, f32 *, 0) = (f32) M2C_FIELD(obj, f32 *, 0xA4);
        M2C_FIELD(params, f32 *, 4) = 140.8f;
        M2C_FIELD(params, f32 *, 8) = (f32) M2C_FIELD(obj, f32 *, 0xAC);
        M2C_FIELD(params, f32 *, 0xC) = (f32) randomRange(0x26, 0x40);
        M2C_FIELD(params, f32 *, 0x10) = (f32) randomRange(0xF, 0x14);
        M2C_FIELD(params, f32 *, 0x14) = 0.512f;
        M2C_FIELD(params, s32 *, 0x18) = randomRange(0x10, 0x14);
        M2C_FIELD(params, s32 *, 0x1C) = randomRange(3, 4);
        M2C_FIELD(params, s32 *, 0x20) = randomRange(3, 5);
        M2C_FIELD(params, s32 *, 0x24) = 0x303080;
        if ((M2C_FIELD(params, f32 *, 0) > 25.6f) && (M2C_FIELD(params, f32 *, 8) > 25.6f)) {
            isAimTargetValid(102.4f);
        } else {
            isAimTargetValid(25.6f);
        }
        freeEffectObject(obj);
    }
}
