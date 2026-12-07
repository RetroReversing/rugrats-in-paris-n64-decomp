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
    u8 pad8[0x1C];
    s32 u24;
} Arg0;

u32 packNibblePair(s32, s32);
u16 *getAssetSubItem(s32, s32);
s32 initTrackSet(u16 *, Obj1F210 *, s32);

void setSteerAnimation(Arg0 *arg0, f32 arg1) {
    u16 *anim1;
    u16 *anim2;
    u16 *desired;
    u16 *other;
    Obj1F210 *track;
    u16 *cur;
    s32 target;

    anim1 = getAssetSubItem(packNibblePair(arg0->u24, 7), 0x70008);
    anim2 = getAssetSubItem(packNibblePair(arg0->u24, 7), 0x70009);
    target = (s32)((f32)(*anim1 - 1) * (arg1 < 0.0f ? -arg1 : arg1));
    track = arg0->u4->u10;
    cur = track->uC;
    if (arg1 < 0.0f) {
        desired = anim1;
        other = anim2;
    } else if (arg1 > 0.0f) {
        desired = anim2;
        other = anim1;
    } else {
        if ((cur == anim1) | (cur == anim2)) {
            track->u0 = (track->u0 & ~1) | 8;
            initTrackSet(cur, track, track->u6 - 1);
        }
        return;
    }
    if (cur == 0) {
        initTrackSet(desired, track, 0);
    } else if (cur == desired) {
        if (track->u6 < target) {
            track->u0 &= ~9;
            initTrackSet(cur, track, track->u6 + 1);
        } else if (track->u6 > target) {
            track->u0 = (track->u0 & ~1) | 8;
            initTrackSet(cur, track, track->u6 - 1);
        } else {
            track->u0 |= 1;
        }
    } else if (cur == other) {
        track->u0 = (track->u0 & ~1) | 8;
        initTrackSet(other, track, track->u6 - 1);
    }
}
