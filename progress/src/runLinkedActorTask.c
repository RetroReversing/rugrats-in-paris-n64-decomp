typedef struct Obj {
    int pad0; struct Mdl *m4; int m8; char padC[0x18]; int m24; char pad28[6]; short m2E; char pad30[4]; short m34;
    char pad36[0x2E]; void *m64; float m68, m6C, m70, pad74, m78; char pad7C[0x1C]; float m98; char pad9C[0xF8];
    int m194; void *m198; int m19C; char pad1A0[8]; float m1A8, m1AC, m1B0, m1B4, m1B8, m1BC; char pad1C0[0x28];
    int m1E8; void *m1EC;
} Obj;
typedef struct Mdl { char pad0[0xC]; int mC; struct Sk *m10; } Mdl;
typedef struct Sk { char pad0[0xC]; int mC; } Sk;
typedef struct Src { int m0, m4, m8; float mC, m10, m14, m18; int m1C; } Src;
typedef struct Ctl { int pad0, m4, pad8, mC, m10, m14; char pad18[0xC]; Obj *m24; int pad28, m2C, m30, m34, m38, m3C; char pad40[0xC]; int m4C, m50; } Ctl;
typedef struct Rec { char pad0[0x14]; float m14, m18, m1C, m20, m24, m28; } Rec;
typedef struct Fx { char pad0[0xA4]; float mA4, mA8, mAC; char padB0[0x30]; float mE0, mE4, mE8; char padEC[0x20]; char m10C, m10D, m10E, m10F; } Fx;
typedef struct Hold { char pad0[0x24]; void *m24; } Hold;
extern Hold *D_80117824;
extern int D_8011F7DC;
extern int D_800BF248;
extern unsigned char D_8011F817;
extern int D_8011FD88[];
extern int D_800A0000[];
extern int D_8011BD40[];
extern int D_800BCC68[];
extern int D_800C0140[];
extern Obj *gLinkedActors[];
Obj *allocZeroedChunk();
void updateOrbitCamera(void *, Obj *, float, float, float, float, float, float, float);
void updateFollowCamera(void *, Obj *);
void computeTweenVelocity(void *);
void updateMoverTarget(void *, Obj *);
void tryPlayTransitionSfx(int, int);
void initTrackTiming(Obj *, float, float, int, int, int);
int playSfx(int);
void setSfxSlotVolume(int, int);
void stopSfxVoice(int);
Mdl *newModelInstance(Rec *, int, int, int);
void resetSkeletonPose(Sk *);
int updateAnimTrack(Sk *);
Fx *spawnEffectObject(int, int, float, float, float, int);
void computePointLighting(void *, void *);
char sampleLightLevel(void *, int, int);
void linkEntryRecord(void *, int, int);
Rec *getChainLinkValue(void *, int);
void waitFrames(int);
void releaseTaskNode(int);
int getModelSkeleton(Rec *);
void setSlotValueAndFlag(int, Rec *, int, float);
void updateActorAim(Obj *, Ctl *, void *);
void func_80123130(Obj *, void *, int);
void func_80123634(Obj *, Ctl *);

