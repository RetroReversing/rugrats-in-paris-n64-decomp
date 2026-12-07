float cosRad(float); /* matched callee */
float sinRad(float); /* matched callee */
extern s16 gPlayerInputActive;
extern s16 gLinkedOnGround;

typedef struct {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0x18];
    s32 unk20;
    u8 pad24[0x54];
    f32 unk78;
    u8 pad7C[0x24];
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
} ActorArg0;

s32 func_8012B1F4(ActorArg0 *arg0, s32 *arg1) {
    f32 temp_fv0;
    u16 temp_a0;

    temp_a0 = *(u16 *)((s8 *)(*(void **)((s8 *)arg0->unk4 + 0x10)) + 6);
    arg0->unk20 = 0;
    if ((s16) temp_a0 < 2) {
        arg0->unkA0 = (f32) (cosRad(arg0->unk78) * 230.4f);
        temp_fv0 = sinRad(arg0->unk78) * 230.4f;
        arg0->unkA4 = 1356.8f;
        arg0->unkA8 = temp_fv0;
    } else if ((s16) temp_a0 < 0xB) {
        arg0->unkA0 = 0.0f;
        arg0->unkA8 = 0.0f;
        if (gLinkedOnGround != 0) {
            arg0->unk20 = 1;
        }
    } else if ((s16) temp_a0 < 0x11) {
        if (gLinkedOnGround == 0) {
            *arg1 -= 8;
            return 1;
        }
        return 0;
    } else if ((s16) temp_a0 >= 0x11 && (s16) temp_a0 < 0x1D) {
        if (gPlayerInputActive != 0) {
            arg0->unk20 = 1;
        } else {
            arg0->unkA0 = 0.0f;
            arg0->unkA8 = 0.0f;
            arg0->unk20 = 0;
            *arg1 -= 8;
            return 1;
        }
    } else {
        arg0->unk20 = 0;
    }
    return 0;
}
