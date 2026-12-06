s32 spDeviceBusy(void);
s32 osVirtualToPhysical(s32);

/* Starts an SP DMA by writing the RSP address, physical RAM address and length registers.
 * direction 1 reads from RAM into RSP, direction 0 writes RSP to RAM. Returns -1 if the device is busy. */
s32 __osSpRawStartDma(s32 direction, u32 rspAddress, s32 ramAddress, u32 size) {
    volatile u32 *lengthReg;
    if (spDeviceBusy())
        return -1;
    *(volatile u32 *)0xA4040000 = rspAddress;
    *(volatile u32 *)0xA4040004 = osVirtualToPhysical(ramAddress);
    switch (direction) {
        case 1: lengthReg = (volatile u32 *)0xA4040008; break;
        case 0: lengthReg = (volatile u32 *)0xA404000C; break;
    default: lengthReg = (volatile u32 *)0xA4040008; break;
        }
    *lengthReg = size - 1;
    return 0;
}
