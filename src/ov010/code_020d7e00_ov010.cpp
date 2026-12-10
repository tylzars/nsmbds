#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "main/code_020204d0.h"
#include "ov010/code_020d7e00_ov010.h"

inline Vector::Vector() {}

ProcessKindRecord data_ov010_02125088 = {{CreateCrossWatcher, 0x31, 0x3f}, 0};

Process *CreateCrossWatcher(void) {
    return new CrossWatcher();
}

s32 CrossWatcher::TryInitOnCreate() {
    u32 params = mCreationParam;
    mCrossLeftValue = params & 0x1f00;
    mCrossRightValue = (params & 0x1f) << 8;
    mCrossDivisor = ((params & 0xf000000) >> 24) << 3;
    u32 rangeUnits = (params & 0xe0) >> 5;
    mLeftX = mPos.x - (rangeUnits << 16);
    mRightX = mPos.x + (rangeUnits << 16);
    mBandHeight = params & 0xf0000;
    mDistanceLimitX = ((params & 0xf00000) >> 20) << 16;
    for (s32 slotIndex = 0; slotIndex < 2; slotIndex++) {
        SlotPlayer *slotObject = GetObjectBySlot(slotIndex);
        if (slotObject != NULL) {
            if (mPos.x > slotObject->mPos.x) {
                mOnLeft[2] = 1;
            } else {
                mOnLeft[2] = 0;
            }
        }
    }
    return 1;
}

s32 CrossWatcher::Release() {
    return 1;
}

void CrossWatcher::NotifyEndRequested() {}

s32 CrossWatcher::DrawObject() {
    return 1;
}

s32 CrossWatcher::AdvanceOnExecute() {
    if (!this->RequestEndIfOutOfBounds(0)) {
        for (s32 slotIndex = 0; slotIndex < 2; slotIndex++) {
            SlotPlayer *slotObject = GetObjectBySlot(slotIndex);
            if (slotObject != NULL) {
                u8 ownerSlot = slotObject->mOwnerSlot;
                s32 slotObjectX = slotObject->mPos.x;
                s32 slotObjectY = slotObject->mPos.y;
                if (mBandHeight == 0 || (slotObjectY >= mPos.y && slotObjectY < mPos.y + mBandHeight)) {
                    if (mOnLeft[slotIndex] != 0) {
                        if (slotObjectX > mRightX) {
                            if (mDistanceLimitX == 0 || slotObjectX < mPos.x + mDistanceLimitX) {
                                mOnLeft[slotIndex] = 0;
                                StartZoomChange(mCrossRightValue, mCrossDivisor, ownerSlot, 1);
                            }
                        }
                    } else if (slotObjectX < mLeftX) {
                        if (mDistanceLimitX == 0 || slotObjectX > mPos.x - mDistanceLimitX) {
                            mOnLeft[slotIndex] = 1;
                            StartZoomChange(mCrossLeftValue, mCrossDivisor, ownerSlot, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}
