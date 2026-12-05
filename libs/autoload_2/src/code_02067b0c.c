#include "code_02067b0c.h"
#include "code_02065c28.h"
#include "code_02065a28.h"

#include "autoload_3/data_020945f4.h"
extern void SND_CommandInit(void);
extern void SND_AlarmInit(void);

void SND_Init(void) {
    if (data_020945f4 != 0) {
        return;
    }
    data_020945f4 = 1;
    OS_InitMutex(&data_020945f8);
    SND_CommandInit();
    SND_AlarmInit();
}

void func_02067b20(void) {
    OS_LockMutex((Unk02065a28 *)&data_020945f8);
}

void func_02067b0c(void) {
    OS_UnlockMutex((Unk02065a28 *)&data_020945f8);
}