/* Task body: spawns a linked actor from a source record, then loops each frame updating its camera, SFX and effect until the task is killed. */ void runLinkedActorTask(void) {
    char sp28[0x30];
    Src *s4;
    Obj *o;
    Rec *r;
    Mdl *m;
    Ctl *c;
    Fx *fx;
    int kind, voice, flag;
    int *node;
    void *fp;
    s4 = (Src *)((Hold *)D_80117824)->m24;
    o = allocZeroedChunk();
    node = 0;
    o->m64 = D_80117824;
    r = getChainLinkValue(D_8011FD88, s4->m8 + 1);
    m = newModelInstance(r, 0, 0, 1);
    o->m4 = m;
    linkEntryRecord(D_800BCC68, 0, m->mC);
    o->m8 = getModelSkeleton(r);
    voice = -1;
    if (s4->m8 == 6) o->m24 = 7; else o->m24 = 0;
    o->m2E = 0x100;
    o->m194 = 4;
    o->m34 = 0;
    o->m198 = sp28;
    o->m19C = 0;
    o->m68 = s4->mC;
    o->m6C = s4->m10;
    o->m70 = s4->m14;
    o->m78 = s4->m18;
    c = (Ctl *)((Hold *)D_80117824)->m24;
    kind = s4->m0;
    c->m24 = o;
    c->mC = 0;
    o->m1EC = c;
    o->m98 = 1.0f;
    o->m1A8 = r->m14;
    o->m1AC = r->m18;
    o->m1B0 = r->m1C;
    o->m1B4 = r->m20;
    o->m1B8 = r->m24;
    o->m1BC = r->m28;
    o->m1E8 = s4->m1C;
    if (kind == 1) {
        initTrackTiming(o, 1280.0f, 1.5707963f, 0x1E, 0, 1);
    } else {
        initTrackTiming(o, D_8011F817 * 76.8f + 1280.0f, D_8011F817 * 0.06981317f + 1.5707963f, 0x1E, 0, 1);
    }
    gLinkedActors[s4->m4] = o;
    if (kind == 1 || ((D_8011F7DC & 0x800) && c->m4 == 0)) {
        updateOrbitCamera(D_8011BD40, o, 768.0f, 3.1415925f, 320.0f, 0.0f, 320.0f, 1.92f, 10.0f);
        voice = playSfx(0x37);
        setSfxSlotVolume(voice, 0x3F);
    }
    if (kind != 1) {
        c->m10 = -1;
        c->m14 = -1;
        c->m3C = 0;
        c->m4C = 0;
        c->m50 = 0;
        c->m2C = 0;
        c->m30 = 0;
        c->m34 = 0;
        c->m38 |= 0x10000;
    }
    fx = spawnEffectObject(0xFEED, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
    fx->m10D = 0xF;
    fx->m10E = 0xF;
    fx->m10F = 0x1E;
    fx->m10C = 0x40;
    fx->mE0 = 3.0f;
    fx->mE4 = 4.0f;
    fx->mA4 = o->m68 + 25.6f;
    fx->mA8 = 7.68f;
    fx->mAC = o->m70 + 51.2f;
    fx->mE8 = o->m78;
    setSlotValueAndFlag(o->m4->mC, getChainLinkValue(D_8011FD88, s4->m8 + 0x65), 0, 1536.0f);
    waitFrames(1);
    flag = (kind == 5) | (kind == 3);
    for (;;) {
        if (!(D_8011F7DC & 0x100)) {
            if (flag) {
                tryPlayTransitionSfx(6, 0xA);
                tryPlayTransitionSfx(6, 0x15);
            }
            if (kind == 1) {
                updateFollowCamera(D_8011BD40, o);
                computeTweenVelocity(D_8011BD40);
                updateMoverTarget(D_8011BD40, o);
                if (c->mC <= 0) func_80123130(o, D_800C0140, 1);
                else c->mC -= D_800BF248;
            } else {
                if ((D_8011F7DC & 0x800) && c->m4 == 0) {
                    updateFollowCamera(D_8011BD40, o);
                    computeTweenVelocity(D_8011BD40);
                    updateMoverTarget(D_8011BD40, o);
                }
                if (c->mC <= 0) {
                    updateActorAim(o, c, &c->m38);
                    func_80123130(o, &c->m38, kind);
                } else c->mC -= D_800BF248;
            }
        }
        if (D_8011F7DC & 0x40) {
            if (kind == 1) {
                updateFollowCamera(D_8011BD40, o);
                computeTweenVelocity(D_8011BD40);
                updateMoverTarget(D_8011BD40, o);
                if (voice != -1) {
                    stopSfxVoice(voice);
                    voice = -1;
                }
            } else if (node) {
                int *n2 = (int *)node[9];
                releaseTaskNode(node[0]);
                node = 0;
                stopSfxVoice(*n2);
            }
        }
        func_80123634(o, c);
        if (o->m4->m10->mC != 0 && !(updateAnimTrack(o->m4->m10) & 0xFF))
            resetSkeletonPose(o->m4->m10);
        fx->mA4 = o->m68 + 25.6f;
        fx->mA8 = 7.68f;
        fx->mAC = o->m70 + 51.2f;
        fx->mE8 = o->m78;
        fx->m10C = sampleLightLevel(&fx->mA4, 0, 0x40);
        computePointLighting(&o->m68, (char *)o->m4->mC + 0x3A);
        waitFrames(1);
    }
}
