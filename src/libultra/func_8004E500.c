#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8007C670 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE380 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004F160 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A970 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E360 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BD10 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020800 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022140 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800223A0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
typedef struct { int status; OSMesgQueue *queue; int channel; } OSPfs;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
typedef struct {
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 addrh;
      u8 addrl;
      u8 data[32];
      u8 datacrc;
} __OSContRamReadFormat;

extern u8 gContLastReadDone;
extern s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
extern s32 __osSiRawStartDma(s32, void *);
void __osSiGetAccess(void);
void __osSiRelAccess(void);
static OSPifRam __MotorDataBuf[4] __attribute__((aligned(8)));

/* Runs one rumble-pak command on the channel's 32-byte block. flag is the fill byte:
   0 switches the motor off (expects CRC 0), anything else switches it on (expects CRC
   0xEB). Returns 0 on success, 4 if the CRC is wrong, 5 if no pak is plugged in. */
/* Runs one rumble-pak command on the channel's 32-byte block, switching the motor on (fillByte nonzero) or off (fillByte 0). Returns 0 on success, 4 on a bad CRC, 5 if no pak is plugged in. */ /* Runs one rumble-pak command on the channel's 32-byte block, switching the motor on or off. */ s32 func_8004E500(OSPfs *controller, s32 fillByte) {
    int byteIndex;
    s32 ret;
    u8 *block = (u8 *)&__MotorDataBuf[controller->channel];

    if (!(controller->status & 0x8)) {
        return 5;
    }

    __osSiGetAccess();
    __MotorDataBuf[controller->channel].pifstatus = 1;
    block += controller->channel;

    for (byteIndex = 0; byteIndex < 32; byteIndex++) {
        ((__OSContRamReadFormat *)block)->data[byteIndex] = fillByte;
    }

    gContLastReadDone = 0xfe;
    __osSiRawStartDma(1, &__MotorDataBuf[controller->channel]);
    osRecvMesg(controller->queue, 0, 1);
    ret = __osSiRawStartDma(0, &__MotorDataBuf[controller->channel]);
    osRecvMesg(controller->queue, 0, 1);

    ret = ((__OSContRamReadFormat *)block)->rxsize & 0xC0;
    if (!ret) {
        if (!fillByte) {
            if (((__OSContRamReadFormat *)block)->datacrc != 0) {
                ret = 0x4;
            }
        } else {
            if (((__OSContRamReadFormat *)block)->datacrc != 0xEB) {
                ret = 0x4;
            }
        }
    }

    __osSiRelAccess();

    return ret;
}

