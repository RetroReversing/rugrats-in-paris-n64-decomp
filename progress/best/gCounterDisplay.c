typedef struct Ctl { char pad0[0xC]; s32 mC; s32 pad10; s32 m14; } Ctl;
typedef struct Ent {
    char pad0[4]; char *m4; char pad8[0x5C]; f32 m68; f32 pad6C; f32 m70; char pad74[0x2C];
    f32 mA0, mA4, mA8; char padAC[0xFC]; f32 m1A8; char pad1AC[0x14]; f32 m1C0; char pad1C4[0x24];
    s32 m1E8; Ctl *m1EC;
} Ent;
void transformAabbCorners(void *, u8);
void transformBoxAabb(void *, s32, void *, void *);
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *);
void copyOrBuildMtx(s32, void *, void *);
void vec3Normalize(void *, void *);
void waitFrames(s32);
void setSfxVolumeByDistance(s32, void *, s32, s32);
void func_8012406C(void *, void *);
extern Ent *gLinkedActors[4];
extern s32 gSpriteSequenceFlags;

void gCounterDisplay(void) {
    u8 buf[0x10];
    f32 vel[4][3];
    u8 box[0x60];
    f32 c[3], dir[3], nrm[3];
#define cx c[0]
#define cz c[2]
    u8 flags[4][4];
    u32 e0, e1;
    f32 inv, inv2;
    Ent *a, *b;
    Ctl *ctl;
    s32 i, j, k, n, again;

    while (gSpriteSequenceFlags & 0x100) waitFrames(1);
    for (;;) {
        waitFrames(1);
        for (i = 0; i < 4; i++) {
            a = gLinkedActors[i];
            if (a != 0) {
                vel[i][0] = a->mA0;
                vel[i][1] = a->mA4;
                vel[i][2] = a->mA8;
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
            ctl = a->m1EC;
            for (j = i + 1; j < 4; j++) n += flags[i][j] != 0;
            if (n == 0) continue;
            if (ctl->m14 == 2) {
                if (a->m1E8 > 0) ctl->m14 = 0; else ctl->m14 = 3;
            }
            inv = 1.0f / (f32)n;
            flags[i][i] = 1;
            cx = 0.0f;
            cz = 0.0f;
            inv2 = 1.0f / (f32)(n + 1);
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
                        dir[2] = 0;
                        dir[0] = b->m68 - cx;
                        dir[1] = b->m70 - cz;
                        vec3Normalize(dir, nrm);
                        dir[0] = nrm[0] * 12.8f;
                        dir[1] = nrm[2] * 12.8f;
                        b->m68 += dir[0];
                        b->m70 += dir[1];
                        copyOrBuildMtx(0, &b->m68, b->m4 + 0x14);
                        transformAabbCorners(b, 0);
                        transformBoxAabb(&b->m1A8, (s32)(b->m4 + 0x14), &b->m1C0, box);
                    }
                }
                again = 0;
                for (j = i + 1; j < 4; j++) {
                    if (flags[i][j] != 0 && (findPolyEdgeHit(a, gLinkedActors[j], buf, &e0, &e1) & 0xFF))
                        again = 1;
                }
            } while (again & 0xFF);
            for (j = i; j < 4; j++) {
                if (flags[i][j] != 0) {
                    b = gLinkedActors[j];
                    b->mA0 = 0;
                    b->mA4 = 0;
                    b->mA8 = 0;
                    ctl->mC = 0x13;
                    b->m1EC->mC = 0x13;
                    if (a != b) {
                        func_8012406C(a, b);
                        setSfxVolumeByDistance(0x30, &a->m68, 0x43800000, 0x45A00000);
                    }
                    vel[j][0] *= inv;
                    vel[j][1] *= inv;
                    vel[j][2] *= inv;
                }
            }
            for (j = i; j < 4; j++) {
                if (flags[i][j] != 0) {
                    for (k = 0; k < 4; k++) {
                        if (flags[i][k] != 0 && k != j) {
                            b = gLinkedActors[j];
                            b->mA0 += vel[k][0];
                            b->mA4 += vel[k][1];
                            b->mA8 += vel[k][2];
                        }
                    }
                }
            }
        }
    }
}
