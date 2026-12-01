#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { Vec3f pos; Vec3f rot; } Transform;

typedef struct {
    s32 unk0[3];
    s32 unkC[12];
    s32 unk3C[15];
    Vec3f unk78[12];
} StageData;

typedef struct {
    s32 flags;
    u8 pad4[0x37];
    u8 unk3B;
} StateF7DC;

void func_80021298(void *);
void func_8000BCA4(s32, s32);
void func_8001EC50(s32, void *, void *);
s32 func_8002050C(s32);
void func_800212D8(void *, f32, s32);
void func_800277D0(void *, s32, s32, s32, s32, s32, s32);
void func_800278F8(s32);
void func_8002798C(void);
void *func_8002D4AC(s32, s32);
s32 func_80120430(void);

extern StateF7DC D_8011F7DC;
extern s32 D_8012071C;
extern s32 D_80121384[];
extern f64 D_801213D0;
extern u8 **D_801213EC;
extern u8 *D_801213F0;
extern u8 *func_801213F4;
extern s32 D_801213F8;
extern s32 D_801213FC;
extern s32 D_80121400;
extern s32 D_80121408;
extern Transform D_80121410;
extern StageData *D_80121430;

void func_801390A4(void) {
    Transform sp20;
    s32 done;
    u8 *obj1;
    u8 *obj2;

    obj1 = D_801213EC[D_80121430->unkC[D_80121400]];
    obj2 = D_801213EC[D_80121430->unk3C[D_80121400]];
    D_80121410.pos.x = *(f32 *)(obj1 + 0x44);
    D_80121410.pos.y = *(f32 *)(obj1 + 0x48);
    D_80121410.pos.z = *(f32 *)(obj1 + 0x4C);
    D_801213F0 = obj1;
    func_801213F4 = obj2;
    D_80121410.rot.x = 0.0f;
    D_80121410.rot.y = (f32)((f64)(func_8002050C(3) * 0x5A) * D_801213D0);
    D_80121410.rot.z = 0.0f;
    D_801213F8 = 1;
    D_801213FC = 1;
    func_800277D0(&D_8012071C, 0, 0x20000, 0xC8, 0x1000, 0, 0);
    do {
        done = func_80120430();
        func_8001EC50(0, &D_80121410, D_801213F0 + 0x14);
        sp20 = D_80121410;
        sp20.pos.y = D_80121430->unk78[D_80121400].x;
        sp20.pos.z = D_80121410.pos.z - -7.68f;
        func_8001EC50(0, &sp20, func_801213F4 + 0x14);
        if (D_8011F7DC.unk3B != 0 && (D_8011F7DC.flags & 0x20)) {
            D_80121408 -= 1;
            func_8000BCA4(0, D_80121384[D_8011F7DC.unk3B]);
        }
        func_800278F8(1);
    } while (!(done & 0xFF));
    func_800212D8(func_8002D4AC(*(s32 *)(D_801213F0 + 0xC), 0), 1536.0f, 1);
    func_80021298(func_8002D4AC(*(s32 *)(func_801213F4 + 0xC), 0));
    func_8002798C();
}

