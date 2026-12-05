#include "main/code_020045cc.h"
#include "code_020689fc.h"
#include "autoload_3/data_0208589c.h"
#include "autoload_3/data_020859d8.h"

void func_020046c0(u32 a, void *b) {
    data_020859f8 = (u32 *) a;
    func_02005b10(a);
}

void func_02004664(s32 a, s32 b) {
    s32 c;
    s32 d;

    if (PXI_SendWordByFifo(14, a, 0) == 0) {
        return;
    }
    c = 14;
    d = 0;
    do {
        WaitByLoop(b);
    } while (PXI_SendWordByFifo(c, a, d) != 0);
}

void func_020045f8(void *a) {
    OS_DisableInterrupts();
    func_02004664(1, 1);
    if (data_020858a0 == 0) {
        data_020858a0 = 1;
        func_020046c0((u32) a, data_02094384);
    }
    while (data_020858a0 != 0) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}

void func_020045ec(void) {
    func_02004598();
}

void func_020045cc(void) {
    data_020858a0 = 1;
    func_020045f8(0);
}
