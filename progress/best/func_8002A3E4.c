/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern volatile u32 D_800606B4;
extern volatile s32 D_800606D8;
extern s32 D_800606E4;
extern s32 D_800BF248;
extern f32 D_8011BEC0;

s32 func_8002A3E4(void) {
    __typeof__(D_800606D8) mode;
    s32 temp_v0;

    loop_goto_1:
    {
for (;;)
{
        if (D_800606E4 < (*(s32 *)&D_800606B4)) {
            continue;
        }
break;
}
    }
    loop_goto_2:
    {
 do { mode = D_800606D8; } while (0);
    }
    if (0)
    {
        goto loop_goto_2;
    }
    if (mode != -1)
    {
        goto loop_goto_1;
    }
    temp_v0 = D_800606E4;
    D_800606E4 = 0;
    D_800BF248 = temp_v0;
    D_8011BEC0 = (f32) temp_v0;
    return 0;
}
