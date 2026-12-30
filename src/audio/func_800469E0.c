#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80244420 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to isVoiceHandleValid in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern char gVoiceChannelClips[];
extern u8 gVoiceDirectClips[];
inline static int inline_fn(s32 arg0, u8 arg1) { return (arg0 & 0xFF) == arg1; }
/* Returns 1 if the voice's handle id still matches the id stored in the slot/id tables, else 0. */
/* Returns 1 if the voice's handle id still matches the id stored in the clip table for its slot, else 0. Bank 0xFF uses the direct clip table. */ s32 func_800469E0(u8 *voice) {
 s32 handleId = *((s32 *) (voice + 0x60)); u8 idByte; u8 slot; u8 bank; u8 stored;
 if (handleId != (-1)) { slot = voice[0x4A]; if (slot != 0xFF) { bank = voice[0x4B]; idByte = handleId;
 if (bank == 0xFF) { stored = gVoiceDirectClips[idByte & 0xFF]; 
if (!inline_fn(idByte, stored)) goto __repair_compare_no;
}
 else { char *base = gVoiceChannelClips; stored = *((base + (bank * 16)) + slot); 
if (!inline_fn(stored, idByte)) goto __repair_compare_no;
}
return 1; __repair_compare_no:; } } return 0;
}

