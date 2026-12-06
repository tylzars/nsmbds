#include "code_0206be58.h"
#include "code_01ff8378.h"
#include "code_020689fc.h"
#include "code_01ffa438.h"

#include "autoload_3/data_02096170.h"
#include "autoload_3/data_02096174.h"
#include "registers.h"
#include "code_0206c0c4.h"
#include "code_0206b7b8.h"

void TP_SetCalibrateParam(TPCalibrateParam *param) {
    OSIntrMode b;
    s32 c;
    s32 d;

    if (param == 0) {
        data_02096178.mUnk_30 = 0;
        return;
    }
    b = OS_DisableInterrupts();
    c = param->mXDotSize;
    if (c != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) c;
        data_02096178.mUnk_18.mUnk_00 = param->mX0;
        data_02096178.mUnk_18.mUnk_04 = param->mXDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        data_02096178.mUnk_18.mUnk_08 = reg_CP_DIV_RESULT_L;
    } else {
        data_02096178.mUnk_18.mUnk_00 = 0;
        data_02096178.mUnk_18.mUnk_04 = 0;
        data_02096178.mUnk_18.mUnk_08 = 0;
    }
    d = param->mYDotSize;
    if (d != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) d;
        data_02096178.mUnk_18.mUnk_0c = param->mY0;
        data_02096178.mUnk_18.mUnk_10 = param->mYDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        data_02096178.mUnk_18.mUnk_14 = reg_CP_DIV_RESULT_L;
    } else {
        data_02096178.mUnk_18.mUnk_0c = 0;
        data_02096178.mUnk_18.mUnk_10 = 0;
        data_02096178.mUnk_18.mUnk_14 = 0;
    }
    OS_RestoreInterrupts(b);
    data_02096178.mUnk_30 = 1;
}

void TP_RequestAutoSamplingStartAsync(u32 vcount, u32 frequence, TPData *samplingBufs, u32 bufSize) {
    OSIntrMode e;
    u32 f;
    u32 g;

    data_02096178.mUnk_10 = samplingBufs;
    data_02096178.mUnk_0c = 0;
    data_02096178.mUnk_0e = frequence;
    data_02096178.mUnk_14 = bufSize;
    for (g = 0; g < bufSize; g++) {
        data_02096178.mUnk_10[g].mTouch = 0;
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
        data_02096178.mUnk_34 |= 2;
        if (data_02096178.mUnk_00 != 0) {
            data_02096178.mUnk_00(1, 4, 0);
        }
    } else {
        data_02096178.mUnk_36 |= 2;
        data_02096178.mUnk_34 &= ~2;
        OS_RestoreInterrupts(e);
    }
}

u32 TP_GetLatestIndexInAuto(void) {
    return data_02096178.mUnk_0c;
}
