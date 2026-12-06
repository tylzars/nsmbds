#include "ov128/code_020f31d8_ov128.h"
#include "ov128/code_020f2db4_ov128.h"
#include "ov128/code_020f1c60_ov128.h"
#include "ov128/code_020ee5b0_ov128.h"
#include "ov128/code_020f10ec_ov128.h"
#include "ov128/code_020f0a8c_ov128.h"
#include "ov128/code_020f075c_ov128.h"
#include "ov128/code_020efe70_ov128.h"
#include "ov128/code_020ef914_ov128.h"
#include "ov128/code_020f48e4_ov128.h"
#include "ov128/code_020f4f64_ov128.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_02019c88.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"

static inline void func_ov128_020efb20_inline(void *p, u16 v, u32 n) {
    MIi_CpuClear16(v, p, n);
}

RisingTarget::RisingTarget() {}

UnkStruct_020f31d8 *func_ov128_020f5434() {
    return new UnkStruct_020f31d8;
}

typedef struct Unk02100938 {
    /* 00 */ UnkStruct_020f31d8 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100938;

s32 data_ov128_0210092c[3] = {38, 46, 47};

Unk02100938 data_ov128_02100938 = {func_ov128_020f5434, 356, 356, 1, 11, data_ov128_0210092c};

s32 gGainStartsAvailable;
s32 gPenaltyTouchCount;

void RisingTarget::Reset(UnkStruct_020391e8 *homePos) {
    mHomePos.mUnk_04 = homePos->mUnk_04;
    mHomePos.mUnk_08 = homePos->mUnk_08;
    mOffset.mUnk_04 = 0;
    mOffset.mUnk_08 = 0x20000;
    mState = 0;
    mStateFrames = 0;
    for (s32 i = 0; i < 3; i++) {
        mParticlePositions[i].mUnk_04 = 0;
        mParticlePositions[i].mUnk_08 = 0;
        mParticleVelocities[i].mUnk_04 = 0;
        mParticleVelocities[i].mUnk_08 = 0;
    }
    mParticleFramesRemaining = 0;
    mScorePopupPos.mUnk_04 = 0;
    mScorePopupPos.mUnk_08 = 0;
    mScorePopupFramesRemaining = 0;
    mUnk_7c = 0;
    mScoreChange = 0;
    mLowerTimer = 0;
    mIsFast = 0;
}

void RisingTarget::StartParticlesAndScorePopup(s32 touchIndex, s32 scoreChange) {
    for (s32 i = 0; i < 3; i++) {
        u16 angle = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 1;
        s32 speedAngle = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 15 >> 16;
        s32 columnDirection = data_02080304[(angle >> 4) * 2 + 1];
        s32 speedFactor = data_02080304[(speedAngle >> 4) * 2 + 1];
        s32 rowDirection = data_02080304[(angle >> 4) * 2];
        s32 columnReach = (s32) (((s64) columnDirection * 0x8000 + 0x800) >> 12);
        mParticlePositions[i].mUnk_04 = (s32) (((s64) speedFactor * columnReach + 0x800) >> 12);
        s32 rowReach = (s32) (((s64) rowDirection * 0x8000 + 0x800) >> 12);
        mParticlePositions[i].mUnk_08 = (s32) (((s64) speedFactor * rowReach + 0x800) >> 12);
        s32 columnVelocityBase = (s32) (((s64) columnDirection * 0x4000 + 0x800) >> 12);
        s32 columnVelocity = (s32) (((s64) speedFactor * columnVelocityBase + 0x800) >> 12);
        mParticlePositions[i].mUnk_04 += mHomePos.mUnk_04;
        s32 rowVelocityBase = (s32) (((s64) rowDirection * 0x4000 + 0x800) >> 12);
        s32 rowVelocity = (s32) (((s64) speedFactor * rowVelocityBase + 0x800) >> 12);
        mParticlePositions[i].mUnk_08 += mHomePos.mUnk_08;
        mParticleVelocities[i].mUnk_04 = columnVelocity;
        mParticleVelocities[i].mUnk_08 = rowVelocity;
    }
    mParticleFramesRemaining = 16;
    s32 homeRow = mHomePos.mUnk_08;
    s32 homeColumn = mHomePos.mUnk_04;
    mScorePopupPos.mUnk_04 = homeColumn;
    mScorePopupPos.mUnk_08 = homeRow;
    mScorePopupFramesRemaining = 48;
    mUnk_7c = touchIndex;
    mScoreChange = scoreChange;
}

BOOL RisingTarget::TryStartRise(s32 kind) {
    if (kind != 0 && mState != 0) {
        return 0;
    }
    mIsFast = 0;
    if (kind == 2) {
        mState = 1;
        mIsFast = 1;
    } else if (kind == 5) {
        mState = 4;
        mIsFast = 1;
    } else {
        mState = kind;
    }
    if (mState == 1 || mState == 4) {
        mOffset.mUnk_08 = 0x20000;
    }
    mStateFrames = 0;
    return 1;
}

void RisingTarget::Advance() {
    if (mState == 1 || mState == 4) {
        mStateFrames++;
        if (mIsFast == 1) {
            if (mStateFrames <= 64) {
                mOffset.mUnk_08 -= 3072;
                if (mOffset.mUnk_08 <= 0) {
                    mOffset.mUnk_08 = 0;
                    mStateFrames = 65;
                }
            } else if (mStateFrames > 96) {
                mOffset.mUnk_08 += 3072;
            }
        } else if (mStateFrames <= 64) {
            mOffset.mUnk_08 -= 2048;
        } else if (mStateFrames > 96) {
            mOffset.mUnk_08 += 2048;
        }
        if (mOffset.mUnk_08 >= 0x20000) {
            mOffset.mUnk_08 = 0x20000;
            if (mState == 1) {
                gGainStartsAvailable++;
            }
            mState = 0;
            mStateFrames = 0;
        }
    } else if (mState == 3 || mState == 6) {
        if (mLowerTimer > 0) {
            mLowerTimer--;
        } else {
            mOffset.mUnk_08 += 4096;
            if (mOffset.mUnk_08 >= 0x8000) {
                mOffset.mUnk_08 = 0x8000;
                mState = 0;
                mStateFrames = 0;
            }
        }
    }
    if (mParticleFramesRemaining > 0) {
        mParticleFramesRemaining--;
        for (s32 i = 0; i < 3; i++) {
            mParticlePositions[i].mUnk_04 += mParticleVelocities[i].mUnk_04;
            mParticlePositions[i].mUnk_08 += mParticleVelocities[i].mUnk_08;
            s32 reducedLength = mParticleVelocities[i].ComputeLength() * 6 / 8;
            if (mParticleVelocities[i].TryNormalize() != 0) {
                mParticleVelocities[i].MultiplyInPlace(reducedLength);
            }
        }
    }
    if (mScorePopupFramesRemaining > 0) {
        mScorePopupFramesRemaining--;
        if (mScorePopupFramesRemaining >= 32) {
            if (mScoreChange >= 0) {
                mScorePopupPos.mUnk_08 -= 0x2000;
                return;
            }
            mScorePopupPos.mUnk_08 += 0x2000;
            if (mScorePopupPos.mUnk_08 >= 0xb0000) {
                mScorePopupPos.mUnk_08 = 0xb0000;
            }
        }
    }
}

void RisingTarget::Draw() {
    if (mParticleFramesRemaining > 0) {
        for (s32 i = 0; i < 3; i++) {
            DrawEntriesOnLower(data_ov127_020b4a34[0], mParticlePositions[i].mUnk_04 >> 12,
                               mParticlePositions[i].mUnk_08 >> 12, -1, 0);
        }
    }
    if (mScorePopupFramesRemaining > 0) {
        if (mScoreChange > 0) {
            DrawMatrixEntryOnLower(data_ov128_02100dec[10], (mScorePopupPos.mUnk_04 >> 12) - 8,
                                   (mScorePopupPos.mUnk_08 >> 12) + 8, -1, 1, 0);
            DrawNumberUncapped((mScorePopupPos.mUnk_04 >> 12) + 8, (mScorePopupPos.mUnk_08 >> 12) + 8, mScoreChange, 0,
                               1, 0, 20);
        } else if (mScoreChange < 0) {
            DrawMatrixEntryOnLower(data_ov128_02100dec[11], (mScorePopupPos.mUnk_04 >> 12) - 8,
                                   (mScorePopupPos.mUnk_08 >> 12) + 8, -1, 1, 0);
            DrawNumberUncapped((mScorePopupPos.mUnk_04 >> 12) + 8, (mScorePopupPos.mUnk_08 >> 12) + 8, -mScoreChange, 0,
                               1, 0, 40);
        }
    }
    switch (mState) {
        case 1:
            if (mOffset.mUnk_08 >= 0x18000) {
                return;
            }
            if (mOffset.mUnk_08 >= 0x10000) {
                DrawEntriesOnLower((void *) data_ov127_020b49c4.mUnk_00,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
                return;
            }
            if (mOffset.mUnk_08 >= 0x8000) {
                DrawEntriesOnLower((void *) data_ov127_020b49c4.mUnk_00,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 2);
                return;
            }
            DrawEntriesOnLower((void *) data_ov127_020b49c4.mUnk_00, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 2);
            DrawEntriesOnLower((void *) data_ov127_020b49c4.mUnk_04, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
            return;
        case 3:
            DrawEntriesOnLower((void *) data_ov127_020b49c4.mUnk_08, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 2);
            if (mOffset.mUnk_08 >= 0x8000) {
                return;
            }
            DrawEntriesOnLower((void *) data_ov127_020b49c4.mUnk_0c, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
            return;
        case 4:
            if (mOffset.mUnk_08 >= 0x18000) {
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_00,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
                return;
            }
            if (mOffset.mUnk_08 >= 0x10000) {
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_00,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_04,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
                return;
            }
            if (mOffset.mUnk_08 >= 0x8000) {
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_00,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 1);
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_04,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_08,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
                return;
            }
            DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_00, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 1);
            DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_04, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 2);
            DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_08, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
            DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_0c, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
            return;
        case 6:
            DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_10, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 1);
            DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_14, (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                               (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
            if (mOffset.mUnk_08 < 0x8000) {
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_18,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
                DrawEntriesOnLower((void *) data_ov127_020b4a14.mUnk_1c,
                                   (mHomePos.mUnk_04 >> 12) + (mOffset.mUnk_04 >> 12),
                                   (mHomePos.mUnk_08 >> 12) + (mOffset.mUnk_08 >> 12), -1, 3);
            }
            return;
    }
}

BOOL RisingTarget::IsPressedWithinRadius(s32 touchIndex) {
    BOOL isNewPress = 0;
    if (data_0208b4c8[touchIndex].mDown != 0 && data_0208b4c8[touchIndex].mUnk_01 != 0) {
        isNewPress = 1;
    }
    if (isNewPress == 0) {
        return 0;
    }
    if (mOffset.mUnk_08 >= 0x18000) {
        return 0;
    }
    s32 firstDelta = data_0208b4c8[touchIndex].mY - (mHomePos.mUnk_04 >> 12);
    s32 secondDelta = data_0208b4c8[touchIndex].mX - (mHomePos.mUnk_08 >> 12);
    return firstDelta * firstDelta + secondDelta * secondDelta <= 256;
}

BOOL RisingTarget::IsGainPressed(s32 touchIndex) {
    if (mState != 1) {
        return 0;
    }
    return IsPressedWithinRadius(touchIndex);
}

BOOL RisingTarget::IsPenaltyPressed(s32 touchIndex) {
    if (mState != 4) {
        return 0;
    }
    return IsPressedWithinRadius(touchIndex);
}

void RisingTarget::EnterPressedState() {
    if (mState == 1) {
        mState = 3;
        gGainStartsAvailable++;
        func_ov130_02123270(205, mHomePos.mUnk_04);
        mLowerTimer = 20;
    } else if (mState == 4) {
        mState = 6;
        gPenaltyTouchCount++;
        if (gPenaltyTouchCount < 10) {
            func_ov130_02123270(206, mHomePos.mUnk_04);
        } else if (gPenaltyTouchCount < 20) {
            func_ov130_02123270(207, mHomePos.mUnk_04);
        } else if (gPenaltyTouchCount < 30) {
            func_ov130_02123270(208, mHomePos.mUnk_04);
        } else {
            func_ov130_02123270(209, mHomePos.mUnk_04);
            gPenaltyTouchCount = 0;
        }
        mLowerTimer = 20;
    }
}

void Pile::Clear() {
    mParticlePool.Clear();
    for (s32 i = 0; i < 40; i++) {
        mPositions[i].mUnk_04 = 0;
        mPositions[i].mUnk_08 = 0;
        mTargetPositions[i].mUnk_04 = 0;
        mTargetPositions[i].mUnk_08 = 0;
        mVelocities[i].mUnk_04 = 0;
        mVelocities[i].mUnk_08 = 0;
        mActiveFlags[i] = 0;
        mLandedFlags[i] = 0;
        mVanishFlags[i] = 0;
        mUnk_5a0[i] = 0;
    }
    mDropCount = 0;
}

void Pile::Advance() {
    mParticlePool.Advance();
    for (s32 i = 0; i < 40; i++) {
        if (mActiveFlags[i] != 0 && mLandedFlags[i] != 1) {
            mVelocities[i].mUnk_08 += 512;
            mPositions[i].mUnk_04 += mVelocities[i].mUnk_04;
            mPositions[i].mUnk_08 += mVelocities[i].mUnk_08;
            if (mPositions[i].mUnk_08 >= mTargetPositions[i].mUnk_08) {
                mVelocities[i].mUnk_04 = 0;
                mVelocities[i].mUnk_08 = 0;
                mPositions[i].mUnk_08 = mTargetPositions[i].mUnk_08;
                mLandedFlags[i] = 1;
                mParticlePool.AddBurst(&mPositions[i]);
                if (mVanishFlags[i] == 1) {
                    mActiveFlags[i] = 0;
                    mLandedFlags[i] = 0;
                    mVanishFlags[i] = 0;
                }
            }
        }
    }
}

void Pile::Draw() {
    mParticlePool.Draw();
    for (s32 i = 39; i >= 0; i--) {
        if (mActiveFlags[i] != 0) {
            DrawEntriesOnUpper(data_ov127_020b4aa4[i % 4], mPositions[i].mUnk_04 >> 12, mPositions[i].mUnk_08 >> 12, -1,
                               -1);
        }
    }
    if (mDropCount > 0) {
        DrawEntriesOnUpper(data_ov127_020b4a70, mTargetPositions[0].mUnk_04 >> 12, mTargetPositions[0].mUnk_08 >> 12,
                           -1, -1);
    }
}

void Pile::AddDrop() {
    mDropCount++;
    s32 dropCountOrSlotIndex = mDropCount;
    s32 landingRow;
    if (dropCountOrSlotIndex <= 5) {
        landingRow = (176 - dropCountOrSlotIndex * 9) << 12;
    } else if (dropCountOrSlotIndex <= 15) {
        landingRow = (176 - ((dropCountOrSlotIndex - 5) / 2 + 5) * 9) << 12;
    } else if (dropCountOrSlotIndex <= 30) {
        landingRow = (176 - ((dropCountOrSlotIndex - 15) / 3 + 10) * 9) << 12;
    } else {
        landingRow = -552784;
    }
    dropCountOrSlotIndex--;
    for (s32 i = 0; i < 40; i++) {
        if (mActiveFlags[i] == 1) {
            continue;
        }
        if (i > 30 || i == dropCountOrSlotIndex) {
            mPositions[i].mUnk_04 = mDropPosX;
            mPositions[i].mUnk_08 = -0x20000;
            mTargetPositions[i].mUnk_04 = mDropPosX;
            mTargetPositions[i].mUnk_08 = landingRow;
            mVelocities[i].mUnk_04 = 0;
            mVelocities[i].mUnk_08 = 0;
            mActiveFlags[i] = 1;
            mVanishFlags[i] = 0;
            mUnk_5a0[i] = mDropCount;
            s32 dropCountCopy = mDropCount;
            if (dropCountCopy > 5) {
                if (dropCountCopy <= 15) {
                    if ((dropCountCopy - 5) % 2 != 0) {
                        mVanishFlags[i] = 1;
                    }
                } else if (dropCountCopy <= 30) {
                    if ((dropCountCopy - 15) % 3 != 0) {
                        mVanishFlags[i] = 1;
                    }
                } else {
                    mVanishFlags[i] = 1;
                }
            }
            return;
        }
    }
}

void Pile::SetDropPosX(s32 dropColumn) {
    mDropPosX = dropColumn;
}

void ParticlePool::Clear() {
    for (s32 i = 0; i < 40; i++) {
        mActiveFlags[i] = 0;
        mLifeFrames[i] = 0;
    }
}

void ParticlePool::AddBurst(UnkStruct_020030d8 *burstPos) {
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 40; j++) {
            if (mActiveFlags[j] == 1) {
                continue;
            }
            mPositions[j].mUnk_04 = burstPos->mUnk_04;
            mPositions[j].mUnk_08 = burstPos->mUnk_08;
            u16 angle = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 1;
            u16 speedAngle = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 1;
            s32 speedFactor = data_02080304[(speedAngle >> 4) * 2 + 1];
            s32 columnDirection = data_02080304[(angle >> 4) * 2 + 1];
            s32 columnVelocityBase = (s32) (((s64) columnDirection * 0x4000 + 0x800) >> 12);
            mVelocities[j].mUnk_04 = (s32) (((s64) speedFactor * columnVelocityBase + 0x800) >> 12);
            s32 rowDirection = data_02080304[(angle >> 4) * 2];
            s32 rowVelocityBase = (s32) (((s64) rowDirection * 0x2000 + 0x800) >> 12);
            mVelocities[j].mUnk_08 = (s32) (((s64) speedFactor * rowVelocityBase + 0x800) >> 12);
            mActiveFlags[j] = 1;
            mLifeFrames[j] = 0;
            mAngles[j] = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 16 >> 15;
            mImageIndices[j] = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 2 >> 15;
            break;
        }
    }
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void ParticlePool::Advance() {
    for (s32 i = 0; i < 40; i++) {
        if (mActiveFlags[i] != 0) {
            mPositions[i].mUnk_04 += mVelocities[i].mUnk_04;
            mPositions[i].mUnk_08 += mVelocities[i].mUnk_08;
            s32 reducedLength = (s64) (mVelocities[i].ComputeLength() * 6 / 8);
            if (mVelocities[i].TryNormalize() != 0) {
                mVelocities[i].MultiplyInPlace(reducedLength);
            }
            mLifeFrames[i]++;
            if (mLifeFrames[i] >= 15) {
                mActiveFlags[i] = 0;
                mLifeFrames[i] = 0;
            }
        }
    }
}

void ParticlePool::Draw() {
    for (s32 i = 0; i < 40; i++) {
        if (mActiveFlags[i] != 0) {
            DrawScaledEntryOnUpper(data_ov127_020b4a60[mImageIndices[i]], mPositions[i].mUnk_04 >> 12,
                                   mPositions[i].mUnk_08 >> 12, -1, 0, (void *) 0x1000, mAngles[i]);
        }
    }
}

s32 UnkStruct_020f31d8::TryInitOnCreate() {
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *fileData = LoadFileToHeapAndStoreCache(0xe604);
    func_02067258(fileData, (u16 *) G2_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe606);
    func_02067258(fileData, (u16 *) G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe605);
    FlushCacheRangeOrAll(fileData, 416);
    GX_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    data_0208b594 |= 8;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1810;
    fileData = LoadFileToHeapAndStoreCache(0xe602);
    func_02067258(fileData, (u16 *) G2S_GetBG2CharPtr());
    func_02067258(fileData, (u16 *) G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe601);
    func_02067258(fileData, (u16 *) G2S_GetBG2ScrPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe600);
    func_02067258(fileData, (u16 *) G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe603);
    FlushCacheRangeOrAll(fileData, 416);
    GXS_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    data_0208b590 |= 12;
    fileData = LoadFileToHeapAndStoreCache(0xe607);
    func_02067258(fileData, (u16 *) HW_OBJ_VRAM);
    func_02067258(fileData, (u16 *) HW_DB_OBJ_VRAM);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xe608);
    FlushCacheRangeOrAll(fileData, 256);
    GX_LoadOBJPltt(fileData, 0, 256);
    GXS_LoadOBJPltt(fileData, 0, 256);
    FreeBlockIfNotNull(fileData);
    ResetForStartCode(-1);
    return 1;
}

