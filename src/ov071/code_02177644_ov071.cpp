#include "ov071/code_02177644_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200aed8.h"
#include "main/code_02021d78.h"
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "ov071/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov000/code_020a2c24.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

inline Vector::Vector() {}

ProcessKindRecord gFingerRecord = {{CreateFinger, 0x98, 0xb0}, LoadFingerFiles};

Process *CreateFinger(void) {
    return new Finger;
}

BOOL LoadFingerFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_FINGER_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_FINGER_NSBCA, 0);
    return TRUE;
}

Finger::Finger() {
    Unk02177be4Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
}

Finger::~Finger() {}

s32 Finger::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_FINGER_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_FINGER_NSBCA);
    if (mFingerNsbmdAndNsbca.TryInitModelAndAnmEntries(v1, v2, 0, 1, 0) != 0) {
        return 1;
    }
    return 0;
}

s32 Finger::TryInitOnCreate() {
    u32 v1 = mUnk_08 & 0xf;
    if (v1 != 0) {
        if (((1 << v1) & gFingerBlockedBits) != 0) {
            return 0;
        }
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    CombineOrClearAllMaterialFlags(mFingerNsbmdAndNsbca.mModelResource, 1, 0x80);
    CombineOrClearAllMaterialFlags(mFingerNsbmdAndNsbca.mModelResource, 1, 0x400);
    mRotation.mAngleX = 0x2000;
    mPos.z = -0x100000;
    return 1;
}

s32 Finger::DrawObject() {
    Vector v1;
    Rotation v2;
    v1.x = mPos.x;
    v1.y = mPos.y;
    v1.z = mPos.z;
    v2.mAngleX = mRotation.mAngleX;
    v2.mAngleY = mRotation.mAngleY;
    v2.mAngleZ = mRotation.mAngleZ;
    CallWrapPositionFunc(&v1, &v2, 0);
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationMatrixY(&gScratchMatrix, v2.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, v2.mAngleX);
    ConcatRotationMatrixZ(&gScratchMatrix, v2.mAngleZ);
    mFingerNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mFingerNsbmdAndNsbca.DrawWithScale(&mScale);
    return 1;
}

BOOL Finger::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    mFingerNsbmdAndNsbca.AdvanceAnimationBlend();
    RequestEndIfOutOfBounds(2);
    return 1;
}

BOOL Finger::SetCurrentFunc(Unk02177be4Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void Finger::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&Finger::AdvanceApproachAngleAndAnimation, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL Finger::AdvanceApproachAngleAndAnimation(s32 a) {
    Vector v1 = gFingerTargetPos;
    PlaneVector v2;
    s8 v3 = mCurrentFuncStep;
    if (v3 != -1) {
        switch (v3) {
            case 0:
                mCurrentFuncStep = v3 + 1;
                break;
            default:
                v2.mX = v1.x - mPos.x;
                v2.mY = v1.y - mPos.y;
                s16 r = ComputeAngleFromComponents(-v2.mY, -v2.mX) - 0x4000;
                ApproachTargetAngleByDivisor(&mRotation.mAngleY, r, 16, 0x2000, 0x100);
                if (gFingerTargetActive != 0 && (v2.mX < 0 ? -v2.mX : v2.mX) < 0x20000) {
                    if (mFingerNsbmdAndNsbca.mAnimationIndex != 0) {
                        mFingerNsbmdAndNsbca.StartAnimationBlend(0, 10, 0, 0x1000, 0);
                    }
                } else {
                    if (mFingerNsbmdAndNsbca.mAnimationIndex != 1) {
                        mFingerNsbmdAndNsbca.StartAnimationBlend(1, 10, 0, 0x1000, 0);
                    }
                }
                break;
        }
    }
    return TRUE;
}
