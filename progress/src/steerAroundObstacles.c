float cosRad(float);
void collectOverlapSlots(void *, s32);
void transformBoxAabb(void *, s32, void *, void *);
void func_80018990(void *, s32 *, void *, void *, void *);
void copyOrBuildMtx(s32, void *, void *);
f32 vec3Length(void *);
float sinRad(float);
void transformAabbCorners(void *, u8);
f64 atan2(f64, f64);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    char pad0[0x8];
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    char pad20[0x28];
    f32 m48;
    f32 m4C;
    char pad50[0x4];
    f32 m54;
} Rec_func_80130394_arg0;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x60];
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
} Rec_func_80130394_arg2;

typedef struct {
    char pad0[0x68];
    f32 m68;
    f32 m6C;
    f32 m70;
} Rec_func_80130394_arg1;

/* Per-frame steering: speeds the actor up to a cap, then sweeps its heading for a clear direction (up to 20 probes), slowing it by the push distance when it hits a wall, and stores the resulting position. */ void steerAroundObstacles(void *actor, void *parent, void *probe) {
    Vec3 hitPos;
    Vec3 pushVec;
    Vec3 boxCorners[8];
    Vec3 hitNormal;
    s32 hitFound;
    f32 newSpeed;
    f32 speed;
    f32 turnDir;
    f32 headingErr;
    u32 probeCount;

    speed = (((Rec_func_80130394_arg0 *) actor)->m48);
    if (speed < 1024.0f) {
        newSpeed = speed + 12.8f;
        (((Rec_func_80130394_arg0 *) actor)->m48) = newSpeed;
        if (newSpeed > 1024.0f) {
            (((Rec_func_80130394_arg0 *) actor)->m48) = 1024.0f;
        }
    }
    turnDir = 0.0f;
    probeCount = 0;
    (((Rec_func_80130394_arg2 *) probe)->m6C) = (f32) ((((Rec_func_80130394_arg1 *) parent)->m6C) + (((Rec_func_80130394_arg0 *) actor)->m4C));
    do {
        hitFound = 0;
        (((Rec_func_80130394_arg2 *) probe)->m68) = (f32) ((((Rec_func_80130394_arg1 *) parent)->m68) + ((((Rec_func_80130394_arg0 *) actor)->m48) * cosRad((((Rec_func_80130394_arg2 *) probe)->m78))));
        (((Rec_func_80130394_arg2 *) probe)->m70) = (f32) ((((Rec_func_80130394_arg1 *) parent)->m70) + ((((Rec_func_80130394_arg0 *) actor)->m48) * sinRad((((Rec_func_80130394_arg2 *) probe)->m78))));
        copyOrBuildMtx(0, (s8 *)probe + 0x68, (void *)((((Rec_func_80130394_arg2 *) probe)->m4) + 0x14));
        transformBoxAabb((s8 *)probe + 0x1A8, (((Rec_func_80130394_arg2 *) probe)->m4) + 0x14, (s8 *)probe + 0x1C0, boxCorners);
        transformAabbCorners(probe, 0U);
        collectOverlapSlots(probe, 0);
        func_80018990(probe, &hitFound, &hitPos, &hitNormal, &pushVec);
        if (hitFound != 0) {
            headingErr = (((Rec_func_80130394_arg2 *) probe)->m78) - (f32) atan2((f64) -hitNormal.x, (f64) -hitNormal.z);
            while (headingErr > 3.1415925f) {
                headingErr -= 6.283185f;
            }
            while (headingErr <= -3.1415925f) {
                headingErr += 6.283185f;
            }
            if (headingErr >= 0.0f) {
                if (turnDir < 0.0f) {
                    (((Rec_func_80130394_arg0 *) actor)->m48) -= vec3Length(&pushVec);
                } else {
                    turnDir = 0.052359875f;
                    (((Rec_func_80130394_arg2 *) probe)->m78) += turnDir;
                }
            } else {
                if (turnDir > 0.0f) {
                    (((Rec_func_80130394_arg0 *) actor)->m48) -= vec3Length(&pushVec);
                } else {
                    turnDir = -0.052359875f;
                    (((Rec_func_80130394_arg2 *) probe)->m78) += turnDir;
                }
            }
        }
        probeCount += 1;
    } while ((hitFound != 0) & (probeCount < 0x14U));
    (((Rec_func_80130394_arg0 *) actor)->m8) = (f32) (((Rec_func_80130394_arg2 *) probe)->m68);
    (((Rec_func_80130394_arg0 *) actor)->mC) = (f32) (((Rec_func_80130394_arg2 *) probe)->m6C);
    (((Rec_func_80130394_arg0 *) actor)->m10) = (f32) (((Rec_func_80130394_arg2 *) probe)->m70);
    (((Rec_func_80130394_arg0 *) actor)->m14) = (f32) (((Rec_func_80130394_arg1 *) parent)->m68);
    (((Rec_func_80130394_arg0 *) actor)->m18) = (f32) ((((Rec_func_80130394_arg1 *) parent)->m6C) + (((Rec_func_80130394_arg0 *) actor)->m54));
    (((Rec_func_80130394_arg0 *) actor)->m1C) = (f32) (((Rec_func_80130394_arg1 *) parent)->m70);
}
