#include "power_management_commands_7.h"
#include "power_management_commands_8.h"

// status 1, 2, 3 sends utility command 1, 3, 2; any other value returns 0xffff.
u32 PMi_SetLEDAsync(u32 status, PMCallback callback, void *arg) {
    u32 utilityCommand;

    switch (status) {
        case LED_STATUS_ARG_ON:
            utilityCommand = LED_COMMAND_ON;
            break;
        case LED_STATUS_ARG_THIRD:
            utilityCommand = LED_COMMAND_FOR_THIRD_STATUS;
            break;
        case LED_STATUS_ARG_SECOND:
            utilityCommand = LED_COMMAND_FOR_SECOND_STATUS;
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
