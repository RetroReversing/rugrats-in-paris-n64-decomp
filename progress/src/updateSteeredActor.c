typedef struct ActorP { u8 pad0[0x10]; u16 *flagsp; } ActorP;
typedef struct Actor {
    u8 pad0[2]; s16 anim; ActorP *p4; u8 pad8[0x12]; u16 flags1A; u8 pad1C[0x5C];
    f32 f78; u8 pad7C[0x24]; f32 fA0; u8 padA4[4]; f32 fA8; u8 padAC[0xCC];
    f32 f178; f32 f17C;
} Actor;
typedef struct Input { u32 w0; u32 w4; u32 w8; u32 wC; u8 pad10[4]; f32 f14; f32 f18; } Input;
typedef struct Anims { s32 w[0x20]; } Anims;
#define H(p, off) (*(u16 *)((u8 *)(p) + (off)))
u16 getMenuItemWidth(void *);
void setActorAnimation(void *, u16, s32);
void playSfxFromBank(s32, s32);
u8 rollPercent(s32);
u32 randomIndex(s32);
void spawnObjSlotAlt(void *, f32, s32);
void addOwnerSlotEntry(void *, f32, f32, s32);
extern u16 gIdleTimer;
extern u16 gCounterValue;
extern u16 gLastActionAnim;

/* Applies steering and move/jump/attack input to an actor, picking animations from its per-actor animation table. */ void updateSteeredActor(Actor *actor, Input *input, s32 *animTable) {
    f32 turnRate;
    f32 moveSpeed;
    f32 angle;
    s32 animId;
    s32 curAnim;
    s32 x;
    u16 idleCount;
    s32 nextAnim;

    turnRate = 0.0f;
    moveSpeed = 0.0f;
    if (!getMenuItemWidth(actor)) {
        if (!(actor->flags1A & 1)) {
            *actor->p4->flagsp &= 0xFFF7;
            setActorAnimation(actor, H(animTable, 0x4A), 0);
        }
    } else {
        if (!(actor->flags1A & 1)) {
            if ((input->w0 & 0x10000) && (input->f14 != 0.0f || input->f18 != 0.0f)) {
                turnRate = input->f14 * 0.6981317f;
                moveSpeed = input->f18 * 768.0f;
                turnRate = -turnRate;
            } else {
                if (input->w4 & 0x80) {
                    turnRate = -0.6981317f;
                } else if (input->w4 & 0x40) {
                    turnRate = 0.6981317f;
                }
                if (input->w4 & 0x10) {
                    moveSpeed = 768.0f;
                } else if (input->w4 & 0x20) {
                    moveSpeed = -768.0f;
                }
            }
            if ((input->w4 & 0x4002) && animTable[6] != 0) {
                turnRate = 0.0f;
                actor->fA8 = 0.0f;
                actor->fA0 = 0.0f;
                actor->f178 = 4608.0f;
                setActorAnimation(actor, H(animTable, 0x1A), 0);
                angle = actor->f78 + 1.5707963f;
                moveSpeed = 0.0f;
                addOwnerSlotEntry(actor, 3584.0f, angle, 1);
            } else if ((input->w4 & 0x8000) && animTable[7] != 0) {
                turnRate = 0.0f;
                actor->fA8 = 0.0f;
                actor->fA0 = 0.0f;
                actor->f178 = 4608.0f;
                setActorAnimation(actor, H(animTable, 0x1E), 0);
                angle = actor->f78 - 1.5707963f;
                moveSpeed = 0.0f;
                addOwnerSlotEntry(actor, 3584.0f, angle, 1);
            } else if ((input->wC & 0x400) && gCounterValue != 0) {
                playSfxFromBank(7, 1);
                turnRate = 0.0f;
                moveSpeed = 0.0f;
                setActorAnimation(actor, H(animTable, 0x16), 0);
            } else if (input->wC & 0x800) {
                playSfxFromBank(7, 1);
                turnRate = 0.0f;
                moveSpeed = 0.0f;
                if (gLastActionAnim != animTable[8]) {
                    setActorAnimation(actor, animTable[8] & 0xFFFF, 0);
                    animId = animTable[8];
                } else {
                    setActorAnimation(actor, H(animTable, 0x26), 0);
                    animId = animTable[9];
                }
                gLastActionAnim = animId;
            }
        }
        if (moveSpeed != 0.0f) {
            if (!(actor->flags1A & 1)) {
                actor->f178 = 2304.0f;
                actor->f17C = 1.5707963f;
                addOwnerSlotEntry(actor, moveSpeed, 0.0f, 0x10001);
                curAnim = actor->anim;
                if (curAnim != animTable[1] && curAnim != animTable[3]) {
                    if (moveSpeed < 0.0f) {
                        *actor->p4->flagsp |= 8;
                        nextAnim = H(animTable, 0xA);
                    } else {
                        *actor->p4->flagsp &= 0xFFF7;
                        nextAnim = H(animTable, 0xE);
                    }
                    setActorAnimation(actor, nextAnim, 0);
                }
            }
        } else {
            curAnim = actor->anim;
            if (curAnim == animTable[1] || curAnim == animTable[3]) {
                setActorAnimation(actor, H(animTable, 0x12), 0);
            } else if (animTable[10] != 0) {
                idleCount = gIdleTimer + 1;
                gIdleTimer = idleCount;
                if (actor->anim == animTable[0]) {
                    if (idleCount >= 0x3D) {
                        if (rollPercent(10) & 0xFF) {
                            curAnim = actor->anim;
                            if (curAnim != animTable[10] && curAnim != animTable[11] && curAnim != animTable[12] && curAnim != animTable[13]) {
                                playSfxFromBank(7, 6);
                                nextAnim = H(animTable, 0x2A + randomIndex(3) * 4);
                                setActorAnimation(actor, nextAnim, 0);
                            }
                        }
                    }
                }
            }
        }
        if (turnRate != 0.0f && !(actor->flags1A & 1)) {
            spawnObjSlotAlt(actor, turnRate, 1);
            if (moveSpeed == 0.0f) {
                actor->f17C = 0.8726646f;
                if (turnRate > 0.0f && actor->anim != animTable[14]) {
                    setActorAnimation(actor, animTable[14] & 0xFFFF, 0);
                } else if (turnRate < 0.0f && actor->anim != animTable[15]) {
                    setActorAnimation(actor, animTable[15] & 0xFFFF, 0);
                }
            }
        }
    }
}
