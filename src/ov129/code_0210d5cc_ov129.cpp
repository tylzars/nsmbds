#include "autoload_2/data_02080304.h"
#include "ov129/code_0210926c_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "ov129/code_0210cde8_ov129.h"
#include "ov129/code_0210bce8_ov129.h"
#include "autoload_2/code_02043fe0.h"
#include "registers.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021d78.h"
#include "code_01ff8f20.h"
#include "main/unk_types.h"
#include "ov129/code_02107dfc_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_02007f70.h"
#include "code_02063894.h"
#include "autoload_2/code_02045760.h"
#include "ov129/code_0210fc14_ov129.h"
#include "ov129/code_02111158_ov129.h"
#include "ov129/code_02112668_ov129.h"
#include "autoload_2/code_02043380.h"
#include "code_02061d7c.h"
#include "code_0206320c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "code_01ffc968.h"

static inline const s16 *func_ov129_02112668_inline(s32 i) {
    return &data_02080304[i];
}

static inline UnkStruct_020391e8 *func_ov129_0210dfb8_inline(MultiDraggedActor *a) {
    return &a->mPos;
}

static inline void func_ov129_0210a924_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline void func_ov129_0210a1ac_inline1(s32 a, s32 b, s32 c) {
    s32 q[3];
    q[0] = a;
    q[1] = b;
    q[2] = c;
    NNS_G3dGeBufferOP_N(0x1b, q, 3);
}

inline UnkStruct_02110428::UnkStruct_02110428() {}
s32 data_ov129_0211b7f0[2] = {0x24, 0x2f};
Unk02118e0c data_ov129_0211b838 = {(void *) func_ov129_02110304, 0x17a017a, 1, 0x1e, data_ov129_0211b7f0};

MultiDraggedActor::MultiDraggedActor() {}

MultiEdgeShot::MultiEdgeShot() {}

MultiFaller::MultiFaller() {}

UnkStruct_0210d5cc *func_ov129_02110304() {
    return new UnkStruct_0210d5cc();
}

void MultiEdgeShot::Clear() {
    mPos.mUnk_04 = 0;
    mPos.mUnk_08 = 0;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
    mIsActive = 0;
}

void MultiEdgeShot::Start(UnkStruct_020391e8 *startPos, UnkStruct_020391e8 *velocity) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mVelocity.mUnk_04 = velocity->mUnk_04;
    mVelocity.mUnk_08 = velocity->mUnk_08;
    mIsActive = 1;
}

void MultiEdgeShot::Advance() {
    if (mIsActive == 0) {
        return;
    }
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
    if (mPos.mUnk_04 < -0x10000 || mPos.mUnk_04 >= 0x120000 || mPos.mUnk_08 < -0x20000 || mPos.mUnk_08 > 0xe0000) {
        mIsActive = 0;
    }
}

void MultiEdgeShot::Draw() {
    if (mIsActive == 0) {
        return;
    }
    DrawEntriesOnLower(data_ov127_020b53c8, mPos.mUnk_04 / 4096, mPos.mUnk_08 / 4096, -1, -1);
}

BOOL MultiEdgeShot::IsWithinRadius(UnkStruct_020391e8 *targetPos) {
    UnkStruct_020391e8 delta = ComputePairDifference(&mPos, &targetPos->mUnk_04);
    s32 verticalDelta = delta.mUnk_08;
    s32 horizontalDelta = delta.mUnk_04;
    s32 verticalSquare = (s32) (((s64) verticalDelta * verticalDelta + 0x800) >> 12);
    s32 horizontalSquare = (s32) (((s64) horizontalDelta * horizontalDelta + 0x800) >> 12);
    return horizontalSquare + verticalSquare <= 0x24000;
}

void MultiDraggedActor::Reset(s32 touchIndex, UnkStruct_020391e8 *startPos) {
    mTouchIndex = touchIndex;
    UnkStruct_020391e8 *posRef = &mPos;
    UnkStruct_020391e8 *prevPosRef = &mPrevPos;
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mPrevPos.mUnk_04 = posRef->mUnk_04;
    mPrevPos.mUnk_08 = posRef->mUnk_08;
    mHomePos.mUnk_04 = prevPosRef->mUnk_04;
    mHomePos.mUnk_08 = prevPosRef->mUnk_08;
    mState = 1;
    mImageShownFrames = 0;
    mImageIndex = 0;
    mIsDragging = 0;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
    mIsPushedThisCall = 0;
    mBlinkRemaining = 0;
    mIsMoveSoundPending = 0;
    mLivesRemaining = 3;
    mTouchOffset.mUnk_04 = 0;
    mTouchOffset.mUnk_08 = 14;
}

