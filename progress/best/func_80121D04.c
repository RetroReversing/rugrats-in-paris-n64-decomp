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

void *allocZeroedChunk();                              /* extern */
M2C_UNK updateOrbitCamera(M2C_UNK, void *, M2C_UNK, M2C_UNK, f32, s32, f32, f32, f32); /* extern */
M2C_UNK func_8000141C(M2C_UNK, void *);             /* extern */
M2C_UNK computeTweenVelocity(M2C_UNK);                     /* extern */
M2C_UNK updateMoverTarget(M2C_UNK, void *);             /* extern */
M2C_UNK tryPlayTransitionSfx(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK initTrackTiming(void *, f32, f32, M2C_UNK);   /* extern */
s32 playSfx(M2C_UNK);                         /* extern */
M2C_UNK setSfxSlotVolume(s32, M2C_UNK);                /* extern */
M2C_UNK stopSfxVoice(s32);                         /* extern */
void *newModelInstance(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK resetSkeletonPose(void *);                      /* extern */
s32 func_8001F3C8(void *);                          /* extern */
void *spawnEffectObject(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK computePointLighting(void *, s32);                 /* extern */
s8 sampleLightLevel(void *, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK linkEntryRecord(M2C_UNK, M2C_UNK, s32);       /* extern */
void *getChainLinkValue(M2C_UNK, s32);                  /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK releaseTaskNode(s32 *);                       /* extern */
s32 getModelSkeleton(void *);                          /* extern */
M2C_UNK setSlotValueAndFlag(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801223C0(void *, void *, void *);      /* extern */
M2C_UNK func_80123130(void *, void *, s32);         /* extern */
M2C_UNK func_80123634(void *, void *);              /* extern */

typedef struct {
    char pad0[0x4];
    void *m4;
    s32 m8;
    char padC[0x18];
    s32 m24;
    char pad28[0x6];
    s16 m2E;
    char pad30[0x4];
    s16 m34;
    char pad36[0x2E];
    void *m64;
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
    char pad7C[0x1C];
    f32 m98;
    char pad9C[0xF8];
    s32 m194;
    void *m198;
    s32 m19C;
    char pad1A0[0x8];
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
    char pad1C0[0x28];
    s32 m1E8;
    void *m1EC;
} Rec_func_80121D04_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    s32 m1C;
} Rec_func_80121D04_temp_s4;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80121D04_temp_v0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
    s32 m10;
    s32 m14;
    char pad18[0xC];
    void *m24;
    char pad28[0x4];
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
    char pad40[0xC];
    s32 m4C;
    s32 m50;
} Rec_func_80121D04_temp_s3;
typedef struct {
    char pad0[0x14];
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
} Rec_func_80121D04_temp_v0_2;
typedef struct {
    char pad0[0xA4];
    f32 mA4;
    f32 mA8;
    f32 mAC;
    char padB0[0x30];
    f32 mE0;
    f32 mE4;
    f32 mE8;
    char padEC[0x20];
    s8 m10C;
    s8 m10D;
    s8 m10E;
    s8 m10F;
} Rec_func_80121D04_temp_v0_4;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80121D04_temp_a0;

void func_80121D04(void) {
    M2C_UNK sp28;
    s32 sp5C;
    f32 temp_f2;
    f32 var_a1;
    f32 var_a2;
    s32 *temp_s0;
    s32 temp_s5;
    s32 var_s6;
    void *temp_a0;
    void *temp_fp;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s4 = M2C_FIELD(*(void **)0x80117824, M2C_UNK **, 0x24);
    temp_v0 = allocZeroedChunk();
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m64) = (void *) *(s32 *)0x80117824;
    temp_v0_2 = getChainLinkValue(0x8011FD88, (((Rec_func_80121D04_temp_s4 *) temp_s4)->m8) + 1);
    temp_v0_3 = newModelInstance(temp_v0_2, 0, 0, 1);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m4) = temp_v0_3;
    linkEntryRecord(0x800BCC68, 0, (((Rec_func_80121D04_temp_v0_3 *) temp_v0_3)->mC));
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m8) = getModelSkeleton(temp_v0_2);
    var_s6 = -1;
    if ((((Rec_func_80121D04_temp_s4 *) temp_s4)->m8) == 6) {
        (((Rec_func_80121D04_temp_v0 *) temp_v0)->m24) = 7;
    } else {
        (((Rec_func_80121D04_temp_v0 *) temp_v0)->m24) = 0;
    }
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m2E) = 0x100;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m194) = 4;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m34) = 0;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m198) = &sp28;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m19C) = 0;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m68) = (f32) (((Rec_func_80121D04_temp_s4 *) temp_s4)->mC);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m6C) = (f32) (((Rec_func_80121D04_temp_s4 *) temp_s4)->m10);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m70) = (f32) (((Rec_func_80121D04_temp_s4 *) temp_s4)->m14);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m78) = (f32) (((Rec_func_80121D04_temp_s4 *) temp_s4)->m18);
    temp_s3 = M2C_FIELD(*(s32 *)0x80117824, M2C_UNK **, 0x24);
    temp_s5 = (((Rec_func_80121D04_temp_s4 *) temp_s4)->m0);
    (((Rec_func_80121D04_temp_s3 *) temp_s3)->m24) = temp_v0;
    (((Rec_func_80121D04_temp_s3 *) temp_s3)->mC) = 0;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1EC) = temp_s3;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m98) = 1.0f;
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1A8) = (f32) (((Rec_func_80121D04_temp_v0_2 *) temp_v0_2)->m14);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1AC) = (f32) (((Rec_func_80121D04_temp_v0_2 *) temp_v0_2)->m18);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1B0) = (f32) (((Rec_func_80121D04_temp_v0_2 *) temp_v0_2)->m1C);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1B4) = (f32) (((Rec_func_80121D04_temp_v0_2 *) temp_v0_2)->m20);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1B8) = (f32) (((Rec_func_80121D04_temp_v0_2 *) temp_v0_2)->m24);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1BC) = (f32) (((Rec_func_80121D04_temp_v0_2 *) temp_v0_2)->m28);
    (((Rec_func_80121D04_temp_v0 *) temp_v0)->m1E8) = (s32) (((Rec_func_80121D04_temp_s4 *) temp_s4)->m1C);
    if (temp_s5 == 1) {
        var_a1 = 1280.0f;
        var_a2 = 1.5707963f;
    } else {
        temp_f2 = *(f32 *)(u8 *)0x8011F817;
        var_a1 = (temp_f2 * 76.8f) + 1280.0f;
        var_a2 = (temp_f2 * 0.06981317f) + 1.5707963f;
    }
    initTrackTiming(temp_v0, var_a1, var_a2, 0x1E);
    M2C_FIELD((((((Rec_func_80121D04_temp_s4 *) temp_s4)->m4) * 4) + 0x800A0000), M2C_UNK **, -0x16D8) = temp_v0;
    if ((temp_s5 == 1) || ((*(s32 *)0x8011F7DC & 0x800) && ((((Rec_func_80121D04_temp_s3 *) temp_s3)->m4) == 0))) {
        updateOrbitCamera(0x8011BD40, temp_v0, 0x44400000, 0x40490FDA, 320.0f, 0, 320.0f, 1.92f, 10.0f);
        var_s6 = playSfx(0x37);
        setSfxSlotVolume(var_s6, 0x3F);
    }
    if (temp_s5 != 1) {
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m10) = -1;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m14) = -1;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m3C) = 0;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m4C) = 0;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m50) = 0;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m2C) = 0;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m30) = 0;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m34) = 0;
        (((Rec_func_80121D04_temp_s3 *) temp_s3)->m38) = (s32) ((((Rec_func_80121D04_temp_s3 *) temp_s3)->m38) | 0x10000);
    }
    temp_v0_4 = spawnEffectObject(0xFEED, 0x1F000009, 0, 0, 0, 0x404);
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->m10D) = 0xF;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->m10E) = 0xF;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->m10F) = 0x1E;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->m10C) = 0x40;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mE0) = 3.0f;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mE4) = 4.0f;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mA8) = 7.68f;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mA4) = (f32) ((((Rec_func_80121D04_temp_v0 *) temp_v0)->m68) + 25.6f);
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mAC) = (f32) ((((Rec_func_80121D04_temp_v0 *) temp_v0)->m70) + 51.2f);
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mE8) = (f32) (((Rec_func_80121D04_temp_v0 *) temp_v0)->m78);
    temp_fp = temp_s3 + 0x38;
    setSlotValueAndFlag(M2C_FIELD((((Rec_func_80121D04_temp_v0 *) temp_v0)->m4), s32 *, 0xC), getChainLinkValue(0x8011FD88, (((Rec_func_80121D04_temp_s4 *) temp_s4)->m8) + 0x65), 0, 0x44C00000);
    waitFrames(1);
    sp5C = (temp_s5 == 5) | (temp_s5 == 3);
