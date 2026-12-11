#include "main/halt_snapshot.h"
#include "code_020689fc.h"
#include "autoload_3/data_0208589c.h"
#include "autoload_3/data_020859dc.h"
#include "autoload_3/data_02094384.h"

void StoreSnapshotAndRunHaltScreen(u32 registerSnapshot, void *b) {
    gRegisterSnapshot = (u32 *) registerSnapshot;
    RunHaltScreenLoop(registerSnapshot);
}

void SendPxiWordWithRetry(s32 data, s32 waitArgument) {
    s32 c;
    s32 d;

    if (PXI_SendWordByFifo(14, data, 0) == 0) {
        return;
    }
    c = 14;
    d = 0;
    do {
        WaitByLoop(waitArgument);
    } while (PXI_SendWordByFifo(c, data, d) != 0);
}

void HaltWithSnapshot(void *registerSnapshot) {
    OS_DisableInterrupts();
    SendPxiWordWithRetry(1, 1);
    if (gHaltLatch == 0) {
        gHaltLatch = 1;
        StoreSnapshotAndRunHaltScreen((u32) registerSnapshot, &data_02094384);
    }
    while (gHaltLatch != 0) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}

void HaltWithRegisters(void) {
    HaltWithStackSnapshot();
}

void HaltSkippingHaltScreen(void) {
    gHaltLatch = 1;
    HaltWithSnapshot(NULL);
}
