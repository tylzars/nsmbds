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
        if (data_027e0394[d] != 0) {
            data_027e0394[d](d, a.mData, a.mErr);
            continue;
        }
        if (a.mErr) {
            continue;
        }
        a.mErr = 1;
        func_01ffa7ec_inline2(a.mWhole);
    }
}

void func_01ffa7d8(void) {
    OS_EnableInterrupts();
    while (1) {
        OS_Halt();
    }
}

void OSi_EnterDmaCallback(u32 a, void (*b)(u32), u32 c) {
    u32 d;
    u32 e;
    s32 f;
    Unk027e0058 *g;
    Unk027e0058 *h;
    h = data_027e0058;
    h += a;
    g = &data_027e0058[a];
    e = a;
    e += 8;
    h->mUnk_00 = b;
    data_027e0060[a].mUnk_00 = c;
    f = OS_EnableIrqMask(1 << e);
    d = f;
    data_027e005c[a].mUnk_00 = d & 1 << e;
}
