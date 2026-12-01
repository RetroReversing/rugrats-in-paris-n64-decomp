typedef struct {
    s8 *text;
    s32 unk4;
    s32 x;
    s32 y;
} Label;

void func_80007680(Label *, s32, void *);
s8 *func_8000D6D4(s8 *, s32, s32);
void func_80021D18(s32);
s32 func_8011FDA0(void);
extern Label D_8005881C;
extern s32 D_80123114;

void func_80127A68(void) {
    s8 *text;
    func_80021D18(0xA100);
    text = D_8005881C.text;
    func_8000D6D4(text, func_8011FDA0() - D_80123114, 1);
    D_8005881C.x = 0x110;
    D_8005881C.y = 0xBC;
    func_80007680(&D_8005881C, 0xA100, NULL);
}
