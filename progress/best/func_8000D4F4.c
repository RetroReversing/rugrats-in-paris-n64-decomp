/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8000D4F4(u8 *arg0, s32 arg1, u8 arg2, u8 arg3, s32 arg4) {
    int arg2_flag;
    u8 temp_v1;

    __repair_rows: { do { arg2_flag = *arg0 == (arg2 & 0xFF); } while (0);
if (arg2_flag) {
        if ((arg1 & 0x80)) {
            if (arg4 != 0) {
                *arg0 = arg2;
                return;
            }
            *arg0 = arg3;
            return;
        }
    } }
if (0) goto __repair_rows;
    temp_v1 = *arg0 + arg1;
    *arg0 = temp_v1;
    if ((u32) (temp_v1 & 0xFF) > (u32) (arg3 & 0xFF)) {
        if (arg4 != 0) {
            *arg0 = arg3;
        } else {
            *arg0 = arg2;
        }
    }
}
