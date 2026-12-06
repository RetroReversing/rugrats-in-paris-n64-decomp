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
extern u16 D_80127DD4;
extern u16 gCounterValue;
extern u16 D_80127DD8;

void func_80112924(Actor *a, Input *in, s32 *t) {
    f32 turn;
    f32 move;
    f32 fv;
    s32 v;
    s32 tmp;
    s32 x;
    u16 cnt;
    s32 id;

    turn = 0.0f;
    move = 0.0f;
    if (!getMenuItemWidth(a)) {
        if (!(a->flags1A & 1)) {
            *a->p4->flagsp &= 0xFFF7;
            setActorAnimation(a, H(t, 0x4A), 0);
        }
    } else {
        if (!(a->flags1A & 1)) {
            if ((in->w0 & 0x10000) && (in->f14 != 0.0f || in->f18 != 0.0f)) {
                turn = in->f14 * 0.6981317f;
                move = in->f18 * 768.0f;
                turn = -turn;
            } else {
                if (in->w4 & 0x80) {
                    turn = -0.6981317f;
                } else if (in->w4 & 0x40) {
                    turn = 0.6981317f;
                }
                if (in->w4 & 0x10) {
                    move = 768.0f;
                } else if (in->w4 & 0x20) {
                    move = -768.0f;
                }
            }
            if ((in->w4 & 0x4002) && t[6] != 0) {
                turn = 0.0f;
                a->fA8 = 0.0f;
                a->fA0 = 0.0f;
                a->f178 = 4608.0f;
                setActorAnimation(a, H(t, 0x1A), 0);
                fv = a->f78 + 1.5707963f;
                move = 0.0f;
                addOwnerSlotEntry(a, 3584.0f, fv, 1);
            } else if ((in->w4 & 0x8000) && t[7] != 0) {
                turn = 0.0f;
                a->fA8 = 0.0f;
                a->fA0 = 0.0f;
                a->f178 = 4608.0f;
                setActorAnimation(a, H(t, 0x1E), 0);
                fv = a->f78 - 1.5707963f;
                move = 0.0f;
                addOwnerSlotEntry(a, 3584.0f, fv, 1);
            } else if ((in->wC & 0x400) && gCounterValue != 0) {
                playSfxFromBank(7, 1);
                turn = 0.0f;
                move = 0.0f;
                setActorAnimation(a, H(t, 0x16), 0);
            } else if (in->wC & 0x800) {
                playSfxFromBank(7, 1);
                turn = 0.0f;
                move = 0.0f;
                if (D_80127DD8 != t[8]) {
                    setActorAnimation(a, t[8] & 0xFFFF, 0);
                    v = t[8];
                } else {
                    setActorAnimation(a, H(t, 0x26), 0);
                    v = t[9];
                }
                D_80127DD8 = v;
            }
        }
        if (move != 0.0f) {
            if (!(a->flags1A & 1)) {
                a->f178 = 2304.0f;
                a->f17C = 1.5707963f;
                addOwnerSlotEntry(a, move, 0.0f, 0x10001);
                tmp = a->anim;
                if (tmp != t[1] && tmp != t[3]) {
                    if (move < 0.0f) {
                        *a->p4->flagsp |= 8;
                        id = H(t, 0xA);
                    } else {
                        *a->p4->flagsp &= 0xFFF7;
                        id = H(t, 0xE);
                    }
                    setActorAnimation(a, id, 0);
                }
            }
        } else {
            tmp = a->anim;
            if (tmp == t[1] || tmp == t[3]) {
                setActorAnimation(a, H(t, 0x12), 0);
            } else if (t[10] != 0) {
                cnt = D_80127DD4 + 1;
                D_80127DD4 = cnt;
                if (a->anim == t[0]) {
                    if (cnt >= 0x3D) {
                        if (rollPercent(10) & 0xFF) {
                            tmp = a->anim;
                            if (tmp != t[10] && tmp != t[11] && tmp != t[12] && tmp != t[13]) {
                                playSfxFromBank(7, 6);
                                id = H(t, 0x2A + randomIndex(3) * 4);
                                setActorAnimation(a, id, 0);
                            }
                        }
                    }
                }
            }
        }
        if (turn != 0.0f && !(a->flags1A & 1)) {
            spawnObjSlotAlt(a, turn, 1);
            if (move == 0.0f) {
                a->f17C = 0.8726646f;
                if (turn > 0.0f && a->anim != t[14]) {
                    setActorAnimation(a, t[14] & 0xFFFF, 0);
                } else if (turn < 0.0f && a->anim != t[15]) {
                    setActorAnimation(a, t[15] & 0xFFFF, 0);
                }
            }
        }
    }
}
