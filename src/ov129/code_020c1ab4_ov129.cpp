#include "ov129/code_020c1ab4_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "ov127/code_020986e0_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "ov129/unk_types.h"
#include "code_0205a70c.h"
#include "code_01ffc968.h"

s32 gFallOutsRemainingBySide[2] = {3, 3};
Unk0205a70c **gObjectAnimationRefs[3] = {(Unk0205a70c **) &data_ov129_02121af8, (Unk0205a70c **) &data_ov129_02121ae8,
                                         (Unk0205a70c **) &data_ov129_02121ae0};

static inline void func_ov129_020c1ed0_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov129_020c1ed0_dot(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline u32 func_ov129_020c1ed0_inline1(u32 a, s32 x, s32 y, s32 z) {
    UnkStruct_02039208 v(x, y, z);
    return func_02022890(a, 8, v, 0, 0, 0, 0);
}

void UnkStruct_020c3294::StartIdOffsetSoundForLocalPlayer(s32 soundId, s32 centerOffset) {
    if (data_020887f0 == 1) {
        centerOffset = -centerOffset;
    }
    StartSoundWithIdOffsetAndPanFromX(0, soundId, centerOffset);
}

void UnkStruct_020c3294::StartTimerBeforeShowAndLaunch(s16 frameCount) {
    mTimer = frameCount;
    RefreshSpeedsFromSquared(4096);
    mHandlerFunc = data_ov129_0211896c;
}

void UnkStruct_020c3294::AdvanceTimerThenShowAndLaunch() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        mPos.y = 0;
        return;
    }
    mPos.y = 0;
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mVisible = 1;
    StartLaunchAlternatingSide();
}

void UnkStruct_020c3294::StartFallingMove() {
    mHandlerFunc = data_ov129_021188ec;
    AdvanceFallingMove();
}

