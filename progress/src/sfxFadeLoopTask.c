s32 playSfxVolume(s32, s16);
void setSfxSlotVolume(s32, s16);
void stopSfxVoice(s32);
s32 randomRange(s32, s32);
void waitFrames(s32);
void endCurrentTask(void);
extern u8 D_80127DF4;

/* Task that starts a looping sound effect and swells its volume between 16 and 42 until D_80127DF4 is set, then fades it out, stops it and ends the task. */ void sfxFadeLoopTask(void) {
    u32 volume = 0x2A;
    s32 voice = playSfxVolume(0x7E, 0x2A);
    do {
        do {
            setSfxSlotVolume(voice, volume);
            volume--;
            waitFrames(1);
        } while (volume >= 0x10U);
        waitFrames(randomRange(0x28, 0x50));
        do {
            setSfxSlotVolume(voice, volume);
            volume++;
            waitFrames(1);
        } while (volume < 0x2AU);
        waitFrames(randomRange(0x3C, 0x78));
    } while (D_80127DF4 == 0);
    do {
        setSfxSlotVolume(voice, volume);
        volume--;
        waitFrames(1);
    } while (volume != 0);
    stopSfxVoice(voice);
    endCurrentTask();
}
