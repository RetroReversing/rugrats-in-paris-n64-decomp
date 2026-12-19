#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80086FF8 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017D618 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8024DEC8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045918 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009378 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to setupAudioDriverAlt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osInitialize in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 words[4]; } ExceptionPreamble;
#define MMIO32(address) (*(volatile u32 *)(address))

extern void bzero(void *, s32);
extern void osWritebackDCache(void *, s32);
extern void osInvalICache(void *, s32);
extern u32 __osGetCause(void);
extern u32 __osGetSR(void);
extern void __osSetFpcCsr(u32);
extern void __osSetSR(u32);
extern void __osSetWatchLo(u32);
extern s32 siRawReadIo(u32, u32 *);
extern s32 siRawWriteIo(u32, u32);
extern void osMapTLBRdb(void);
extern void osUnmapTLBAll(void);
extern u64 func_80055B50(u64, u64);
extern void func_800512D0(void);
extern ExceptionPreamble D_80000000;
extern s32 osTvType, osResetType;
extern u8 osAppNMIBuffer[];
extern u64 D_80061870;
extern s32 osClockRate, gOsInitialized;
extern u8 gPiBusTimingDefault, gPiDom2Latency, gPiDom2PageSize, gPiDom2Release, gPiDom2PulseWidth;
extern u8 gPiBusTimingScratchB, gPiDom1Latency, gPiDom1PageSize, gPiDom1Release, gPiDom1PulseWidth;

/* Boots the libultra system: sets up the PI/SI/RI hardware, copies the exception vectors, and reads the cart timing and TV type. */ /* Boots the libultra system: sets up the PI/SI/RI hardware, copies the exception vectors, and reads the cart timing and TV type. */ void func_80050FE8(void)
{
    u32 pifStatus;
    u32 dom1Latency, dom1Pulse, dom1Page, dom1Release;
    u32 dom2Latency, dom2Pulse, dom2Page, dom2Release;
    s32 clock;

    gOsInitialized = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    __osSetWatchLo(0x04900000);
    while (siRawReadIo(0x1FC007FC, &pifStatus) != 0) {}
    while (siRawWriteIo(0x1FC007FC, pifStatus | 8) != 0) {}

    *(ExceptionPreamble *)0x80000000 = *(const ExceptionPreamble *)func_800512D0;
    *(ExceptionPreamble *)0x80000080 = *(const ExceptionPreamble *)func_800512D0;
    *(ExceptionPreamble *)0x80000100 = *(const ExceptionPreamble *)func_800512D0;
    *(ExceptionPreamble *)0x80000180 = *(const ExceptionPreamble *)func_800512D0;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);

    dom1Latency = MMIO32(0xA4600014);
    dom1Pulse = MMIO32(0xA4600018);
    dom1Page = MMIO32(0xA460001C);
    dom1Release = MMIO32(0xA4600020);
    dom2Latency = MMIO32(0xA4600024);
    dom2Pulse = MMIO32(0xA4600028);
    dom2Page = MMIO32(0xA460002C);
    dom2Release = MMIO32(0xA4600030);
    gPiBusTimingScratchB = 7;
    gPiBusTimingDefault = 7;
    gPiDom1Latency = dom1Latency;
    gPiDom1PulseWidth = dom1Pulse;
    gPiDom1PageSize = dom1Page;
    gPiDom1Release = dom1Release;
    gPiDom2Latency = dom2Latency;
    gPiDom2PulseWidth = dom2Pulse;
    gPiDom2PageSize = dom2Page;
    gPiDom2Release = dom2Release;
    osUnmapTLBAll();
    osMapTLBRdb();

    D_80061870 = func_80055B50(D_80061870 * 3, 4);
    if (osResetType == 0) {
        bzero(osAppNMIBuffer, 0x40);
    }
    if (osTvType == 0) {
        osClockRate = 0x02F5B2D2;
    } else if (osTvType == 2) {
        osClockRate = 0x02E6025C;
    } else {
        osClockRate = 0x02E6D354;
    }
    if (__osGetCause() & 0x1000) {
        for (;;) {}
    }
    MMIO32(0xA4500008) = 1;
    MMIO32(0xA4500010) = 0x3FFF;
    MMIO32(0xA4500014) = 0xF;
}

