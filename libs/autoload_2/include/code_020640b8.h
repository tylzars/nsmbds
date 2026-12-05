#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_UnlockCard(u16 lockID);
s32 OS_LockCard(u16 lockID);

#ifdef __cplusplus
}
#endif
