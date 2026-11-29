/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osContGetReadData(void *); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 func_80028BAC();
extern char D_800C0140[];
extern s32 D_80119694;
extern char D_8011B910[];
extern char D_8011B912[];
extern char D_8011B913[];
extern char D_8011FD48[];

void func_800287B8(s32 arg0) {
    s32 staged_global0;
    s32 var_s0;
    s32 var_v1;
    s32 temp;
    s32 pad[4];

    osRecvMesg(D_8011FD48, NULL, 1);
    osContGetReadData(D_8011B910);
    temp = arg0 & 0xFF;
    if (temp) {
        staged_global0 = D_80119694;
        var_s0 = 0;
        if (staged_global0 > 0) {
            var_v1 = 0;
            do {
                *(D_8011B912 + var_v1) = 0;
                *(D_8011B913 + var_v1) = 0;
                var_s0 += 1;
                var_v1 += 6;
                *(s16 *)(D_8011B910 + var_v1) = 0;
            } while (var_s0 < D_80119694);
        }
    }
    var_s0 = 0;
    if (D_80119694 > 0) {
        do {
            func_80028BAC(((s32 *)((u8 *)D_8011B910 + var_s0 * 6)), ((s32 *)((u8 *)D_800C0140 + var_s0 * 36)));
            var_s0 += 1;
        } while (var_s0 < D_80119694);
    }
}
