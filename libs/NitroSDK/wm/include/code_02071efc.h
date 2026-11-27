#pragma once

#include "types.h"
#include "code_02070734.h"
#include "code_020711a0.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_StartKeySharing(WMDataSharingInfo *buf, u16 port);
int WM_SetEntry(WirelessMessageCallback callback, BOOL enabled);

#ifdef __cplusplus
}
#endif
