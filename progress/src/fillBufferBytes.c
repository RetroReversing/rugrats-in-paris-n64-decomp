void fillBytes(void *dst, s32 value, s32 size);

/* Fill size bytes at dst with the low byte of value. Takes size before value, unlike fillBytes. */
void fillBufferBytes(void *dst, s32 size, s32 value) { fillBytes(dst, value, size); }
