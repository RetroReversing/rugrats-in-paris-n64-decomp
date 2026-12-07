extern void waitFrames(s32);
extern void endCurrentTask(void);
extern s32 gMenuCursorRow;
extern s32 gMenuCursorCol;
extern Vec3f gMenuCursorPos;
extern u8 *gMenuItemTable;

/* Eases the menu cursor toward the selected item's x/z position over 12 frames, moving it no further than the
 * target on each step, then ends the task. */
void animateMenuCursor(void) {
    Vec3f target;
    Vec3f cur;
    Vec3f step;
    u8 *item;

    item = gMenuItemTable + ((gMenuCursorRow * 4) + gMenuCursorCol) * 0xC;
    cur.x = gMenuCursorPos.x;
    cur.z = gMenuCursorPos.z;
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
        gMenuCursorPos.x = cur.x;
        gMenuCursorPos.z = cur.z;
        waitFrames(1);
    } while (cur.x != target.x || cur.z != target.z);

    endCurrentTask();
}
