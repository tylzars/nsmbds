#include "code_01ffa438.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff825c.h"
#include "code_020689fc.h"
#include "registers.h"

static inline s32 func_01ffa7ec_inline1(u32 *p) {
    u32 c;
    if (reg_PXI_SUBP_FIFO_CNT & 0x4000) {
        reg_PXI_SUBP_FIFO_CNT |= 0xc000;
        return -3;
    }
    c = OS_DisableInterrupts();
    if (reg_PXI_SUBP_FIFO_CNT & 0x100) {
        OS_RestoreInterrupts(c);
        return -4;
    }
    *p = reg_PXI_RECV_FIFO;
    OS_RestoreInterrupts(c);
    return 0;
}
static inline s32 func_01ffa7ec_inline2(u32 v) {
    u32 c;
    if (reg_PXI_SUBP_FIFO_CNT & 0x4000) {
        reg_PXI_SUBP_FIFO_CNT |= 0xc000;
        return -1;
    }
    c = OS_DisableInterrupts();
    if (reg_PXI_SUBP_FIFO_CNT & 2) {
        OS_RestoreInterrupts(c);
        return -2;
    }
    reg_PXI_SEND_FIFO = v;
    OS_RestoreInterrupts(c);
    return 0;
}
void PXIi_HandlerRecvFifoNotEmpty(void) {
    PxiWord a;
    s32 b;
    u32 d;
    while (1) {
        b = func_01ffa7ec_inline1(&a.mWhole);
        if (b == -4) {
            return;
        }
        if (b == -3) {
            continue;
        }
        d = a.mTag;
        if (d == 0) {
            continue;
        }
        if (FifoRecvCallbackTable[d] != 0) {
            FifoRecvCallbackTable[d](d, a.mData, a.mErr);
            continue;
        }
        if (a.mErr) {
            continue;
        }
        a.mErr = 1;
        func_01ffa7ec_inline2(a.mWhole);
    }
}

void OSi_IdleThreadProc(void) {
    OS_EnableInterrupts();
    while (1) {
        OS_Halt();
    }
}

void OSi_EnterDmaCallback(u32 dmaNo, void (*callback)(u32), u32 arg) {
    u32 d;
    u32 e;
    s32 f;
    OSIrqCallbackInfo *g;
    OSIrqCallbackInfo *h;
    h = OSi_IrqCallbackInfo;
    h += dmaNo;
    g = &OSi_IrqCallbackInfo[dmaNo];
    e = dmaNo;
    e += 8;
    h->mUnk_00 = callback;
    OSi_IrqCallbackInfo[dmaNo].mUnk_08 = arg;
    f = OS_EnableIrqMask(1 << e);
    d = f;
    OSi_IrqCallbackInfo[dmaNo].mUnk_04 = d & 1 << e;
}
