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

f32 aimActorAtTarget(void *, void *); /* matched callee */
void spawnDustBurst(void *, f32, s32); /* matched callee */
f32 approxXZDistance(void *, void *); /* matched callee */
M2C_UNK updateActorTarget(void *, void *);              /* extern */
M2C_UNK chooseAimTarget(void *, void *);              /* extern */
extern M2C_UNK gPlayerActor;
extern s32 gFrameCounter;
extern s32 gMenuStateBlock;

/* Per-frame AI step for one actor: picks a target, aims at it, and sets the turn rate and speed in the output block. */ void updateActorAim(void *actor, void *ai, void *out) {
    f32 aimResult;
    f32 angle;
    f32 targetDist;
    f32 playerY;
    f32 playerX;
    f32 playerXBehind;
    f32 targetX;
    f32 turnRateMag;
    s32 timer;
    s32 aiStateNow;
    s32 mode;
    s32 aiState;
    s32 speedFlagPhase;
    void *targetPos;
    void *player;

    if (M2C_FIELD(ai, s32 *, 0x14) == 2) {
        spawnDustBurst(actor + 0x68, M2C_FIELD(actor, f32 *, 0x78), 0xA);
        timer = M2C_FIELD(ai, s32 *, 0x20) - 1;
        M2C_FIELD(ai, s32 *, 0x20) = timer;
        if (timer <= 0) {
            if (M2C_FIELD(actor, s32 *, 0x1E8) > 0) {
                M2C_FIELD(ai, s32 *, 0x14) = 0;
                return;
            }
            M2C_FIELD(ai, s32 *, 0x14) = 3;
        }
    } else {
        M2C_FIELD(actor, s32 *, 0x190) = 0;
        mode = M2C_FIELD(ai, s32 *, 0);
        if (mode == 0) {
            updateActorTarget(actor, ai);
        } else if (mode == 3) {
            M2C_FIELD(ai, s32 *, 0x14) = 1;
            player = M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC);
            playerY = M2C_FIELD(player, f32 *, 0x70);
            if (playerY < M2C_FIELD(actor, f32 *, 0x70)) {
                playerX = M2C_FIELD(player, f32 *, 0x68);
                if (playerX >= 0.0f) {
                    targetX = playerX + M2C_FIELD(player, f32 *, 0xA0) + 76.8f;
                } else {
                    targetX = (playerX + M2C_FIELD(player, f32 *, 0xA0)) - 76.8f;
                }
                M2C_FIELD(ai, f32 *, 0x2C) = targetX;
                M2C_FIELD(ai, f32 *, 0x34) = (f32) (M2C_FIELD(player, f32 *, 0x70) + M2C_FIELD(player, f32 *, 0xA8));
            } else {
                M2C_FIELD(ai, f32 *, 0x34) = (f32) ((playerY + M2C_FIELD(player, f32 *, 0xA8)) - 384.0f);
                playerXBehind = M2C_FIELD(player, f32 *, 0x68);
                if (playerXBehind >= 0.0f) {
                    M2C_FIELD(ai, f32 *, 0x2C) = (f32) ((playerXBehind + M2C_FIELD(player, f32 *, 0xA0)) - 256.0f);
                } else {
                    M2C_FIELD(ai, f32 *, 0x2C) = (f32) (playerXBehind + M2C_FIELD(player, f32 *, 0xA0) + 256.0f);
                }
            }
        } else if (mode == 5) {
            chooseAimTarget(actor, ai);
        }
        if (M2C_FIELD(ai, s32 *, 0) == 4) {
            M2C_FIELD(ai, s32 *, 0x14) = -1;
        }
        if (!(gMenuStateBlock & 2) || (aiStateNow = M2C_FIELD(ai, s32 *, 0x14), (((~aiStateNow == 0) | (aiStateNow == 3)) != 0))) {
            M2C_FIELD(out, f32 *, 0x14) = 0.0f;
            M2C_FIELD(out, s32 *, 4) = 0;
            return;
        }
        targetPos = ai + 0x2C;
        aimResult = aimActorAtTarget(actor, targetPos);
        angle = aimResult;
        targetDist = approxXZDistance(actor + 0x68, targetPos);
        if (angle < 0.0f) {
            if (-angle < 0.008726646f) {
            goto block_27;
        }
            else {
                goto block_28;
            }}
        if (angle < 0.008726646f) {
block_27:
            M2C_FIELD(out, f32 *, 0x14) = 0.0f;
            M2C_FIELD(ai, s32 *, 0x14) = 1;
        } else {
block_28:
            M2C_FIELD(ai, s32 *, 0x14) = 0;
            M2C_FIELD(out, s32 *, 4) = 0;
            if (!(targetDist > 768.0f)) {
                if (targetDist > 512.0f) {
                    speedFlagPhase = gFrameCounter & 1;
                } else {
                    speedFlagPhase = gFrameCounter & 3;
                }
                if (speedFlagPhase == 0) {
                    goto block_33;
                }
            } else {
block_33:
                M2C_FIELD(out, s32 *, 4) = 0x400;
            }
        }
        aiState = M2C_FIELD(ai, s32 *, 0x14);
        if (aiState == 0) {
            if (angle < 0.0f) {
                if (-angle >= 0.06981317f) {
                    goto block_39;
                }
                goto block_40;
            }
            if (angle >= 0.06981317f) {
block_39:
                turnRateMag = 1.0f;
            } else {
block_40:
                if (angle < 0.0f) {
                    if (-angle >= 0.034906585f) {
                        goto block_44;
                    }
                    goto block_45;
                }
                if (angle >= 0.034906585f) {
block_44:
                    turnRateMag = 0.25f;
                } else {
block_45:
                    turnRateMag = 0.1f;
                }
            }
            if (angle > 0.0f) {
                M2C_FIELD(out, f32 *, 0x14) = (f32) -turnRateMag;
            } else {
                M2C_FIELD(out, f32 *, 0x14) = turnRateMag;
            }
            return;
        }
        if (aiState == 1) {
            M2C_FIELD(out, s32 *, 4) = 0x400;
        }
    }
}
