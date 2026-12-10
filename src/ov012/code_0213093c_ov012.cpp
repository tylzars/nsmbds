#include "ov012/code_0212f900.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov012/code_02130e10.h"
#include "code_02044cc8.h"
#include "ov012/code_0213093c_ov012.h"

inline Vector::Vector() {}

inline ModelObject::~ModelObject() {}

inline AngleLine::~AngleLine() {}

Process *CreateYajirusi(void) {
    return new Yajirusi();
}

BOOL LoadYajirusiFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_YAJIRUSI_L_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_YAJIRUSI_R_NSBMD, 0);
    return TRUE;
}

BOOL Yajirusi::SetCurrentFunc(YajirusiFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void Yajirusi::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&data_ov012_02132520);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL Yajirusi::func_ov012_02130dc0() {
    return FALSE;
}

BOOL Yajirusi::func_ov012_02130d84() {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        func_ov012_02130dc0();
    }
    return TRUE;
}

BOOL Yajirusi::TryCreateModelsOrLocateTexture() {
    if ((mCreationParam & 1) == 0) {
        if (mModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_YAJIRUSI_L_NSBMD), 0, 0) == 0) {
            return FALSE;
        }
    } else {
        if (mModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_YAJIRUSI_R_NSBMD), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 Yajirusi::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    u32 creationParam = mCreationParam;
    mUnk_4a4 = (creationParam >> 16) & 0xf;
    mRotation.mAngleZ = data_ov012_02131f38[(creationParam >> 4) & 0xf];
    if (mUnk_4a4 == 0) {
        mPos.x += data_ov012_02131f2c[(creationParam >> 12) & 0xf];
        mPos.y += data_ov012_02131f48[(creationParam >> 8) & 0xf];
    } else {
        mPos.x += data_ov012_02131f74[(creationParam >> 12) & 0xf];
        mPos.y += data_ov012_02131f58[(creationParam >> 8) & 0xf];
    }
    mPos.z = 0;
    if (mUnk_4a4 != 0) {
        mScale.x = 0x900;
        mScale.y = 0x900;
        mScale.z = 0x900;
        mRotationOffset.mX = 0;
        mRotationOffset.mY = 0xc000;
        mDrawOffset.mX = 0;
        mDrawOffset.mY = 0;
    } else {
        mScale.x = 0x1200;
        mScale.y = 0x1200;
        mScale.z = 0x1200;
        mRotationOffset.mX = 0;
        mRotationOffset.mY = 0x18000;
        mDrawOffset.mX = 0;
        mDrawOffset.mY = 0;
    }
    mAlpha = 0xff;
    mUnk_49c = 0;
    SetCurrentFunc(&data_ov012_02132520);
    return 1;
}

BOOL Yajirusi::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Yajirusi::DrawObject() {
    Vector drawPos(mPos);
    Rotation drawRotation(mRotation);
    RefreshDrawScale();
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, mRotationOffset.mY, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -mRotationOffset.mY, 0);
    mModel.mDrawMatrix = gScratchMatrix;
    mModel.DrawWithScale(&mDrawScale);
    return 1;
}

void Yajirusi::NotifyEndRequested() {}

s32 Yajirusi::Release() {
    return 1;
}

YajirusiFn data_ov012_02132520 = &Yajirusi::func_ov012_02130d84;

const s32 data_ov012_02131f2c[3] = {0, -0x20000, 0x20000};
const s16 data_ov012_02131f38[8] = {0, 0x2000, 0x4000, 0x6000, -0x8000, -0x6000, -0x4000, -0x2000};
const s32 data_ov012_02131f48[4] = {0, -0x20000, -0x40000, -0x60000};
const s32 data_ov012_02131f58[7] = {0, -0x4000, -0x8000, -0xc000, -0x10000, -0x18000, -0x1c000};
const s32 data_ov012_02131f74[9] = {0, -0x4000, 0x4000, -0x8000, 0x8000, -0x10000, 0x10000, -0x14000, 0x14000};
ProcessKindRecord gYajirusiRecord = {{CreateYajirusi, 0x4d, 0x59}, LoadYajirusiFiles};
