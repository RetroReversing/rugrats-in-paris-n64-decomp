/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes a value to the RDP status register (DP_STATUS at 0xA410000C). */ void writeRdpStatus(s32 status) {
    *(volatile s32 *)0xA410000C = status;
}
