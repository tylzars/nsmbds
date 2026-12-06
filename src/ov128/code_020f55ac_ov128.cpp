#include "ov128/code_020f4f64_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "main/code_0200da60.h"
#include "main/code_02021108.h"
#include "main/unk_types.h"
#include "registers.h"
#include "ov128/code_020f9fd8_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "main/code_020046d8.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02023f80.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov128/code_020f8fb8_ov128.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f04.h"
#include "ov128/code_020f8a5c_ov128.h"
#include "ov128/code_020f850c_ov128.h"
#include "ov128/code_020f717c_ov128.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "ov127/code_02099c38_ov127.h"
#include "code_02063894.h"
#include "code_01ffc968.h"

EdgeShot::EdgeShot() {}

Faller::Faller() {}

UnkStruct_020f55ac *func_ov128_020f7860() {
    return new UnkStruct_020f55ac();
}

typedef struct Unk02100a34 {
    /* 00 */ UnkStruct_020f55ac *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100a34;

s32 data_ov128_021009ec[2] = {36, 47};

Unk02100a34 data_ov128_02100a34 = {func_ov128_020f7860, 357, 357, 1, 30, data_ov128_021009ec};

void EdgeShot::Clear() {
    mPos.mUnk_04 = 0;
    mPos.mUnk_08 = 0;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
    mIsActive = 0;
}

void EdgeShot::Start(UnkStruct_020391e8 *startPos, UnkStruct_020391e8 *velocity) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mVelocity.mUnk_04 = velocity->mUnk_04;
    mVelocity.mUnk_08 = velocity->mUnk_08;
    mIsActive = 1;
}

void EdgeShot::Advance() {
    if (mIsActive == 0) {
        return;
    }
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
    if (mPos.mUnk_04 < -65536 || mPos.mUnk_04 >= 1179648 || mPos.mUnk_08 < -131072 || mPos.mUnk_08 > 917504) {
        mIsActive = 0;
    }
}

void EdgeShot::Draw() {
    if (mIsActive == 0) {
        return;
    }
    DrawEntriesOnLower(data_ov127_020b53c8, mPos.mUnk_04 / 4096, mPos.mUnk_08 / 4096, -1, -1);
}

BOOL EdgeShot::IsWithinRadius(UnkStruct_020391e8 *targetPos) {
    UnkStruct_020391e8 delta = ComputePairDifference(&mPos, &targetPos->mUnk_04);
    s32 firstSquare = (s32) (((s64) delta.mUnk_04 * delta.mUnk_04 + 0x800) >> 12);
    s32 secondSquare = (s32) (((s64) delta.mUnk_08 * delta.mUnk_08 + 0x800) >> 12);
    return firstSquare + secondSquare <= 147456;
}

void DraggedActor::Reset(s32 touchIndex, UnkStruct_020391e8 *startPos) {
    mTouchIndex = touchIndex;
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    UnkStruct_020391e8 *posRef = &mPos;
    mPrevPos.mUnk_04 = posRef->mUnk_04;
    mPrevPos.mUnk_08 = posRef->mUnk_08;
    UnkStruct_020391e8 *prevPosRef = &mPrevPos;
    mHomePos.mUnk_04 = prevPosRef->mUnk_04;
    mHomePos.mUnk_08 = prevPosRef->mUnk_08;
    mState = 1;
    mImageShownFrames = 0;
    mImageIndex = 0;
    mIsDragging = 0;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
    mUnk_4d = 0;
    mBlinkRemaining = 0;
    mIsMoveSoundPending = 0;
    mTouchOffset.mUnk_04 = 0;
    mTouchOffset.mUnk_08 = 14;
}

