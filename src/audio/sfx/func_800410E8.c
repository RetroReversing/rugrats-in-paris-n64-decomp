#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 workerLockAcquire();
s32 workerLockRelease();
s32 computeSourceAttenuation(s32 *, f32 *, f32 *, s32 *, s32 *, f32 *);
s32 soundVoiceStart(s32 *, f32, s32, s32, f32, f32);
s32 playSoundVoice(u16, s32, s32);
extern u8 gAudioReady;
extern s32 gSoundScratchSlot;
extern s32 *gActiveSoundList;

typedef struct
{
  s32 x;
  s32 y;
  s32 z;
} V3_93FE8;

inline static u16 inline_fn(u16 arg0)
{
  return arg0;
}

/* Starts a sound effect on a voice slot, or queues it on the active list when a voice is given; takes an explicit handle key. */
s32 func_800410E8(s32 *voice, void *pos, void *vel, f32 pitch, f32 reverb, s32 flags, u16 soundId, u16 handleKey, u8 leftGain, u8 rightGain)
{
  f32 outVolume;
  f32 outRatio;
  s32 outDirX;
  s32 outDirY;
  f32 outDirZ;
  s32 *oldHead;
  s32 channel;
  s32 savedFlags;
  s32 soundKey;
  s32 *sound;

  if (gAudioReady)
  {
    soundKey = handleKey;
    soundKey = inline_fn((u16) soundKey);
    workerLockAcquire();
    sound = voice;
    if (sound == NULL)
    {
      sound = &gSoundScratchSlot;
    }
    *((s32 *) (((char *) sound) + 8)) = flags;
    *((V3_93FE8 *) (((char *) sound) + 0xC)) = *((V3_93FE8 *) pos);
    *((V3_93FE8 *) (((char *) sound) + 0x18)) = *((V3_93FE8 *) vel);
    *((f32 *) (((char *) sound) + 0x24)) = pitch;
    *((u16 *) (((char *) sound) + 0x3C)) = soundId;
    *((f32 *) (((char *) sound) + 0x30)) = reverb;
    *((s32 *) (((char *) sound) + 0x38)) = soundKey;
    *((f32 *) (((char *) sound) + 0x28)) = ((f32) leftGain) * 0.007874016f;
    *((f32 *) (((char *) sound) + 0x2C)) = ((f32) rightGain) * 0.007874016f;
    if (voice == NULL)
    {
      computeSourceAttenuation(sound, &outVolume, &outRatio, &outDirX, &outDirY, &outDirZ);
      if (outVolume != 0.0f)
      {
        channel = playSoundVoice(*((u16 *) (((char *) sound) + 0x3C)), 0x7F, 0x40);
        *((s32 *) (((char *) sound) + 0x34)) = channel;
        if (channel != (-1))
        {
          soundVoiceStart(sound, outVolume, outDirX, outDirY, outDirZ, outRatio);
          workerLockRelease();
          return *((s32 *) (((char *) sound) + 0x34));
        }
      }
    }
    else
    {
      oldHead = gActiveSoundList;
      *((s32 *) (((char *) sound) + 0)) = (s32) oldHead;
      if (oldHead != NULL)
      {
        *((s32 **) (((char *) oldHead) + 4)) = sound;
      }
      savedFlags = *((s32 *) (((char *) sound) + 8));
      *((s32 *) (((char *) sound) + 0x34)) = -1;
      *((s32 *) (((char *) sound) + 4)) = 0;
      gActiveSoundList = sound;
      *((s16 *) (((char *) sound) + 0x3E)) = 0;
      *((s32 *) (((char *) sound) + 8)) = savedFlags | 0x30000;
    }
    workerLockRelease();
  }
  return -1;
}
