#include "main/code_02021108.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_020887e0.h"
#include "main/code_02010094.h"
#include "code_0204430c.h"

s32 GetTouchRectIdAtPoint(TouchRect *rects, u32 pointX, u32 pointY) {
    for (;;) {
        if (rects->mId == -1) {
            return -1;
        }
        if (pointX >= rects->mRectMinX && pointX < rects->mRectLimitX && pointY >= rects->mRectMinY &&
            pointY < rects->mRectLimitY) {
            return rects->mId;
        }
        rects++;
    }
}

void InitTouchAndClearSourcePointers(void) {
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
            SetTouchRecordFromBytes(i, 0, 0, 0);
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        Unk02021654 *p = data_0208b4d8[i];
        if (p == NULL) {
            SetTouchRecordFromTouchData(i, GetParticipantTouch(i));
        } else {
            SetTouchRecordFromTouchData(i, p->mTouch);
        }
    }
    data_0208b4c4 = gOwnParticipantIndex;
}

void SetTouchRecordFromTouchData(s32 slotIndex, TouchData touch) {
    data_0208b4c8[slotIndex].mDownChanged = touch.mDown ^ data_0208b4c8[slotIndex].mDown;
    data_0208b4c8[slotIndex].mDown = touch.mDown;
    data_0208b4c8[slotIndex].mX = touch.mX;
    data_0208b4c8[slotIndex].mY = touch.mY;
}

void SetTouchRecordFromBytes(s32 slotIndex, u8 down, u8 touchX, u8 touchY) {
    data_0208b4c8[slotIndex].mDownChanged = down ^ data_0208b4c8[slotIndex].mDown;
    data_0208b4c8[slotIndex].mDown = down;
    data_0208b4c8[slotIndex].mX = touchX;
    data_0208b4c8[slotIndex].mY = touchY;
}

s32 TryGetDownTouchIndex(u32 *outIndex) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (data_0208b4c8[i].mDown != 0) {
            if (outIndex != NULL) {
                *outIndex = i;
            }
            return 1;
        }
    }
    return 0;
}

s32 TryGetChangedDownTouchIndex(u32 *outIndex) {
    u32 i;
    for (i = 0; i < 4; i++) {
        Unk02021514 *p = &data_0208b4c8[(s64) i];
        s32 t = data_0208b4c8[i].mDown != 0 && data_0208b4c8[(s64) i].mDownChanged != 0;
        if (t != 0) {
            if (outIndex != 0) {
                *outIndex = i;
            }
            return 1;
        }
    }

    return 0;
}

u8 data_0208b4c4;
Unk02021514 data_0208b4c8[4];
Unk02021654 *data_0208b4d8[4];
