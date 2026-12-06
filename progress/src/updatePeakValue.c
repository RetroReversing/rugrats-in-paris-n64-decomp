/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gPeakValue;

/* Raises gPeakValue to value if value is larger. */ void updatePeakValue(f32 value) {
    if (gPeakValue < value) {
        gPeakValue = value;
    }
}