void DraggedActor::AdvanceMoveToTouch() {
    mUnk_4d = 0;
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
            if (velocityLength - 512 < 0) {
                mVelocity.mUnk_04 = 0;
                mVelocity.mUnk_08 = 0;
            } else if (mVelocity.TryNormalize() == 0) {
                mVelocity.mUnk_04 = 0;
                mVelocity.mUnk_08 = 0;
            } else {
                mVelocity.MultiplyInPlace(velocityLength - 512);
            }
        } else if (data_0208b4c8[mTouchIndex].mDown != 0) {
            UnkStruct_020391e8 dragDelta;
            mPos.mUnk_04 = (data_0208b4c8[mTouchIndex].mX - mTouchOffset.mUnk_04) << 12;
            mPos.mUnk_08 = (data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08) << 12;
            s32 rowDelta = mPos.mUnk_08 - mPrevPos.mUnk_08;
            dragDelta.mUnk_04 = mPos.mUnk_04 - mPrevPos.mUnk_04;
            dragDelta.mUnk_08 = rowDelta;
            s32 dragDistance = dragDelta.ComputeLength();
            if (mIsDragging == 1 && dragDistance >= 65536) {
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
            } else if (dragDistance >= 16384) {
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
                s32 touchColumn = data_0208b4c8[mTouchIndex].mX - mTouchOffset.mUnk_04;
                s32 touchRow = data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08;
                mPos.mUnk_04 = touchColumn << 12;
                mPos.mUnk_08 = touchRow << 12;
                mIsDragging = 1;
            }
            mIsMoveSoundPending = 1;
        }
    }
    if (mPos.mUnk_04 < 65536) {
        mPos.mUnk_04 = 65536;
    } else if (mPos.mUnk_04 > 983040) {
        mPos.mUnk_04 = 983040;
    }
    if (mPos.mUnk_08 < 32768) {
        mPos.mUnk_08 = 32768;
    } else if (mPos.mUnk_08 > 688128) {
        mPos.mUnk_08 = 688128;
    }
    AdvanceState();
}

void DraggedActor::RefreshTouchPos() {
    mPrevTouchPos.mUnk_04 = mTouchPos.mUnk_04;
    mPrevTouchPos.mUnk_08 = mTouchPos.mUnk_08;
    if (mIsDragging == 0) {
        s32 touchIndex = mTouchIndex;
        BOOL isNewPress = 0;
        if (data_0208b4c8[touchIndex].mDown != 0 && data_0208b4c8[touchIndex].mUnk_01 != 0) {
            isNewPress = 1;
        }
        if (isNewPress != 0) {
            mTouchPos.mUnk_04 = data_0208b4c8[touchIndex].mX - mTouchOffset.mUnk_04;
            mTouchPos.mUnk_08 = data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08;
            mPrevTouchPos.mUnk_04 = mTouchPos.mUnk_04;
            mPrevTouchPos.mUnk_08 = mTouchPos.mUnk_08;
        }
    } else if (data_0208b4c8[mTouchIndex].mDown == 0) {
        mIsDragging = 0;
    } else {
        mTouchPos.mUnk_04 = data_0208b4c8[mTouchIndex].mX - mTouchOffset.mUnk_04;
        mTouchPos.mUnk_08 = data_0208b4c8[mTouchIndex].mY - mTouchOffset.mUnk_08;
    }
}

void DraggedActor::RefreshTouchAndAdvanceState() {
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
    RefreshTouchPos();
    AdvanceState();
}

void DraggedActor::AdvanceState() {
    switch (mState) {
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
            mBlinkRemaining = 240;
            mState = 0;
            break;
        case 0:
            if (mBlinkRemaining > 180) {
                return;
            }
            mPos.mUnk_04 = mHomePos.mUnk_04;
            mPos.mUnk_08 = mHomePos.mUnk_08;
            UnkStruct_020391e8 *posRef = &mPos;
            mPrevPos.mUnk_04 = posRef->mUnk_04;
            mPrevPos.mUnk_08 = posRef->mUnk_08;
            mState = 1;
            break;
    }
}

