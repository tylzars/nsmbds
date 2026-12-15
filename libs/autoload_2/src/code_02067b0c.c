#include "code_02067b0c.h"
#include "code_02065c28.h"
#include "code_02065a28.h"

#include "autoload_3/sound_mutex_state.h"
#include "code_02064dd8.h"
#include "code_02068128.h"
#include "code_02068374.h"

void SND_Init(void) {
    if (sSndInitialized != 0) {
        return;
    }
    sSndInitialized = 1;
    OS_InitMutex(&sSndMutex);
    SND_CommandInit();
    SND_AlarmInit();
}

void SNDi_LockMutex(void) {
    OS_LockMutex(&sSndMutex);
}

void SNDi_UnlockMutex(void) {
    OS_UnlockMutex(&sSndMutex);
}

u32 sSndInitialized;
OSMutex sSndMutex;