void MultiDraggedActor::AdvanceMoveToTouch() {
    mIsMoveSoundPending = 0;
    mIsPushedThisCall = 0;
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
    if (mBlinkRemaining > 0) {
        mBlinkRemaining--;
    }
    RefreshTouchPos();
    if (mState == 1) {
        if (*(volatile s32 *) &mVelocity.mUnk_04 != 0 || mVelocity.mUnk_08 != 0) {
            mPos.mUnk_04 += mVelocity.mUnk_04;
            mPos.mUnk_08 += mVelocity.mUnk_08;
            s32 velocityLength = mVelocity.ComputeLength();
            if (velocityLength - 0x200 < 0) {
                mVelocity.mUnk_04 = 0;
                mVelocity.mUnk_08 = 0;
            } else if (mVelocity.TryNormalize() == 0) {
                mVelocity.mUnk_04 = 0;
                mVelocity.mUnk_08 = 0;
            } else {
                mVelocity.MultiplyInPlace(velocityLength - 0x200);
            }
        } else if (data_0208b4c8[mTouchIndex].mDown != 0) {
            UnkStruct_020391e8 dragDelta;
            mPos.mUnk_04 = (data_0208b4c8[mTouchIndex].mX - mTouchOffset.mUnk_04) << 12;
            mPos.mUnk_08 = (data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08) << 12;
            dragDelta.func_ov000_020a8de8_inline(mPos.mUnk_04 - mPrevPos.mUnk_04, mPos.mUnk_08 - mPrevPos.mUnk_08);
            s32 dragDistance = dragDelta.ComputeLength();
            if (mIsDragging == 1 && dragDistance >= 0x10000) {
                if (dragDelta.TryNormalize() != 0) {
                    mPos.mUnk_04 = mPrevPos.mUnk_04;
                    mPos.mUnk_08 = mPrevPos.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                }
            } else if (dragDistance >= 0x4000) {
                if (dragDelta.TryNormalize() != 0) {
                    mPos.mUnk_04 = mPrevPos.mUnk_04;
                    mPos.mUnk_08 = mPrevPos.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                    mPos.mUnk_04 += dragDelta.mUnk_04;
                    mPos.mUnk_08 += dragDelta.mUnk_08;
                }
            } else {
                s32 touchColumn = (data_0208b4c8[mTouchIndex].mX - mTouchOffset.mUnk_04) << 12;
                s32 touchRow = (data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08) << 12;
                mPos.mUnk_04 = touchColumn;
                mPos.mUnk_08 = touchRow;
                mIsDragging = 1;
            }
            mIsMoveSoundPending = 1;
        }
    }
    if (mPos.mUnk_04 < 0x10000) {
        mPos.mUnk_04 = 0x10000;
    } else if (mPos.mUnk_04 > 0xf0000) {
        mPos.mUnk_04 = 0xf0000;
    }
    if (mPos.mUnk_08 < 0x8000) {
        mPos.mUnk_08 = 0x8000;
    } else if (mPos.mUnk_08 > 0xa8000) {
        mPos.mUnk_08 = 0xa8000;
    }
    AdvanceState();
}

void MultiDraggedActor::AdvanceBlinkAndState() {
    if (mBlinkRemaining > 0) {
        mBlinkRemaining--;
    }
    AdvanceState();
}

void MultiDraggedActor::RefreshTouchPos() {
    mPrevTouchPos.mUnk_04 = mTouchPos.mUnk_04;
    mPrevTouchPos.mUnk_08 = mTouchPos.mUnk_08;
    if (mIsDragging == 0) {
        BOOL isNewPress = 0;
        if (data_0208b4c8[mTouchIndex].mDown != 0) {
            if (data_0208b4c8[mTouchIndex].mUnk_01 != 0) {
                isNewPress = 1;
            }
        }
        if (isNewPress == 0) {
            return;
        }
        mTouchPos.mUnk_04 = data_0208b4c8[mTouchIndex].mX - mTouchOffset.mUnk_04;
        mTouchPos.mUnk_08 = data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08;
        mPrevTouchPos.mUnk_04 = mTouchPos.mUnk_04;
        mPrevTouchPos.mUnk_08 = mTouchPos.mUnk_08;
    } else {
        if (data_0208b4c8[mTouchIndex].mDown == 0) {
            mIsDragging = 0;
            return;
        }
        mTouchPos.mUnk_04 = data_0208b4c8[mTouchIndex].mX - mTouchOffset.mUnk_04;
        mTouchPos.mUnk_08 = data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08;
    }
}

void MultiDraggedActor::RefreshTouchAndAdvanceState() {
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
    RefreshTouchPos();
    AdvanceState();
}

