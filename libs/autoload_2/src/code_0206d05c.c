#include "code_0206d05c.h"
#include "code_0206d098.h"
#include "code_0206d66c.h"
#include "code_0206d674.h"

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
