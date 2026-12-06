typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    Vec3 min;
    Vec3 max;
} Aabb;

typedef struct {
    Vec3 *verts;
    u32 count;
    s32 mesh;
    Vec3 delta;
    s32 unk18;
    s32 unk1C;
    s32 flags;
    s32 hit;
    s32 hit_count;
    Vec3 pos;
    Vec3 norm;
    Vec3 unk44;
    Vec3 sum_norm;
    s32 unk5C;
} Query;

typedef struct {
    u8 pad0[4];
    s32 obj;
    u8 pad8[0x60];
    Vec3 pos;
    u8 pad74[0x2C];
    Vec3 vel;
    u8 padAC[0xD4];
    f32 speed;
    u8 pad184[0x24];
    Aabb localAabb;
    Aabb worldAabb;
    u8 pad1D8[0x18];
    s32 unk1F0;
} Entity;

void collectOverlapSlots(void *, s32);
void clearTrackUnk14(void *);
void spawnObjSlotAlt3(void *, f32, s32);
void scaleObjectAxes(void *);
void copyOrBuildMtx(s32, void *, void *);
f32 vec3Length(void *);
void func_800195C0(void *, Query *);
void applyEntityTracks(void *);
void integrateObjMotion(void *);
u8 func_80122494(void);

extern Query D_80125450;
extern struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[0x20];
    s32 unk28;
} D_801254DC;

void func_80132CFC(Entity *arg0) {
    Query sp10;
    Vec3 sp70;
    f32 dot;

    if (!func_80122494() && D_801254DC.unk7 == 0) {
        spawnObjSlotAlt3(arg0, -2508.8f, 0);
        applyEntityTracks(arg0);
        integrateObjMotion(arg0);
        scaleObjectAxes(arg0);
        clearTrackUnk14(arg0);
        copyOrBuildMtx(0, &arg0->pos, (void *)(arg0->obj + 0x14));
        arg0->worldAabb.min.x = arg0->localAabb.min.x + arg0->pos.x;
        arg0->worldAabb.max.x = arg0->localAabb.max.x + arg0->pos.x;
        arg0->worldAabb.min.y = arg0->localAabb.min.y + arg0->pos.y;
        arg0->worldAabb.max.y = arg0->localAabb.max.y + arg0->pos.y;
        arg0->worldAabb.min.z = arg0->localAabb.min.z + arg0->pos.z;
        arg0->worldAabb.max.z = arg0->localAabb.max.z + arg0->pos.z;
        collectOverlapSlots(arg0, 0);
        D_80125450.flags = 0x10;
        func_800195C0(arg0, &D_80125450);
        if (D_80125450.hit != 0) {
            if (D_80125450.mesh != D_801254DC.unk28) {
                arg0->pos.x += D_80125450.norm.x;
                arg0->pos.y += D_80125450.norm.y;
                arg0->pos.z += D_80125450.norm.z;
                if (arg0->vel.y < 0.0f) {
                    arg0->vel.x += -arg0->vel.y * D_80125450.unk44.x;
                    arg0->vel.y += -arg0->vel.y * D_80125450.unk44.y;
                    arg0->vel.z += -arg0->vel.y * D_80125450.unk44.z;
                }
                dot = (arg0->vel.x * D_80125450.unk44.x) + (arg0->vel.y * D_80125450.unk44.y) + (arg0->vel.z * D_80125450.unk44.z);
                if (dot < 0.0f) {
                    sp70.x = -arg0->vel.x;
                    sp70.y = -arg0->vel.y;
                    sp70.z = -arg0->vel.z;
                    dot = (sp70.x * D_80125450.unk44.x) + (sp70.y * D_80125450.unk44.y) + (sp70.z * D_80125450.unk44.z);
                    arg0->vel.x += dot * D_80125450.unk44.x;
                    arg0->vel.y += dot * D_80125450.unk44.y;
                    arg0->vel.z += dot * D_80125450.unk44.z;
                }
                copyOrBuildMtx(0, &arg0->pos, (void *)(arg0->obj + 0x14));
            }
        }
        sp10.flags = 0x40;
        func_800195C0(arg0, &sp10);
        if (sp10.hit != 0) {
            arg0->pos.x += sp10.norm.x;
            arg0->pos.y += sp10.norm.y;
            arg0->pos.z += sp10.norm.z;
            if ((arg0->vel.x * sp10.unk44.x) + (arg0->vel.y * sp10.unk44.y) + (arg0->vel.z * sp10.unk44.z) < 0.0f) {
                sp70.x = -arg0->vel.x;
                sp70.y = -arg0->vel.y;
                sp70.z = -arg0->vel.z;
                dot = (sp70.x * sp10.unk44.x) + (sp70.y * sp10.unk44.y) + (sp70.z * sp10.unk44.z);
                dot *= 2.0f;
                arg0->vel.x += dot * sp10.unk44.x;
                arg0->vel.y += dot * sp10.unk44.y;
                arg0->vel.z += dot * sp10.unk44.z;
                copyOrBuildMtx(0, &arg0->pos, (void *)(arg0->obj + 0x14));
            }
        } else {
            if (arg0->unk1F0 > 0) {
                arg0->unk1F0--;
            }
        }
        arg0->speed = vec3Length(&arg0->vel);
    }
}
