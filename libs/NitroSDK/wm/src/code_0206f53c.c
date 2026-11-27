#include "code_0206f53c.h"

void WmClearFifoRecvFlag(void) {
    if ((SYSTEM_WORK->mWmCallbackControl & 1) != 0) {
        SYSTEM_WORK->mWmCallbackControl &= ~1;
    }
}
