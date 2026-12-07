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

s32 freeEffectObject(void *); /* matched callee */
void addPlayerCounter(s32, s32); /* matched callee */
s32 boxesOverlap(void *, void *, f32, f32, f32); /* matched callee */
void spawnSparkBurst(u16, f32 *); /* matched callee */
s32 playSfx(s32); /* matched callee */
extern M2C_UNK gLinkedActors;

/* Per-frame update for a spark drop: collects it when it touches the player, otherwise bounces it on the floor, then shrinks and frees it when its timer runs out. */ void updateSparkDrop(void *effect) {
    f32 sparkPos[3];
    f32 newScale;
    f32 bounceVel;
    f32 scale;
    void *timerObj;
    void *scaleObj;

    timerObj = M2C_FIELD(effect, M2C_UNK **, 0x94);
    if (boxesOverlap(M2C_FIELD(&gLinkedActors, M2C_UNK **, 4), effect + 0xA4, 89.6f, 25.6f, 25.6f) & 0xFF) {
        playSfx(0x1B);
        addPlayerCounter(1, 0);
        sparkPos[0] = M2C_FIELD(effect, f32 *, 0xA4);
        sparkPos[1] = M2C_FIELD(effect, f32 *, 0xA8) + 51.2f;
        sparkPos[2] = M2C_FIELD(effect, f32 *, 0xAC);
        spawnSparkBurst(0xCU, sparkPos);
        goto block_4;
    }
    if (M2C_FIELD(timerObj, u16 *, 4) != 0) {
        M2C_FIELD(timerObj, u16 *, 4)--;
        if (M2C_FIELD(timerObj, u16 *, 4) == 0) {
block_4:
            freeEffectObject(M2C_FIELD(timerObj, M2C_UNK **, 0));
            freeEffectObject(effect);
            return;
        }
        if (M2C_FIELD(timerObj, u16 *, 4) < 0xAU) {
            newScale = M2C_FIELD(effect, f32 *, 0xE0) - 0.2f;
            M2C_FIELD(effect, f32 *, 0xE0) = newScale;
            M2C_FIELD(effect, f32 *, 0xE4) = newScale;
        }
    } else {
        if (M2C_FIELD(effect, f32 *, 0xA8) < 261.12f) {
            bounceVel = -(M2C_FIELD(effect, f32 *, 0xF8) / 3.0f);
            M2C_FIELD(effect, f32 *, 0xA8) = 261.12f;
            M2C_FIELD(effect, f32 *, 0xF8) = bounceVel;
            if (bounceVel < 5.12f) {
                M2C_FIELD(effect, s32 *, 0x104) = 0;
                M2C_FIELD(effect, f32 *, 0xF8) = 0.0f;
                M2C_FIELD(timerObj, u16 *, 4) = 0x78U;
            }
        }
        scale = (1536.0f - M2C_FIELD(effect, f32 *, 0xA8)) / 950.0f;
        if (scale < 0.001f) {
            scale = 0.001f;
        }
        scaleObj = M2C_FIELD(timerObj, M2C_UNK **, 0);
        M2C_FIELD(scaleObj, f32 *, 0xE4) = scale;
        M2C_FIELD(scaleObj, f32 *, 0xE0) = scale;
    }
}
