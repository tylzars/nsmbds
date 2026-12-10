#include "ov097/code_02187828_ov097.h"
#include "ov097/code_02187620_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200bed4.h"
#include "autoload_2/code_0204c568.h"
#include "ov097/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

inline Vector::Vector() {}

inline StraightLine::StraightLine() {}

inline StraightLine::~StraightLine() {}

Process *CreatePendulumPlatform(void) {
    return new PendulumPlatform();
}

BOOL LoadWNegiNsbmdAndWBouNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_NEGI_NSBMD, 0);
    LoadWBouNsbtx();
    return TRUE;
}

s32 PendulumPlatform::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_W_NEGI_NSBMD);
    if (mWNegiNsbmd.InitModelRenderObject(v1, 0, 0) == 0) {
        return FALSE;
    }
    return mWBouDrawer.TryLocateWBouTexture();
}

void PendulumPlatform::SetRenderObjectUser(void *a) {
    mWNegiNsbmd.mRenderObject.mPtrUser = a;
}

void WriteWNegiNodeRotation(NNSG3dRS *a) {
    PendulumPlatform *user = (PendulumPlatform *) a->mRenderObj->mPtrUser;
    if (a->mC[1] != 2) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixZ(&gScratchMatrix, user->mNodeRotation.mAngleZ);
    ConcatRotationMatrixY(&gScratchMatrix, user->mNodeRotation.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, user->mNodeRotation.mAngleX);
    CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void PendulumPlatform::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mWNegiNsbmd.SetRenderObjectCallback(a, 0, 6, 2);
}

BOOL PendulumPlatform::SetCurrentFunc(Unk02188aacFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void PendulumPlatform::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

s32 PendulumPlatform::ComputeRiderInputs(s32 *direction, s32 *directionInputCount, s32 *otherInputCount) {
    s32 riderCount = 0;
    s32 directionSum = 0;
    s32 directionCount = 0;
    s32 otherCount = 0;
    LineRider *rider = mLine.mFirstRider;
    if (rider != NULL) {
        do {
            s32 ownerSlot = (rider->mObject)->mOwnerSlot;
            if ((u32) ownerSlot < 2) {
                u16 buttonBits = data_02087660[ownerSlot];
                riderCount++;
                if ((buttonBits & 0x20) != 0) {
                    directionCount++;
                    directionSum--;
                } else if ((buttonBits & 0x10) != 0) {
                    directionCount++;
                    directionSum++;
                } else if ((buttonBits & 0x40) != 0 || (buttonBits & 0x80) != 0) {
                    otherCount++;
                }
            }
            rider = rider->mNext;
        } while (rider != NULL);
    }
    *direction = directionSum;
    *directionInputCount = directionCount;
    *otherInputCount = otherCount;
    return riderCount;
}

void PendulumPlatform::UpdateAngleFromPhase() {
    u16 phase = mPhase;
    s32 amplitude = mAmplitude;
    s32 sineValue = data_02080304[(phase >> 4) * 2];
    mRotation.mAngleZ = (s32) ((u32) sineValue * amplitude) >> 12;
}

void PendulumPlatform::UpdateAmplitude(s32 a, s32 otherInputCount) {
    s32 phase = mPhase;
    s32 sineValue = data_02080304[((phase & 0x7fff) >> 4) * 2];
    s32 v3 = 0x1000 - sineValue;
    if (otherInputCount != 0) {
        a = 2;
    } else if (a != 0) {
        s32 v4 = (s16) (phase + 0x4000);
        if ((v4 ^ a) < 0) {
            a = 2;
        } else {
            a = 1;
        }
    } else {
        a = 0;
    }
    switch (a) {
        case 0:
            v3 = v3 * mDecayGain >> 12;
            break;

        case 1:
            v3 = v3 * mPushGain >> 12;
            break;

        default:
            v3 = v3 * mOpposedPushGain >> 12;
            break;
    }

    u32 amplitude = mAmplitude;
    v3 = amplitude + v3;
    if (v3 < 0) {
        v3 = 0;
    } else if (v3 > 0x3fff) {
        v3 = 0x3fff;
    }
    mAmplitude = v3;
}

BOOL PendulumPlatform::AdvanceRiderDriven(s32 a) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mPhase = 0;
        mUnk_594 = mPhase;
        mRotation.mAngleZ = 0;
    } else if (step != -1) {
        s32 direction;
        s32 directionInputCount;
        s32 otherInputCount;
        s32 riderCount = ComputeRiderInputs(&direction, &directionInputCount, &otherInputCount);
        if (riderCount != 0 && mRiderCount == 0) {
            s32 v6 = mRotation.mAngleZ;
            s32 v7 = mLine.mRiderMoveSpeed * data_02080304[((u16) v6 >> 4) * 2 + 1];
            if (v6 < 0) {
                s32 v8 = v7 >> 14;
                if (v8 < 0) {
                    u32 v9 = -v6;
                    mAmplitude = v9 - v8;
                    mPhase = ComputeAngleFromSineRatio(v6, mAmplitude);
                    mPhase = 0x8000 - mPhase;
                } else {
                    u32 v9 = -v6;
                    mAmplitude = v9 + v8;
                    mPhase = ComputeAngleFromSineRatio(v6, mAmplitude);
                }
            } else {
                s32 v8 = v7 >> 14;
                if (v8 < 0) {
                    mAmplitude = v6 - v8;
                    mPhase = ComputeAngleFromSineRatio(v6, mAmplitude);
                    mPhase = 0x8000 - mPhase;
                } else {
                    mAmplitude = v6 + v8;
                    mPhase = ComputeAngleFromSineRatio(v6, mAmplitude);
                }
            }
        }
        s32 v10 = mAmplitude;
        if (v10 < 0) {
            mAmplitude = 0;
        } else if (v10 > 0x3fff) {
            mAmplitude = 0x3fff;
        }
        s16 v11 = mPhase + mPhasePerCall;
        mPhase = v11;
        UpdateAngleFromPhase();
        UpdateAmplitude(direction, otherInputCount);
        if (mAmplitude <= 0) {
            if (direction < 0) {
                v11 = -0x8000;
            } else {
                v11 = 0;
            }
            mPhase = v11;
        }
        mRiderCount = riderCount;
        mUnk_594 = v11;
    }
    return TRUE;
}

