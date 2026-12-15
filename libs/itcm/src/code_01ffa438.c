#include "code_01ffa438.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff825c.h"
#include "registers.h"

void MIi_FIFOCallback(u32 p) {
    u8 *b;
    u32 a;

    a = MIi_GXDmaParams.mUnk_0c;
    if (a == 0) {
        return;
    }
    if (a >= 0x1d8) {
        a = 0x1d8;
    }
    b = MIi_GXDmaParams.mUnk_08;
    MIi_GXDmaParams.mUnk_0c -= a;
    MIi_GXDmaParams.mUnk_08 = b + a;
    if (MIi_GXDmaParams.mUnk_0c == 0) {
        OSi_EnterDmaCallback(MIi_GXDmaParams.mUnk_04, MIi_DMACallback, 0);
        StartDmaTransfer(MIi_GXDmaParams.mUnk_04, b, 0x04000400, 0xc4400000 | (a >> 2));
        OS_ResetRequestIrqMask(0x200000);
        return;
    }
    StartDmaTransfer(MIi_GXDmaParams.mUnk_04, b, 0x04000400, 0x84400000 | (a >> 2));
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
    reg_G3X_GXSTAT = MIi_GXDmaParams.mUnk_18 << 30 | reg_G3X_GXSTAT & ~0xc0000000;
    OS_SetIrqFunction(0x200000, MIi_GXDmaParams.mUnk_1c);
    b = MIi_GXDmaParams.mUnk_14;
    MIi_GXDmaParams.mUnk_00 = 0;
    if (MIi_GXDmaParams.mUnk_10 != 0) {
        MIi_GXDmaParams.mUnk_10(b);
    }
}
