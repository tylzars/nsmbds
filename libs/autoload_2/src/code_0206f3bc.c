#include "code_0206f3bc.h"
#include "code_02068ad8.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

#include "autoload_3/data_02096b40.h"
extern Unk0206f480 *wm9buf;

extern void HaltWithRegisters(void);
extern void PXI_Init(void);
extern void CARD_TerminateForPulledOut(void);

u16 WM_GetAID(void) {
    u16 a;
    u32 b = OS_DisableInterrupts();

    if (wm9buf != 0) {
        a = wm9buf->mUnk_150;
    } else {
        a = 0;
    }
    OS_RestoreInterrupts(b);
    return a;
}

u16 WM_GetConnectedAIDs(void) {
    u32 a;
    u32 b = OS_DisableInterrupts();

    if (wm9buf != 0) {
        a = wm9buf->mUnk_14c;
    } else {
        a = 0;
    }
    OS_RestoreInterrupts(b);
    return a;
}

u16 GetMpAidBitmap(void) {
    Unk0206f480B *a;
    u16 b;
    u32 c = OS_DisableInterrupts();

    if (wm9buf == 0) {
        b = 0;
    } else {
        a = wm9buf->mUnk_004;
        DC_InvalidateRange(&a->mUnk_86, 2);
        b = a->mUnk_86;
    }
    OS_RestoreInterrupts(c);
    return b;
}

void CARD_InitPulledOutCallback(void) {
    PXI_Init();
    PXI_SetFifoRecvCallback(14, (void (*)(u32 a, u32 b)) CARDi_PulledOutCallback);
    CARD_UserCallback = 0;
}

void CARDi_PulledOutCallback(u32 a, u32 b, s32 c) {
    s32 d;

    if ((b & 0x3f) == 17) {
        d = 1;
        CARDi_IsPulledOutFlag = d;
        if (CARD_UserCallback != 0) {
            d = CARD_UserCallback(d);
        }
        if (d != 0) {
            CARD_TerminateForPulledOut();
        }
    } else {
        HaltWithRegisters();
    }
}

void CARD_SetPulledOutCallback(s32 (*a)(s32 a)) {
    CARD_UserCallback = a;
}

s32 CARD_IsPulledOut(void) {
    return CARDi_IsPulledOutFlag;
}

s32 (*CARD_UserCallback)(s32 a);
s32 CARDi_IsPulledOutFlag;