s32 UnkStruct_020f31d8::AdvanceOnExecute() {
    if (mHandlerFunc != 0) {
        (this->*mHandlerFunc)();
    }
    mPile.Advance();
    return 1;
}

s32 UnkStruct_020f31d8::DrawObject() {
    DrawNumberAndEntry(mScore, 6);
    DrawEntryAndNumber(mShownTopValue);
    DrawCountdown();
    DrawSecondsRemaining();
    for (s32 i = 0; i < 20; i++) {
        mTargets[i].Draw();
    }
    mPile.Draw();
    return 1;
}

void UnkStruct_020f31d8::DrawCountdown() {
    s32 countdown = mCountdownRemaining;
    if (countdown > 240) {
        return;
    }
    if (countdown <= 60) {
        return;
    }
    s32 seconds = countdown / 60;
    if (seconds >= 4) {
        seconds = 3;
    }
    DrawNumberWithMatrix(128, 96, seconds, -1, -1, 2048, 0);
}

void UnkStruct_020f31d8::DrawSecondsRemaining() {
    if (mRoundFramesRemaining < 0) {
        return;
    }
    DrawMatrixEntryOnUpperAsIs(data_ov128_02100dec[3], 128, 16, 0);
    if (mRoundFramesRemaining == 0) {
        DrawNumberWithMatrix(128, 40, 0, 1, 0, 2048, 0);
    } else {
        DrawNumberWithMatrix(128, 40, (mRoundFramesRemaining - 1) / 60 + 1, 1, 0, 2048, 0);
    }
}

