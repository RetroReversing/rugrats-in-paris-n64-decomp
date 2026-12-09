#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8009E2A0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80285A68 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077810 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098820 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080650 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC1D0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069C40 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A00B0 in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083010 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B270 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DDC0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012DD90_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085830 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076820 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800796A0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099DE0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071CC0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A9C0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F970 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073C80 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F2A0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070320 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A280 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80174AF0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017A6D0 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039020 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026B00 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A270 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027FC0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80193B80 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DAA0 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800888E0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACD20 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80249BE0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DF1E0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A41F0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK gAudioSyncMesgQueue;

/* Posts a sync message on gAudioSyncMesgQueue to wake waitForAudioSync. */ void func_80039078(void) {
    osSendMesg(&gAudioSyncMesgQueue, 0, 0);
}

