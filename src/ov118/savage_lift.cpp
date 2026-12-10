#include "ov118/savage_lift.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_02013c00.h"
#include "main/smoothed_value.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/process_create_delete.h"
#include "ov118/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201cd7c.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

Process *CreateSavageLift(void) {
    return new SavageLift;
}

inline SavageLiftFn SavageLift::StoppedFunc() {
    return &SavageLift::AdvanceStopped;
}

inline SavageLiftFn SavageLift::VelocityUntilDistanceFunc() {
    return &SavageLift::AdvanceVelocityUntilDistance;
}

inline SavageLiftFn SavageLift::LowerThenRiseFunc() {
    return &SavageLift::AdvanceLowerThenRise;
}

inline SavageLiftFn SavageLift::UntilRiddenFunc() {
    return &SavageLift::AdvanceUntilRidden;
}

inline SavageLiftFn SavageLift::WaitTimerFunc() {
    return &SavageLift::AdvanceWaitTimer;
}

inline SavageLiftFn SavageLift::TiltWithSineHeightFunc() {
    return &SavageLift::AdvanceTiltWithSineHeight;
}

inline SavageLiftFn SavageLift::VelocityToZeroThenSineWaveFunc() {
    return &SavageLift::AdvanceVelocityToZeroThenSineWave;
}

void SavageLift::AdvanceSequence() {
    static SavageLiftFn kindHandlers[7] = {StoppedFunc(),
                                           UntilRiddenFunc(),
                                           VelocityUntilDistanceFunc(),
                                           TiltWithSineHeightFunc(),
                                           VelocityToZeroThenSineWaveFunc(),
                                           LowerThenRiseFunc(),
                                           WaitTimerFunc()};
    mSequenceTableIndex = mSequenceTableIndex + 1;
    SetCurrentFunc(kindHandlers[gSequenceTable[mSequenceTableIndex].mKind],
                   gSequenceTable[mSequenceTableIndex].mFuncArgument);
}

void SavageLift::SetCurrentFunc(SavageLiftFn newFunc, s32 argument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(argument);
        }
    }
}

BOOL SavageLift::IsRiddenByGroupOne() {
    LineAttachment *attachment = mLine.mFirstRider;
    while (attachment != NULL) {
        ReactiveObject *owner = attachment->mOwner;
        if (owner->mGroup == 1) {
            GetObjectBySlot(mCollider.mContactSlot);
            return TRUE;
        }
        attachment = attachment->mNextObject;
    }
    return FALSE;
}

