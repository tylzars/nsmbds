#include "power_management_commands_5.h"
#include "power_management_commands_8.h"

// target picks the screen (0, 1, or 2 for both), sw is 1 for on and 0 for off; sends utility command 6/7, 4/5 or 8/9.
// Returns 0xffff for any other pair.
u32 PM_SetBackLightAsync(u32 target, u32 sw, PMCallback callback, void *arg) {
    u32 utilityCommand;

    utilityCommand = 0;
    if (target == 0) {
        if (sw == POWER_SWITCH_ARG_ON) {
            utilityCommand = 6;
        }
        if (sw == POWER_SWITCH_ARG_OFF) {
            utilityCommand = 7;
        }
    } else if (target == 1) {
        if (sw == POWER_SWITCH_ARG_ON) {
            utilityCommand = 4;
        }
        if (sw == POWER_SWITCH_ARG_OFF) {
            utilityCommand = 5;
        }
    } else if (target == 2) {
        if (sw == POWER_SWITCH_ARG_ON) {
            utilityCommand = 8;
        }
        if (sw == POWER_SWITCH_ARG_OFF) {
            utilityCommand = 9;
        }
    }
    if (utilityCommand == 0) {
        return 0xffff;
    }
    return PM_SendUtilityCommandAsync(utilityCommand, callback, arg);
}