void DraggedActor::StartHurt() {
    if (mState == 1) {
        mImageShownFrames = 0;
        mImageIndex = 0;
        mState = 2;
    }
}

void DraggedActor::Draw() {
    if ((mBlinkRemaining > 0) & (mBlinkRemaining % 10 < 5)) {
        return;
    }
    switch (mState) {
        case 0:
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

void Faller::Clear() {
    mIsActive = 0;
}

void Faller::Start(UnkStruct_020391e8 *startPos, s32 targetPosX, UnkStruct_020391e8 *velocity) {
    if (mIsActive == 1) {
        return;
    }
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mTargetPosX = targetPosX;
    mVelocity.mUnk_04 = velocity->mUnk_04;
    mVelocity.mUnk_08 = velocity->mUnk_08;
    mVelocity.mUnk_04 = mVelocity.mUnk_08 * ((mTargetPosX - mPos.mUnk_04) / 128) / 4096;
    mAngleStep = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4096 >> 15) + 256;
    mScaleDivisor = 1024;
    mAngle = 0;
    mIsActive = 1;
}

void Faller::Advance() {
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
    } else if (mPos.mUnk_04 < mTargetPosX) {
        mPos.mUnk_04 = mTargetPosX;
        mVelocity.mUnk_04 = 0;
    }
    mScaleDivisor += (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 256 >> 15;
    if (mScaleDivisor >= 8192) {
        mScaleDivisor = 8192;
    }
    mAngle += mAngleStep;
    if (mPos.mUnk_08 >= 917504) {
        mIsActive = 0;
    }
}

void Faller::Draw() {
    if (mIsActive == 0) {
        return;
    }
    s32 scale = FX_Div(4096, mScaleDivisor);
    DrawScaledEntryByRow(data_ov127_020b53bc, mPos.mUnk_04 / 4096, mPos.mUnk_08 / 4096, -1, 1, (void *) scale, mAngle);
}

BOOL Faller::IsWithinRadius(UnkStruct_020391e8 *targetPos) {
    UnkStruct_020391e8 delta = ComputePairDifference(&mPos, &targetPos->mUnk_04);
    s32 firstSquare = (s32) (((s64) delta.mUnk_04 * delta.mUnk_04 + 0x800) >> 12);
    s32 secondSquare = (s32) (((s64) delta.mUnk_08 * delta.mUnk_08 + 0x800) >> 12);
    return firstSquare + secondSquare <= 3211264;
}

s32 UnkStruct_020f55ac::TryInitOnCreate() {
    u8 *bg3SecondBlockPtr;
    u8 *bg2SecondBlockPtr;
    SetScreenGap(64);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3 | 3;
    reg_G2_BG0CNT = reg_G2_BG0CNT & 0x43 | 0x1210;
    void *fileData = LoadFileToHeapAndStoreCache(0xe403);
    func_02067258(fileData, (u16 *) G2_GetBG0ScrPtr());
    FreeBlockIfNotNull(fileData);
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3 | 2;
    reg_G2_BG2CNT = reg_G2_BG2CNT & 0x43 | 0x5410;
    fileData = LoadFileToHeapAndStoreCache(0xe404);
    func_02067258(fileData, (u16 *) G2_GetBG2ScrPtr());
    FreeBlockIfNotNull(fileData);
    bg2SecondBlockPtr = (u8 *) G2_GetBG2ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, bg2SecondBlockPtr, 0x800);
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3 | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & 0x43 | 0x5610;
    fileData = LoadFileToHeapAndStoreCache(0xe405);
    func_02067258(fileData, (u16 *) G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(fileData);
    bg3SecondBlockPtr = (u8 *) G2_GetBG3ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, bg3SecondBlockPtr, 0x800);
    fileData = LoadFileToHeapAndStoreCache(0xe406);
    func_02067258(fileData, (u16 *) G2_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe407);
    FlushCacheRangeOrAll(fileData, 416);
    GX_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    G2x_SetBlendAlpha_(&(reg_G2_BLDCNT), 4, 1, 6, 10);
    data_0208b594 |= 13;
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3 | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & 0x43 | 0x1210;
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
    func_02067258(fileData, (u16 *) 0x06400000);
    func_02067258(fileData, (u16 *) 0x06600000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe409);
    FlushCacheRangeOrAll(fileData, 256);
    GX_LoadOBJPltt(fileData, 0, 256);
    GXS_LoadOBJPltt(fileData, 0, 256);
    FreeBlockIfNotNull(fileData);
    ResetForStartCode(-1);
    return 1;
}

