#include "code_0205d1a4.h"
#include "code_0205d4b0.h"

// Wake-up callback: restarts the capture.
void EndSleep(void *arg) {
    NNSi_SndCaptureEndSleep();
}
