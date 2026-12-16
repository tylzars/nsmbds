#include "power_management_commands_6.h"
#include "power_management_commands_7.h"
#include "power_management_commands_9.h"
#include "power_management_commands_10.h"

// PMi_SetLEDAsync, then waits; returns the result.
u32 PMi_SetLED(u32 status) {
    u32 replyCode;
    u32 sendStatus;

    sendStatus = PMi_SetLEDAsync(status, PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}
