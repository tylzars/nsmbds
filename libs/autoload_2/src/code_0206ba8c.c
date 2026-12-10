#include "code_0206b7b8.h"

#include "autoload_3/data_02096170.h"
#include "autoload_3/data_02096174.h"

void TP_GetCalibratedPoint(TPData *disp, TPData *raw) {
    Unk02096178Calib *c;

    if (gTouchPanelState.mUnk_30 == 0) {
        *disp = *raw;
        return;
    }
    c = &gTouchPanelState.mUnk_18;
    disp->mTouch = raw->mTouch;
    disp->mValidity = raw->mValidity;
    if (raw->mTouch == 0) {
        disp->mX = 0;
        disp->mY = 0;
        return;
    }
    disp->mX = ((s64) ((u16) raw->mX << 2) - c->mUnk_00) * c->mUnk_08 >> 22;
    if (disp->mX < 0) {
        disp->mX = 0;
    } else if (disp->mX > 255) {
        disp->mX = 255;
    }
    disp->mY = ((s64) ((u16) raw->mY << 2) - c->mUnk_0c) * c->mUnk_14 >> 22;
    if (disp->mY < 0) {
        disp->mY = 0;
    } else if (disp->mY > 191) {
        disp->mY = 191;
    }
}

void TP_WaitBusy(u32 commandFlgs) {
    do {
    } while (gTouchPanelState.mUnk_36 & commandFlgs);
}

u32 TP_CheckError(u32 commandFlgs) {
    return gTouchPanelState.mUnk_34 & commandFlgs;
}
