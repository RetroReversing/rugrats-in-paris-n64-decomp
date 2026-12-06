/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Wraps *angle into the range (-pi, pi] by adding or subtracting 2*pi. */ void wrapAngle(f32 *angle) {
    f32 wrapped;

    wrapped = *angle;
    if (wrapped > 3.1415925f) {
        do {
            wrapped -= 6.283185f;
        } while (wrapped > 3.1415925f);
    }
    if (wrapped <= -3.1415925f) {
        do {
            wrapped += 6.283185f;
        } while (wrapped <= -3.1415925f);
    }
    *angle = wrapped;
}
