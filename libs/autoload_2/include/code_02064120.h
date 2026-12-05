#pragma once

#include "types.h"
#include "code_0206f53c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_TryLockCartridge(u16 lockID);
s32 OS_UnlockCartridge(u16 a);
s32 OSi_DoTryLockByWord(u16 a, OSLockWord *b, void (*c)(void), s32 d);
s32 OS_UnlockByWord(u16 a, OSLockWord *b, void (*c)(void));
s32 OSi_DoUnlockByWord(u16 a, OSLockWord *b, void (*c)(void), s32 d);
s32 OS_LockByWord(u16 a, OSLockWord *b, void (*c)(void));
s32 func_02064290(u16 a, OSLockWord *b, void (*c)(void), s32 d);
void OS_InitLock(void);

#ifdef __cplusplus
}
#endif
