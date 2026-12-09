#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 dataBankBufSize();
s32 initAudioStreamState();
s32 osInvalDCache();
s32 osCreateMesgQueue();
s32 osSendMesg();
extern s8 gDataBankUpdateEnabled;
extern char gAudioStreamSlots[];
extern char gDataBankReady[];
extern s32 gDataBankNextSerial;
extern s32 gDataBankTable;
extern s32 gDataBankBufs;
extern s32 gAudioStreamMode;
extern char gDataBankMsgQueue[];
extern char gDataBankMsgBuf[];
extern s32 (*gAudioAlloc)(s32, s32);
extern u8 gAudioHighRate;
extern s32 *gDataBankUpdateHook;
extern s32 updateDataBankVoices;

/* Resets both data bank slots, creates their message queue and enables data banks. Mode bit 1 allocates the two shared audio buffers. */
void func_80033BF0(s32 mode) {
    char *bank;
    char *bufSlot;
    s32 bufSize;
    s32 buf;
    s32 bankIndex;
    s32 bufIndex;
    s32 bankOffset;

    bankIndex = 0;
    bank = gAudioStreamSlots;
    bankOffset = 0;
    gAudioStreamMode = mode;
    gDataBankTable = 0;
    do {
        initAudioStreamState(bank, 0, 0, 0, 0);
        if (gAudioHighRate != 0) {
            M2C_FIELD(bank, u8 *, 0x11DE) = (u8) (M2C_FIELD(bank, u8 *, 0x11DE) * 2);
        }
        *(gDataBankReady + bankOffset) = 0;
        bank += 0x1228;/*__repair_loop_weight*/do {
        bankIndex += 1;} while (0);
        bankOffset += 0x1228;
    } while (bankIndex < 2);/*__repair_call_balance*/if(bankIndex){
    osCreateMesgQueue(gDataBankMsgQueue, gDataBankMsgBuf, 1);}else{
    osCreateMesgQueue(gDataBankMsgQueue, gDataBankMsgBuf, 1);}
    osSendMesg(gDataBankMsgQueue, 0, 0);
    if (gAudioStreamMode & 1) {
        bufSize = dataBankBufSize(0x10E0);
        bufIndex = 0;
        bufSlot = (char *) &gDataBankBufs;
        do {
            buf = gAudioAlloc(bufSize, 0);
            bufIndex += 1;
            *(s32 *)bufSlot = buf;
            osInvalDCache(buf, bufSize);
            bufSlot += 4;
        } while (bufIndex < 2);
    }
    gDataBankUpdateHook = &updateDataBankVoices;
    gDataBankUpdateEnabled = 1;
    gDataBankNextSerial = 0;
}

