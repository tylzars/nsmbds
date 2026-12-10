#include "ov097/code_0218629c_ov097.h"
#include "ov097/unk_types.h"

static inline BOOL func_ov097_0218629c_inline(HeightBump *heightBump, s32 bumpColumn, s32 b) {
    BOOL hasNopHandler = heightBump->mUnk_00 == &HeightBump::NopHandler;
    if (hasNopHandler) {
        heightBump->mCenterX = bumpColumn;
        heightBump->mUnk_14 = b;
        heightBump->StartRise();
    }
    return hasNopHandler;
}

inline Unk0218629cFn HeightBump::NopFromReset() {
    return &HeightBump::NopHandler;
}
inline Unk0218629cFn HeightBump::RiseAndFallFromStartRise() {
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
    mUnk_00 = NopFromReset();
}

void HeightBump::StartRise() {
    mRiseSpeed = 0x1000;
    mUnk_00 = RiseAndFallFromStartRise();
}

void HeightBump::Init(s32 bumpColumn) {
    mCenterX = bumpColumn;
    mUnk_14 = -1;
    Reset();
}

void HeightBump::AdvanceHandler() {
    (this->*mUnk_00)();
}

BOOL HeightBump::TryStart(s32 bumpColumn, s32 b) {
    return func_ov097_0218629c_inline(this, bumpColumn, b);
}
