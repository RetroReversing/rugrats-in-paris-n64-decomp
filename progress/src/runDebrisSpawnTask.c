typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 pos; Vec3 rot; } Xform;
typedef struct { u16 flags; } Track;
typedef struct {
    s32 pad0[3];
    s32 handle;
    Track *track;
    u8 mtx[0x40];
} DebrisNode;
typedef struct {
    s32 pad0;
    DebrisNode *node;
    u8 pad8[0x60];
    Xform xf;
} Debris;
typedef struct {
    Debris *a[5];
    Debris *b[5];
    Debris *c[5];
    s32 count;
    s32 timer;
} DebrisState;
typedef struct {
    u8 pad0[0x24];
    DebrisState *state;
} Task;

void freeDebris(Debris *);
s32 playSfx(s32);
void copyOrBuildMtx(s32, void *, void *);
void *getTableItem(void *, s32);
s32 initTrackSet(void *, Track *, s32);
void computePointLighting(void *, void *);
void clearLinkTagBit(s32);
void setFlagWordBit0(s32);
u8 isFlagBit0Set(s32);
void waitFrames(s32);
void endCurrentTask(void);
s32 getDebrisHandle(s32, s32);
void spawnPositionedEffect(s32, Vec3 *);
s32 setSfxVolumeByDistance(s32, void *, f32, f32);
u8 updateAnimTrack(Track *);
Debris *spawnDebrisPiece(s32);
u8 quadHitsEntity(Debris *, s32);
extern s32 gLinkedActors[];
extern s32 gTransitionSpeed;
extern Task *gCurrentTask;
extern s32 gSpriteSequenceFlags;
extern s32 D_80127A28;
extern s32 D_80127A2C;
extern s32 D_80127A30;
extern void *D_80127A34;

/* Task body that keeps up to five debris groups alive: spawns a set of three pieces on a timer, retires pieces whose animation or flag has finished, and kicks up a puff when a piece hits a linked actor; ends when all groups are spent. */ void runDebrisSpawnTask(void) {
    DebrisState *s;
    s32 i;
    s32 liveCount;
    s32 j;
    Debris *a;
    Debris *b;
    Debris *c;
    s32 h;
    Track *track;
    Vec3 pos;

    s = gCurrentTask->state;
    s->count = 0;
    for (i = 0; i < 5; i++) {
        s->a[i] = NULL;
        s->b[i] = NULL;
        s->c[i] = NULL;
    }
    while (gSpriteSequenceFlags & 0x100) {
        waitFrames(1);
    }
    liveCount = 0;
    s->timer = 0;
    for (;;) {
        s->timer -= gTransitionSpeed;
        if (s->count < 5 && s->timer <= 0) {
            liveCount++;
            a = spawnDebrisPiece(D_80127A28);
            s->a[s->count] = a;
            setFlagWordBit0(getDebrisHandle(a->node->handle, 0));

            c = spawnDebrisPiece(D_80127A30);
            s->c[s->count] = c;
            c->xf = a->xf;
            copyOrBuildMtx(0, &c->xf, c->node->mtx);
            computePointLighting(&c->xf, (u8 *)c->node->handle + 0x3A);
            setFlagWordBit0(getDebrisHandle(c->node->handle, 0));
            track = c->node->track;
            track->flags = 1;
            initTrackSet(getTableItem(D_80127A34, 0xA70001), track, 0);

            b = spawnDebrisPiece(D_80127A2C);
            s->b[s->count] = b;
            b->xf = a->xf;
            copyOrBuildMtx(0, &b->xf, b->node->mtx);
            computePointLighting(&b->xf, (u8 *)b->node->handle + 0x3A);
            track = b->node->track;
            track->flags = 0;
            initTrackSet(getTableItem(D_80127A34, 0xA70000), track, 0);

            s->timer = 0x708;
            s->count++;
            playSfx(0x33);
        }
        for (i = 0; i < s->count; i++) {
            b = s->b[i];
            a = s->a[i];
            c = s->c[i];
            if (b != NULL) {
                h = getDebrisHandle(b->node->handle, 0);
                if (isFlagBit0Set(h)) {
                    freeDebris(b);
                    s->b[i] = NULL;
                    b = NULL;
                } else if (!updateAnimTrack(b->node->track)) {
                    setFlagWordBit0(h);
                    h = getDebrisHandle(a->node->handle, 0);
                    clearLinkTagBit(h);
                } else {
                    continue;
                }
            }
            if (c != NULL && !updateAnimTrack(c->node->track)) {
                h = getDebrisHandle(c->node->handle, 0);
                if (isFlagBit0Set(h)) {
                    freeDebris(c);
                    s->c[i] = NULL;
                    liveCount--;
                } else {
                    setFlagWordBit0(h);
                }
            }
            if (a != NULL) {
                h = getDebrisHandle(a->node->handle, 0);
                if (isFlagBit0Set(h) && b == NULL) {
                    freeDebris(a);
                    s->a[i] = NULL;
                } else {
                    for (j = 0; j < 4; j++) {
                        if (gLinkedActors[j] != 0 && quadHitsEntity(a, gLinkedActors[j])) {
                            setSfxVolumeByDistance(0x3B, &a->xf, 1024.0f, 2560.0f);
                            setFlagWordBit0(h);
                            clearLinkTagBit(getDebrisHandle(c->node->handle, 0));
                            c->node->track->flags &= 0xFFFE;
                            c->xf.pos.y = 0.0f;
                            copyOrBuildMtx(0, &c->xf, c->node->mtx);
                            pos = a->xf.pos;
                            spawnPositionedEffect(10, &pos);
                            break;
                        }
                    }
                }
            }
        }
        if ((s->count == 5) & (liveCount == 0)) {
            endCurrentTask();
        }
        waitFrames(1);
    }
}
