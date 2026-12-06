#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Obj18578 { u8 pad[0x30]; Vec3 pos; } Obj18578;
extern void fillBytes(void *, s32, s32);
extern void addPolarOffsetXZ(f32, s16, Vec3 *, Vec3 *);
/* Writes the XZ point dist units from obj's position along angle (radians) into outPos. Y is not set. */ void func_80018578(Obj18578 *obj, f32 angle, s16 dist, Vec3 *outPos) {
    Vec3 offset;
    fillBytes(&offset, 0, sizeof(Vec3));
    addPolarOffsetXZ(angle, dist, &offset, &offset);
    outPos->x = offset.x + obj->pos.x;
    outPos->z = offset.z + obj->pos.z;
}

