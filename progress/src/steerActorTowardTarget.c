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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setActorAnimation();
f32 aimActorAtTarget();
void spawnObjSlotAlt(void *, f32, s32);
void addOwnerSlotEntry(void *, f32, f32, s32);
s32 playSfxFromBank();
f32 vec3Length();
u16 getMenuItemWidth();
u16 func_801208FC_raw_slot_01();
u16 func_80120A54_raw_slot_01();
extern char gLinkedActors[];
extern s32 gSpriteSequenceFlags;
extern f32 gWaypoints[][3];
extern f32 D_80125860[][3];
extern u16 D_80127DDA;
extern s8 D_80127DF4;

typedef struct { f32 x, y, z; } WP;

/* Per-frame steering: aims the actor at the linked target (or the next waypoint when the target is not in reach), sets turn and speed, and plays the matching animations. */ void steerActorTowardTarget(void *arg0, u16 *arg1, u16 *arg2, u16 *arg3, s32 *arg4) {
    f32 d[3];
    f32 dist;
    f32 a;
    f32 turn;
    f32 speed;
    void *other;
    s32 tgt;

    turn = speed = 0.0f;
    if (!(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
        other = M2C_FIELD(gLinkedActors, void **, 0);
        if (arg0 == other) {
            other = M2C_FIELD(gLinkedActors, void **, 4);
        }
        if (getMenuItemWidth(other) & 0xFFFF) {
            if (!(getMenuItemWidth(arg0) & 0xFFFF)) {
                if (!(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
                    *M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 **, 0x10) &= 0xFFF7;
                    setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0x4A), 0);
                }
                D_80127DF4 = 1;
                {
                    s32 *p = &gSpriteSequenceFlags;
                    *p |= 0x100;
                }
                return;
            }
            tgt = func_801208FC_raw_slot_01(other) & 0xFFFF;
            if (*arg1 != tgt) {
                *arg2 = func_80120A54_raw_slot_01(arg0, *arg1, tgt);
            }
            if (*arg2 != tgt && *arg3 == 0) {
                d[0] = gWaypoints[*arg2][0] - M2C_FIELD(arg0, f32 *, 0x68);
                d[1] = turn;
                d[2] = D_80125860[*arg2][0] - M2C_FIELD(arg0, f32 *, 0x70);
                a = aimActorAtTarget(arg0, gWaypoints[*arg2]);
            } else {
                d[0] = M2C_FIELD(other, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x68);
                d[1] = 0.0f;
                d[2] = M2C_FIELD(other, f32 *, 0x70) - M2C_FIELD(arg0, f32 *, 0x70);
                a = aimActorAtTarget(arg0, (s8 *)other + 0x68);
                *arg3 = 1;
            }
            dist = vec3Length(d);
            while (a > 3.1415925f) {
                a -= 6.283185f;
            }
            while (a <= -3.1415925f) {
                a += 6.283185f;
            }
            if (a < -0.034906585f) {
                turn = -0.52359873f;
            } else if (a > 0.034906585f) {
                turn = 0.52359873f;
            }
            if (*arg3 == 1) {
                if (dist > 5120.0f) {
                    if ((a > -0.06981317f) & (a < 0.06981317f)) {
                        speed = 768.0f;
                    }
                } else if (dist < 1792.0f) {
                    if ((a > -0.2094395f) & (a < 0.2094395f)) {
                        playSfxFromBank(7, 0xD);
                        if (D_80127DDA != arg4[8]) {
                            setActorAnimation(arg0, (u16)arg4[8], 0);
                            D_80127DDA = arg4[8];
                        } else {
                            setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0x26), 0);
                            D_80127DDA = arg4[9];
                        }
                        speed = 0.0f;
                    }
                } else {
                    if ((a > -0.06981317f) & (a < 0.06981317f)) {
                        playSfxFromBank(7, 0xD);
                        speed = 0.0f;
                        setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0x16), 0);
                    }
                }
            } else {
                if ((a > -0.2094395f) & (a < 0.2094395f)) {
                    speed = 768.0f;
                }
            }
            if (speed != 0.0f) {
                if (!(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
                    M2C_FIELD(arg0, f32 *, 0x178) = 2304.0f;
                    M2C_FIELD(arg0, f32 *, 0x17C) = 1.5707963f;
                    addOwnerSlotEntry(arg0, speed, 0.0f, 0x10001);
                    if (M2C_FIELD(arg0, s16 *, 2) != arg4[1] && M2C_FIELD(arg0, s16 *, 2) != arg4[3]) {
                        if (speed < 0.0f) {
                            *M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 **, 0x10) |= 8;
                            setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0x6), 0);
                        } else {
                            *M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 **, 0x10) &= 0xFFF7;
                            setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0xE), 0);
                        }
                    }
                }
            } else if (M2C_FIELD(arg0, s16 *, 2) == arg4[1] || M2C_FIELD(arg0, s16 *, 2) == arg4[3]) {
                setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0x12), 0);
            }
            if (turn != 0.0f && !(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
                spawnObjSlotAlt(arg0, turn, 1);
                if (speed == 0.0f) {
                    if (turn > 0.0f && M2C_FIELD(arg0, s16 *, 2) != arg4[14]) {
                        M2C_FIELD(arg0, f32 *, 0x17C) = 1.919862f;
                        setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0x3A), 0);
                    } else if (turn < 0.0f && M2C_FIELD(arg0, s16 *, 2) != arg4[15]) {
                        M2C_FIELD(arg0, f32 *, 0x17C) = 1.919862f;
                        setActorAnimation(arg0, M2C_FIELD(arg4, u16 *, 0x3E), 0);
                    }
                }
            }
            if (*arg3 == 1 && (dist > 7680.0f || M2C_FIELD(arg0, s32 *, 0x1F4) >= 2)) {
                *arg1 = func_801208FC_raw_slot_01(arg0);
                *arg3 = 0;
                M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
            }
        }
    }
}
