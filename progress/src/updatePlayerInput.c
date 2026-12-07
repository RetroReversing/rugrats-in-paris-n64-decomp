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
extern s16 gPlayerInputActive;
extern s16 gPlayerControlLocked;
extern s16 gLinkedOnGround;
extern s16 gAirborneFrames;

#define STATE(a) (*(s16 *)((u8 *)(a) + 2))
#define ANGLE(a) (*(f32 *)((u8 *)(a) + 0x78))
#define VELX(a) (*(f32 *)((u8 *)(a) + 0xA0))
#define VELZ(a) (*(f32 *)((u8 *)(a) + 0xA8))

/* Turns pad input into ground/air movement and jump or attack state changes for the player actor, and drives its movement animation. */ void updatePlayerInput(void *actor, Input8012F66C *input) {
    f32 stickMag;
    f32 heading;
    f32 speed;
    f32 dirX;
    f32 dirY;
    s16 state;

    speed = 0.0f;
    if (gSpriteSequenceFlags & 0x100) {
        return;
    }
    state = STATE(actor);
    if (state != 0x900 && state != 0xB00 && state != 0xC00 && state != 0x600 && state != 0xE00
        && state != 0xF00 && state != 0x1000 && state != 0x1100 && gPlayerControlLocked == 0) {
      if (state != 0xA00) {
        if ((input->held & 0x10000) && (input->stickX != 0.0f || input->stickY != 0.0f)) {
            computeSteerHeading(actor, input->stickX, input->stickY, &stickMag, &heading, 0);
            speed = stickMag * 640.0f;
            ANGLE(actor) = heading;
        } else {
            dirY = 0.0f;
            dirX = 0.0f;
            if (input->buttons & 0x20) {
                dirY = -1.0f;
            } else if (input->buttons & 0x10) {
                dirY = 1.0f;
            }
            if (input->buttons & 0x80) {
                dirX = 1.0f;
            } else if (input->buttons & 0x40) {
                dirX = -1.0f;
            }
            if (dirX != 0.0f || dirY != 0.0f) {
                speed = 640.0f;
                computeSteerHeading(actor, dirX, dirY, &stickMag, &heading, 0);
                ANGLE(actor) = heading;
            }
        }
        VELX(actor) = speed * cosRad(ANGLE(actor));
        VELZ(actor) = speed * sinRad(ANGLE(actor));
      }
    }
    if (((input->held & 0x10000)
         && (input->stickX > 0.4f || input->stickY > 0.4f || input->stickX < -0.4f || input->stickY < -0.4f))
        || (input->buttons & 0xF0)) {
        gPlayerInputActive = 1;
    } else {
        gPlayerInputActive = 0;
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
        if ((input->pressed & 0x800) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0x600, 0);
        }
        if ((input->pressed & 0x400) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0xB00, 0);
        }
    } else if (STATE(actor) == 0x200 || STATE(actor) == 0x100 || STATE(actor) == 0x300) {
        if ((input->pressed & 0x800) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0x500, 0);
        }
        if ((input->pressed & 0x400) && gLinkedOnGround != 0) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0x900, 0);
        }
    } else {
        return;
    }
    if (gLinkedOnGround == 0) {
        if (++gAirborneFrames >= 6) {
            playSfxFromBank(1, 0x2B);
            setActorAnimation(actor, 0xA00, 0);
        }
    }
    if (gPlayerControlLocked != 0) {
        playSfxFromBank(1, 0x2F);
        setActorAnimation(actor, 0xE00, 0);
    }
}
