#include "code_02066a60.h"
#include "code_01ffa438.h"
#include "code_01ffd798.h"
#include "registers.h"

extern void MIi_CheckDma0SourceAddress(u32 a, const void *b, u32 c, u32 d);
extern void MIi_CheckAnotherAutoDMA(u32 a, u32 b);
extern void MI_WaitDma(u32 a);

void MI_SendGXCommandAsyncFast(u32 dmaNo, void *src, u32 commandLength, void (*callback)(u32), u32 arg) {
    if (commandLength == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    while (data_027e0414.mUnk_00 != 0) {
    }
    data_027e0414.mUnk_00 = 1;
    data_027e0414.mUnk_04 = dmaNo;
    data_027e0414.mUnk_10 = callback;
    data_027e0414.mUnk_14 = arg;
    MIi_CheckAnotherAutoDMA(dmaNo, 0x38000000);
    MIi_CheckDma0SourceAddress(dmaNo, src, commandLength, 0);
    MI_WaitDma(dmaNo);
    OSi_EnterDmaCallback(dmaNo, MIi_DMAFastCallback, 0);
    StartDmaTransfer(dmaNo, src, 0x04000400, 0xfc400000 | (commandLength >> 2));
}

void MIi_DMAFastCallback(u32 arg) {
    u32 b;
    data_027e0414.mUnk_00 = 0;
    b = data_027e0414.mUnk_14;
    if (data_027e0414.mUnk_10 == 0) {
        return;
    }
    data_027e0414.mUnk_10(b);
}

void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size) {
    vu32 *p;
    u32 s;

    if (size == 0) {
        return;
    }
    p = &reg_MI_DMA0SAD + (dmaNo * 3 + 2);
    while (*p & 0x80000000) {
    }
    s = OS_DisableInterrupts();
    *(&reg_MI_DMA0_CLR_DATA + dmaNo) = data;
    StartDmaTransferAndChannel0DummyWithoutIrqDisable(dmaNo, 0x040000e0 + dmaNo * 4, (u32) dest,
                                                      (size >> 2) | 0x85000000);
    OS_RestoreInterrupts(s);
    while (*p & 0x80000000) {
    }
}

void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *p;

    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0);
    if (size == 0) {
        return;
    }
    p = &reg_MI_DMA0SAD + (dmaNo * 3 + 2);
    while (*p & 0x80000000) {
    }
    StartDmaTransferAndChannel0Dummy(dmaNo, (u32) src, (u32) dest, (size >> 2) | 0x84000000);
    while (*p & 0x80000000) {
    }
}

void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *p;

    if (size == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0);
    p = &reg_MI_DMA0SAD + (dmaNo * 3 + 2);
    while (*p & 0x80000000) {
    }
    StartDmaTransferAndChannel0Dummy(dmaNo, (u32) src, (u32) dest, (size >> 1) | 0x80000000);
    while (*p & 0x80000000) {
    }
}

void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(u32), u32 arg) {
    u32 s;

    if (size == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    MI_WaitDma(dmaNo);
    if (callback != 0) {
        OSi_EnterDmaCallback(dmaNo, callback, arg);
        s = OS_DisableInterrupts();
        *(vu32 *) ((u32) &reg_MI_DMA0_CLR_DATA + dmaNo * 4) = data;
        StartDmaTransferWithoutIrqDisable(dmaNo, 0x040000e0 + dmaNo * 4, (u32) dest, (size >> 2) | 0xc5000000);
        OS_RestoreInterrupts(s);
    } else {
        s = OS_DisableInterrupts();
        *(vu32 *) ((u32) &reg_MI_DMA0_CLR_DATA + dmaNo * 4) = data;
        StartDmaTransferWithoutIrqDisable(dmaNo, 0x040000e0 + dmaNo * 4, (u32) dest, (size >> 2) | 0x85000000);
        OS_RestoreInterrupts(s);
    }
}

void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(u32), u32 arg) {
    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0);
    if (size == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    MI_WaitDma(dmaNo);
    if (callback != 0) {
        OSi_EnterDmaCallback(dmaNo, callback, arg);
        StartDmaTransfer(dmaNo, src, (u32) dest, (size >> 2) | 0xc4000000);
    } else {
        StartDmaTransfer(dmaNo, src, (u32) dest, (size >> 2) | 0x84000000);
    }
}
