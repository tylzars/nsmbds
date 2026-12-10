#include "main/halt_snapshot.h"
#include "code_020689fc.h"
#include "autoload_3/data_0208589c.h"
#include "autoload_3/data_020859dc.h"
#include "autoload_3/data_02094384.h"

void func_020046c0(u32 registerSnapshot, void *b) {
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
    if (data_020858a0 == 0) {
        data_020858a0 = 1;
        func_020046c0((u32) registerSnapshot, &data_02094384);
    }
    while (data_020858a0 != 0) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}

void HaltWithRegisters(void) {
    HaltWithStackSnapshot();
}

void func_020045cc(void) {
    data_020858a0 = 1;
    HaltWithSnapshot(NULL);
}
