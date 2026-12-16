#include "power_management_commands_4.h"
#include "power_management_commands_5.h"
#include "power_management_commands_9.h"
#include "power_management_commands_10.h"

// PM_SetBackLightAsync, then waits for the reply and returns it.
u32 PM_SetBackLight(u32 target, u32 sw) {
    u32 replyCode;
    u32 sendStatus;

    sendStatus = PM_SetBackLightAsync(target, sw, PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}
