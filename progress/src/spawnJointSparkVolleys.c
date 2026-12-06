typedef struct { f32 x, y, z; } Vec3f;

void spawnSparkVolley(void *, f32, f32, f32, u16);
void getJointMatrix(void *, void *, s32, void *);
extern Vec3f gSparkOffsetA;
extern Vec3f gSparkOffsetB;
extern Vec3f gEffectOffset;

/* Spawns three spark volleys at joints 0x1C, 0x16 and 0x19 of an object, each offset by a fixed vector; returns 0. */ s32 spawnJointSparkVolleys(void *obj) {
    f32 jointMtx[4][4];
    Vec3f offsetA;
    u32 unusedA;
    Vec3f offsetB;
    u32 unusedB;
    Vec3f offsetC;

    offsetA = gSparkOffsetA;
    offsetB = gSparkOffsetB;
    offsetC = gEffectOffset;
    getJointMatrix(obj, jointMtx, 0x1C, &offsetC);
    spawnSparkVolley(obj, jointMtx[3][0], 0.0f, jointMtx[3][2], 0xA);
    getJointMatrix(obj, jointMtx, 0x16, &offsetA);
    spawnSparkVolley(obj, jointMtx[3][0], 0.0f, jointMtx[3][2], 8);
    getJointMatrix(obj, jointMtx, 0x19, &offsetB);
    spawnSparkVolley(obj, jointMtx[3][0], 0.0f, jointMtx[3][2], 8);
    return 0;
}