void MultiDraggedActor::StartPushedAwayFrom(UnkStruct_020391e8 *otherPosBeforeSeparation,
                                            UnkStruct_020391e8 *otherPosAfterSeparation) {
    if (mIsPushedThisCall == 1) {
        return;
    }
    mIsPushedThisCall = 1;
    UnkStruct_020391e8 awayDirection = ComputePairDifference(&mPos, &otherPosAfterSeparation->mUnk_04);
    awayDirection.ComputeLength();
    UnkStruct_020391e8 toOtherDelta(otherPosBeforeSeparation->mUnk_04 - mPrevPos.mUnk_04,
                                    otherPosBeforeSeparation->mUnk_08 - mPrevPos.mUnk_08);
    if (awayDirection.TryNormalize() != 0) {
        if (toOtherDelta.TryNormalize() != 0) {
            s16 angleDifference = func_02043b6c(toOtherDelta.mUnk_08, toOtherDelta.mUnk_04) -
                                  func_02043b6c(awayDirection.mUnk_08, awayDirection.mUnk_04);
            if (angleDifference < 0) {
                angleDifference = -angleDifference;
            }
            s32 verticalAway = awayDirection.mUnk_08;
            s32 horizontalAway = awayDirection.mUnk_04;
            mVelocity.mUnk_04 = horizontalAway;
            mVelocity.mUnk_08 = verticalAway;
            if (angleDifference >= 0x6000) {
                mVelocity.MultiplyInPlace(0x1000);
            } else if (angleDifference >= 0x4000) {
                mVelocity.MultiplyInPlace(0x1660);
            } else {
                mVelocity.MultiplyInPlace(0x2000);
            }
        } else {
            s32 verticalAway = awayDirection.mUnk_08;
            s32 horizontalAway = awayDirection.mUnk_04;
            mVelocity.mUnk_04 = horizontalAway;
            mVelocity.mUnk_08 = verticalAway;
            mVelocity.MultiplyInPlace(0x2000);
        }
    }
}

void MultiDraggedActor::AdvanceState() {
    switch (mState) {
        case 4:
            break;
        case 1:
            mImageShownFrames++;
            if (mImageShownFrames < 8) {
                return;
            }
            mImageShownFrames = 0;
            mImageIndex++;
            if (mIsMoveSoundPending == 1) {
                func_ov130_02123270(190, mPos.mUnk_04);
                mIsMoveSoundPending = 0;
            }
            if (mImageIndex >= 2) {
                mImageIndex = 0;
            }
            break;
        case 2:
            mImageShownFrames++;
            if (mImageShownFrames < 12) {
                return;
            }
            mImageShownFrames = 0;
            mImageIndex = 0;
            func_ov130_02123270(356, mPos.mUnk_04);
            mState = 3;
            break;
        case 3:
            mImageShownFrames++;
            if (mImageShownFrames < 6) {
                return;
            }
            mImageShownFrames = 0;
            mImageIndex++;
            if (mImageIndex < 5) {
                return;
            }
            mImageShownFrames = 0;
            mImageIndex = 0;
            if (mLivesRemaining <= 0) {
                mBlinkRemaining = 0;
                mState = 4;
            } else {
                mBlinkRemaining = 240;
                mState = 0;
            }
            break;
        case 0:
            if (mBlinkRemaining > 180) {
                return;
            }
            mPos.mUnk_04 = mHomePos.mUnk_04;
            mPos.mUnk_08 = mHomePos.mUnk_08;
            {
                UnkStruct_020391e8 *posRef = &mPos;
                mPrevPos.mUnk_04 = posRef->mUnk_04;
                mPrevPos.mUnk_08 = posRef->mUnk_08;
            }
            mState = 1;
            break;
    }
}

BOOL MultiDraggedActor::TrySeparateFrom(MultiDraggedActor *otherActor) {
    UnkStruct_020391e8 separation;
    s32 verticalDelta = mPos.mUnk_08 - otherActor->mPos.mUnk_08;
    s32 horizontalDelta = mPos.mUnk_04 - otherActor->mPos.mUnk_04;
    s32 distanceSquared = (s32) (((s64) horizontalDelta * horizontalDelta + 0x800) >> 12) +
                          (s32) (((s64) verticalDelta * verticalDelta + 0x800) >> 12);
    separation.mUnk_04 = horizontalDelta;
    separation.mUnk_08 = verticalDelta;
    if (distanceSquared <= 0x100000) {
        s32 overlap = 0x10000 - separation.ComputeLength();
        if (separation.TryNormalize() != 0) {
            if (overlap - 16 <= 0) {
                return 0;
            }
            separation.MultiplyInPlace(overlap - 16);
            OffsetPos(UnkStruct_020391e8(separation.mUnk_04, separation.mUnk_08));
            otherActor->OffsetPos(UnkStruct_020391e8(-separation.mUnk_04, -separation.mUnk_08));
        } else {
            OffsetPos(UnkStruct_020391e8(0x8000, 0));
            otherActor->OffsetPos(UnkStruct_020391e8(-0x8000, 0));
        }
        return 1;
    }
    return 0;
}

void MultiDraggedActor::OffsetPos(const UnkStruct_020391e8 &offset) {
    mPos.mUnk_04 += offset.mUnk_04;
    mPos.mUnk_08 += offset.mUnk_08;
}

void MultiDraggedActor::StartHurt() {
    if (mState != 1) {
        return;
    }
    mLivesRemaining--;
    mImageShownFrames = 0;
    mImageIndex = 0;
    mState = 2;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
}

