s32 playSfx(s32);
void waitFrames(s32);
void endCurrentTask(void);
extern struct { f32 v; } gSpinAngle;

/* Plays the spin sound and turns gSpinAngle a quarter turn over 12 frames, then wraps it into 0..2pi. */ void spinQuarterTurn(void) {
    f32 targetAngle;
    f32 angleStep;
    s32 frame;

    playSfx(0xBE);
    targetAngle = gSpinAngle.v + 1.5707963f;
    angleStep = (targetAngle - gSpinAngle.v) / 12.0f;
    for (frame = 0; frame < 12; frame++) {
        gSpinAngle.v += angleStep;
        waitFrames(1);
    }
    gSpinAngle.v = targetAngle;
    while (gSpinAngle.v >= 6.283185f) gSpinAngle.v -= 6.283185f;
    while (gSpinAngle.v < 0.0f) gSpinAngle.v += 6.283185f;
    endCurrentTask();
}
