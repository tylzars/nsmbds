#include "code_01ffa244.h"
#include "code_01ff80e0.h"
#include "code_01ffa358.h"
#include "code_01ffa438.h"
#include "registers.h"

void MI_SendGXCommandAsync(u32 dmaNo, const void *src, u32 commandLength, void (*callback)(u32), u32 arg) {
    u32 f;

    if (commandLength == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    while (MIi_GXDmaParams.mUnk_00 != 0) {
    }
    while ((((reg_G3X_GXSTAT & 0x7000000) >> 24) & 2) == 0) {
    }
    MIi_GXDmaParams.mUnk_10 = callback;
    MIi_GXDmaParams.mUnk_00 = 1;
    MIi_GXDmaParams.mUnk_04 = dmaNo;
    MIi_GXDmaParams.mUnk_08 = src;
    MIi_GXDmaParams.mUnk_0c = commandLength;
    MIi_GXDmaParams.mUnk_14 = arg;
    MIi_CheckDma0SourceAddress(dmaNo, src, commandLength, 0);
    MI_WaitDma(dmaNo);
    f = OS_DisableInterrupts();
    MIi_GXDmaParams.mUnk_18 = (reg_G3X_GXSTAT & 0xc0000000) >> 30;
    MIi_GXDmaParams.mUnk_1c = OS_GetIrqFunction(0x200000);
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x40000000;
    OS_SetIrqFunction(0x200000, MIi_FIFOCallback);
    MIi_FIFOCallback(OS_EnableIrqMask(0x200000));
    OS_RestoreInterrupts(f);
}