void MultiDraggedActor::Draw() {
    if ((mBlinkRemaining > 0) & (mBlinkRemaining % 10 < 5)) {
        return;
    }
    switch (mState) {
        case 0:
        case 4:
            break;
        case 1:
            DrawEntriesOnLower(data_ov127_020b4c68[mImageIndex + mTouchIndex * 2], mPos.mUnk_04 / 4096,
                               mPos.mUnk_08 / 4096, -1, -1);
            break;
        case 2:
            DrawEntriesOnLower(data_ov127_020b4b24[mTouchIndex * 2 + 1], mPos.mUnk_04 / 4096, mPos.mUnk_08 / 4096, -1,
                               -1);
            break;
        case 3:
            DrawEntriesOnLower(data_ov127_020b4b24[mImageIndex + 8], mPos.mUnk_04 / 4096, mPos.mUnk_08 / 4096, -1, -1);
            break;
    }
}

u8 MultiDraggedActor::IsDragging() {
    return mIsDragging;
}

void MultiFaller::Clear() {
    mIsActive = 0;
}

void MultiFaller::Start(UnkStruct_020391e8 *startPos, s32 targetPosX, UnkStruct_020391e8 *velocity) {
    if (mIsActive == 1) {
        return;
    }
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mTargetPosX = targetPosX;
    mVelocity.mUnk_04 = velocity->mUnk_04;
    mVelocity.mUnk_08 = velocity->mUnk_08;
    mVelocity.mUnk_04 = mVelocity.mUnk_08 * ((mTargetPosX - mPos.mUnk_04) / 128) / 4096;
    mAngleStep = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 12) >> 15) + 256;
    mScaleDivisor = 0x400;
    mAngle = 0;
    mIsActive = 1;
}

void MultiFaller::Advance() {
    if (mIsActive == 0) {
        return;
    }
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
    if (mVelocity.mUnk_04 >= 0) {
        if (mPos.mUnk_04 > mTargetPosX) {
            mPos.mUnk_04 = mTargetPosX;
            mVelocity.mUnk_04 = 0;
        }
    } else {
        if (mPos.mUnk_04 < mTargetPosX) {
            mPos.mUnk_04 = mTargetPosX;
            mVelocity.mUnk_04 = 0;
        }
    }
    mScaleDivisor += ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 8) >> 15;
    if (mScaleDivisor >= 0x2000) {
        mScaleDivisor = 0x2000;
    }
    mAngle += mAngleStep;
    s32 bottomLimit;
    if (data_ov130_02139600 == 0) {
        bottomLimit = 0x20000;
    } else {
        bottomLimit = 0xe0000;
    }
    if (mPos.mUnk_08 >= bottomLimit) {
        mIsActive = 0;
    }
}

void MultiFaller::Draw() {
    if (mIsActive == 0) {
        return;
    }
    if (data_ov130_02139600 == 0) {
        s32 verticalOffset = GetScreenGap();
        DrawScaledEntryOnUpper(data_ov127_020b53bc, mPos.mUnk_04 / 4096, mPos.mUnk_08 / 4096 + 192 + verticalOffset, -1,
                               1, (void *) FX_Div(0x1000, mScaleDivisor), mAngle);
    } else {
        DrawScaledEntryByRow(data_ov127_020b53bc, mPos.mUnk_04 / 4096, mPos.mUnk_08 / 4096, -1, 1,
                             (void *) FX_Div(0x1000, mScaleDivisor), mAngle);
    }
}

BOOL MultiFaller::IsWithinRadius(UnkStruct_020391e8 *targetPos) {
    if (data_ov130_02139600 == 0) {
        return 0;
    }
    UnkStruct_020391e8 delta = ComputePairDifference(&mPos, &targetPos->mUnk_04);
    s32 verticalSquare = (s32) (((s64) delta.mUnk_08 * delta.mUnk_08 + 0x800) >> 12);
    s32 horizontalSquare = (s32) (((s64) delta.mUnk_04 * delta.mUnk_04 + 0x800) >> 12);
    return horizontalSquare + verticalSquare <= 0x310000;
}

s32 UnkStruct_0210d5cc::TryInitOnCreate() {
    u8 *bg3Scr;
    u8 *bg2Scr;
    SetScreenGap(64);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1210;
    void *fileData = LoadFileToHeapAndStoreCache(0xe403);
    func_02067258(fileData, (u16 *) G2_GetBG0ScrPtr());
    FreeBlockIfNotNull(fileData);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5410;
    fileData = LoadFileToHeapAndStoreCache(0xe404);
    func_02067258(fileData, (u16 *) G2_GetBG2ScrPtr());
    FreeBlockIfNotNull(fileData);
    bg2Scr = (u8 *) G2_GetBG2ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, bg2Scr, 0x800);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x5610;
    fileData = LoadFileToHeapAndStoreCache(0xe405);
    func_02067258(fileData, (u16 *) G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(fileData);
    bg3Scr = (u8 *) G2_GetBG3ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, bg3Scr, 0x800);
    fileData = LoadFileToHeapAndStoreCache(0xe406);
    func_02067258(fileData, (u16 *) G2_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe407);
    FlushCacheRangeOrAll(fileData, 416);
    GX_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 6, 10);
    data_0208b594 |= 13;
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    fileData = LoadFileToHeapAndStoreCache(0xe400);
    func_02067258(fileData, (u16 *) G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe402);
    func_02067258(fileData, (u16 *) G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe401);
    FlushCacheRangeOrAll(fileData, 416);
    GXS_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe408);
    func_02067258(fileData, (u16 *) HW_OBJ_VRAM);
    func_02067258(fileData, (u16 *) HW_DB_OBJ_VRAM);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe409);
    FlushCacheRangeOrAll(fileData, 256);
    GX_LoadOBJPltt(fileData, 0, 256);
    GXS_LoadOBJPltt(fileData, 0, 256);
    FreeBlockIfNotNull(fileData);
    mEntriesAndCounters.ResetAll();
    mEntriesAndCounters.PlaceEntriesAndCountersAtFixedY();
    ResetForStartCode(-1);
    return 1;
}

