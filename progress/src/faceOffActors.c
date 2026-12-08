typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 bank;
    s32 unkC;
    s32 state;
    s32 unk14;
    s32 unk18[4];
    void *partner;
} ActorCtrl;

f32 aimActorAtTarget(void *, void *);
u32 packNibblePair(s32, s32);
s32 getAssetSubItem(s32, s32);
s32 initTrackSet(s32, void *, s32);
s32 randomRange(s32, s32);
void spawnPositionedEffect(s32, Vec3 *, s32);
s32 playDistanceSfx(s32, s32, void *, f32, f32);
extern void *gCurrentTask;
extern s32 D_80127980[];
extern s32 D_80127990[];

#define WRAP(a)                       \
    while ((a) >= 6.283185f) {        \
        (a) -= 6.283185f;             \
    }                                 \
    while ((a) < 0.0f) {              \
        (a) += 6.283185f;             \
    }

/* Handles a head-to-head encounter between two actors: turns each to face the other, plays the aim or idle sound, loads the matching animation tracks, and spawns the pickup effects. */ void faceOffActors(void *actorA, void *actorB) {
    ActorCtrl *ctrlA;
    ActorCtrl *ctrlB;
    u8 facingA;
    u8 facingB;
    u8 aimA;
    u8 aimB;
    u8 farB;
    u8 farA;
    s32 dirA;
    s32 dirB;
    s32 *tblA;
    s32 *tblB;
    s16 *track;
    s32 *mode;
    s32 n;
    s32 cnt;
    Vec3 pos;
    f32 a;
    f32 b;
    f32 d;

    ctrlA = *(ActorCtrl **) (*(s8 **) ((s8 *) actorA + 0x64) + 0x24);
    facingA = 0;
    facingB = 0;
    aimA = 0;
    aimB = 0;
    farB = 0;
    farA = 0;
    if (ctrlA->unk0 == 0 && ctrlA->state == 1 && ctrlA->partner == actorB) {
        ctrlA->state = -1;
        ctrlA->unk14 = -1;
    }
    ctrlB = *(ActorCtrl **) (*(s8 **) ((s8 *) actorB + 0x64) + 0x24);
    if (ctrlB->unk0 == 0 && (u32) ctrlB->state < 2 && ctrlB->partner == actorA) {
        ctrlB->state = -1;
        ctrlB->unk14 = -1;
    }

    a = *(f32 *) ((s8 *) actorA + 0x78);
    WRAP(a);
    b = *(f32 *) ((s8 *) actorA + 0x184);
    WRAP(b);
    d = b - a;
    WRAP(d);
    if ((d <= 0.7853981f) | (d >= 5.497787f)) {
        facingA = 1;
    }

    a = *(f32 *) ((s8 *) actorB + 0x78);
    WRAP(a);
    b = *(f32 *) ((s8 *) actorB + 0x184);
    WRAP(b);
    d = b - a;
    WRAP(d);
    if ((d <= 0.7853981f) | (d >= 5.497787f)) {
        facingB = 1;
    }

    if (facingA) {
        d = aimActorAtTarget(actorA, (s8 *) actorB + 0x68);
        WRAP(d);
        if ((d <= 0.7853981f) | (d >= 5.497787f)) {
            aimA = 1;
            if (*(f32 *) ((s8 *) actorA + 0x180) >= 640.0f) {
                farA = 1;
            }
        }
    }
    if (facingB) {
        d = aimActorAtTarget(actorB, (s8 *) actorA + 0x68);
        WRAP(d);
        if ((d <= 0.7853981f) | (d >= 5.497787f)) {
            aimB = 1;
            if (*(f32 *) ((s8 *) actorB + 0x180) >= 640.0f) {
                farB = 1;
            }
        }
    }

    if (aimA) {
        playDistanceSfx(ctrlA->bank, 6, (s8 *) actorA + 0x68, 1536.0f, 5120.0f);
    } else {
        playDistanceSfx(ctrlA->bank, 3, (s8 *) actorA + 0x68, 1536.0f, 5120.0f);
    }
    if (aimB) {
        playDistanceSfx(ctrlB->bank, 6, (s8 *) actorB + 0x68, 1536.0f, 5120.0f);
    } else {
        playDistanceSfx(ctrlB->bank, 3, (s8 *) actorB + 0x68, 1536.0f, 5120.0f);
    }

    dirA = 3;
    if (!aimA) {
        a = *(f32 *) ((s8 *) actorA + 0x78);
        WRAP(a);
        b = *(f32 *) ((s8 *) actorB + 0x184);
        WRAP(b);
        d = b - a;
        WRAP(d);
        d -= 0.7853981f;
        WRAP(d);
        dirA = d / 1.5707963f;
    }
    dirB = 3;
    if (!aimB) {
        a = *(f32 *) ((s8 *) actorB + 0x78);
        WRAP(a);
        b = *(f32 *) ((s8 *) actorA + 0x184);
        WRAP(b);
        d = b - a;
        WRAP(d);
        d -= 0.7853981f;
        WRAP(d);
        dirB = d / 1.5707963f;
    }

    tblA = farB ? D_80127990 : D_80127980;
    tblB = D_80127980;
    if (farA) {
        tblB = D_80127990;
    }

    track = *(s16 **) (*(s8 **) ((s8 *) actorA + 4) + 0x10);
    *track = 0;
    initTrackSet(getAssetSubItem(packNibblePair(*(s32 *) ((s8 *) actorA + 0x24), 7), tblA[dirA]), track, 0);
    track = *(s16 **) (*(s8 **) ((s8 *) actorB + 4) + 0x10);
    *track = 0;
    initTrackSet(getAssetSubItem(packNibblePair(*(s32 *) ((s8 *) actorB + 0x24), 7), tblB[dirB]), track, 0);

    mode = *(s32 **) ((s8 *) gCurrentTask + 0x24);
    if (*mode != 0) {
        if (!aimA) {
            n = *(s32 *) ((s8 *) actorA + 0x1E8);
            if (n >= 2) {
                if (n >= 8) {
                    n = 7;
                }
                cnt = randomRange(1, n);
                if (*mode == 1) {
                    cnt = 1;
                }
                *(s32 *) ((s8 *) actorA + 0x1E8) -= cnt;
                pos = *(Vec3 *) ((s8 *) actorA + 0x68);
                pos.y += 192.0f;
                spawnPositionedEffect(cnt, &pos, cnt);
            }
        }
        if (!aimB) {
            n = *(s32 *) ((s8 *) actorB + 0x1E8);
            if (n >= 2) {
                if (n >= 8) {
                    n = 7;
                }
                cnt = randomRange(1, n);
                if (*mode == 1) {
                    cnt = 1;
                }
                *(s32 *) ((s8 *) actorB + 0x1E8) -= cnt;
                pos = *(Vec3 *) ((s8 *) actorB + 0x68);
                pos.y += 192.0f;
                spawnPositionedEffect(cnt, &pos, cnt);
            }
        }
    }
}