loop_13:
    if (!(*(s32 *)0x8011F7DC & 0x100)) {
        if (sp5C != 0) {
            tryPlayTransitionSfx(6, 0xA);
            tryPlayTransitionSfx(6, 0x15);
        }
        if (temp_s5 == 1) {
            func_8000141C(0x8011BD40, temp_v0);
            computeTweenVelocity(0x8011BD40);
            updateMoverTarget(0x8011BD40, temp_v0);
            if ((((Rec_func_80121D04_temp_s3 *) temp_s3)->mC) <= 0) {
                func_80123130(temp_v0, (void *)0x800C0140, 1);
            } else {
                goto block_24;
            }
        } else {
            if ((*(s32 *)0x8011F7DC & 0x800) && ((((Rec_func_80121D04_temp_s3 *) temp_s3)->m4) == 0)) {
                func_8000141C(0x8011BD40, temp_v0);
                computeTweenVelocity(0x8011BD40);
                updateMoverTarget(0x8011BD40, temp_v0);
            }
            if ((((Rec_func_80121D04_temp_s3 *) temp_s3)->mC) <= 0) {
                func_801223C0(temp_v0, temp_s3, temp_fp);
                func_80123130(temp_v0, temp_fp, temp_s5);
            } else {
block_24:
                (((Rec_func_80121D04_temp_s3 *) temp_s3)->mC) = (s32) ((((Rec_func_80121D04_temp_s3 *) temp_s3)->mC) - *(s32 *)0x800BF248);
            }
        }
    }
    if (*(s32 *)0x8011F7DC & 0x40) {
        if (temp_s5 == 1) {
            func_8000141C(0x8011BD40, temp_v0);
            computeTweenVelocity(0x8011BD40);
            updateMoverTarget(0x8011BD40, temp_v0);
            if (var_s6 != -1) {
                stopSfxVoice(var_s6);
                var_s6 = -1;
            }
        } else if (0 != 0) {
            temp_s0 = *(s32 **)0x24;
            releaseTaskNode(0);
            stopSfxVoice(*temp_s0);
        }
    }
    func_80123634(temp_v0, temp_s3);
    temp_a0 = M2C_FIELD((((Rec_func_80121D04_temp_v0 *) temp_v0)->m4), M2C_UNK **, 0x10);
    if (((((Rec_func_80121D04_temp_a0 *) temp_a0)->mC) != 0) && !(func_8001F3C8(temp_a0) & 0xFF)) {
        resetSkeletonPose(M2C_FIELD((((Rec_func_80121D04_temp_v0 *) temp_v0)->m4), M2C_UNK **, 0x10));
    }
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mA8) = 7.68f;
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mA4) = (f32) ((((Rec_func_80121D04_temp_v0 *) temp_v0)->m68) + 25.6f);
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mAC) = (f32) ((((Rec_func_80121D04_temp_v0 *) temp_v0)->m70) + 51.2f);
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->mE8) = (f32) (((Rec_func_80121D04_temp_v0 *) temp_v0)->m78);
    (((Rec_func_80121D04_temp_v0_4 *) temp_v0_4)->m10C) = sampleLightLevel(temp_v0_4 + 0xA4, 0, 0x40);
    computePointLighting(temp_v0 + 0x68, M2C_FIELD((((Rec_func_80121D04_temp_v0 *) temp_v0)->m4), s32 *, 0xC) + 0x3A);
    waitFrames(1);
    goto loop_13;
}
