#include "ov012/code_0212f900.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov000/code_020ac7bc.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "ov012/code_02130e10.h"
#include "ov012/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov012/code_02131944_ov012.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

Process *CreateSFlag(void) {
    return new SFlag();
}

BOOL LoadSFlagFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_S_FLAG_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_S_FLAG_NSBCA, 0);
    return 1;
}

BOOL TryCreateSFlag(void) {
    Vector c;
    c.x = data_ov000_020cad54;
    c.y = data_ov000_020cad2c;
    c.z = -0x80000;
    if (CreateWithStartValues(PROCESS_KIND_S_FLAG, 0, &c, 0, 0, 0) == 0) {
        return 0;
    }
    return 1;
}

SFlag::SFlag() {
    mCurrentFunc = 0;
    mPrevFunc = 0;
}

SFlag::~SFlag() {}

s32 SFlag::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *a = FindSlotFileData(FILE_ENEMY_S_FLAG_NSBMD);
    NNSG3dResFileHeader *b = FindSlotFileData(FILE_ENEMY_S_FLAG_NSBCA);
    return mSFlagNsbmdAndNsbca.TryInitModelAndAnm(a, b, 0, 0, 0) != 0;
}

s32 SFlag::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    data_ov012_02132548 = 0;
    mUnk_1d8 = -0x30000;
    SetCurrentFunc(&SFlag::func_ov012_02131944, 0);
    return 1;
}

s32 SFlag::DrawObject() {
    Vector a(mPos.x, mPos.y + mUnk_1d8, mPos.z);
    Rotation b = mRotation;
    CallWrapPositionFunc(&a, &b, 1);
    WriteTranslationMatrix(&gScratchMatrix, a.x, a.y, a.z);
    mSFlagNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mSFlagNsbmdAndNsbca.DrawWithScale(&mScale);
    return 1;
}

s32 SFlag::AdvanceOnExecute() {
    s32 b = data_ov000_020cad2c;
    s32 a = data_ov000_020cad54;
    mPos.x = a;
    mPos.y = b;
    mPos.z = -0x80000;
    AdvanceCurrentFuncOrDefault(0);
    mSFlagNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    return 1;
}

BOOL SFlag::SetCurrentFunc(Unk02131d04Fn a, s32 b) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = a;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return 1;
}

void SFlag::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&SFlag::func_ov012_02131944, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL SFlag::func_ov012_02131944(s32 a) {
    s32 s;
    s = mCurrentFuncStep;
    if (s != -1) {
        switch (s) {
            case 0:
                mCurrentFuncStep = s + 1;
                break;
            default:
                s = mCurrentFuncStep;
                if (s == 1) {
                    if (data_ov012_02132548 != 0) {
                        mCurrentFuncStep = s + 1;
                        StartSoundId(SE_OBJ_FLAG_HATAMEKI, &mPos);
                        mUnk_1d8 = mUnk_1d8 + 0x2000;
                    }
                } else {
                    mUnk_1d8 = mUnk_1d8 + 0x2000;
                    if (mUnk_1d8 > -0x1000) {
                        mUnk_1d8 = -0x1000;
                    }
                }
                break;
        }
    }
    return 1;
}

s32 data_ov012_02132548;

ProcessKindRecord gSFlagRecord = {{CreateSFlag, 0xec, 0xc7}, LoadSFlagFiles};
