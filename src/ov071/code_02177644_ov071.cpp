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

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov071_021795d0 = {{func_ov071_02177c84, 0x98, 0xb0}, LoadFingerFiles};

Process *func_ov071_02177c84(void) {
    return new Finger;
}

BOOL LoadFingerFiles(void) {
    func_02009c64(0x501, 0);
    func_02009c64(0x500, 0);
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

s32 Finger::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x501);
    void *v2 = FindSlotFileData(0x500);
    if (mFingerNsbmdAndNsbca.TryInitModelAndAnmEntries((NNSG3dResFileHeader *) v1, v2, 0, 1, 0) != 0) {
        return 1;
    }
    return 0;
}

s32 Finger::TryInitOnCreate() {
    u32 v1 = mUnk_08 & 0xf;
    if (v1 != 0) {
        if (((1 << v1) & data_ov000_020ca8b0) != 0) {
            return 0;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8(mFingerNsbmdAndNsbca.mUnk_58, 1, 0x80);
    func_0205a2d8(mFingerNsbmdAndNsbca.mUnk_58, 1, 0x400);
    mRotation.mUnk_04 = 0x2000;
    mPos.z = -0x100000;
    return 1;
}

s32 Finger::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    v1.x = mPos.x;
    v1.y = mPos.y;
    v1.z = mPos.z;
    v2.mUnk_04 = mRotation.mUnk_04;
    v2.mUnk_06 = mRotation.mUnk_06;
    v2.mUnk_08 = mRotation.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mFingerNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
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
        SetCurrentFunc(&Finger::func_ov071_02177644, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL Finger::func_ov071_02177644(s32 a) {
    UnkStruct_02039208 v1 = data_ov000_020ca918;
    UnkStruct_020391e8 v2;
    s8 v3 = mCurrentFuncStep;
    if (v3 != -1) {
        switch (v3) {
            case 0:
                mCurrentFuncStep = v3 + 1;
                break;
            default:
                v2.mUnk_04 = v1.x - mPos.x;
                v2.mUnk_08 = v1.y - mPos.y;
                s16 r = func_02043b6c(-v2.mUnk_08, -v2.mUnk_04) - 0x4000;
                ApproachTargetAngleByDivisor(&mRotation.mUnk_06, r, 16, 0x2000, 0x100);
                if (data_ov000_020ca874 != 0 && (v2.mUnk_04 < 0 ? -v2.mUnk_04 : v2.mUnk_04) < 0x20000) {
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
