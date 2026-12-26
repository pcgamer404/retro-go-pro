#include "m0/rt.h"

int audio_init(void) { return 0; }
void audio_push(const void *d, int n) { (void)d; (void)n; }
unsigned audio_queued(void) { return 0; }
void audio_flush(void) {}
