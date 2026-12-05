#pragma once

#include "types.h"
#include "code_0206e074.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CARDi_ReadFromCache(Unk0206ebdc *a);
s32 func_0206f0a8(Unk0206dfdc *a, u32 b, s32 c);
void CARDi_TaskThread(void *a);
void CARDi_OnFifoRecv(u32 a, u32 b, s32 c);
void func_0206f2a8(u32 a, u32 b);
void func_0206f30c(u32 a);

#ifdef __cplusplus
}
#endif
