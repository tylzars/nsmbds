#include "code_01ffa438.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff825c.h"
#include "registers.h"

void MIi_FIFOCallback(u32 p) {
    u8 *b;
    u32 a;

    a = data_027e0414.mUnk_0c;
    if (a == 0) {
        return;
    }
    if (a >= 0x1d8) {
        a = 0x1d8;
    }
    b = data_027e0414.mUnk_08;
    data_027e0414.mUnk_0c -= a;
    data_027e0414.mUnk_08 = b + a;
    if (data_027e0414.mUnk_0c == 0) {
        OSi_EnterDmaCallback(data_027e0414.mUnk_04, MIi_DMACallback, 0);
        StartDmaTransfer(data_027e0414.mUnk_04, b, 0x04000400, 0xc4400000 | (a >> 2));
        OS_ResetRequestIrqMask(0x200000);
        return;
    }
    StartDmaTransfer(data_027e0414.mUnk_04, b, 0x04000400, 0x84400000 | (a >> 2));
    OS_ResetRequestIrqMask(0x200000);
}

void StartDmaTransfer(u32 channelIndex, u8 *source, u32 destination, u32 control) {
    u32 e;

    e = OS_DisableInterrupts();
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[0] = (u32) source;
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[1] = destination;
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[2] = control;
    OS_RestoreInterrupts(e);
}

void MIi_DMACallback(u32 arg) {
    u32 b;
    OS_DisableIrqMask(0x200000);
    reg_G3X_GXSTAT = data_027e0414.mUnk_18 << 30 | reg_G3X_GXSTAT & ~0xc0000000;
    OS_SetIrqFunction(0x200000, data_027e0414.mUnk_1c);
    b = data_027e0414.mUnk_14;
    data_027e0414.mUnk_00 = 0;
    if (data_027e0414.mUnk_10 != 0) {
        data_027e0414.mUnk_10(b);
    }
}
