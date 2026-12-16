#pragma once

#include "types.h"
#include "wireless_link_control_5.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_SetLifeTime(WirelessMessageCallback callback, u32 tableNumber, u32 camLifeTime, u32 frameLifeTime,
                   u16 mpLifeTime);
int WM_SetBeaconIndication(WirelessMessageCallback callback, u16 flag);

#ifdef __cplusplus
}
#endif
