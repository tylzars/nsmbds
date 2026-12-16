#pragma once

#include "types.h"
#include "power_management_commands_3.h"

#ifdef __cplusplus
extern "C" {
#endif

// Values of the status argument of PMi_SetLEDAsync.
enum {
    LED_STATUS_ARG_ON = 1,
    LED_STATUS_ARG_SECOND,
    LED_STATUS_ARG_THIRD,
};

// Utility commands PMi_SetLEDAsync sends.
enum {
    LED_COMMAND_ON = 1,
    LED_COMMAND_FOR_THIRD_STATUS,
    LED_COMMAND_FOR_SECOND_STATUS,
};

u32 PMi_SetLEDAsync(u32 status, PMCallback callback, void *arg);

#ifdef __cplusplus
}
#endif
