#include "main/code_02021108.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_020887e0.h"
#include "main/code_02010094.h"
#include "code_0204430c.h"

s32 func_020217a0(TouchRect *a, u32 b, u32 c) {
    for (;;) {
        if (a->mId == -1) {
            return -1;
        }
        if (b >= a->mRectMinX && b < a->mRectLimitX && c >= a->mRectMinY && c < a->mRectLimitY) {
            return a->mId;
        }
        a++;
    }
}

void func_0202176c(void) {
    s32 i;
    InitTouch();
    for (i = 0; i < 4; i++) {
        data_0208b4d8[i] = NULL;
    }
}

void UpdateTouchRecords(void) {
    s32 i;
    if (gIsEndFadeRequested != 0) {
        for (i = 0; i < 4; i++) {
            func_020215bc(i, 0, 0, 0);
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        Unk02021654 *p = data_0208b4d8[i];
        if (p == NULL) {
            func_020215fc(i, GetParticipantTouch(i));
        } else {
            func_020215fc(i, p->mUnk_04);
        }
    }
    data_0208b4c4 = data_020887f0;
}

void func_020215fc(s32 a, TouchData b) {
    data_0208b4c8[a].mDownChanged = b.mDown ^ data_0208b4c8[a].mDown;
    data_0208b4c8[a].mDown = b.mDown;
    data_0208b4c8[a].mX = b.mX;
    data_0208b4c8[a].mY = b.mY;
}

void func_020215bc(s32 a, u8 b, u8 c, u8 d) {
    data_0208b4c8[a].mDownChanged = b ^ data_0208b4c8[a].mDown;
    data_0208b4c8[a].mDown = b;
    data_0208b4c8[a].mX = c;
    data_0208b4c8[a].mY = d;
}

s32 func_02021580(u32 *a) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (data_0208b4c8[i].mDown != 0) {
            if (a != NULL) {
                *a = i;
            }
            return 1;
        }
    }
    return 0;
}

s32 func_02021514(u32 *a) {
    u32 i;
    for (i = 0; i < 4; i++) {
        Unk02021514 *p = &data_0208b4c8[(s64) i];
        s32 t = data_0208b4c8[i].mDown != 0 && data_0208b4c8[(s64) i].mDownChanged != 0;
        if (t != 0) {
            if (a != 0) {
                *a = i;
            }
            return 1;
        }
    }

    return 0;
}

u8 data_0208b4c4;
Unk02021514 data_0208b4c8[4];
Unk02021654 *data_0208b4d8[4];