void UnkStruct_020c3294::AdvanceFallingMove() {
    if (mRibbonContactKind == 1) {
        StartImpulseMove();
        return;
    }
    if (mRibbonContactKind == 2) {
        StartImpulseMoveWithEmitters();
        return;
    }
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 v1 = mPos.x;
    if ((v1 < -425984 && mVelocity.x < 0) || (v1 > 425984 && mVelocity.x > 0)) {
        if (v1 < -589824) {
            v1 = -589824;
        } else if (v1 > 589824) {
            v1 = 589824;
        }
        mPos.x = v1;
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
        StartSoundBySideForLocalPlayer();
        s32 v2 = mVelocity.y;
        if ((v2 > -2048 && mPos.y < 0) || (v2 < 2048 && mPos.y > 0)) {
            if (func_02043464(&mEdgeContactCount, 5, 1) == 0) {
                if (mPos.y > 0) {
                    mVelocity.y = -2048;
                } else {
                    mVelocity.y = 2048;
                }
                mAnimationIndex = 2;
                mModelAndAnimation.func_ov130_021251b0(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
                mModelAndAnimation.mUnk_90.mUnk_04 = 0;
                StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
                mHandlerFunc = data_ov129_021188fc;
                return;
            }
        }
    } else if (mRibbonContactKind == 3) {
        ClearRibbonContactKind();
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
    }
    s32 v3 = mVelocity.x;
    if (v3 > 8192) {
        func_020433f8(&mRotation.mUnk_06, 8192, 3072);
    } else if (v3 < -8192) {
        func_020433f8(&mRotation.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mRotation.mUnk_06, v3, 3072);
    }
    s32 v4 = mPos.y;
    if (v4 < -966656 || v4 > 966656) {
        StartFallOut();
    }
}

void UnkStruct_020c3294::StartFallOut() {
    if (gFallOutsRemainingBySide[1] > 1 && gFallOutsRemainingBySide[0] > 1) {
        StartSoundForLocalPlayer(342, mPos.x);
    } else {
        func_ov130_021232a8(341);
    }
    mModelAndAnimation.func_ov130_021251b0(data_ov129_02121ae4, 0, 0, 2048, 0);
    mTimer = 40;
    mHandlerFunc = data_ov129_0211890c;
}

void UnkStruct_020c3294::AdvanceFallOut() {
    mTimer--;
    if (mTimer == 0) {
        data_ov129_02121b08--;
        s16 markerIndex;
        if (mPos.y > 0) {
            func_02043464(&gFallOutsRemainingBySide[1], 0, 1);
            markerIndex = 2 - gFallOutsRemainingBySide[1];
        } else {
            func_02043464(&gFallOutsRemainingBySide[0], 0, 1);
            markerIndex = 2 - gFallOutsRemainingBySide[0];
        }
        func_ov130_021232a8(245);
        ClearRibbonContactKind();
        mEdgeContactCount = 0;
        UnkStruct_020391e8 screenPos = ComputeScreenPos();
        if (screenPos.mUnk_08 >= 0) {
            screenPos.mUnk_08 = 786432;
        } else {
            screenPos.mUnk_08 = -851968 - GetScreenGap();
        }
        {
            UnkStruct_020391e8 markerPos(screenPos.mUnk_04, screenPos.mUnk_08);
            markerPos.StartFallOutMarker(markerIndex);
        }
        StartTimerBeforeLaunchAtRandomX();
    } else {
        mVelocity.x = (s32) (((s64) mVelocity.x * 3072 + 0x800) >> 12);
        s32 v4 = mPos.x;
        if (v4 < -442368) {
            mPos.x = -442368;
        } else if (v4 > 442368) {
            mPos.x = 442368;
        }
    }
}

void UnkStruct_020c3294::StartTimerBeforeLaunchAtRandomX() {
    mTimer = 60;
    mPos.y = 0;
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mVelocity.y = 0;
    mModelAndAnimation.func_ov130_021251b0(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
    mHandlerFunc = data_ov129_02118924;
}

void UnkStruct_020c3294::AdvanceTimerThenLaunchAtRandomX() {
    mTimer--;
    if (mTimer == 0) {
        mPos.y = 0;
        mPos.x = (func_0200e6a4() - 2048) * 192;
        if (gNextLaunchSide == 0) {
            mVelocity.y = (s32) (((s64) -mLaunchSpeedY * 3072 + 0x800) >> 12);
            gNextLaunchSide = 1;
        } else {
            mVelocity.y = (s32) (((s64) mLaunchSpeedY * 3072 + 0x800) >> 12);
            gNextLaunchSide = 0;
        }
        s32 launchSpeedX = mLaunchSpeedX;
        s32 centeredRandom = func_0200e6a4() - 2048;
        mVelocity.x = (s32) (((s64) (centeredRandom << 1) * launchSpeedX + 0x800) >> 12);
        mModelAndAnimation.func_ov130_021251b0(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
        mPrevPos.x = mPos.x;
        mPrevPos.y = mPos.y;
        mPrevPos.z = mPos.z;
        RefreshSpeedsFromSquared(4096);
        StartFallingMove();
    } else {
        mPos.y = 0;
        mVelocity.y = 0;
    }
}

void UnkStruct_020c3294::StartLaunchAlternatingSide() {
    if (gNextLaunchSide == 0) {
        mVelocity.y = (s32) (((s64) -mLaunchSpeedY * 3072 + 0x800) >> 12);
        gNextLaunchSide = 1;
    } else {
        mVelocity.y = (s32) (((s64) mLaunchSpeedY * 3072 + 0x800) >> 12);
        gNextLaunchSide = 0;
    }
    ClearRibbonContactKind();
    mEdgeContactCount = 0;
    mAnimationIndex = 0;
    mModelAndAnimation.func_ov130_021251b0(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
    StartSoundForLocalPlayer(243, mPos.x);
    mUnk_8c = 0;
    mHandlerFunc = data_ov129_0211892c;
}

void UnkStruct_020c3294::StartImpulseMove() {
    RefreshSpeedsAddingToSquared(96);
    s32 v1 = mCrossOffset;
    s32 v2 = mCrossHalfLength;
    if (v1 < 0) {
        v1 = -v1;
    }
    UnkStruct_02039208 *p1 = &mCrossDirection;
    UnkStruct_02039208 contactVector(*p1);
    s32 velocityAlongContact = func_ov129_020c1ed0_dot(&mVelocity, contactVector);
    {
        UnkStruct_02039208 removedPart =
            contactVector.func_02045b24((s32) (((s64) velocityAlongContact * 4608 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mVelocity, removedPart);
    }
    {
        UnkStruct_02039208 impulse =
            contactVector.func_02045b24((s32) (((s64) mLaunchSpeedY * FX_Div(v2, v2 + v1) + 0x800) >> 12));
        mVelocity.func_ov000_020a0aac_inline(impulse);
    }
    s32 clampedVelocityX = mVelocity.x;
    if (clampedVelocityX < -10240) {
        clampedVelocityX = -10240;
    } else if (clampedVelocityX > 10240) {
        clampedVelocityX = 10240;
    }
    mVelocity.x = clampedVelocityX;
    if (mPos.y > 0) {
        s32 v8 = (s32) (((s64) -mLaunchSpeedY * 1536 + 0x800) >> 12);
        if (mVelocity.y <= v8) {
            v8 = mVelocity.y;
        }
        mVelocity.y = v8;
    } else {
        s32 v9 = (s32) (((s64) mLaunchSpeedY * 1536 + 0x800) >> 12);
        if (mVelocity.y >= v9) {
            v9 = mVelocity.y;
        }
        mVelocity.y = v9;
    }
    ClearRibbonContactKind();
    mEdgeContactCount = 0;
    if (mAnimationIndex != 0) {
        mAnimationIndex = 0;
    } else {
        mAnimationIndex = 1;
    }
    mModelAndAnimation.func_ov130_021251b0(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
    mHandlerFunc = data_ov129_02118934;
    AdvanceRisingMove();
}

void UnkStruct_020c3294::AdvanceRisingMove() {
    s32 v1 = mVelocity.y;
    if ((v1 <= 0 && mPos.y < 0) || (v1 > 0 && mPos.y >= 0)) {
        StartFallingMove();
        return;
    }
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 v2 = mPos.x;
    if ((v2 < -425984 && mVelocity.x < 0) || (v2 > 425984 && mVelocity.x > 0)) {
        if (v2 < -589824) {
            v2 = -589824;
        } else if (v2 > 589824) {
            v2 = 589824;
        }
        mPos.x = v2;
        if (func_02043464(&mEdgeContactCount, 5, 1) == 0) {
            s32 v3 = (s32) (((s64) -mVelocity.x * 4608 + 0x800) >> 12);
            if (v3 < -5120) {
                v3 = -5120;
            } else if (v3 > 5120) {
                v3 = 5120;
            }
            mVelocity.x = v3;
            if (mPos.y > 0) {
                mVelocity.y = mVelocity.y - (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v4 = -mMaxSpeedY;
                if (mVelocity.y >= v4) {
                    v4 = mVelocity.y;
                }
                mVelocity.y = v4;
            } else {
                mVelocity.y = mVelocity.y + (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v5 = mMaxSpeedY;
                if (mVelocity.y <= v5) {
                    v5 = mVelocity.y;
                }
                mVelocity.y = v5;
            }
            mAnimationIndex = 2;
            mModelAndAnimation.func_ov130_021251b0(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
            StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
            StartSoundBySideForLocalPlayer();
        }
    } else if (mRibbonContactKind == 3) {
        ClearRibbonContactKind();
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
    }
    s32 v6 = mVelocity.x;
    if (v6 > 8192) {
        func_020433f8(&mRotation.mUnk_06, 8192, 3072);
    } else if (v6 < -8192) {
        func_020433f8(&mRotation.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mRotation.mUnk_06, v6, 3072);
    }
}

void UnkStruct_020c3294::StartImpulseMoveWithEmitters() {
    RefreshSpeedsAddingToSquared(96);
    s32 v1 = mCrossOffset;
    s32 v2 = mCrossHalfLength;
    if (v1 < 0) {
        v1 = -v1;
    }
    UnkStruct_02039208 *p1 = &mCrossDirection;
    UnkStruct_02039208 v3(*p1);
    s32 v4 = func_ov129_020c1ed0_dot(&mVelocity, v3);
    {
        UnkStruct_02039208 v5 = v3.func_02045b24((s32) (((s64) v4 * 5120 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mVelocity, v5);
    }
    {
        UnkStruct_02039208 v6 = v3.func_02045b24((s32) (((s64) mMaxSpeedY * FX_Div(v2, v2 + v1) + 0x800) >> 12));
        mVelocity.func_ov000_020a0aac_inline(v6);
    }
    s32 v7 = mVelocity.x;
    if (v7 < -10240) {
        v7 = -10240;
    } else if (v7 > 10240) {
        v7 = 10240;
    }
    mVelocity.x = v7;
    if (mPos.y > 0) {
        s32 v8 = (s32) (((s64) -mMaxSpeedY * 3072 + 0x800) >> 12);
        if (mVelocity.y <= v8) {
            v8 = mVelocity.y;
        }
        mVelocity.y = v8;
    } else {
        s32 v9 = (s32) (((s64) mMaxSpeedY * 3072 + 0x800) >> 12);
        if (mVelocity.y >= v9) {
            v9 = mVelocity.y;
        }
        mVelocity.y = v9;
    }
    mUnk_6c = mVelocity.y;
    s16 v10[3];
    v10[0] = v3.x;
    v10[1] = v3.y;
    v10[2] = v3.z;
    if (mHandlerFunc != data_ov129_0211895c) {
        {
            UnkStruct_02039208 v11(mPos.x, mPos.y, mPos.z);
            func_02022890(0, 6, v11, v10, 0, 0, 0);
        }
        {
            UnkStruct_02039208 v12(mPos.x, mPos.y, mPos.z);
            func_02022890(0, 7, v12, v10, 0, 0, 0);
        }
        mObjectId = func_ov129_020c1ed0_inline1(mObjectId, mPos.x, mPos.y, mPos.z);
    }
    ClearRibbonContactKind();
    mEdgeContactCount = 0;
    mModelAndAnimation.func_ov130_021251b0(data_ov129_02121af0, 0, 1073741824, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartIdOffsetSoundForLocalPlayer(4, mPos.x);
    StartSoundForLocalPlayer(324, mPos.x);
    mUnk_8c = 0;
    mHandlerFunc = data_ov129_02118964;
    AdvanceRisingMoveWithFrameSounds();
}

void UnkStruct_020c3294::AdvanceRisingMoveWithFrameSounds() {
    s32 v1 = mVelocity.y;
    if ((v1 <= 0 && mPos.y < 0) || (v1 > 0 && mPos.y >= 0)) {
        StartFallingMove();
        return;
    }
    if (mModelAndAnimation.mUnk_a0 == func_0205a70c(data_ov129_02121b4c.mUnk_04, 0)) {
        if (mModelAndAnimation.mUnk_90.func_0201fd1c(12) != 0 || mModelAndAnimation.mUnk_90.func_0201fd1c(24) != 0) {
            StartSoundForLocalPlayer(324, mPos.x);
        }
    }
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 v2 = mPos.x;
    if ((v2 < -425984 && mVelocity.x < 0) || (v2 > 425984 && mVelocity.x > 0)) {
        if (v2 < -589824) {
            v2 = -589824;
        } else if (v2 > 589824) {
            v2 = 589824;
        }
        mPos.x = v2;
        if (func_02043464(&mEdgeContactCount, 5, 1) == 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.func_ov130_021251b0(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
            StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
            s32 v3 = (s32) (((s64) -mVelocity.x * 4608 + 0x800) >> 12);
            if (v3 < -5120) {
                v3 = -5120;
            } else if (v3 > 5120) {
                v3 = 5120;
            }
            mVelocity.x = v3;
            if (mPos.y > 0) {
                mVelocity.y = mVelocity.y - (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v4 = -mMaxSpeedY;
                if (mVelocity.y >= v4) {
                    v4 = mVelocity.y;
                }
                mVelocity.y = v4;
            } else {
                mVelocity.y = mVelocity.y + (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v5 = mMaxSpeedY;
                if (mVelocity.y <= v5) {
                    v5 = mVelocity.y;
                }
                mVelocity.y = v5;
            }
            StartSoundBySideForLocalPlayer();
        }
    } else if (mRibbonContactKind == 3) {
        ClearRibbonContactKind();
        mVelocity.x *= -1;
    }
    s32 v6 = mVelocity.x;
    if (v6 > 8192) {
        func_020433f8(&mRotation.mUnk_06, 8192, 3072);
    } else if (v6 < -8192) {
        func_020433f8(&mRotation.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mRotation.mUnk_06, v6, 3072);
    }
}

void UnkStruct_020c3294::StartLaunchUpThenReset() {
    if (mHandlerFunc == data_ov129_021188f4) {
        return;
    }
    if (mHandlerFunc == data_ov129_02118904) {
        ResetToStart();
        return;
    }
    mVelocityYLimit = -18432;
    mGravity = 256;
    mVelocity.x = 0;
    mVelocity.y = 8192;
    StartSoundForLocalPlayer(341, mPos.x);
    mModelAndAnimation.func_ov130_021251b0(data_ov129_02121ae4, 0, 0, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    mHandlerFunc = data_ov129_02118944;
}
