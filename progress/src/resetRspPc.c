/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osSpSetPc(s32); /* matched callee */
/* Resets the RSP program counter to 0 via __osSpSetPc. */ void resetRspPc(void) {
    __osSpSetPc(0);
}
