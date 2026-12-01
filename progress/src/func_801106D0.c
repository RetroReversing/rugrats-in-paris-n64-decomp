typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    u8 pad0[0xA0];
    void *unkA0;
    f32 x, y, z;
    u8 pad1[0xE0 - 0xB0];
    f32 unkE0;
    f32 unkE4;
    u8 pad2[0x10C - 0xE8];
    s8 unk10C;
    u8 pad3[0x12A - 0x10D];
    s16 unk12A;
} Obj;
Obj *func_8001FDBC(s32, s32, f32, f32, f32, s32);
extern s32 D_8011F7D8;
extern s32 D_80125A24;

void func_801106D0(Vec3 *arg0) {
    Obj *o;

    if (D_8011F7D8 & 4) {
        o = func_8001FDBC(0x100, 0x36, 0.0f, 0.0f, 0.0f, 4);
        if (o != 0) {
            f32 c, z;
            o->x = arg0->x;
            o->y = arg0->y;
            c = 30.0f;
            z = arg0->z;
            o->unkA0 = &D_80125A24;
            o->unk12A = 0x10;
            o->unk10C = 0x40;
            o->unkE4 = c;
            o->unkE0 = c;
            o->z = z;
        }
    }
}
