#pragma once

#include "types.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef Unk02064dd8 Unk01ff8548;
typedef Unk02065528 Unk01ff85c8;

typedef struct Unk020942ac {
    /* 00 */ Unk01ff8548 *mUnk_00;
} Unk020942ac;

extern u32 data_020942a0;
extern void (*data_020942a8)(Unk01ff8548 *, Unk01ff8548 *);
extern Unk020942ac *data_020942ac;
extern Unk020942b4 data_020942b4;

void OS_WakeupThread(Unk01ff85c8 *a);
Unk01ff8548 *OSi_RemoveLinkFromQueue(Unk01ff85c8 *a);
void OSi_RescheduleThread(void);
Unk01ff8548 *OS_SelectThread(void);
void func_01ff8714(Unk01ff85c8 *a);

#ifdef __cplusplus
}
#endif
