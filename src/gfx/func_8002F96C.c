#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void multiplyMtx4(void *, void *, f32 (*)[4]);
void transformIndexedVec3s(s32, s32, s32, f32 *, f32 *);

typedef struct { u8 pad[0x64]; u8 mtx[0x40]; } Bone;
typedef struct { u8 pad[0x14]; Bone bones[1]; } Arg0;
typedef struct { u8 pad[0x8]; s32 count; s32 unkC; s32 unk10; } Mesh;
typedef struct { u16 unk0; u16 num_meshes; Mesh *meshes; } Model;
typedef struct { u8 pad[0x38]; s32 unk38; u8 pad2[0x10]; Model *model; } Arg1;

/* Transforms each mesh's vertices: for every mesh with vertices, multiplies its bone matrix by parentMtx and writes the transformed points into outVerts. */ void func_8002F96C(Arg0 *skin, Arg1 *object, f32 *outVerts, void *parentMtx) {
    f32 mtx[4][4];
    Model *model = object->model;
    u16 i;
    s32 j;
    s32 unk38 = object->unk38;
    Mesh *mesh = model->meshes;
    Bone *bone = skin->bones;

    for (i = 0; i < model->num_meshes; i++, mesh++, bone++) {
        if (mesh->count != 0) {
            f32 *p;
            f32 *m;
            multiplyMtx4(&bone->mtx, parentMtx, mtx);
            m = &mtx[0][0];
            p = outVerts;
            for (j = 0; j < 3; p++, m++, j++) {
                transformIndexedVec3s(mesh->count, mesh->unkC, unk38, p, m);
            }
        }
    }
}

