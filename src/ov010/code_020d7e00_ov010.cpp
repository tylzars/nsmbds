#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "main/code_020204d0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02125088 data_ov010_02125088 = {CreateCrossWatcher, 0x3f0031, 0};

CrossWatcher *CreateCrossWatcher(void) {
    return new CrossWatcher();
}

s32 CrossWatcher::TryInitOnCreate() {
    u32 params = mUnk_08;
    mCrossLeftValue = params & 0x1f00;
    mCrossRightValue = (params & 0x1f) << 8;
    mCrossDivisor = ((params & 0xf000000) >> 24) << 3;
    u32 rangeUnits = (params & 0xe0) >> 5;
    mLeftX = mUnk_5c.x - (rangeUnits << 16);
    mRightX = mUnk_5c.x + (rangeUnits << 16);
    mBandHeight = params & 0xf0000;
    mDistanceLimitX = ((params & 0xf00000) >> 20) << 16;
    for (s32 slotIndex = 0; slotIndex < 2; slotIndex++) {
        UnkStruct_021284e8 *slotObject = GetObjectBySlot(slotIndex);
        if (slotObject != 0) {
            if (mUnk_5c.x > slotObject->mUnk_5c.x) {
                *(s32 *) ((u8 *) this + 0x418) = 1;
            } else {
                *(s32 *) ((u8 *) this + 0x418) = 0;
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
            UnkStruct_021284e8 *slotObject = GetObjectBySlot(slotIndex);
            if (slotObject != 0) {
                u8 v3 = slotObject->mUnk_11e;
                s32 slotObjectX = slotObject->mUnk_5c.x;
                s32 slotObjectY = slotObject->mUnk_5c.y;
                if (mBandHeight == 0 || (slotObjectY >= mUnk_5c.y && slotObjectY < mUnk_5c.y + mBandHeight)) {
                    if (mOnLeft[slotIndex] != 0) {
                        if (slotObjectX > mRightX) {
                            if (mDistanceLimitX == 0 || slotObjectX < mUnk_5c.x + mDistanceLimitX) {
                                mOnLeft[slotIndex] = 0;
                                StartZoomChange(mCrossRightValue, mCrossDivisor, v3, 1);
                            }
                        }
                    } else if (slotObjectX < mLeftX) {
                        if (mDistanceLimitX == 0 || slotObjectX > mUnk_5c.x - mDistanceLimitX) {
                            mOnLeft[slotIndex] = 1;
                            StartZoomChange(mCrossLeftValue, mCrossDivisor, v3, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}
