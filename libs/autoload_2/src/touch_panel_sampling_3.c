#include "touch_panel_sampling_3.h"
#include "dma_copy_fill_wait.h"
#include "arm_fifo_messaging_2.h"
#include "dma_copy_fill_wait_5.h"

#include "autoload_3/touch_panel_state.h"
#include "registers.h"
#include "touch_panel_sampling_4.h"
#include "digest_hmac_overlay_hash_4.h"

void TP_SetCalibrateParam(TPCalibrateParam *param) {
    OSIntrMode b;
    s32 c;
    s32 d;

    if (param == 0) {
        gTouchPanelState.mUnk_30 = 0;
        return;
    }
    b = OS_DisableInterrupts();
    c = param->mXDotSize;
    if (c != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) c;
        gTouchPanelState.mUnk_18.mUnk_00 = param->mX0;
        gTouchPanelState.mUnk_18.mUnk_04 = param->mXDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.mUnk_18.mUnk_08 = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.mUnk_18.mUnk_00 = 0;
        gTouchPanelState.mUnk_18.mUnk_04 = 0;
        gTouchPanelState.mUnk_18.mUnk_08 = 0;
    }
    d = param->mYDotSize;
    if (d != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) d;
        gTouchPanelState.mUnk_18.mUnk_0c = param->mY0;
        gTouchPanelState.mUnk_18.mUnk_10 = param->mYDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.mUnk_18.mUnk_14 = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.mUnk_18.mUnk_0c = 0;
        gTouchPanelState.mUnk_18.mUnk_10 = 0;
        gTouchPanelState.mUnk_18.mUnk_14 = 0;
    }
    OS_RestoreInterrupts(b);
    gTouchPanelState.mUnk_30 = 1;
}

void TP_RequestAutoSamplingStartAsync(u32 vcount, u32 frequence, TPData *samplingBufs, u32 bufSize) {
    OSIntrMode e;
    u32 f;
    u32 g;

    gTouchPanelState.mUnk_10 = samplingBufs;
    gTouchPanelState.mUnk_0c = 0;
    gTouchPanelState.mUnk_0e = frequence;
    gTouchPanelState.mUnk_14 = bufSize;
    for (g = 0; g < bufSize; g++) {
        gTouchPanelState.mUnk_10[g].mTouch = 0;
    }
    e = OS_DisableInterrupts();
    if (PXI_SendWordByFifo(6, (frequence & 0xff) | 0x02000100, 0) < 0) {
        f = 0;
    } else {
        if (PXI_SendWordByFifo(6, vcount | 0x01010000, 0) < 0) {
            f = 0;
        } else {
            f = 1;
        }
    }
    if ((u8) f == 0) {
        OS_RestoreInterrupts(e);
        gTouchPanelState.mUnk_34 |= 2;
        if (gTouchPanelState.mUnk_00 != 0) {
            gTouchPanelState.mUnk_00(1, 4, 0);
        }
    } else {
        gTouchPanelState.mUnk_36 |= 2;
        gTouchPanelState.mUnk_34 &= ~2;
        OS_RestoreInterrupts(e);
    }
}

u32 TP_GetLatestIndexInAuto(void) {
    return gTouchPanelState.mUnk_0c;
}