BOOL SavageLift::AdvanceUntilRidden(s32 funcArgument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (IsRiddenByGroupOne() != 0) {
            StartSoundId(SE_EMY_BIG_KURIBO_WALK, &mPos);
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL SavageLift::AdvanceLowerThenRise(s32 funcArgument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = -0x800;
        mVelocityYPerFrame = -(mVelocity.y >> 4);
        mHomeY = mPos.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        s32 prevVelocityY = mVelocity.y;
        mVelocity.y = prevVelocityY + mVelocityYPerFrame;
        if (((mVelocity.y ^ prevVelocityY) & 0x80000000) != 0) {
            mVelocity.y = 0;
            mVelocityYPerFrame = -mVelocityYPerFrame;
        }
        if (mPos.y >= mHomeY) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL SavageLift::AdvanceVelocityToZeroThenSineWave(s32 funcArgument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mHomeY = mPos.y;
        mVelocityYPerFrame = -(mVelocity.y / 10);
        mSineAngle = 0;
        if (mVelocity.y > 0) {
            mSineAnglePerFrame = 0x200;
        } else {
            mSineAnglePerFrame = -0x200;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (step == 1) {
            s32 prevVelocityY = mVelocity.y;
            mVelocity.y = prevVelocityY + mVelocityYPerFrame;
            if (((mVelocity.y ^ prevVelocityY) & 0x80000000) != 0) {
                mVelocity.y = 0;
                mAmplitude = mPos.y - mHomeY;
                if (mAmplitude < 0) {
                    mAmplitude = -mAmplitude;
                }
                mAmplitude = mAmplitude >> 2;
                if (mAmplitude < 0x3000) {
                    mAmplitude = 0x2f00;
                }
                mAmplitudePerFrame = mAmplitude >> 7;
                mHomeY = mPos.y;
                mCurrentFuncStep = mCurrentFuncStep + 1;
            }
        } else if (step == 2) {
            mPos.y = mHomeY + MUL_FIXED12_ROUNDED(mAmplitude, data_02080304[(mSineAngle >> 4) * 2]);
            mSineAngle = (mSineAngle + mSineAnglePerFrame) & 0xffff;
            mAmplitude = mAmplitude - mAmplitudePerFrame;
            if ((mAmplitude >> 12) < 2) {
                mWaitTimer = 0x40;
                mCurrentFuncStep = mCurrentFuncStep + 1;
            }
        } else if (step == 3) {
            mPos.y = mHomeY + MUL_FIXED12_ROUNDED(mAmplitude, data_02080304[(mSineAngle >> 4) * 2]);
            mSineAngle = (mSineAngle + mSineAnglePerFrame) & 0xffff;
            mWaitTimer = mWaitTimer - 1;
            if (mWaitTimer < 0) {
                AdvanceSequence();
            }
        }
    }
    return TRUE;
}

BOOL SavageLift::AdvanceVelocityUntilDistance(s32 argument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = (((argument >> 16) & 0xff) << 8) & ~0xff;
        if ((argument & 0xf0000000) != 0) {
            mVelocity.y = -mVelocity.y;
            CombineLineFlags(POINT_LINE_FLAG_Y_NOT_CARRIED);
        }
        mHomeY = mPos.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        ClearLineFlagBits(POINT_LINE_FLAG_Y_NOT_CARRIED);
    } else {
        if (mVelocity.y > 0x2000) {
            StartSoundIdUnlessRunning(SE_OBJ_LIFT_KYUJYOSHO, &mPos);
        } else if (mVelocity.y < -0x2000) {
            StartSoundIdUnlessRunning(SE_OBJ_LIFT_KYUKOKA, &mPos);
        }
        s32 distanceLimit = (argument & 0xff) << 16;
        s32 travelled = mPos.y - mHomeY;
        if (travelled < 0) {
            travelled = -travelled;
        }
        if (travelled >= distanceLimit) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL SavageLift::AdvanceTiltWithSineHeight(s32 argument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0;
        mHomeY = mPos.y;
        mSineAngle = 0;
        mTiltsRemaining = argument;
        if ((argument & 0x100) != 0) {
            mTiltAnglePerFrame = 0x100;
        } else {
            mTiltAnglePerFrame = -0x100;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mPos.y = mHomeY;
    } else {
        s32 sineValue = data_02080304[(mSineAngle >> 4) * 2];
        if (sineValue >= 0) {
            sineValue = -sineValue;
        }
        mPos.y = mHomeY + MUL_FIXED12_ROUNDED(sineValue, 0xa000);
        mSineAngle = (mSineAngle + 0x800) & 0xffff;
        StartSoundIdUnlessRunning(SE_OBJ_LIFT_GATAGATA, &mPos);
        mRotation.mAngleZ = mRotation.mAngleZ + mTiltAnglePerFrame;
        if (mRotation.mAngleZ <= -0x2000) {
            mRotation.mAngleZ = -0x2000;
            mTiltAnglePerFrame = -mTiltAnglePerFrame;
            mTiltsRemaining = mTiltsRemaining - 1;
        } else if (mRotation.mAngleZ >= 0x2000) {
            mRotation.mAngleZ = 0x2000;
            mTiltAnglePerFrame = -mTiltAnglePerFrame;
            mTiltsRemaining = mTiltsRemaining - 1;
        } else if (mRotation.mAngleZ == 0) {
            if ((argument & 0x10000) != 0) {
                mTiltAnglePerFrame = -mTiltAnglePerFrame;
            }
            mTiltsRemaining = mTiltsRemaining - 1;
        }
        SetLineAngle(mRotation.mAngleZ);
        if (mTiltsRemaining == 0) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL SavageLift::AdvanceWaitTimer(s32 waitFrames) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0;
        mWaitTimer = waitFrames;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        mWaitTimer = mWaitTimer - 1;
        if (mWaitTimer < 0) {
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL SavageLift::AdvanceStopped(s32 funcArgument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0;
        IsRiddenByGroupOne();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        IsRiddenByGroupOne();
    }
    return TRUE;
}

BOOL SavageLift::AdvanceNormalState() {
    AdvanceCurrentFuncWithArgument();
    AdvancePositionByAngle();
    mLine.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void SavageLift::AdvanceCurrentFuncWithArgument() {
    if (mCurrentFunc != 0) {
        s32 funcArgument = gSequenceTable[mSequenceTableIndex].mFuncArgument;
        (this->*mCurrentFunc)(funcArgument);
    }
}

BOOL LoadSavageLiftNsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SAVAGE_LIFT_NSBMD, 0);
    return TRUE;
}

BOOL SavageLift::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_SAVAGE_LIFT_NSBMD);
    return mSavageLiftNsbmd.InitModelRenderObject(modelFileData, 0, 0) != 0;
}

s32 SavageLift::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mPos.y = mPos.y - ((mCreationParam & 0xf) << 12);
    mHomeY = mPos.y;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    InitAngleLine();
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0xc0;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0x100;
    mViewBoundsSize.mY = 0xc0;
    mSequenceTableIndex = -1;
    AdvanceSequence();
    return TRUE;
}

void SavageLift::InitAngleLine() {
    mLine.SetupFromArgs(this, 0, 0x8000, 0, 0x40000, -0x40000, 0, 0, &mScale);
    mLine.mCarryByMovement = 1;
    mLine.mLineFlags = mLine.mLineFlags & ~POINT_LINE_FLAG_Y_NOT_CARRIED;
    mLine.mLineFlags = mLine.mLineFlags | 4;
    mLine.mLineFlags = mLine.mLineFlags | 0x2000;
    mLine.AddToList();
}

void SavageLift::SetLineAngle(s32 angle) {
    mLine.mAngle = angle;
}

void SavageLift::CombineLineFlags(s32 flagBits) {
    mLine.mLineFlags = mLine.mLineFlags | flagBits;
}

void SavageLift::ClearLineFlagBits(s32 flagBits) {
    mLine.mLineFlags = mLine.mLineFlags & ~flagBits;
}

ProcessKindRecord gSavageLiftRecord = {{CreateSavageLift, 0xd7, 0x107}, LoadSavageLiftNsbmd};
const SequenceTableEntry gSequenceTable[14] = {{1, 0},          {5, 0},        {2, 0x80008},  {4, 0}, {2, 0x80008},
                                               {3, 8},          {6, 8},        {2, 0x100010}, {4, 0}, {2, 0x10480018},
                                               {4, 0x10000000}, {2, 0x400040}, {4, 0},        {0, 0}};

s32 SavageLift::DrawObject() {
    Vector drawPos = mPos;
    Rotation drawRotation = mRotation;
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    mSavageLiftNsbmd.mDrawMatrix = gScratchMatrix;
    mSavageLiftNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

s32 SavageLift::Release() {
    mLine.RemoveFromList();
    return TRUE;
}
