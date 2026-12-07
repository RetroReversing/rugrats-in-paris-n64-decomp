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

s32 pointInBox(void *, void *); /* matched callee */
void offsetPointFromOrigin(void *, void *, void *); /* matched callee */
s32 func_8012270C();                                   /* extern */
M2C_UNK setActorAnimation(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
extern s32 gLinkedActors;
extern M2C_UNK quadHitsEntity;

/* Checks whether actor's position lies inside the trigger box of the linked portal pair. On entry it starts the portal sequence, plays two sound effects and sets the flag at gameState+8. Returns 1 on entry. */ s32 checkPortalTrigger(s32 actor) {
    u8 localPos[0x10];
    void *trigger;

    trigger = *(s32 *)((M2C_FIELD(M2C_FIELD(&quadHitsEntity, M2C_UNK **, 0x34), s32 *, 0x6C) * 4) + M2C_FIELD(&quadHitsEntity, s32 *, 0x24));
    offsetPointFromOrigin(actor + 0x68, trigger + 0x14, localPos);
    if (pointInBox(localPos, M2C_FIELD(trigger, s32 *, 4) + 0x14) & 0xFF) {
    setActorAnimation(gLinkedActors, 0xC00, 1);
    playSfx(0xAF);
    playSfx(0xB2);
    M2C_FIELD(&quadHitsEntity, s8 *, 8) = 1;
    return 1;
    }
    return 0;
}