s32 UnkStruct_0210d5cc::AdvanceOnExecute() {
    mDropperEntry.func_ov130_021259e8();
    mTrailEntry.func_ov130_021259e8();
    AdvanceDropper();
    AdvanceDropperSequence();
    AdvanceTrailState();
    for (s32 i = 0; i < 64; i++) {
        mFallers[i].Advance();
    }
    mEntriesAndCounters.AdvanceBlinkingAndOffsetMove();
    if (mHandlerFunc) {
        (this->*mHandlerFunc)();
    }
    if (mIsOwnEntryShown == 1) {
        if (mActors[data_020887f0].IsDragging()) {
            mIsOwnEntryShown = 0;
        }
    }
    return 1;
}

s32 UnkStruct_0210d5cc::DrawObject() {
    mEntriesAndCounters.DrawEntriesAndCounters();
    for (s32 i = 0; i < data_02088804; i++) {
        for (s32 j = 0; j < 3; j++) {
            s32 lifeIconHorizontalPos =
                j * 16 + (mEntriesAndCounters.mOffset.mUnk_04 + mEntriesAndCounters.mCounters[i].mPosX) / 4096 - 16;
            s32 lifeIconVerticalPos = mEntriesAndCounters.ComputeCounterPosY(i) / 4096 - 192 - GetScreenGap();
            if (j < mActors[i].mLivesRemaining) {
                DrawEntriesOnBoth(data_ov129_0212149c[i], lifeIconHorizontalPos, lifeIconVerticalPos, -1, 0);
            } else {
                DrawEntriesOnBoth(data_ov129_0211bc44[1], lifeIconHorizontalPos, lifeIconVerticalPos, -1, 0);
            }
        }
    }
    DrawCountdown();
    for (s32 i = 0; i < data_02088804; i++) {
        mActors[i].Draw();
        if (i == data_020887f0 && mActors[i].mState == 1 && mIsOwnEntryShown == 1) {
            DrawEntryByIndex(data_020887f0, mActors[i].mPos.mUnk_04 / 4096, mActors[i].mPos.mUnk_08 / 4096 - 32, -1,
                             -1);
            DrawEntriesOnBoth(data_ov129_0211d69c[i], mActors[i].mPos.mUnk_04 / 4096,
                              mActors[i].mPos.mUnk_08 / 4096 - 24, -1, 0);
        }
    }
    for (s32 i = 0; i < 64; i++) {
        mEdgeShots[i].Draw();
    }
    for (s32 i = 0; i < 64; i++) {
        mFallers[i].Draw();
    }
    mTrailEntry.mUnk_2f = 1;
    mDropperEntry.mUnk_2f = 1;
    if (mTrailState >= 0) {
        if (mTrailState < 3) {
            mTrailEntry.func_ov130_021257a8(mDropperPosX / 4096 - 32, 116);
        } else {
            mTrailEntry.func_ov130_021257a8(mDropperPosX / 4096 + 32, 116);
        }
    }
    mDropperEntry.func_ov130_021257a8(mDropperPosX / 4096, 64);
    return 1;
}

void UnkStruct_0210d5cc::DrawCountdown() {
    if (mCountdownRemaining > 240) {
        return;
    }
    if (mCountdownRemaining <= 60) {
        return;
    }
    s32 seconds = mCountdownRemaining / 60;
    if (seconds >= 4) {
        seconds = 3;
    }
    DrawFourDigitNumberWithMatrix(128, 96, seconds, -1, -1, 0x800, 0, 0);
}

