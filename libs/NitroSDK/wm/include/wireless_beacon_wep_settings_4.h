#pragma once

#include "types.h"
#include "wireless_link_control_5.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_SetWEPKey(WirelessMessageCallback callback, u32 wepmode, void *wepkey);

#ifdef __cplusplus
}
#endif
