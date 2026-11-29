/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80120428();                              /* extern */
extern s32 *D_80121370;

s32 func_80138A90(s32 arg0) {
    s32 **__base_D_80121370;
    s32 **var_v1;
    s32 *temp_a1;

    do { __base_D_80121370 = &D_80121370;
 var_v1 = __base_D_80121370; } while (0);
    if ((*__base_D_80121370) != NULL) {
        for (;;) {
            temp_a1 = *var_v1;
            if (*temp_a1 == arg0) {
                break;
            }
            var_v1 += 1;
            if (*var_v1 == NULL) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                goto __shared_return_0;
            }
        }
        return func_80120428(temp_a1, var_v1);
    }
    __shared_return_0:
    return 0;
}