s32 UnkStruct_020f55ac::AdvanceOnExecute() {
    mDropperEntry.func_ov130_021259e8();
    mTrailEntry.func_ov130_021259e8();
    AdvanceDropper();
    AdvanceDropperSequence();
    AdvanceTrailState();
    for (s32 i = 0; i < 64; i++) {
        mFallers[i].Advance();
    }
    if (mHandlerFunc != 0) {
        (this->*mHandlerFunc)();
    }
    return 1;
}

s32 UnkStruct_020f55ac::DrawObject() {
    DrawNumberAndEntry(GetLatestValueIfLive(), 6);
    DrawEntryAndNumber(GetTopValueIfLive());
    DrawCountdown();
    mActor.Draw();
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

void UnkStruct_020f55ac::DrawCountdown() {
    if (mCountdownRemaining > 240 || mCountdownRemaining <= 60) {
        return;
    }
    s32 seconds = mCountdownRemaining / 60;
    if (seconds >= 4) {
        seconds = 3;
    }
    DrawNumberWithMatrix(128, 96, seconds, -1, -1, 2048, 0);
}

void UnkStruct_020f55ac::ResetForStartCode(s32 a) {
    SetLatestValueAndBeatBestIfLive(0);
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_020391e8 startPos(0x80000, 0x80000);
        mActor.Reset(0, &startPos);
    }
    for (s32 i = 0; i < 64; i++) {
        mEdgeShots[i].Clear();
    }
    for (s32 i = 0; i < 64; i++) {
        mFallers[i].Clear();
    }
    mCountdownRemaining = 0;
    mEndTimer = 0;
    mHandlerFunc = &UnkStruct_020f55ac::StartCountdown;
    mShotProgressPerCall = 10;
    mShotProgress = 0;
    mAtTargetFrames = 0;
    mNextFallerIndex = 0;
    mRoundFrames = 0;
    mUnk_3690 = 0;
    mDropperPosX = 0x80000;
    func_02023b94(128 - mDropperPosX / 4096, 0);
    func_02023b80(128 - mDropperPosX / 4096, 0);
    do {
        mDropperTargetPosX = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
    } while (mDropperTargetPosX > mDropperPosX - 0x20000 && mDropperTargetPosX < mDropperPosX + 0x20000);
    mDropperVelocityX = 0;
    mDropperEntry.func_ov130_02125a7c(data_ov127_020b4ca0, 0, 1, 1, 1);
    mDropperEntry.mUnk_31 = 1;
    mDropperEntry.mUnk_28 = GetScreenGap();
    mTrailEntry.func_ov130_02125a7c(data_ov127_020b5494, 0, 1, 1, 1);
    mTrailEntry.mUnk_31 = 0;
    mTrailEntry.mUnk_28 = GetScreenGap();
    mDropperSequenceIndex = 0;
    mTrailState = -1;
    mUnk_36c0 = 0;
}

void UnkStruct_020f55ac::StartCountdown() {
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
    mHandlerFunc = &UnkStruct_020f55ac::AdvanceCountdown;
    mCountdownRemaining = 241;
}

