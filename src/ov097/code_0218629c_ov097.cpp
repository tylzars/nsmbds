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

static inline Unk0218629cFn func_ov097_02188950_inline() {
    return &HeightBump::NopHandler;
}

static inline Unk0218629cFn func_ov097_02188960_inline() {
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
    mUnk_00 = func_ov097_02188950_inline();
}

void HeightBump::StartRise() {
    mRiseSpeed = 0x1000;
    mUnk_00 = func_ov097_02188960_inline();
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
