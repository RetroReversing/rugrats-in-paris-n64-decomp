typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u32 pad0[8];
    s32 flags;
    s32 hit;
    u32 pad28;
    Vec3f hitPos;
    Vec3f push;
    Vec3f norm;
    u32 pad50[4];
} Query;

typedef struct {
    u8 pad0[4];
    u8 *unk4;
    u8 pad8[0x60];
    Vec3f pos;
    u8 pad74[0x2C];
    Vec3f vel;
    u8 padAC[0xD4];
    f32 speed;
    u8 pad184[0x24];
    f32 unk1A8;
    f32 unk1AC;
    f32 unk1B0;
    f32 unk1B4;
    f32 unk1B8;
    f32 unk1BC;
    f32 unk1C0;
    f32 unk1C4;
    f32 unk1C8;
    f32 unk1CC;
    f32 unk1D0;
    f32 unk1D4;
} Obj_11B74C;

extern s32 D_800C0D7C;

void func_80000888(void *, s32);
s32 func_8001723C(void *, void *);
void func_8001860C(void *, void *, void *);
void func_80019CC4(void *);
void func_80019DD4(void *, f32, s32);
void func_8001A2BC(void *);
void func_8001A498(void *);
s32 func_8001DC84(s32);
void func_8001EC50(s32, void *, void *);
f32 func_800242EC(void *);
void func_8002432C(void *, void *);
void *func_80024844(void *, s32);
void func_800192B0(void *, s32 *, Vec3f *, Vec3f *, Vec3f *);
void func_800195C0(void *, Query *);
void func_80019F00(void *);

void func_8011B74C(Obj_11B74C *arg0) {
    Query q;
    Vec3f sp78;
    u32 sp84;
    Vec3f sp88;
    u32 sp94;
    Vec3f sp98;
    f32 dot;
    void *obj;

    func_80019DD4(arg0, -2508.8f, 0);
    func_80019F00(arg0);
    func_8001A2BC(arg0);
    func_8001A498(arg0);
    func_80019CC4(arg0);
    q.hit = 0;
    func_800192B0(arg0, &q.hit, &q.hitPos, &q.norm, &q.push);
    if (q.hit != 0) {
        arg0->pos = q.hitPos;
    }
    func_8001EC50(0, &arg0->pos, arg0->unk4 + 0x14);
    arg0->unk1C0 = arg0->unk1A8 + arg0->pos.x;
    arg0->unk1CC = arg0->unk1B4 + arg0->pos.x;
    arg0->unk1C4 = arg0->unk1AC + arg0->pos.y;
    arg0->unk1D0 = arg0->unk1B8 + arg0->pos.y;
    arg0->unk1C8 = arg0->unk1B0 + arg0->pos.z;
    arg0->unk1D4 = arg0->unk1BC + arg0->pos.z;
    func_80000888(arg0, 0);
    q.flags = 0x10;
    func_800195C0(arg0, &q);
    if (q.hit != 0) {
        arg0->pos.x += q.push.x;
        arg0->pos.y += q.push.y;
        arg0->pos.z += q.push.z;
        if (arg0->vel.y < 0.0f) {
            arg0->vel.x += -arg0->vel.y * q.norm.x;
            arg0->vel.y += -arg0->vel.y * q.norm.y;
            arg0->vel.z += -arg0->vel.y * q.norm.z;
            arg0->speed = func_800242EC(&arg0->vel);
        }
        dot = (arg0->vel.x * q.norm.x) + (arg0->vel.y * q.norm.y) + (arg0->vel.z * q.norm.z);
        if (dot < 0.0f) {
            sp78.x = -arg0->vel.x;
            sp78.y = -arg0->vel.y;
            sp78.z = -arg0->vel.z;
            dot = (sp78.x * q.norm.x) + (sp78.y * q.norm.y) + (sp78.z * q.norm.z);
            arg0->vel.x += dot * q.norm.x;
            arg0->vel.y += dot * q.norm.y;
            arg0->vel.z += dot * q.norm.z;
            func_8002432C(&arg0->vel, &sp98);
            arg0->vel.x = arg0->speed * sp98.x;
            arg0->vel.y = arg0->speed * sp98.y;
            arg0->vel.z = arg0->speed * sp98.z;
        }
        func_8001EC50(0, &arg0->pos, arg0->unk4 + 0x14);
    }
    q.flags = 0x40;
    func_800195C0(arg0, &q);
    if (q.hit != 0) {
        arg0->pos.x += q.push.x;
        arg0->pos.y += q.push.y;
        arg0->pos.z += q.push.z;
        dot = (arg0->vel.x * q.norm.x) + (arg0->vel.y * q.norm.y) + (arg0->vel.z * q.norm.z);
        if (dot < 0.0f) {
            func_8001DC84(0x6B);
            sp78.x = -arg0->vel.x;
            sp78.y = -arg0->vel.y;
            sp78.z = -arg0->vel.z;
            dot = (sp78.x * q.norm.x) + (sp78.y * q.norm.y) + (sp78.z * q.norm.z);
            dot *= 2.0f;
            arg0->vel.x += dot * q.norm.x;
            arg0->vel.y += dot * q.norm.y;
            arg0->vel.z += dot * q.norm.z;
            func_8001EC50(0, &arg0->pos, arg0->unk4 + 0x14);
            obj = *(void **)((u8 *)func_80024844(&D_800C0D7C, 0x3E8) + 0x25C);
            func_8001860C(&arg0->pos, (u8 *)obj + 0x14, &sp88);
            if (func_8001723C(&sp88, *(u8 **)((u8 *)obj + 4) + 0x14) & 0xFF) {
                func_8002432C(&arg0->vel, &sp98);
                arg0->speed *= 0.5f;
                arg0->vel.x = arg0->speed * sp98.x;
                arg0->vel.y = arg0->speed * sp98.y;
                arg0->vel.z = arg0->speed * sp98.z;
            }
        }
    }
    arg0->speed = func_800242EC(&arg0->vel);
}