void UnkStruct_020f55ac::AdvanceCountdown() {
    mCountdownRemaining--;
    if (mCountdownRemaining == 60) {
        OpenButton(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mCountdownRemaining == 120 || mCountdownRemaining == 180 || mCountdownRemaining == 240) {
        func_ov130_021232bc(22);
    } else if (mCountdownRemaining <= 0) {
        RemoveButtonsOfKind(13);
        mHandlerFunc = &UnkStruct_020f55ac::EnterRound;
    }
    mActor.RefreshTouchAndAdvanceState();
}

void UnkStruct_020f55ac::EnterRound() {
    mHandlerFunc = &UnkStruct_020f55ac::AdvanceRound;
}

void UnkStruct_020f55ac::AdvanceRound() {
    mRoundFrames++;
    if (mRoundFrames >= 999999) {
        mRoundFrames = 999999;
    }
    SetLatestValueAndBeatBestIfLive(mRoundFrames);
    mActor.AdvanceMoveToTouch();
    if (mActor.mState == 1 && mActor.mBlinkRemaining <= 0) {
        for (s32 i = 0; i < 64; i++) {
            if (mEdgeShots[i].mIsActive != 0 && mEdgeShots[i].IsWithinRadius(&mActor.mPos) != 0) {
                mActor.StartHurt();
                break;
            }
        }
        for (s32 i = 0; i < 64; i++) {
            if (mFallers[i].mIsActive != 0 && mFallers[i].IsWithinRadius(&mActor.mPos) != 0) {
                mActor.StartHurt();
                break;
            }
        }
    }
    if (mActor.mState != 1) {
        mHandlerFunc = &UnkStruct_020f55ac::StartEndTimer;
    }
    mShotProgressPerCall = (mRoundFrames / 120 + 10) / 2;
    if (mShotProgressPerCall > 400) {
        mShotProgressPerCall = 400;
    }
    mShotProgress += mShotProgressPerCall;
    if (mShotProgress >= 200) {
        s32 rightEdge = 272;
        s32 bottomEdge = 208;
        s32 v3 = 0x8000;
        s32 firstSlot = 0;
        do {
            mShotProgress -= 200;
            s32 slotIndex = firstSlot;
            for (; slotIndex < 64; slotIndex++) {
                if (mEdgeShots[slotIndex].mIsActive == 0) {
                    s32 startColumn;
                    s32 startRow;
                    switch ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15) {
                        case 0:
                            startColumn = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 288 >> 15) - 16;
                            startRow = -16;
                            break;
                        case 1:
                            startColumn = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 288 >> 15) - 16;
                            startRow = bottomEdge;
                            break;
                        case 2:
                            startColumn = -16;
                            startRow = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 224 >> 15) - 16;
                            break;
                        case 3:
                            startColumn = rightEdge;
                            startRow = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 224 >> 15) - 16;
                            break;
                    }
                    startColumn <<= 12;
                    startRow <<= 12;
                    AdvanceRandomAndSetCaller();
                    s32 shotSpeed = (mRoundFrames + 6144) / 2;
                    UnkStruct_020391e8 shotVelocity;
                    if (shotSpeed >= 0x8000) {
                        shotSpeed = 0x8000;
                    }
                    shotVelocity.func_ov000_020a8de8_inline(mActor.mPos.mUnk_04 - startColumn,
                                                            mActor.mPos.mUnk_08 - startRow);
                    if (shotVelocity.TryNormalize() != 0) {
                        shotVelocity.MultiplyInPlace(shotSpeed);
                    }
                    UnkStruct_020391e8 shotStartPos(startColumn, startRow);
                    mEdgeShots[slotIndex].Start(&shotStartPos, &shotVelocity);
                    break;
                }
            }
        } while (mShotProgress >= 200);
    }
    for (s32 i = 0; i < 64; i++) {
        mEdgeShots[i].Advance();
    }
}

void UnkStruct_020f55ac::StartEndTimer() {
    mIsEntryEnabled = 0;
    mHandlerFunc = &UnkStruct_020f55ac::AdvanceEndTimer;
    mEndTimer = 60;
}

