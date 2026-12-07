extern u32 D_8011F7F0[];
extern s32 D_80121610[13][10];
extern struct { u8 pad[0xC]; s32 tbl[13][10]; } func_8012C7CC;
extern struct { u8 pad[0x68]; s32 tbl[13][10]; } onRacerPairRemoved;
extern struct { u8 pad[0x4]; s32 tbl[13][10]; } func_8011E494;
extern struct { u8 pad[0xD0]; s32 row; } stepEntityPhysics;

s32 func_80120644_raw_slot_09(u16 arg0) {
    s32 i;
    s32 val;
    s32 row = stepEntityPhysics.row;

    for (i = 0; i < 10; i++) {
        switch (arg0) {
            case 0:
                val = D_80121610[row][i];
                break;
            case 1:
                val = func_8012C7CC.tbl[row][i];
                break;
            case 3:
                val = onRacerPairRemoved.tbl[row][i];
                break;
            default:
                val = func_8011E494.tbl[row][i];
                break;
        }
        if (val == -1) {
            break;
        }
        if (D_8011F7F0[0] & (1 << val)) {
            return val;
        }
    }
    return -1;
}
