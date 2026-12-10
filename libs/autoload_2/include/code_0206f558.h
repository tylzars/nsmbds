#pragma once

#include "types.h"

typedef struct Unk0206f558M Unk0206f558M;

#ifdef __cplusplus
extern "C" {
#endif

void WmReceiveFifo(u32 tag, Unk0206f558M *callback, s32 err);
s32 WMi_CheckStateEx(s32 paramNum, ...);

#ifdef __cplusplus
}
#endif