void UnkStruct_020f55ac::AdvanceEndTimer() {
    mEndTimer--;
    if (mEndTimer <= 0) {
        mHandlerFunc = &UnkStruct_020f55ac::EnterAdvanceActorState;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mActor.AdvanceState();
    }
}

void UnkStruct_020f55ac::EnterAdvanceActorState() {
    mHandlerFunc = &UnkStruct_020f55ac::AdvanceActorState;
    StartStateAndClearRevealIfLive(18);
}

void UnkStruct_020f55ac::AdvanceActorState() {
    for (s32 i = 0; i < data_02088804; i++) {
        mActor.AdvanceState();
    }
}

void UnkStruct_020f55ac::AdvanceDropper() {
    s32 speedMagnitude;
    s32 velocityCopy = mDropperVelocityX;
    s32 brakeDistance = 0;
    speedMagnitude = velocityCopy;
    if (velocityCopy < 0) {
        speedMagnitude = -velocityCopy;
    }
    while (speedMagnitude > 0) {
        brakeDistance += speedMagnitude;
        speedMagnitude -= 128;
    }
    if (velocityCopy != 0 || mDropperTargetPosX != mDropperPosX) {
        mUnk_36c0 = func_ov130_02123120(mUnk_36c0, 1, 192, 4, 0, 0, func_ov130_02123200(mDropperPosX), 0);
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
            } else if (mDropperVelocityX < 4096) {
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
            } else if (mDropperVelocityX > -4096) {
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
            mUnk_3690 = func_ov130_02123178(mUnk_3690, 1, 191, 0);
            if (mAtTargetFrames % 10 == 0) {
                {
                    s32 dropStartRow = -128 - GetScreenGap() << 12;
                    s32 dropColumn = mDropperTargetPosX;
                    UnkStruct_020391e8 dropPos(dropColumn, dropStartRow);
                    UnkStruct_020391e8 dropVelocity(0, 12288);
                    mFallers[mNextFallerIndex].Start(&dropPos, mDropperTargetPosX, &dropVelocity);
                }
                mNextFallerIndex++;
                if (mNextFallerIndex >= 64) {
                    mNextFallerIndex = 0;
                }
            }
        } else if (mAtTargetFrames == 75) {
            func_ov130_02123270(193, mDropperPosX);
        }
    }
    func_02023b94(128 - mDropperPosX / 4096, 0);
    func_02023b80(128 - mDropperPosX / 4096, 0);
}

void UnkStruct_020f55ac::AdvanceDropperSequence() {
    s32 atTargetFrames = mAtTargetFrames;
    if (atTargetFrames == 60) {
        mDropperSequenceIndex = 1;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
    } else if (atTargetFrames == 480) {
        mDropperSequenceIndex = 3;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
    } else if (mDropperSequenceIndex == 1 && mDropperEntry.mUnk_31 == 0) {
        mDropperSequenceIndex = 2;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
    } else if (mDropperSequenceIndex == 3 && mDropperEntry.mUnk_31 == 0) {
        mDropperSequenceIndex = 0;
        mDropperEntry.func_ov130_02125a7c(&data_ov127_020b4ca0[mDropperSequenceIndex], 0, 1, 1, 1);
        mDropperEntry.mUnk_31 = 1;
    }
}

void UnkStruct_020f55ac::AdvanceTrailState() {
    s32 trailState = mTrailState;
    switch (trailState) {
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
            mTrailState = trailState + 1;
            mTrailEntry.func_ov130_02125a7c(&data_ov127_020b5494[mTrailState], 0, 0, 1, 1);
            mTrailEntry.mUnk_31 = 1;
            break;
        case 1:
        case 4:
            if (mDropperVelocityX != 0) {
                return;
            }
            mTrailState = trailState + 1;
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

Faller::~Faller() {}

EdgeShot::~EdgeShot() {}

inline UnkStruct_020f55ac::~UnkStruct_020f55ac() {}
