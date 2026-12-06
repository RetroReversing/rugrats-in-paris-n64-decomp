/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the RSP status register (SP_STATUS at 0xA4040010). */ s32 spGetStatus(void) {
    return *(volatile s32 *)0xA4040010;
}
