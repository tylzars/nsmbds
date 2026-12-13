#include "types.h"
#include "ov097/unk_types.h"

static inline BOOL TryStartRiseIfNopHandler(HeightBump *heightBump, s32 bumpColumn, s32 ownerSlot) {
    BOOL hasNopHandler = heightBump->mUnk_00 == &HeightBump::NopHandler;
    if (hasNopHandler) {
        heightBump->mCenterX = bumpColumn;
        heightBump->mOwnerSlot = ownerSlot;
        heightBump->StartRise();
    }
    return hasNopHandler;
}

inline HeightBumpFn HeightBump::NopHandlerFromReset() {
    return &HeightBump::NopHandler;
}
inline HeightBumpFn HeightBump::AdvanceRiseAndFallFromStartRise() {
    return &HeightBump::AdvanceRiseAndFall;
}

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
    mUnk_00 = NopHandlerFromReset();
}

void HeightBump::StartRise() {
    mRiseSpeed = 0x1000;
    mUnk_00 = AdvanceRiseAndFallFromStartRise();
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
    return TryStartRiseIfNopHandler(this, bumpColumn, ownerSlot);
}
