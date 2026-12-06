/* Adds delta to a byte kept between minVal and maxVal. Out-of-range results clamp to the bound when clamp is set, otherwise wrap to the opposite bound. */ void stepByteValue(u8 *value, s8 delta, u8 minVal, u8 maxVal, s32 clamp) {
    if (*value == minVal) {
        if (delta < 0) {
            if (clamp != 0) {
                *value = minVal;
            } else {
                *value = maxVal;
            }
            return;
        }
    }
    *value += delta;
    if (*value > maxVal) {
        if (clamp != 0) {
            *value = maxVal;
        } else {
            *value = minVal;
        }
    }
}
