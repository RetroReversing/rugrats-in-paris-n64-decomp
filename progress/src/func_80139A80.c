void func_80021BEC(void *, s16);
void *func_80021F10(s32, s32, f32, f32, s32);
extern s32 *D_80120560[];

void func_80139A80(s32 arg0) {
    s32 i;
    s32 id;
    s32 x, y;

    x = 0;
    id = D_80120560[arg0][0];
    for (i = 0, y = -8; i < 4; i++, id += 4, y += 0x40) {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, id, (f32)x, (f32)y, 0), 0x190);
    }
    x += 0x50;
    id = D_80120560[arg0][1];
    for (i = 0, y = -8; i < 4; i++, id += 4, y += 0x40) {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, id, (f32)x, (f32)y, 0), 0x190);
    }
    x += 0x50;
    id = D_80120560[arg0][2];
    for (i = 0, y = -8; i < 4; i++, id += 4, y += 0x40) {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, id, (f32)x, (f32)y, 0), 0x190);
    }
    x += 0x50;
    id = D_80120560[arg0][3];
    for (i = 0, y = -8; i < 4; i++, id += 4, y += 0x40) {
        func_80021BEC(func_80021F10((arg0 - 0x4545) & 0xFFFF, id, (f32)x, (f32)y, 0), 0x190);
    }
}