s32 PendulumPlatform::TryInitOnCreate() {
    s32 lengthUnits;
    s32 lengthFixed;
    s32 totalLength;
    u32 useTileFollower;
    u32 creationValue;
    if (!TryCreateFittedHeap(0x40, gProcessHeap)) {
        return FALSE;
    }
    mPendingReactions = 1;
    mEndBoundsSize.mX = 0x400;
    mEndBoundsSize.mY = 0x400;
    mViewBoundsSize.mX = 0x100;
    mViewBoundsSize.mY = 0xa0;
    mRiderCount = 0;
    mAmplitude = 0;
    creationValue = mUnk_08;
    lengthUnits = (creationValue & 7) + 4;
    lengthFixed = lengthUnits << 12;
    mPhasePerCall = (creationValue & 7) * 0xffe0 + 0x200;
    mPushGain = FX_Div(0x200000, lengthFixed) >> 12;
    mOpposedPushGain = FX_Div(-0x800000, lengthFixed) >> 12;
    mDecayGain = FX_Div(-0x200000, lengthFixed) >> 12;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0x100000;
    totalLength = lengthUnits << 16;
    mUnk_58c = totalLength;
    mLine.SetupLine(this, 0, 0, 0xd000, -0x8000 - totalLength, 0, 0, &mScale, 1, 1);
    mLine.AddToList();
    useTileFollower = (creationValue & 0x10) >> 4;
    mUseTileFollower = useTileFollower;
    if (useTileFollower != 0) {
        s32 followerSpeed = gPendulumPlatformFollowerSpeed[(creationValue & 0x100) >> 8];
        UnkStruct_020030d8 followerPos(mPos.x, mPos.y);
        mTileFollower.InitAtPosWithSpeed(&followerPos, followerSpeed, 0);
        mTileFollower.StartOnLeftTileOrFall();
    }
    SetRenderObjectCallback(WriteWNegiNodeRotation);
    SetRenderObjectUser(this);
    mNodeRotation.mAngleX = 0;
    mNodeRotation.mAngleY = 0;
    mNodeRotation.mAngleZ = 0;
    mWBouDrawer.SetupWithLength(totalLength - 0x8000);
    if (useTileFollower == 0) {
        mNodeAnglePerCall = 0x400;
    } else {
        mNodeAnglePerCall = gPendulumPlatformNodeAnglePerCall[(creationValue & 0x100) >> 8];
    }
    mTimer = 0;
    mCurrentFunc = 0;
    SetCurrentFunc(&PendulumPlatform::AdvanceRiderDriven, 0);
    return TRUE;
}

BOOL PendulumPlatform::AdvanceNormalState() {
    if (mLine.mFirstRider == NULL) {
        if (RequestEndIfOutOfBounds(0)) {
            return TRUE;
        }
    }
    if (mUseTileFollower != 0) {
        mTileFollower.AdvanceUnlessStopped();
        UnkStruct_020030d8 followerPos = mTileFollower.GetPos();
        mPos.x = followerPos.mX;
        mPos.y = followerPos.mY;
    }
    AdvanceCurrentFunc(0);
    s32 nodeAnglePerCall = mNodeAnglePerCall;
    if (mUseTileFollower != 0 && (mTileFollower.mBlockedFlags & 1) != 0) {
        mTileFollower.mBlockedFlags &= ~1;
        mTileFollower.mStopped = 1;
        nodeAnglePerCall = (s16) -nodeAnglePerCall;
        mNodeAnglePerCall = nodeAnglePerCall;
        mTimer = 8;
    }
    if (mTimer == 0) {
        mNodeRotation.mAngleZ = mNodeRotation.mAngleZ + nodeAnglePerCall;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mTileFollower.mStopped = 0;
        }
    }
    mLine.mUnk_1e = mPhase;
    mLine.func_0201a020(mRotation.mAngleZ);
    mLine.UpdateLine();
    return TRUE;
}

s32 PendulumPlatform::DrawObject() {
    {
        Vector v1(mPos);
        v1.x = v1.x & -0x1000;
        v1.y = v1.y & -0x1000;
        v1.z = v1.z + 0x400;
        WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    }
    mWNegiNsbmd.mDrawMatrix = gScratchMatrix;
    mWNegiNsbmd.DrawWithScale(&mScale);
    Vector v2(mPos);
    v2.x = v2.x & -0x1000;
    v2.y = v2.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    mWBouDrawer.DrawAtAngle(&v2, mRotation.mAngleZ);
    return TRUE;
}

s32 PendulumPlatform::Release() {
    mLine.RemoveFromList();
    return TRUE;
}

const s16 gPendulumPlatformNodeAnglePerCall[2] = {-0x400, 0x400};
const s32 gPendulumPlatformFollowerSpeed[2] = {0x800, -0x800};
ProcessKindRecord gPendulumPlatformRecord = {{CreatePendulumPlatform, 0xb8, 0xdf}, LoadWNegiNsbmdAndWBouNsbtx};
