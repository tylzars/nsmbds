#pragma once

#include "types.h"
#include "code_0206cf30.h"

#ifdef __cplusplus
extern "C" {
#endif

// Values of the sw argument of the power and backlight commands.
#define POWER_SWITCH_ARG_OFF 0

#define POWER_SWITCH_ARG_ON 1

u32 PM_SetBackLightAsync(u32 target, u32 sw, PMCallback callback, void *arg);

#ifdef __cplusplus
}
#endif
