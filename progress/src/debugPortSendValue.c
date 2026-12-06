s32 debugPortSend(s32, s32);

/* Sends a value to the debug port via the 0xFE02 command word. */
void debugPortSendValue(s32 value) {
    debugPortSend(0xFE02, value);
}
