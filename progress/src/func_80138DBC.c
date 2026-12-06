extern void waitFrames(s32);
extern void endCurrentTask(void);
extern s32 D_801213F8;
extern s32 D_801213FC;
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f_local;
extern Vec3f_local D_80121410;
extern u8 *gMenuItemTable;

void func_80138DBC(void) {
    Vec3f_local target;
    Vec3f_local cur;
    Vec3f_local step;
    u8 *item;

    item = gMenuItemTable + ((D_801213F8 * 4) + D_801213FC) * 0xC;
    cur.x = D_80121410.x;
    cur.z = D_80121410.z;
    target.x = *(f32 *)(item + 0x74);
    target.z = *(f32 *)(item + 0x7C);
    step.x = (target.x - cur.x) / 12.0f;
    step.z = (target.z - cur.z) / 12.0f;

    do {
        cur.x += step.x;
        if (step.x < 0.0f) {
            if (cur.x < target.x) {
                cur.x = target.x;
            }
        } else {
            if (cur.x > target.x) {
                cur.x = target.x;
            }
        }
        cur.z += step.z;
        if (step.z < 0.0f) {
            if (cur.z < target.z) {
                cur.z = target.z;
            }
        } else {
            if (cur.z > target.z) {
                cur.z = target.z;
            }
        }
        D_80121410.x = cur.x;
        D_80121410.z = cur.z;
        waitFrames(1);
    } while (cur.x != target.x || cur.z != target.z);

    endCurrentTask();
}
