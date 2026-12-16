#include "arm_fifo_messaging_2.h"
#include "dma_copy_fill_wait_5.h"
#include "registers.h"
#include "wireless_system_commands.h"


// Returns whether the handle checker word of processor proc has the bit of fifotag set.
s32 PXI_IsCallbackReady(s32 fifotag, s32 proc) {
    OSSystemWork *systemWork;

    systemWork = SYSTEM_WORK_PTR;
    return TEST_BIT(systemWork->mPxiHandleChecker[proc], fifotag);
}

// Packs fifotag (5 bits), err (1 bit) and data (26 bits) into one word and writes it to the send FIFO.
// Returns -1 when the FIFO error flag is set (cleared here), -2 when the send FIFO is full, 0 on success.
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, s32 err) {
    PxiWord message;
    u32 enabled;

    message.mTag = fifotag;
    message.mErr = err;
    message.mData = data;
    if (reg_PXI_SUBP_FIFO_CNT & 0x4000) {
        reg_PXI_SUBP_FIFO_CNT |= 0xc000;
        return -1;
    }
    enabled = OS_DisableInterrupts();
    if (reg_PXI_SUBP_FIFO_CNT & 2) {
        OS_RestoreInterrupts(enabled);
        return -2;
    }
    reg_PXI_SEND_FIFO = message.mWhole;
    OS_RestoreInterrupts(enabled);
    return 0;
}
