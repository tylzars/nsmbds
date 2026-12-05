#pragma once

#include "types.h"
#include "code_0205d4b0.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_0205d1b0(void *a);
void func_0205d1e8(void);
void func_0205d218(void);
void func_0205d2b8(void);
void NNS_SndFreeAlarm(s32 alarm);
s32 NNS_SndAllocAlarm(void);
void NNS_SndUnlockCapture(u32 captures);
BOOL NNS_SndLockCapture(u32 captures);
void NNS_SndUnlockChannel(u32 channels);
BOOL NNS_SndLockChannel(u32 channels);
void func_0205d400(NNSSndSeqPlayer *a, u32 b);
void func_0205d460(Unk0205d6e4B *a);

#ifdef __cplusplus
}
#endif
