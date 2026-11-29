/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 D_800C0120;
extern u32 D_800C0124;

s32 func_800204C0(void) {
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp;
    u16 temp2;
{
u32 *held_D_800C0124;
do { held_D_800C0124 = &D_800C0124; temp2 = (u32) D_800C0120 >> 0x10; } while (0);
temp_a2 = (*held_D_800C0124);
    temp = temp2 | (temp_a2 << 0x10);
    (*held_D_800C0124) = temp;
}
    temp = (((u32) ((temp_a2 >> 3) ^ temp_a2) >> 4) & 0xFFFF); do { do { do { do { temp_a2 = temp | (D_800C0120 << 0x10); } while (0); } while (0); } while (0); } while (0);
    D_800C0120 = temp_a2;
    return (s32) temp_a2;
}
