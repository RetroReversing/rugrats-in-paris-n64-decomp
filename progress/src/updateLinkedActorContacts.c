typedef struct V3 { f32 x, y, z; } V3;
typedef struct Ctl { char pad0[0xC]; s32 mC; s32 pad10; s32 m14; } Ctl;
typedef struct Ent {
    char pad0[4]; char *m4; char pad8[0x60]; f32 m68; f32 pad6C; f32 m70; char pad74[0x2C];
    V3 mvel; char padAC[0xFC]; f32 m1A8; char pad1AC[0x14]; f32 m1C0; char pad1C4[0x24];
    s32 m1E8; Ctl *m1EC;
} Ent;
void transformAabbCorners(void *, u8);
void transformBoxAabb(void *, s32, void *, void *);
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *);
void copyOrBuildMtx(s32, void *, void *);
void vec3Normalize(void *, void *);
void waitFrames(s32);
s32 setSfxVolumeByDistance(s32, void *, f32, f32);
void faceOffActors(void *, void *);
extern Ent *gLinkedActors[4];
extern s32 gSpriteSequenceFlags;

/* Every frame, finds linked actors that touch each other and groups them: a touching group is pulled to its centre, pushed apart along the contact normals, and its members' velocities are averaged and shared. */ void updateLinkedActorContacts(void) {
    u8 buf[0x10];
    V3 vel[4];
    u8 box[0x60];
    f32 c[4];
    f32 dir[4];
    f32 nrm[4];
    u8 flags[4][4];
    u32 e0, e1;
#define cx c[0]
#define cz c[2]
    f32 inv, inv2;
    Ent *a, *b;
    Ctl *ctrl;
    f32 step;
    s32 i, j, k, n, again;
    s32 mode;

    while (gSpriteSequenceFlags & 0x100) waitFrames(1);
    for (;;) {
        waitFrames(1);
        for (i = 0; i < 4; i++) {
            a = gLinkedActors[i];
            if (a != 0) {
                vel[i] = a->mvel;
            }
            for (j = 0; j < 4; j++) flags[i][j] = 0;
        }
        for (i = 0; i < 4; i++) {
            a = gLinkedActors[i];
            if (a != 0) {
                for (j = i + 1; j < 4; j++) {
                    b = gLinkedActors[j];
                    if (b != 0 && (findPolyEdgeHit(a, b, buf, &e0, &e1) & 0xFF))
                        flags[i][j] = 1;
                }
            }
        }
        for (i = 3; i >= 0; i--) {
            for (j = i + 1; j < 4; j++) {
                if (flags[i][j] != 0) {
                    for (k = j + 1; k < 4; k++) {
                        if (flags[j][k] != 0) {
                            flags[i][k] = 1;
                            flags[j][k] = 0;
                        }
                    }
                }
            }
        }
        for (i = 0; i < 4; i++) {
            a = gLinkedActors[i];
            if (a == 0) continue;
            n = 0;
            ctrl = a->m1EC;
            for (j = i + 1; j < 4; j++) n += flags[i][j] != 0;
            if (n == 0) continue;
            if (ctrl->m14 == 2) {
                if (a->m1E8 > 0) ctrl->m14 = 0; else ctrl->m14 = 3;
            }
            inv = 1.0f / (f32)n;
            inv2 = 1.0f / (f32)(n + 1);
            flags[i][i] = 1;
            cx = 0.0f;
            cz = 0.0f;
            for (j = i; j < 4; j++) {
                if (flags[i][j] != 0) {
                    b = gLinkedActors[j];
                    cx += b->m68;
                    cz += b->m70;
                }
            }
            cx *= inv2;
            cz *= inv2;
            do {
                for (j = i; j < 4; j++) {
                    if (flags[i][j] != 0) {
                        b = gLinkedActors[j];
                        dir[0] = b->m68 - cx;
                        dir[1] = 0;
                        dir[2] = b->m70 - cz;
                        vec3Normalize(dir, nrm);
                        dir[0] = nrm[0] * 12.8f;
                        dir[2] = nrm[2] * 12.8f;
                        b->m68 += dir[0];
                        b->m70 += dir[2];
                        copyOrBuildMtx(0, &b->m68, b->m4 + 0x14);
                        transformAabbCorners(b, 0);
                        transformBoxAabb(&b->m1A8, (s32)(b->m4 + 0x14), &b->m1C0, box);
                    }
                }
                again = 0;
                for (j = i + 1; j < 4; j++) {
                    if (flags[i][j] != 0) {
                        b = gLinkedActors[j];
                        if (findPolyEdgeHit(a, b, buf, &e0, &e1) & 0xFF)
                            again = 1;
                    }
                }
            } while (again & 0xFF);
            for (j = i; j < 4; j++) {
                if (flags[i][j] != 0) {
                    b = gLinkedActors[j];
                    b->mvel.x = 0;
                    b->mvel.y = 0;
                    b->mvel.z = 0;
                    mode = 0x13;
                    b->m1EC->mC = ctrl->mC = mode;
                    if (a != b) {
                        faceOffActors(a, b);
                        setSfxVolumeByDistance(0x30, &a->m68, 256.0f, 5120.0f);
                    }
                    vel[j].x *= inv;
                    vel[j].y *= inv;
                    vel[j].z *= inv;
                }
            }
            for (j = i; j < 4; j++) {
                if (flags[i][j] != 0) {
                    for (k = 0; k < 4; k++) {
                        if (flags[i][k] != 0 && k != j) {
                            a = gLinkedActors[j];
                            a->mvel.x += vel[k].x;
                            a->mvel.y += vel[k].y;
                            a->mvel.z += vel[k].z;
                        }
                    }
                }
            }
        }
    }
}
