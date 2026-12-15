#include "code_0206d128.h"
#include "code_0206d164.h"
#include "code_0206d66c.h"
#include "code_0206d674.h"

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