void UnkStruct_0210d5cc::ResetForStartCode(s32 a) {
    mEntriesAndCounters.ClearBlinkValuesAndOffset();
    mEntriesAndCounters.SetSixDigitDrawAndGlyphBases();
    HideCounterIfLive(-1);
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_020391e8 startPos(((i % 2) * 128 + 64) << 12, ((i / 2) * 64 + 64) << 12);
        mActors[i].Reset(i, &startPos);
    }
    for (s32 i = 0; i < 64; i++) {
        mEdgeShots[i].Clear();
    }
    for (s32 i = 0; i < 64; i++) {
        mFallers[i].Clear();
    }
    mCountdownRemaining = 0;
    mEndTimer = 0;
    mHandlerFunc = &UnkStruct_0210d5cc::StartCountdown;
    mRoundFrames = 0;
    mShotProgressPerCall = 10;
    mShotProgress = 0;
    mAtTargetFrames = 0;
    mNextFallerIndex = 0;
    mIsOwnEntryShown = 1;
    mPlayingFallerSoundId = 0;
    mDropperPosX = 0x80000;
    func_02023b94(128 - mDropperPosX / 4096, 0);
    func_02023b80(128 - mDropperPosX / 4096, 0);
    do {
        mDropperTargetPosX = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
    } while (mDropperTargetPosX > mDropperPosX - 0x10000 && mDropperTargetPosX < mDropperPosX + 0x10000);
    mDropperVelocityX = 0;
    gThirdKindX = 128;
    gThirdKindY = 160;
    mDropperEntry.func_ov130_02125a7c(data_ov127_020b4ca0, 0, 1, 1, 1);
    mDropperEntry.mUnk_31 = 1;
    mDropperEntry.mUnk_28 = GetScreenGap();
    mTrailEntry.func_ov130_02125a7c(data_ov127_020b5494, 0, 1, 1, 1);
    mTrailEntry.mUnk_31 = 0;
    mTrailEntry.mUnk_28 = GetScreenGap();
    mDropperSequenceIndex = 0;
    mTrailState = -1;
    mPlayingDropperSoundId = 0;
}

void UnkStruct_0210d5cc::StartCountdown() {
    mHandlerFunc = &UnkStruct_0210d5cc::AdvanceCountdown;
    mCountdownRemaining = 241;
}

void UnkStruct_0210d5cc::AdvanceCountdown() {
    mCountdownRemaining--;
    if (mCountdownRemaining == 60) {
        OpenButton(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mCountdownRemaining == 120 || mCountdownRemaining == 180 || mCountdownRemaining == 240) {
        func_ov130_021232bc(22);
    } else if (mCountdownRemaining <= 0) {
        RemoveButtonsOfKind(13);
        mHandlerFunc = &UnkStruct_0210d5cc::EnterRound;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mActors[i].RefreshTouchAndAdvanceState();
    }
}

void UnkStruct_0210d5cc::EnterRound() {
    mHandlerFunc = &UnkStruct_0210d5cc::AdvanceRound;
}

void UnkStruct_0210d5cc::AdvanceRound() {
    mRoundFrames++;
    if (mRoundFrames >= 0xf423f) {
        mRoundFrames = 0xf423f;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        MultiDraggedActor *actor = &mActors[i];
        actor->AdvanceMoveToTouch();
        if (mActors[i].mState == 1 && mActors[i].mBlinkRemaining <= 0) {
            for (s32 j = 0; j < 64; j++) {
                if (mEdgeShots[j].mIsActive != 0 && mEdgeShots[j].IsWithinRadius(&actor->mPos)) {
                    actor->StartHurt();
                }
            }
            for (s32 j = 0; j < 64; j++) {
                if (mFallers[j].mIsActive != 0 && mFallers[j].IsWithinRadius(&actor->mPos)) {
                    actor->StartHurt();
                }
            }
            if (mActors[i].mState == 1) {
                AddToCounterIfLive(i, 1);
            }
        }
    }
    s32 level = data_ov130_02139600;
    if (level == 0) {
        mShotProgressPerCall = (mRoundFrames / 120 + 10) / 4;
    } else if (level == 1) {
        mShotProgressPerCall = (mRoundFrames / 120 + 10) / 2;
    } else {
        mShotProgressPerCall = (mRoundFrames / 120 + 10) * 4 / 5;
    }
    if (mShotProgressPerCall > 400) {
        mShotProgressPerCall = 400;
    }
    mShotProgress += mShotProgressPerCall;
    if (mShotProgress >= 200) {
        do {
            mShotProgress -= 200;
            for (s32 j = 0; j < 64; j++) {
                if (mEdgeShots[j].mIsActive == 0) {
                    s32 shotStartColumn;
                    s32 shotStartRow;
                    switch ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15) {
                        case 0:
                            shotStartColumn = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 0x120 >> 15;
                            shotStartColumn -= 16;
                            shotStartRow = -16;
                            break;
                        case 1:
                            shotStartColumn = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 0x120 >> 15;
                            shotStartColumn -= 16;
                            shotStartRow = 0xd0;
                            break;
                        case 2:
                            shotStartColumn = -16;
                            shotStartRow = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 0xe0 >> 15;
                            shotStartRow -= 16;
                            break;
                        case 3:
                            shotStartColumn = 0x110;
                            shotStartRow = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 0xe0 >> 15;
                            shotStartRow -= 16;
                            break;
                    }
                    shotStartColumn <<= 12;
                    s32 factor = data_02088804;
                    shotStartRow <<= 12;
                    u32 word = AdvanceRandomAndSetCaller();
                    s32 targetActorIndex = (word >> 16 & 0x7fff) * factor >> 15;
                    AdvanceRandomAndSetCaller();
                    s32 shotSpeed = mRoundFrames + 0x1800;
                    if (level == 0) {
                        shotSpeed /= 4;
                    } else if (level == 1) {
                        shotSpeed /= 2;
                    }
                    UnkStruct_020391e8 shotVelocity;
                    if (shotSpeed >= 0x8000) {
                        shotSpeed = 0x8000;
                    }
                    s32 verticalDelta = mActors[targetActorIndex].mPos.mUnk_08 - shotStartRow;
                    shotVelocity.mUnk_04 = mActors[targetActorIndex].mPos.mUnk_04 - shotStartColumn;
                    shotVelocity.mUnk_08 = verticalDelta;
                    if (shotVelocity.TryNormalize()) {
                        shotVelocity.MultiplyInPlace(shotSpeed);
                    }
                    mEdgeShots[j].Start(&UnkStruct_020391e8(shotStartColumn, shotStartRow), &shotVelocity);
                    break;
                }
            }
        } while (mShotProgress >= 200);
    }
    for (s32 j = 0; j < 64; j++) {
        mEdgeShots[j].Advance();
    }
    s32 outOfLivesCount = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (mActors[i].mLivesRemaining <= 0) {
            outOfLivesCount++;
        }
        if (outOfLivesCount >= data_02088804 - 1) {
            mHandlerFunc = &UnkStruct_0210d5cc::StartEndTimer;
        }
    }
    s32 isAnyPairTouching = 0;
    s32 soundHorizontalPos;
    s32 wasSeparated;
    do {
        wasSeparated = 0;
        for (s32 i = 0; i < data_02088804 - 1; i++) {
            if (mActors[i].mState == 1) {
                for (s32 j = i + 1; j < data_02088804; j++) {
                    if (mActors[j].mState == 1) {
                        MultiDraggedActor *otherActor = &mActors[j];
                        UnkStruct_020391e8 otherPosCopy = *func_ov129_0210dfb8_inline(otherActor);
                        UnkStruct_020391e8 otherPosSecondCopy = *func_ov129_0210dfb8_inline(otherActor);
                        if (mActors[i].TrySeparateFrom(otherActor)) {
                            isAnyPairTouching = 1;
                            soundHorizontalPos = (otherPosCopy.mUnk_04 + otherPosSecondCopy.mUnk_04) / 2;
                            mActors[i].StartPushedAwayFrom(
                                &UnkStruct_020391e8(otherPosCopy),
                                &UnkStruct_020391e8(*func_ov129_0210dfb8_inline(otherActor)));
                            otherActor->StartPushedAwayFrom(
                                &UnkStruct_020391e8(otherPosSecondCopy),
                                &UnkStruct_020391e8(*func_ov129_0210dfb8_inline(&mActors[i])));
                            wasSeparated = 1;
                        }
                    }
                }
            }
        }
    } while (wasSeparated != 0);
    if (isAnyPairTouching == 1) {
        func_ov130_02123270(0xbd, soundHorizontalPos);
    }
}

