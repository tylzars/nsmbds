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
    return TRUE;
}

BOOL TryCreateSFlag(void) {
    Vector position;
    position.x = data_ov000_020cad54;
    position.y = data_ov000_020cad2c;
    position.z = -0x80000;
    if (CreateWithStartValues(PROCESS_KIND_S_FLAG, 0, &position, NULL, NULL, NULL) == NULL) {
        return FALSE;
    }
    return TRUE;
}

SFlag::SFlag() {
    mCurrentFunc = 0;
    mPrevFunc = 0;
}

SFlag::~SFlag() {}

s32 SFlag::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_S_FLAG_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_S_FLAG_NSBCA);
    return mSFlagNsbmdAndNsbca.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0) != 0;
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
    Vector drawPos(mPos.x, mPos.y + mUnk_1d8, mPos.z);
    Rotation drawAngles = mRotation;
    CallWrapPositionFunc(&drawPos, &drawAngles, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    mSFlagNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mSFlagNsbmdAndNsbca.DrawWithScale(&mScale);
    return 1;
}

s32 SFlag::AdvanceOnExecute() {
    s32 positionY = data_ov000_020cad2c;
    s32 positionX = data_ov000_020cad54;
    mPos.x = positionX;
    mPos.y = positionY;
    mPos.z = -0x80000;
    AdvanceCurrentFuncOrDefault(0);
    mSFlagNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    return 1;
}

BOOL SFlag::SetCurrentFunc(Unk02131d04Fn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void SFlag::AdvanceCurrentFuncOrDefault(s32 funcArgument) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&SFlag::func_ov012_02131944, 0);
    }
    (this->*mCurrentFunc)(funcArgument);
}

BOOL SFlag::func_ov012_02131944(s32 a) {
    s32 step;
    step = mCurrentFuncStep;
    if (step != -1) {
        switch (step) {
            case 0:
                mCurrentFuncStep = step + 1;
                break;
            default:
                step = mCurrentFuncStep;
                if (step == 1) {
                    if (data_ov012_02132548 != 0) {
                        mCurrentFuncStep = step + 1;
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
    return TRUE;
}

s32 data_ov012_02132548;

ProcessKindRecord gSFlagRecord = {{CreateSFlag, 0xec, 0xc7}, LoadSFlagFiles};
