#pragma once

#include "types.h"
#include "code_0206cf30.h"

#ifdef __cplusplus
extern "C" {
#endif

// Values of the status argument of PMi_SetLEDAsync.
enum {
    POWER_LED_STATUS_ON = 1,
    POWER_LED_STATUS_SECOND,
    POWER_LED_STATUS_THIRD,
};

// Utility commands PMi_SetLEDAsync sends.
enum {
    POWER_UTILITY_LED_ON = 1,
    POWER_UTILITY_LED_FOR_THIRD_STATUS,
    POWER_UTILITY_LED_FOR_SECOND_STATUS,
};

u32 PMi_SetLEDAsync(u32 status, PMCallback callback, void *arg);

#ifdef __cplusplus
}
#endif