void UnkStruct_0210d5cc::StartEndTimer() {
    func_ov130_02122d50();
    mHandlerFunc = &UnkStruct_0210d5cc::AdvanceEndTimer;
    mEntriesAndCounters.StartOffsetMove(0x28000);
    mEndTimer = 60;
    mIsOwnEntryShown = 0;
}

void UnkStruct_0210d5cc::AdvanceEndTimer() {
    mEndTimer--;
    if (mEndTimer <= 0) {
        mHandlerFunc = &UnkStruct_0210d5cc::StartRankMessage;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mActors[i].AdvanceBlinkAndState();
    }
}

void UnkStruct_0210d5cc::StartRankMessage() {
    mHandlerFunc = &UnkStruct_0210d5cc::AdvanceActorState;
    s16 highestValue = GetCounterValueIfLive(0);
    s32 isAllEqual = 1;
    s32 v3 = 0;
    s32 v4 = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (highestValue < GetCounterValueIfLive(i)) {
            highestValue = GetCounterValueIfLive(i);
            isAllEqual = v4;
        } else if (highestValue > GetCounterValueIfLive(i)) {
            isAllEqual = v3;
        }
    }
    if (isAllEqual == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(ComputeCounterRankIfLive(data_020887f0) + 13);
    }
}

void UnkStruct_0210d5cc::AdvanceActorState() {
    for (s32 i = 0; i < data_02088804; i++) {
        mActors[i].AdvanceBlinkAndState();
    }
}

