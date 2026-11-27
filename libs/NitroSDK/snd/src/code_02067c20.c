#include "code_02067c20.h"

s32 func_02067ce0(void);
s32 func_02067d20(void);
void OS_SpinWait(u32 cycle);
s32 PXI_IsCallbackReady(s32 fifotag, s32 proc);
u32 IsCommandAvailable(void);
void PXI_SetFifoRecvCallback(s32 fifotag, PXIFifoCallback callback);
void PxiFifoCallback(u32 tag, u32 data);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, s32 err);

// Counts the records that were sent and not yet taken back.
s32 SND_CountWaitingCommand(void) {
    s32 free;

    free = func_02067d20();
    return 0x100 - free - func_02067ce0();
}

// Sets the sound FIFO callback and, when the command channel is available, waits until the other side is ready.
void InitPXI(void) {
    PXI_SetFifoRecvCallback(7, PxiFifoCallback);
    if (IsCommandAvailable() == 0) {
        return;
    }
    if (PXI_IsCallbackReady(7, 1) != 0) {
        return;
    }
    do {
        OS_SpinWait(0x64);
    } while (PXI_IsCallbackReady(7, 1) == 0);
}

// Sends the request-command-processing message until the FIFO takes it.
void RequestCommandProc(void) {
    while (PXI_SendWordByFifo(7, 0, 0) < 0) {
    }
}
