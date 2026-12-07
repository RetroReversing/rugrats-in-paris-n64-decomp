typedef struct Sub1F210 {
    u16 u0;
    u16 count;
} Sub1F210;

typedef struct Obj1F210 {
    u16 u0;
    u16 u2;
    s16 u4;
    s16 u6;
    Sub1F210 *sub;
    u16 *uC;
    s32 u10;
    u8 items[1];
} Obj1F210;

typedef struct Inner4 {
    u8 pad0[0x10];
    Obj1F210 *u10;
} Inner4;

typedef struct Arg0 {
    u8 pad0[4];
    Inner4 *u4;
} Arg0;

extern void *D_80122278;
u16 *getTableItem(void *, s32);
s32 initTrackSet(u16 *, Obj1F210 *, s32);

/* Same as setSteerAnimation, but the left and right animations come from a fixed table (D_80122278)
 * instead of the steer context's asset id. Steps the track toward a frame count set by the steer input. */
void setSteerAnimationAlt(Arg0 *steer, f32 steerInput) {
    u16 *leftAnim;
    u16 *rightAnim;
    u16 *desiredAnim;
    u16 *otherAnim;
    Obj1F210 *track;
    u16 *currentAnim;
    s32 targetFrame;

    leftAnim = getTableItem(D_80122278, 0x160004);
    rightAnim = getTableItem(D_80122278, 0x160005);
    targetFrame = (s32)((f32)(*leftAnim - 1) * (steerInput < 0.0f ? -steerInput : steerInput));
    track = steer->u4->u10;
    currentAnim = track->uC;
    if (steerInput < 0.0f) {
        desiredAnim = leftAnim;
        otherAnim = rightAnim;
    } else if (steerInput > 0.0f) {
        desiredAnim = rightAnim;
        otherAnim = leftAnim;
    } else {
        if ((currentAnim == leftAnim) | (currentAnim == rightAnim)) {
            track->u0 = (track->u0 & ~1) | 8;
            initTrackSet(currentAnim, track, track->u6 - 1);
        }
        return;
    }
    if (currentAnim == 0) {
        initTrackSet(desiredAnim, track, 0);
    } else if (currentAnim == desiredAnim) {
        if (track->u6 < targetFrame) {
            track->u0 &= ~9;
            initTrackSet(currentAnim, track, track->u6 + 1);
        } else if (track->u6 > targetFrame) {
            track->u0 = (track->u0 & ~1) | 8;
            initTrackSet(currentAnim, track, track->u6 - 1);
        } else {
            track->u0 |= 1;
        }
    } else if (currentAnim == otherAnim) {
        track->u0 = (track->u0 & ~1) | 8;
        initTrackSet(otherAnim, track, track->u6 - 1);
    }
}