void UnkStruct_020f31d8::ResetForStartCode(s32 a) {
    gGainStartsAvailable = 1;
    gPenaltyTouchCount = 0;
    mScore = 0;
    mShownTopValue = GetTopValueIfLive();
    SetLatestValueAndBeatBestIfLive(0);
    for (s32 i = 0; i < 20; i++) {
        UnkStruct_020391e8 homePos((i % 5 * 42 + 44) << 12, (i / 5 + 1) * 40 << 12);
        mTargets[i].Reset(&homePos);
    }
    mPile.Clear();
    mPile.SetDropPosX(0x80000);
    mCountdownRemaining = 0;
    mRoundFramesRemaining = -1;
    mEndTimer = 0;
    mHandlerFunc = &UnkStruct_020f31d8::StartCountdown;
    mResultTimer = 0;
}

void UnkStruct_020f31d8::StartCountdown() {
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
    mHandlerFunc = &UnkStruct_020f31d8::AdvanceCountdown;
    mCountdownRemaining = 241;
}

void UnkStruct_020f31d8::AdvanceCountdown() {
    mCountdownRemaining--;
    if (mCountdownRemaining == 60) {
        OpenButton(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mCountdownRemaining == 120 || mCountdownRemaining == 180 || mCountdownRemaining == 240) {
        func_ov130_021232bc(22);
    } else if (mCountdownRemaining <= 0) {
        RemoveButtonsOfKind(13);
        mHandlerFunc = &UnkStruct_020f31d8::StartRound;
    }
}

void UnkStruct_020f31d8::StartRound() {
    mRoundFramesRemaining = 1800;
    mHandlerFunc = &UnkStruct_020f31d8::AdvanceRound;
}

void UnkStruct_020f31d8::AdvanceRound() {
    for (s32 i = 0; i < 10; i++) {
        if (gGainStartsAvailable <= 0) {
            break;
        }
        if (mRoundFramesRemaining < 600) {
            if (mTargets[(AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 20 >> 15].TryStartRise(2) != 0) {
                gGainStartsAvailable--;
            }
        } else {
            if (mTargets[(AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 20 >> 15].TryStartRise(1) != 0) {
                gGainStartsAvailable--;
            }
        }
    }
    s32 framesRemaining = mRoundFramesRemaining;
    if (framesRemaining == 60 || framesRemaining == 120 || framesRemaining == 180 || framesRemaining == 240 ||
        framesRemaining == 300 || framesRemaining == 420 || framesRemaining == 660 || framesRemaining == 900 ||
        framesRemaining == 1200 || framesRemaining == 1560) {
        gGainStartsAvailable++;
    }
    s32 framesRemainingBeforeStep = mRoundFramesRemaining;
    s32 randomValue = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * (framesRemainingBeforeStep / 96 * 3 + 10) >> 15;
    switch (randomValue) {
        case 1:
            break;
        case 2:
            break;
        case 3:
            if (framesRemainingBeforeStep < 600) {
                mTargets[(AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 20 >> 15].TryStartRise(5);
            } else {
                mTargets[(AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 20 >> 15].TryStartRise(4);
            }
            break;
    }
    for (s32 i = 0; i < 20; i++) {
        mTargets[i].Advance();
        for (s32 j = 0; j < data_02088804; j++) {
            if (mTargets[i].IsGainPressed(j) != 0) {
                mTargets[i].EnterPressedState();
                mTargets[i].StartParticlesAndScorePopup(j, 1);
                mScore++;
                mPile.AddDrop();
                if (mScore >= mShownTopValue) {
                    mShownTopValue = mScore;
                }
            } else if (mTargets[i].IsPenaltyPressed(j) != 0) {
                mTargets[i].EnterPressedState();
                mTargets[i].StartParticlesAndScorePopup(j, -3);
                mScore -= 3;
                if (mScore < 0) {
                    mScore = 0;
                }
                if (mScore < mShownTopValue) {
                    mShownTopValue = mScore;
                }
                if ((s32) GetTopValueIfLive() > mShownTopValue) {
                    mShownTopValue = GetTopValueIfLive();
                }
            }
        }
    }
    if (mRoundFramesRemaining > 0) {
        mRoundFramesRemaining--;
    } else {
        mHandlerFunc = &UnkStruct_020f31d8::StartEndTimer;
    }
    s32 framesRemainingAfterStep = mRoundFramesRemaining;
    if (framesRemainingAfterStep % 60 != 0) {
        return;
    }
    if (framesRemainingAfterStep < 0) {
        return;
    }
    if (framesRemainingAfterStep == 0) {
        func_ov130_021232bc(70);
    } else if (framesRemainingAfterStep <= 180) {
        func_ov130_021232bc(67);
    } else if (framesRemainingAfterStep <= 360) {
        func_ov130_021232bc(68);
    } else if (framesRemainingAfterStep <= 600) {
        func_ov130_021232bc(69);
    }
}

void UnkStruct_020f31d8::StartEndTimer() {
    mIsEntryEnabled = 0;
    mHandlerFunc = &UnkStruct_020f31d8::AdvanceEndTimer;
    mEndTimer = 60;
}

void UnkStruct_020f31d8::AdvanceEndTimer() {
    mEndTimer--;
    if (mEndTimer <= 0) {
        mHandlerFunc = &UnkStruct_020f31d8::StartResultTimer;
        mRoundFramesRemaining = -1;
    }
    for (s32 i = 0; i < 20; i++) {
        mTargets[i].Advance();
    }
}

void UnkStruct_020f31d8::StartResultTimer() {
    mResultTimer = 44;
    mHandlerFunc = &UnkStruct_020f31d8::AdvanceResultTimer;
}

void UnkStruct_020f31d8::AdvanceResultTimer() {
    if (mResultTimer > 0) {
        mResultTimer--;
    } else {
        mHandlerFunc = &UnkStruct_020f31d8::ReportScoreAndEnterAdvanceTargets;
    }
    for (s32 i = 0; i < 20; i++) {
        mTargets[i].Advance();
    }
}

void UnkStruct_020f31d8::ReportScoreAndEnterAdvanceTargets() {
    mHandlerFunc = &UnkStruct_020f31d8::AdvanceTargets;
    SetLatestValueAndBeatBestIfLive(mScore);
    if (mScore >= mShownTopValue) {
        mShownTopValue = mScore;
    }
    StartStateAndClearRevealIfLive(16);
}

void UnkStruct_020f31d8::AdvanceTargets() {
    for (s32 i = 0; i < 20; i++) {
        mTargets[i].Advance();
    }
}

RisingTarget::~RisingTarget() {}
