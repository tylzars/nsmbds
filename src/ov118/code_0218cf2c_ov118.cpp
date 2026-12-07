#include "ov118/code_0218cf2c_ov118.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201a834.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Process *func_ov118_0218dce0(void) {
    return new SavageLift;
}

void SavageLift::AdvanceSequence() {
    static Unk0218fd9cFn kindHandlers[7] = {
        &SavageLift::func_ov118_0218d3b0, &SavageLift::func_ov118_0218d9f8, &SavageLift::AdvanceVelocityUntilDistance,
        &SavageLift::func_ov118_0218d470, &SavageLift::func_ov118_0218d70c, &SavageLift::func_ov118_0218d950,
        &SavageLift::AdvanceWaitTimer};
    mSequenceTableIndex = mSequenceTableIndex + 1;
    SetCurrentFunc(kindHandlers[gSequenceTable[mSequenceTableIndex].mKind],
                   gSequenceTable[mSequenceTableIndex].mFuncArgument);
}

void SavageLift::SetCurrentFunc(Unk0218fd9cFn newFunc, s32 argument) {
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

BOOL SavageLift::func_ov118_0218da5c() {
    Unk0201b0e8B *v1 = mUnk_484.mUnk_10;
    while (v1 != 0) {
        ReactiveObject *v2 = v1->mUnk_04;
        if (v2->mGroup == 1) {
            GetObjectBySlot(mCollider.mUnk_a7);
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

BOOL SavageLift::func_ov118_0218d9f8(s32 a) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (func_ov118_0218da5c() != 0) {
            StartSoundId(0x5f, &mPos);
            AdvanceSequence();
        }
    }
    return TRUE;
}

BOOL SavageLift::func_ov118_0218d950(s32 a) {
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

BOOL SavageLift::func_ov118_0218d70c(s32 a) {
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
            func_ov118_0218d158(0x40);
        }
        mHomeY = mPos.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        func_ov118_0218d140(0x40);
    } else {
        if (mVelocity.y > 0x2000) {
            StartSoundIdUnlessRunning(0xac, &mPos);
        } else if (mVelocity.y < -0x2000) {
            StartSoundIdUnlessRunning(0xab, &mPos);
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

BOOL SavageLift::func_ov118_0218d470(s32 argument) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0;
        mHomeY = mPos.y;
        mSineAngle = 0;
        mUnk_508 = argument;
        if ((argument & 0x100) != 0) {
            mUnk_510 = 0x100;
        } else {
            mUnk_510 = -0x100;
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
        StartSoundIdUnlessRunning(0xaa, &mPos);
        mRotation.mUnk_08 = mRotation.mUnk_08 + mUnk_510;
        if (mRotation.mUnk_08 <= -0x2000) {
            mRotation.mUnk_08 = -0x2000;
            mUnk_510 = -mUnk_510;
            mUnk_508 = mUnk_508 - 1;
        } else if (mRotation.mUnk_08 >= 0x2000) {
            mRotation.mUnk_08 = 0x2000;
            mUnk_510 = -mUnk_510;
            mUnk_508 = mUnk_508 - 1;
        } else if (mRotation.mUnk_08 == 0) {
            if ((argument & 0x10000) != 0) {
                mUnk_510 = -mUnk_510;
            }
            mUnk_508 = mUnk_508 - 1;
        }
        func_ov118_0218d16c(mRotation.mUnk_08);
        if (mUnk_508 == 0) {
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

BOOL SavageLift::func_ov118_0218d3b0(s32 a) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.y = 0;
        func_ov118_0218da5c();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        func_ov118_0218da5c();
    }
    return TRUE;
}

BOOL SavageLift::AdvanceNormalState() {
    AdvanceCurrentFuncWithArgument();
    AdvancePositionByAngle();
    mUnk_484.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void SavageLift::AdvanceCurrentFuncWithArgument() {
    if (mCurrentFunc != 0) {
        s32 v1 = gSequenceTable[mSequenceTableIndex].mFuncArgument;
        (this->*mCurrentFunc)(v1);
    }
}

BOOL LoadSavageLiftNsbmd(void) {
    func_02009c64(0x5d3, 0);
    return TRUE;
}

s32 SavageLift::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x5d3);
    return mSavageLiftNsbmd.InitModelRenderObject((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

s32 SavageLift::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mPos.y = mPos.y - ((mUnk_08 & 0xf) << 12);
    mHomeY = mPos.y;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    func_ov118_0218d178();
    mEndBoundsSize.mUnk_04 = 0x100;
    mEndBoundsSize.mUnk_08 = 0xc0;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0x100;
    mViewBoundsSize.mUnk_08 = 0xc0;
    mSequenceTableIndex = -1;
    AdvanceSequence();
    return TRUE;
}

void SavageLift::func_ov118_0218d178() {
    mUnk_484.SetupFromArgs(this, 0, 0x8000, 0, 0x40000, -0x40000, 0, 0, &mScale);
    mUnk_484.mUnk_51 = 1;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e & ~0x40;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | 4;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | 0x2000;
    mUnk_484.AddToList();
}

void SavageLift::func_ov118_0218d16c(s32 a) {
    mUnk_484.mAngle = a;
}

void SavageLift::func_ov118_0218d158(s32 a) {
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | a;
}

void SavageLift::func_ov118_0218d140(s32 a) {
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e & ~a;
}

Unk0204c9a4W data_ov118_0218fd88 = {{func_ov118_0218dce0, 0xd7, 0x107}, LoadSavageLiftNsbmd};
const Unk0218fa8c gSequenceTable[14] = {{1, 0},          {5, 0},        {2, 0x80008},  {4, 0}, {2, 0x80008},
                                        {3, 8},          {6, 8},        {2, 0x100010}, {4, 0}, {2, 0x10480018},
                                        {4, 0x10000000}, {2, 0x400040}, {4, 0},        {0, 0}};

s32 SavageLift::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    UnkStruct_020391f8 v2 = mRotation;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mSavageLiftNsbmd.mUnk_60 = data_0208b6e8;
    mSavageLiftNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

s32 SavageLift::Release() {
    mUnk_484.RemoveFromList();
    return TRUE;
}
