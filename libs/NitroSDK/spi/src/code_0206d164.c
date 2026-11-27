#include "code_0206d164.h"

u32 PM_SendUtilityCommandAsync(u32 number, PMCallback callback, void *arg);

// status 1, 2, 3 sends utility command 1, 3, 2; any other value returns 0xffff.
u32 PMi_SetLEDAsync(u32 status, PMCallback callback, void *arg) {
    u32 utilityCommand;

    switch (status) {
        case POWER_LED_STATUS_ON:
            utilityCommand = POWER_UTILITY_LED_ON;
            break;
        case POWER_LED_STATUS_THIRD:
            utilityCommand = POWER_UTILITY_LED_FOR_THIRD_STATUS;
            break;
        case POWER_LED_STATUS_SECOND:
            utilityCommand = POWER_UTILITY_LED_FOR_SECOND_STATUS;
            break;
        default:
            utilityCommand = 0;
            break;
    }
    if (utilityCommand == 0) {
        return 0xffff;
    }
    return PM_SendUtilityCommandAsync(utilityCommand, callback, arg);
}
