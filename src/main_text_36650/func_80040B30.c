#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* identical to func_8023FEC0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to soundVoiceStart in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 audioVoiceSetPan();
s32 audioVoiceSetFxLevel();
s32 audioVoiceSetPitch();
s32 audioVoiceSetVolume();
/* Starts a sound voice: converts float volume, pan, effect send and pitch to MIDI-style ranges (0-127, 0-0x3FFF pitch) and applies them to the voice. */ /* Starts a sound voice: converts float volume, pan, effect level and pitch to MIDI-style ranges and applies them to the voice. */ void func_80040B30(s32 * soundObj, f32 volume, s32 panPos, s32 unused, f32 fxSend, f32 pitch)
{
  s32 voice;
  u32 v, w;
  u8 b1, b2, b3;
  u32 a4;
  u16 r;
  u32 r1;
  voice = *(s32 *)((char *)soundObj + 0x34);
  if (*(s32 *)((char *)soundObj + 8) & 0x100000) {
    v = (u32)(*(f32 *)((char *)soundObj + 0x40) * volume * 127.0f);
    v &= 0xFF;
    b1 = v;
    if (v >= 0x80) goto cap;
  } else {
    w = (u32)(volume * 127.0f);
    w &= 0xFF;
    if (w < 0x80) b1 = w; else {
cap:
      b1 = 0x7F;
    }
  }
  audioVoiceSetVolume(voice, b1);
  v = (u32)((panPos + 1.0f) * 64.0f);
  v &= 0xFF;
  b2 = v;
  if (v >= 0x80) b2 = 0x7F;
  audioVoiceSetPan(voice, b2);
  v = (u32)((1.0f - fxSend) * 64.0f);
  v &= 0xFF;
  b3 = v;
  if (v >= 0x80) b3 = 0x7F;
  audioVoiceSetFxLevel(voice, b3);
  w = (u32)(pitch * 8192.0f);
  if (w >= 0x4000) r = w = 0x3FFF; else r = w;
  audioVoiceSetPitch(voice, r);
}
#else
/* identical to func_8023FEC0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to soundVoiceStart in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 audioVoiceSetPan();
s32 audioVoiceSetFxLevel();
s32 audioVoiceSetPitch();
s32 audioVoiceSetVolume();
/* Starts a sound voice: converts float volume, pan, effect send and pitch to MIDI-style ranges (0-127, 0-0x3FFF pitch) and applies them to the voice. */ /* Starts a sound voice: converts float volume, pan, effect level and pitch to MIDI-style ranges and applies them to the voice. */ void func_80040B30(void *soundObj, f32 volume, f32 panPos, s32 unused, f32 fxSend, f32 pitch)
{
  s32 voice;
  u32 v, w;
  u8 b1, b2, b3;
  u32 a4;
  u16 r;
  u32 r1;
  voice = *(s32 *)((char *)soundObj + 0x34);
  if (*(s32 *)((char *)soundObj + 8) & 0x100000) {
    v = (u32)(*(f32 *)((char *)soundObj + 0x40) * volume * 127.0f);
    v &= 0xFF;
    b1 = v;
    if (v >= 0x80) goto cap;
  } else {
    w = (u32)(volume * 127.0f);
    w &= 0xFF;
    if (w < 0x80) b1 = w; else {
cap:
      b1 = 0x7F;
    }
  }
  audioVoiceSetVolume(voice, b1);
  v = (u32)((panPos + 1.0f) * 64.0f);
  v &= 0xFF;
  b2 = v;
  if (v >= 0x80) b2 = 0x7F;
  audioVoiceSetPan(voice, b2);
  v = (u32)((1.0f - fxSend) * 64.0f);
  v &= 0xFF;
  b3 = v;
  if (v >= 0x80) b3 = 0x7F;
  audioVoiceSetFxLevel(voice, b3);
  w = (u32)(pitch * 8192.0f);
  if (w >= 0x4000) r = w = 0x3FFF; else r = w;
  audioVoiceSetPitch(voice, r);
}
#endif
