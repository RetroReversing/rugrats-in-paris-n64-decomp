typedef struct {
    s32 held;
    s32 buttons;
    s32 pad8;
    s32 pressed;
    s32 pad10;
    f32 stickX;
    f32 stickY;
} Input8012F66C;

void setActorAnimation(void *, s16, s32);
void computeSteerHeading(void *, f32, f32, f32 *, f32 *, u8);
s32 playSfxFromBank(s32, s32);
float sinRad(float);
float cosRad(float);
extern s32 gSpriteSequenceFlags;
extern s16 D_80125AE6;
extern s16 D_80125AEA;
extern s16 gLinkedOnGround;
extern s16 D_80125AF0;

#define STATE(a) (*(s16 *)((u8 *)(a) + 2))
#define ANGLE(a) (*(f32 *)((u8 *)(a) + 0x78))
#define VELX(a) (*(f32 *)((u8 *)(a) + 0xA0))
#define VELZ(a) (*(f32 *)((u8 *)(a) + 0xA8))

void func_8012F66C(void *actor, Input8012F66C *in) {
    f32 mag;
    f32 angle;
    f32 speed;
    f32 x;
    f32 y;
    s16 state;

    speed = 0.0f;
    if (gSpriteSequenceFlags & 0x100) {
        return;
    }
    state = STATE(actor);
    if (state != 0x900 && state != 0xB00 && state != 0xC00 && state != 0x600 && state != 0xE00
        && state != 0xF00 && state != 0x1000 && state != 0x1100 && D_80125AEA == 0) {
      if (state != 0xA00) {
        if ((in->held & 0x10000) && (in->stickX != 0.0f || in->stickY != 0.0f)) {
            computeSteerHeading(actor, in->stickX, in->stickY, &mag, &angle, 0);
            speed = mag * 640.0f;
            ANGLE(actor) = angle;
        } else {
            y = 0.0f;
            x = 0.0f;
            if (in->buttons & 0x20) {
                y = -1.0f;
            } else if (in->buttons & 0x10) {
                y = 1.0f;
            }
            if (in->buttons & 0x80) {
                x = 1.0f;
            } else if (in->buttons & 0x40) {
                x = -1.0f;
            }
            if (x != 0.0f || y != 0.0f) {
                speed = 640.0f;
                computeSteerHeading(actor, x, y, &mag, &angle, 0);
                ANGLE(actor) = angle;
            }
        }
        VELX(actor) = speed * cosRad(ANGLE(actor));
        VELZ(actor) = speed * sinRad(ANGLE(actor));
      }
    }
    if (((in->held & 0x10000)
         && (in->stickX > 0.4f || in->stickY > 0.4f || in->stickX < -0.4f || in->stickY < -0.4f))
        || (in->buttons & 0xF0)) {
        D_80125AE6 = 1;
    } else {
        D_80125AE6 = 0;
    }
    if (speed != 0.0f) {
        if ((speed < 0.0f ? -speed : speed) < 320.0f) {
            if (STATE(actor) == 0x200 || STATE(actor) == 0) {
                setActorAnimation(actor, 0x300, 0);
            }
        } else if (STATE(actor) == 0x300) {
            setActorAnimation(actor, 0x200, 0);
        } else if (STATE(actor) == 0) {
            setActorAnimation(actor, 0x100, 0);
        }
    } else if (STATE(actor) == 0x100 || STATE(actor) == 0x200 || STATE(actor) == 0x300) {
        setActorAnimation(actor, 0, 0);
    }
    if (STATE(actor) == 0) {
        if ((in->pressed & 0x800) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0x600, 0);
        }
        if ((in->pressed & 0x400) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0xB00, 0);
        }
    } else if (STATE(actor) == 0x200 || STATE(actor) == 0x100 || STATE(actor) == 0x300) {
        if ((in->pressed & 0x800) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0x500, 0);
        }
        if ((in->pressed & 0x400) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0x900, 0);
        }
    } else {
        return;
    }
    if (gLinkedOnGround == 0) {
        if (++D_80125AF0 >= 6) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0xA00, 0);
        }
    }
    if (D_80125AEA != 0) {
        playSfxFromBank(1, 0x2F);
        setActorAnimation(actor, 0xE00, 0);
    }
}
