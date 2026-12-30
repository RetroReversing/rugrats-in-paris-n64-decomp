#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* identical to func_80238ED0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036470 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceIsActive in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern unsigned char *gAudioVoices;
/* Returns whether the audio voice at voiceIndex is active (its first byte is nonzero). */ s32 func_800390A0(u8 voiceIndex) { return gAudioVoices[voiceIndex * 0x68] != 0; }
#else
/* identical to func_80238ED0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036470 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceIsActive in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern unsigned char *gAudioVoices;
/* Returns whether the audio voice at voiceIndex is active (its first byte is nonzero). */ int func_800390A0(int voiceIndex) { return gAudioVoices[voiceIndex * 0x68] != 0; }
#endif
