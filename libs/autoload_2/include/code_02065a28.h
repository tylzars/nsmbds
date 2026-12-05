#pragma once

#include "types.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02065a28 {
    /* 00 */ Unk02065528 mUnk_00;
    /* 08 */ Unk02064dd8 *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ Unk02065a28 *mUnk_10;
    /* 14 */ Unk02065a28 *mUnk_14;
};

void OSi_DequeueItem(Unk02064dd8 *a, Unk02065a28 *b);
void OSi_EnqueueTail(Unk02064dd8 *a, Unk02065a28 *b);
s32 OS_TryLockMutex(Unk02065a28 *a);
void OSi_UnlockAllMutex(Unk02064dd8 *a);
void OS_UnlockMutex(Unk02065a28 *a);
void OS_LockMutex(Unk02065a28 *a);

#ifdef __cplusplus
}
#endif
