#pragma once

#include "types.h"
#include "code_0206f53c.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_ReleaseLockID(u16 lockID);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);

#ifdef __cplusplus
}
#endif
