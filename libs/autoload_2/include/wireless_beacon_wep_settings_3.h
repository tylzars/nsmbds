#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_SetGameInfo(void (*callback)(void *), void *userGameInfo, u32 userGameInfoSize, u32 ggid, u16 tgid, u8 attr);

#ifdef __cplusplus
}
#endif
