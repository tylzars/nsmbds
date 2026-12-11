#include "ov097/height_bump.h"
#include "ov097/unk_types.h"

void HeightBump::NopHandler() {}

void HeightBump::AdvanceRiseAndFall() {
    s32 newSpeed = mRiseSpeed - 0x200;
    s32 newHeight = mHeight + newSpeed;
    mRiseSpeed = newSpeed;
    mHeight = newHeight;
    if (newHeight > 0) {
        return;
    }
    Reset();
}

void HeightBump::Reset() {
    mHeight = 0;
    mUnk_00 = &HeightBump::NopHandler;
}

void HeightBump::StartRise() {
    mRiseSpeed = 0x1000;
    mUnk_00 = &HeightBump::AdvanceRiseAndFall;
}

void HeightBump::Init(s32 bumpColumn) {
    mCenterX = bumpColumn;
    mOwnerSlot = -1;
    Reset();
}

void HeightBump::AdvanceHandler() {
    (this->*mUnk_00)();
}

BOOL HeightBump::TryStart(s32 bumpColumn, s32 ownerSlot) {
    BOOL hasNopHandler = mUnk_00 == &HeightBump::NopHandler;
    if (hasNopHandler) {
        mCenterX = bumpColumn;
        mOwnerSlot = ownerSlot;
        StartRise();
    }
    return hasNopHandler;
}
