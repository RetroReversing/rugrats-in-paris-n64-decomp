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

extern s16 gLinkedGroundStage;
extern s16 gLinkedOnGround;

/* Sets gLinkedGroundStage to 2 when the linked actor is on the ground (gLinkedOnGround set), else 1; the first branch test compares two uninitialised floats, so this is the compiled shape. */ /* Sets gLinkedGroundStage to 2 when the link is off the ground and the actor's +0xA8 value is zero, otherwise 1. */ void updateLinkedGroundStage(void *actor) {
    f32 zeroF0; f32 zeroF2;
    if ((zeroF0 == zeroF2) && (M2C_FIELD(actor, f32 *, 0xA8) == zeroF2)) {
        if (gLinkedOnGround == 0) gLinkedGroundStage = 1; else gLinkedGroundStage = 2;
    } else gLinkedGroundStage = 1;
}
