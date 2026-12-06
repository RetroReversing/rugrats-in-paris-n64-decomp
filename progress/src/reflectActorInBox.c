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

s32 pointInBox(s32, void *);                     /* extern */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
extern M2C_UNK func_801253D4;

/* Per-frame actor handler: if the actor's position is inside the zone box, play sfx 0xB1, reverse its speed at 0xA8, and keep the reversed speed at least 128. */ void reflectActorInBox(void *actor) {
    f32 speed;

    if (pointInBox(actor + 0x68, (M2C_UNK *)((s8 *)&func_801253D4 + 0xF4)) & 0xFF) {
        playSfx(0xB1);
        speed = -M2C_FIELD(actor, f32 *, 0xA8);
        M2C_FIELD(actor, f32 *, 0xA8) = speed;
        if (speed < 128.0f) {
            M2C_FIELD(actor, f32 *, 0xA8) = 128.0f;
        }
    }
}
