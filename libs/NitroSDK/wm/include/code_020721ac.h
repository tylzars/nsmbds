#pragma once

#include "types.h"
#include "code_02070734.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_SetWEPKey(WirelessMessageCallback callback, u32 wepmode, void *wepkey);

#ifdef __cplusplus
}
#endif
