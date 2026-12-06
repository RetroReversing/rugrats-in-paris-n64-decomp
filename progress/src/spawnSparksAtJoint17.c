typedef struct { f32 x, y, z; } Vec3;
void spawnSparkVolley(s32, f32, f32, f32, u16);
void getJointMatrix(void *, void *, s32, void *);
extern Vec3 D_80127C64;

/* Spawns a six-spark volley at joint 0x11 of the actor, offset by the constant vector D_80127C64. */ s32 spawnSparksAtJoint17(void *actor) {
    f32 mtx[4][4];
    Vec3 v = D_80127C64;
    getJointMatrix(actor, mtx, 0x11, &v);
    spawnSparkVolley((s32)actor, mtx[3][0], mtx[3][1], mtx[3][2], 6U);
    return 0;
}
