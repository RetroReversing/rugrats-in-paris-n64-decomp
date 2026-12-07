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

void func_8012406C(void *arg0, void *arg1) {
    ActorCtrl *c0;
    ActorCtrl *c1;
    u8 facing0;
    u8 facing1;
    u8 aim0;
    u8 aim1;
    u8 far1;
    u8 far0;
    s32 dir0;
    s32 dir1;
    s32 *tbl0;
    s32 *tbl1;
    s16 *track;
    s32 *mode;
    s32 n;
    s32 cnt;
    Vec3 pos;
    f32 a;
    f32 b;
    f32 d;

    c0 = *(ActorCtrl **) (*(s8 **) ((s8 *) arg0 + 0x64) + 0x24);
    facing0 = 0;
    facing1 = 0;
    aim0 = 0;
    aim1 = 0;
    far1 = 0;
    far0 = 0;
    if (c0->unk0 == 0 && c0->state == 1 && c0->partner == arg1) {
        c0->state = -1;
        c0->unk14 = -1;
    }
    c1 = *(ActorCtrl **) (*(s8 **) ((s8 *) arg1 + 0x64) + 0x24);
    if (c1->unk0 == 0 && (u32) c1->state < 2 && c1->partner == arg0) {
        c1->state = -1;
        c1->unk14 = -1;
    }

    a = *(f32 *) ((s8 *) arg0 + 0x78);
    WRAP(a);
    b = *(f32 *) ((s8 *) arg0 + 0x184);
    WRAP(b);
    d = b - a;
    WRAP(d);
    if ((d <= 0.7853981f) | (d >= 5.497787f)) {
        facing0 = 1;
    }

    a = *(f32 *) ((s8 *) arg1 + 0x78);
    WRAP(a);
    b = *(f32 *) ((s8 *) arg1 + 0x184);
    WRAP(b);
    d = b - a;
    WRAP(d);
    if ((d <= 0.7853981f) | (d >= 5.497787f)) {
        facing1 = 1;
    }

    if (facing0) {
        d = aimActorAtTarget(arg0, (s8 *) arg1 + 0x68);
        WRAP(d);
        if ((d <= 0.7853981f) | (d >= 5.497787f)) {
            aim0 = 1;
            if (*(f32 *) ((s8 *) arg0 + 0x180) >= 640.0f) {
                far0 = 1;
            }
        }
    }
    if (facing1) {
        d = aimActorAtTarget(arg1, (s8 *) arg0 + 0x68);
        WRAP(d);
        if ((d <= 0.7853981f) | (d >= 5.497787f)) {
            aim1 = 1;
            if (*(f32 *) ((s8 *) arg1 + 0x180) >= 640.0f) {
                far1 = 1;
            }
        }
    }

    if (aim0) {
        playDistanceSfx(c0->bank, 6, (s8 *) arg0 + 0x68, 1536.0f, 5120.0f);
    } else {
        playDistanceSfx(c0->bank, 3, (s8 *) arg0 + 0x68, 1536.0f, 5120.0f);
    }
    if (aim1) {
        playDistanceSfx(c1->bank, 6, (s8 *) arg1 + 0x68, 1536.0f, 5120.0f);
    } else {
        playDistanceSfx(c1->bank, 3, (s8 *) arg1 + 0x68, 1536.0f, 5120.0f);
    }

    dir0 = 3;
    if (!aim0) {
        a = *(f32 *) ((s8 *) arg0 + 0x78);
        WRAP(a);
        b = *(f32 *) ((s8 *) arg1 + 0x184);
        WRAP(b);
        d = b - a;
        WRAP(d);
        d -= 0.7853981f;
        WRAP(d);
        dir0 = d / 1.5707963f;
    }
    dir1 = 3;
    if (!aim1) {
        a = *(f32 *) ((s8 *) arg1 + 0x78);
        WRAP(a);
        b = *(f32 *) ((s8 *) arg0 + 0x184);
        WRAP(b);
        d = b - a;
        WRAP(d);
        d -= 0.7853981f;
        WRAP(d);
        dir1 = d / 1.5707963f;
    }

    tbl0 = far1 ? D_80127990 : D_80127980;
    tbl1 = D_80127980;
    if (far0) {
        tbl1 = D_80127990;
    }

    track = *(s16 **) (*(s8 **) ((s8 *) arg0 + 4) + 0x10);
    *track = 0;
    initTrackSet(getAssetSubItem(packNibblePair(*(s32 *) ((s8 *) arg0 + 0x24), 7), tbl0[dir0]), track, 0);
    track = *(s16 **) (*(s8 **) ((s8 *) arg1 + 4) + 0x10);
    *track = 0;
    initTrackSet(getAssetSubItem(packNibblePair(*(s32 *) ((s8 *) arg1 + 0x24), 7), tbl1[dir1]), track, 0);

    mode = *(s32 **) ((s8 *) gCurrentTask + 0x24);
    if (*mode != 0) {
        if (!aim0) {
            n = *(s32 *) ((s8 *) arg0 + 0x1E8);
            if (n >= 2) {
                if (n >= 8) {
                    n = 7;
                }
                cnt = randomRange(1, n);
                if (*mode == 1) {
                    cnt = 1;
                }
                *(s32 *) ((s8 *) arg0 + 0x1E8) -= cnt;
                pos = *(Vec3 *) ((s8 *) arg0 + 0x68);
                pos.y += 192.0f;
                spawnPositionedEffect(cnt, &pos, cnt);
            }
        }
        if (!aim1) {
            n = *(s32 *) ((s8 *) arg1 + 0x1E8);
            if (n >= 2) {
                if (n >= 8) {
                    n = 7;
                }
                cnt = randomRange(1, n);
                if (*mode == 1) {
                    cnt = 1;
                }
                *(s32 *) ((s8 *) arg1 + 0x1E8) -= cnt;
                pos = *(Vec3 *) ((s8 *) arg1 + 0x68);
                pos.y += 192.0f;
                spawnPositionedEffect(cnt, &pos, cnt);
            }
        }
    }
}
