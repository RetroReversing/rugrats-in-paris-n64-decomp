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

M2C_UNK updateOrbitCamera(M2C_UNK *, void *, s32, M2C_UNK);  /* extern */
M2C_UNK updateFollowCamera(M2C_UNK *, void *);           /* extern */
M2C_UNK computeTweenVelocity(M2C_UNK *);                   /* extern */
M2C_UNK updateMoverTarget(M2C_UNK *, void *);           /* extern */
M2C_UNK tryPlayTransitionSfx(M2C_UNK, M2C_UNK);            /* extern */
s32 playSfx(M2C_UNK);                         /* extern */
M2C_UNK setSfxSlotVolume(s32, M2C_UNK);                /* extern */
M2C_UNK stopSfxVoice(s32);                         /* extern */
M2C_UNK resetSkeletonPose(void *);                      /* extern */
s32 updateAnimTrack(void *);                          /* extern */
void *spawnEffectObject(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK computePointLighting(void *, s32);                 /* extern */
s8 sampleLightLevel(void *, M2C_UNK, M2C_UNK);         /* extern */
s32 getChainLinkValue(M2C_UNK *, s32);                  /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK releaseTaskNode(s32);                         /* extern */
M2C_UNK setSlotValueAndFlag(s32, s32, M2C_UNK, f32);  /* extern */
M2C_UNK updateActorAim(void *, void *, M2C_UNK *);   /* extern */
M2C_UNK updateVehicleSteer(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK bounceActorOnHit(void *, void *);              /* extern */
extern s32 gTransitionSpeed;
extern M2C_UNK gControllers;
extern M2C_UNK D_8011BD40;
extern s32 gSpriteSequenceFlags;
extern M2C_UNK gResourceRequestList;

void func_80121F5C(s32 arg23, s32 arg1, s32 arg2) {
    s32 arg4;
    s32 arg5;
    s32 arg6;
    s32 arg7;
    s32 arg8;
    s32 saved_reg_s1;
    s32 saved_reg_s5;
    s32 saved_reg_s3;
    s32 saved_reg_s4;
    M2C_UNK *temp_fp;
    s32 *temp_s0;
    s32 temp_a0;
    s32 var_s6;
    void *temp_a0_2;
    void *temp_v0;
    void *var_s7;

    arg5 = 0;
    arg4 = 0x43A00000;
    arg6 = 320.0f;
    arg7 = 1.92f;
    arg8 = 10.0f;
    updateOrbitCamera(&D_8011BD40, saved_reg_s1, arg2, 0x40490FDA);
    var_s6 = playSfx(0x37);
    setSfxSlotVolume(var_s6, 0x3F);
    if (saved_reg_s5 != 1) {
        M2C_FIELD(saved_reg_s3, s32 *, 0x10) = -1;
        M2C_FIELD(saved_reg_s3, s32 *, 0x14) = -1;
        M2C_FIELD(saved_reg_s3, s32 *, 0x3C) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x4C) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x50) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x2C) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x30) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x34) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x38) = (s32) (M2C_FIELD(saved_reg_s3, s32 *, 0x38) | 0x10000);
    }
    arg5 = 0x404;
    arg4 = 0;
    temp_v0 = spawnEffectObject(0xFEED, 0x1F000009, 0, 0);
    M2C_FIELD(temp_v0, s8 *, 0x10D) = 0xF;
    M2C_FIELD(temp_v0, s8 *, 0x10E) = 0xF;
    M2C_FIELD(temp_v0, s8 *, 0x10F) = 0x1E;
    M2C_FIELD(temp_v0, s8 *, 0x10C) = 0x40;
    M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
    M2C_FIELD(temp_v0, f32 *, 0xE4) = 4.0f;
    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x68) + 25.6f);
    M2C_FIELD(temp_v0, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x70) + 51.2f);
    M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) M2C_FIELD(saved_reg_s1, f32 *, 0x78);
    temp_fp = saved_reg_s3 + 0x38;
    setSlotValueAndFlag(M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), s32 *, 0xC), getChainLinkValue(&gResourceRequestList, M2C_FIELD(saved_reg_s4, s32 *, 8) + 0x65), 0, 1536.0f);
    waitFrames(1);
    arg23 = (saved_reg_s5 == 5) | (saved_reg_s5 == 3);
loop_3:
    if (!(gSpriteSequenceFlags & 0x100)) {
        if (arg23 != 0) {
            tryPlayTransitionSfx(6, 0xA);
            tryPlayTransitionSfx(6, 0x15);
        }
        if (saved_reg_s5 == 1) {
            updateFollowCamera(&D_8011BD40, saved_reg_s1);
            computeTweenVelocity(&D_8011BD40);
            updateMoverTarget(&D_8011BD40, saved_reg_s1);
            if (M2C_FIELD(saved_reg_s3, s32 *, 0xC) <= 0) {
                updateVehicleSteer(saved_reg_s1, &gControllers, 1);
            } else {
                M2C_FIELD(saved_reg_s3, s32 *, 0xC) = (s32) (M2C_FIELD(saved_reg_s3, s32 *, 0xC) - gTransitionSpeed);
            }
        } else {
            if ((gSpriteSequenceFlags & 0x800) && (M2C_FIELD(saved_reg_s3, s32 *, 4) == 0)) {
                updateFollowCamera(&D_8011BD40, saved_reg_s1);
                computeTweenVelocity(&D_8011BD40);
                updateMoverTarget(&D_8011BD40, saved_reg_s1);
            }
            if (M2C_FIELD(saved_reg_s3, s32 *, 0xC) <= 0) {
                updateActorAim(saved_reg_s1, saved_reg_s3, temp_fp);
                updateVehicleSteer(saved_reg_s1, temp_fp, saved_reg_s5);
            } else {
                M2C_FIELD(saved_reg_s3, s32 *, 0xC) = (s32) (M2C_FIELD(saved_reg_s3, s32 *, 0xC) - gTransitionSpeed);
            }
        }
    }
    if (gSpriteSequenceFlags & 0x40) {
        if (saved_reg_s5 == 1) {
            updateFollowCamera(&D_8011BD40, saved_reg_s1);
            computeTweenVelocity(&D_8011BD40);
            updateMoverTarget(&D_8011BD40, saved_reg_s1);
            if (var_s6 != -1) {
                stopSfxVoice(var_s6);
                var_s6 = -1;
            }
        } else if (var_s7 != NULL) {
            temp_a0 = M2C_FIELD(var_s7, s32 *, 0);
            temp_s0 = M2C_FIELD(var_s7, s32 **, 0x24);
            var_s7 = NULL;
            releaseTaskNode(temp_a0);
            stopSfxVoice(*temp_s0);
        }
    }
    bounceActorOnHit(saved_reg_s1, saved_reg_s3);
    temp_a0_2 = M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), M2C_UNK **, 0x10);
    if ((M2C_FIELD(temp_a0_2, s32 *, 0xC) != 0) && !(updateAnimTrack(temp_a0_2) & 0xFF)) {
        resetSkeletonPose(M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), M2C_UNK **, 0x10));
    }
    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x68) + 25.6f);
    M2C_FIELD(temp_v0, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x70) + 51.2f);
    M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) M2C_FIELD(saved_reg_s1, f32 *, 0x78);
    M2C_FIELD(temp_v0, s8 *, 0x10C) = sampleLightLevel(temp_v0 + 0xA4, 0, 0x40);
    computePointLighting(saved_reg_s1 + 0x68, M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), s32 *, 0xC) + 0x3A);
    waitFrames(1);
    goto loop_3;
}
