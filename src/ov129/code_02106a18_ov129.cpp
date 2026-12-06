#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021d78.h"
#include "main/code_02010094.h"
#include "main/code_0201b518.h"

void Unk02105e3cB::ResolveContacts() {
    UnkStruct_020391e8 probePos;
    s32 hasFastBlock;
    for (s32 i = 0; i < 32; i++) {
        mPointContactNow[i] = 0;
        mPointContactAny[i] = 0;
        mPointBlocked[i] = 0;
    }
    mPieceContact = hasFastBlock = 0;
    s32 centerBlocked = IsPointBlocked(&mPos);
    UnkStruct_020391e8 contactPos;
    s32 passCount = 0;
    s32 anyContact;
    do {
        anyContact = 0;
        s16 probeAngle = 0;
        s32 i;
        for (i = 0; i < 32; i++) {
            mPointContactNow[i] = 0;
            probePos.mUnk_04 = 0;
            probePos.mUnk_08 = 0;
            probePos.mUnk_08 += mRadius;
            probePos.func_02045c28(probeAngle);
            probePos.mUnk_04 += mPos.mUnk_04;
            probePos.mUnk_08 += mPos.mUnk_08;
            if (IsPointSolid(&probePos)) {
                mPointContactNow[i] = 1;
                mPointContactAny[i] = 1;
                anyContact = 1;
                if (mVelocity.func_02045e10() >= 0x800) {
                    hasFastBlock = 1;
                }
                contactPos.mUnk_04 = probePos.mUnk_04;
                contactPos.mUnk_08 = probePos.mUnk_08;
            } else if (TryMarkPieceTouchedOrRemoved(&probePos)) {
                mPointContactNow[i] = 1;
                mPointContactAny[i] = 1;
                mPieceContact = 1;
                anyContact = 1;
                contactPos.mUnk_04 = probePos.mUnk_04;
                contactPos.mUnk_08 = probePos.mUnk_08;
            }
            if (IsPointBlocked(&probePos)) {
                mPointBlocked[i] = 1;
            } else {
                mPointBlocked[i] = 0;
            }
            probeAngle += 0x800;
        }
        s32 pointIndex;
        s32 blockedIndex;
        s16 pointAngle = 0;
        UnkStruct_020391e8 pushVector(0, 0);
        if (anyContact != 0) {
            for (pointIndex = 0; pointIndex < 32; pointIndex++) {
                if (mPointContactNow[pointIndex] == 1) {
                    UnkStruct_020391e8 m(0, 0x800);
                    m.func_02045c28(pointAngle);
                    pushVector.mUnk_04 += m.mUnk_04;
                    pushVector.mUnk_08 += m.mUnk_08;
                }
                pointAngle += 0x800;
            }
            pushVector.func_02045cd0();
            if (mVelocity.func_02045e10() < 0x800) {
                pushVector.func_02045f14(mVelocity.func_02045e10());
            } else {
                pushVector.func_02045f14(0x800);
            }
            mPos.mUnk_04 -= pushVector.mUnk_04;
            mPos.mUnk_08 -= pushVector.mUnk_08;
        } else if (centerBlocked == 1) {
            s32 allPointsBlocked = 1;
            for (blockedIndex = 0; blockedIndex < 32; blockedIndex++) {
                if (mPointBlocked[blockedIndex] == 1) {
                    UnkStruct_020391e8 m(0, 0x1000);
                    m.func_02045c28(pointAngle);
                    pushVector.mUnk_04 += m.mUnk_04;
                    pushVector.mUnk_08 += m.mUnk_08;
                } else {
                    allPointsBlocked = 0;
                }
                pointAngle += 0x800;
            }
            pushVector.func_02045cd0();
            mVelocity.mUnk_04 += pushVector.mUnk_04;
            mVelocity.mUnk_08 += pushVector.mUnk_08;
            if (allPointsBlocked == 1) {
                mAllPointsBlocked = 1;
            }
        }
        passCount++;
    } while (anyContact == 1 && passCount < 33);
    if (mPieceContact == 1) {
        ShrinkRadiusWithBurst(mVelocity.func_02045e10(), &contactPos);
    } else if (hasFastBlock == 1) {
        UnkStruct_02105e3c *scenePtr = mScene;
        if (scenePtr->mState == 1) {
            if (mPlayerIndex == data_020887f0) {
                func_ov130_02123270(0x11e, contactPos.mUnk_04);
            } else {
                scenePtr->StartSoundByVerticalDistance(0xd7, (s32 *) &contactPos);
            }
        }
    }
    mUpperPieceTouched = 0;
    UnkStruct_020391e8 normal;
    UnkStruct_020391e8 pointDirection;
    normal.mUnk_04 = 0;
    normal.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        if (mPointContactAny[i] == 1) {
            pointDirection.mUnk_04 = 0;
            pointDirection.mUnk_08 = 0x1000;
            pointDirection.func_02045c28((s16) ((i << 16) / 32));
            normal.mUnk_04 -= pointDirection.mUnk_04;
            normal.mUnk_08 -= pointDirection.mUnk_08;
        }
    }
    if (normal.mUnk_04 != 0 || normal.mUnk_08 != 0) {
        normal.func_02045cd0();
        s32 speedIntoNormal = (s32) (((s64) mVelocity.mUnk_04 * normal.mUnk_04 + 0x800) >> 12) +
                              (s32) (((s64) mVelocity.mUnk_08 * normal.mUnk_08 + 0x800) >> 12);
        if (mPieceContact == 1) {
            s32 pieceReflectSpeed = (s32) (((s64) speedIntoNormal * 0x1800 + 0x800) >> 12);
            mVelocity.mUnk_04 -= (s32) (((s64) pieceReflectSpeed * normal.mUnk_04 + 0x800) >> 12);
            mVelocity.mUnk_08 -= (s32) (((s64) pieceReflectSpeed * normal.mUnk_08 + 0x800) >> 12);
            u16 velocityAngle = func_02043b6c(mVelocity.mUnk_08, mVelocity.mUnk_04);
            s32 angleTableValue = data_02080304[(velocityAngle >> 4) * 2];
            mVelocity.mUnk_04 =
                mVelocity.mUnk_04 / 8 + (s32) (((s64) mVelocity.mUnk_04 * angleTableValue + 0x800) >> 12) / 4;
            mVelocity.mUnk_08 =
                mVelocity.mUnk_08 / 8 + (s32) (((s64) mVelocity.mUnk_08 * angleTableValue + 0x800) >> 12) / 4;
        } else {
            s32 terrainReflectSpeed = (s32) (((s64) speedIntoNormal * 0x1200 + 0x800) >> 12);
            mVelocity.mUnk_04 -= (s32) (((s64) terrainReflectSpeed * normal.mUnk_04 + 0x800) >> 12);
            mVelocity.mUnk_08 -= (s32) (((s64) terrainReflectSpeed * normal.mUnk_08 + 0x800) >> 12);
        }
    }
}
