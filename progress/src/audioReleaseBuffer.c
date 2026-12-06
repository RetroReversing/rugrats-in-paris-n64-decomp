extern void (*gAudioAlloc)(void *, int);
/* Releases a buffer through the audio allocator hook (mode 0). */
void audioReleaseBuffer(void *buffer) { gAudioAlloc(buffer, 0); }
