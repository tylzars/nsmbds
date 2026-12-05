#include "code_02066a60.h"
#include "code_01ffa438.h"
#include "code_01ffd798.h"

extern void MIi_CheckDma0SourceAddress(u32 a, const void *b, u32 c, u32 d);
extern void MIi_CheckAnotherAutoDMA(u32 a, u32 b);
extern void MI_WaitDma(u32 a);

void MI_SendGXCommandAsyncFast(u32 a, void *b, u32 c, void (*d)(u32), u32 e) {
    if (c == 0) {
        if (d != 0) {
            d(e);
        }
        return;
    }
    while (data_027e0414.mUnk_00 != 0) {
    }
    data_027e0414.mUnk_00 = 1;
    data_027e0414.mUnk_04 = a;
    data_027e0414.mUnk_10 = d;
    data_027e0414.mUnk_14 = e;
    MIi_CheckAnotherAutoDMA(a, 0x38000000);
    MIi_CheckDma0SourceAddress(a, b, c, 0);
    MI_WaitDma(a);
    OSi_EnterDmaCallback(a, MIi_DMAFastCallback, 0);
    StartDmaTransfer(a, (u8 *) b, 0x04000400, 0xfc400000 | (c >> 2));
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
    p = (vu32 *) (0x040000b0 + (dmaNo * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    s = OS_DisableInterrupts();
    *(vu32 *) (0x040000e0 + dmaNo * 4) = data;
    StartDmaTransferAndChannel0DummyWithoutIrqDisable(dmaNo, 0x040000e0 + dmaNo * 4, (u32) dest,
                                                      (size >> 2) | 0x85000000);
    OS_RestoreInterrupts(s);
    while (*p & 0x80000000) {
    }
}

void MI_DmaCopy32(u32 a, const void *b, void *c, u32 d) {
    vu32 *p;

    MIi_CheckDma0SourceAddress(a, b, d, 0);
    if (d == 0) {
        return;
    }
    p = (vu32 *) (0x040000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    StartDmaTransferAndChannel0Dummy(a, (u32)b, (u32)c, (d >> 2) | 0x84000000);
    while (*p & 0x80000000) {
    }
}

void MI_DmaCopy16(u32 a, const void *b, void *c, u32 d) {
    vu32 *p;

    if (d == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(a, b, d, 0);
    p = (vu32 *) (0x040000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    StartDmaTransferAndChannel0Dummy(a, (u32)b, (u32)c, (d >> 1) | 0x80000000);
    while (*p & 0x80000000) {
    }
}

void MI_DmaFill32Async(u32 a, void *b, u32 c, u32 d, void (*e)(u32), u32 f) {
    u32 s;

    if (d == 0) {
        if (e != 0) {
            e(f);
        }
        return;
    }
    MI_WaitDma(a);
    if (e != 0) {
        OSi_EnterDmaCallback(a, e, f);
        s = OS_DisableInterrupts();
        *(vu32 *) (0x040000e0 + a * 4) = c;
        StartDmaTransferWithoutIrqDisable(a, 0x040000e0 + a * 4, (u32)b, (d >> 2) | 0xc5000000);
        OS_RestoreInterrupts(s);
    } else {
        s = OS_DisableInterrupts();
        *(vu32 *) (0x040000e0 + a * 4) = c;
        StartDmaTransferWithoutIrqDisable(a, 0x040000e0 + a * 4, (u32)b, (d >> 2) | 0x85000000);
        OS_RestoreInterrupts(s);
    }
}

void MI_DmaCopy32Async(u32 a, const void *b, void *c, u32 d, void (*e)(u32), u32 f) {
    MIi_CheckDma0SourceAddress(a, b, d, 0);
    if (d == 0) {
        if (e != 0) {
            e(f);
        }
        return;
    }
    MI_WaitDma(a);
    if (e != 0) {
        OSi_EnterDmaCallback(a, e, f);
        StartDmaTransfer(a, (u8 *) b, (u32) c, (d >> 2) | 0xc4000000);
    } else {
        StartDmaTransfer(a, (u8 *) b, (u32) c, (d >> 2) | 0x84000000);
    }
}