void UnkStruct_0210d5cc::AdvanceDropper() {
    if (data_ov130_02139600 == 0) {
        return;
    }
    s32 velocityCopy = mDropperVelocityX;
    s32 brakeDistance = 0;
    s32 speedMagnitude = mDropperVelocityX;
    if (velocityCopy < 0) {
        speedMagnitude = -velocityCopy;
    }
    for (; speedMagnitude > 0; speedMagnitude -= 128) {
        brakeDistance += speedMagnitude;
    }
    if (velocityCopy != 0 || mDropperTargetPosX != mDropperPosX) {
        s32 soundParam = func_ov130_02123200(mDropperPosX);
        mPlayingDropperSoundId = func_ov130_02123120(mPlayingDropperSoundId, 1, 192, 4, 0, 0, soundParam, 0);
        if (mDropperPosX == mDropperTargetPosX) {
            if (mDropperVelocityX > 0) {
                mDropperVelocityX -= 128;
                if (mDropperVelocityX <= 0) {
                    mDropperVelocityX = 0;
                }
            } else {
                mDropperVelocityX += 128;
                if (mDropperVelocityX >= 0) {
                    mDropperVelocityX = 0;
                }
            }
            mDropperPosX += mDropperVelocityX;
            mDropperTargetPosX = mDropperPosX;
        } else if (mDropperPosX < mDropperTargetPosX) {
            if (mDropperTargetPosX - mDropperPosX <= brakeDistance) {
                mDropperVelocityX -= 128;
            } else if (mDropperVelocityX < 0x1000) {
                mDropperVelocityX += 128;
            }
            mDropperPosX += mDropperVelocityX;
            if (mDropperPosX >= mDropperTargetPosX) {
                mDropperPosX = mDropperTargetPosX;
                if (mDropperVelocityX <= 0) {
                    mDropperVelocityX = 0;
                }
            }
        } else {
            if (mDropperTargetPosX - mDropperPosX >= -brakeDistance) {
                mDropperVelocityX += 128;
            } else if (mDropperVelocityX > -0x1000) {
                mDropperVelocityX -= 128;
            }
            mDropperPosX += mDropperVelocityX;
            if (mDropperPosX <= mDropperTargetPosX) {
                mDropperPosX = mDropperTargetPosX;
                if (mDropperVelocityX >= 0) {
                    mDropperVelocityX = 0;
                }
            }
        }
    } else {
        mAtTargetFrames++;
        if (mAtTargetFrames >= 900) {
            mAtTargetFrames = 0;
            do {
                mDropperTargetPosX = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
            } while (mDropperTargetPosX > mDropperPosX - 0x20000 && mDropperTargetPosX < mDropperPosX + 0x20000);
        } else if (mAtTargetFrames >= 180 && mAtTargetFrames < 480) {
            mPlayingFallerSoundId = func_ov130_02123178(mPlayingFallerSoundId, 1, 191, 0);
            if (mAtTargetFrames % 10 == 0) {
                {
                    UnkStruct_020391e8 dropPos(mDropperTargetPosX, -128 - GetScreenGap() << 12);
                    UnkStruct_020391e8 dropVelocity(0, 0x3000);
                    mFallers[mNextFallerIndex].Start(&dropPos, mDropperTargetPosX, &dropVelocity);
                }
                mNextFallerIndex++;
                if (mNextFallerIndex >= 64) {
                    mNextFallerIndex = 0;
                }
            }
        } else if (mAtTargetFrames == 75) {
            func_ov130_02123270(0xc1, mDropperPosX);
        }
    }
    func_02023b94(128 - mDropperPosX / 4096, 0);
    func_02023b80(128 - mDropperPosX / 4096, 0);
}

void UnkStruct_0210d5cc::AdvanceDropperSequence() {
    if (mAtTargetFrames == 60) {
        mDropperSequenceIndex = 1;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
        return;
    }
    if (mAtTargetFrames == 480) {
        mDropperSequenceIndex = 3;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
        return;
    }
    if (mDropperSequenceIndex == 1 && mDropperEntry.mUnk_31 == 0) {
        mDropperSequenceIndex = 2;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
        return;
    }
    if (mDropperSequenceIndex == 3 && mDropperEntry.mUnk_31 == 0) {
        mDropperSequenceIndex = 0;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
    }
}

void UnkStruct_0210d5cc::AdvanceTrailState() {
    switch (mTrailState) {
        case -1:
            if (mDropperVelocityX == 0) {
                return;
            }
            if (mDropperVelocityX > 0) {
                mTrailState = 0;
            } else {
                mTrailState = 3;
            }
            mTrailEntry.func_ov130_02125a7c(&data_ov127_020b5494[mTrailState], 0, 1, 1, 1);
            mTrailEntry.mUnk_31 = 1;
            break;
        case 0:
        case 3:
            if (mTrailEntry.mUnk_31 != 0) {
                return;
            }
            mTrailState++;
            mTrailEntry.func_ov130_02125a7c(&data_ov127_020b5494[mTrailState], 0, 0, 1, 1);
            mTrailEntry.mUnk_31 = 1;
            break;
        case 1:
        case 4:
            if (mDropperVelocityX != 0) {
                return;
            }
            mTrailState++;
            mTrailEntry.func_ov130_02125a7c(&data_ov127_020b5494[mTrailState], 0, 1, 1, 1);
            mTrailEntry.mUnk_31 = 1;
            break;
        case 2:
        case 5:
            if (mTrailEntry.mUnk_31 == 0) {
                mTrailState = -1;
            }
            break;
    }
}

MultiFaller::~MultiFaller() {}

MultiEdgeShot::~MultiEdgeShot() {}

MultiDraggedActor::~MultiDraggedActor() {}

inline UnkStruct_0210d5cc::~UnkStruct_0210d5cc() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}
