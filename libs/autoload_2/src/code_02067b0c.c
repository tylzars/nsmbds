#include "code_02067b0c.h"
#include "code_02065c28.h"
#include "code_02065a28.h"

#include "autoload_3/data_020945f4.h"
#include "code_02064dd8.h"
extern void SND_CommandInit(void);
extern void SND_AlarmInit(void);

void SND_Init(void) {
    if (data_020945f4 != 0) {
        return;
    }
    data_020945f4 = 1;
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

u32 data_020945f4;
OSMutex sSndMutex;
