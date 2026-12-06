/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void writeSpStatus(s32); /* matched callee */
/* Writes the RSP status register with bit 0x400 set, called from the gfx task pump. */ void writeSpStatusBit400(void) {
    writeSpStatus(0x400);
}
