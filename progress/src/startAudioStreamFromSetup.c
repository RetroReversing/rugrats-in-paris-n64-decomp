/* Forwards its stream argument to setupAudioStream. */
void startAudioStreamFromSetup(void *stream);
void startAudioStreamFromSetup(void *stream) {
    setupAudioStream(stream);
}
