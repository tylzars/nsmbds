#include "ov054/code_02166b2c_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "code_0205a340.h"

extern "C" const u32 gTobiraSecondSoundIds[4] = {0xd, 0xd, 0xf, 0x1a4};
extern "C" const u32 gTobiraFirstSoundIds[4] = {0xc, 0xc, 0xe, 0x1a2};
extern "C" const TobiraAnimations gTobiraAnimationsByStyle[4] = {{0, 1}, {0, 1}, {0, 1}, {0, 1}};

inline Vector::Vector() {}

BOOL LoadTobiraFiles(void) {
    u32 v1;
    u32 v2;
    switch (gCourseTables[0]->mUnk_0c) {
        case 0x28:
            v1 = 0x607;
            v2 = 0x606;
            break;
        default:
            v1 = 0x601;
            v2 = 0x600;
            break;
    }
    AcquireHeapFileInActiveSlots(v1, 0);
    AcquireHeapFileInActiveSlots(v2, 0);
    switch (gCourseTables[0]->mUnk_0c) {
        case 1:
        case 0x27:
        case 0x3a:
        case 0x41:
            AcquireHeapFileInActiveSlots(FILE_ENEMY_W_TOBIRA_B_NSBMD, 0);
            AcquireHeapFileInActiveSlots(FILE_ENEMY_W_TOBIRA_B_NSBCA, 0);
            break;
        case 0x2d:
            AcquireHeapFileInActiveSlots(FILE_ENEMY_W_TOBIRA_K_NSBMD, 0);
            AcquireHeapFileInActiveSlots(FILE_ENEMY_W_TOBIRA_K_NSBCA, 0);
            break;
    }
    return 1;
}

Tobira::Tobira() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
}

Tobira::~Tobira() {}

BOOL Tobira::TryInitModelAndAnimationByKind(s32 a) {
    mKind = a;
    switch (mKind) {
        case 1: {
            u16 v1 = gCourseTables[0]->mUnk_0c;
            if (v1 != 1 && v1 == 0x2d) {
                mStyleIndex = 3;
                mModelFileId = 0x605;
                mAnimationFileId = 0x604;
                mAnimations = &gTobiraAnimationsByStyle[mStyleIndex];
            } else {
                mStyleIndex = 2;
                mModelFileId = 0x603;
                mAnimationFileId = 0x602;
                mAnimations = &gTobiraAnimationsByStyle[mStyleIndex];
            }
            break;
        }
        case 0:
        default:
            if (gCourseTables[0]->mUnk_0c == 0x28) {
                mStyleIndex = 1;
                mModelFileId = 0x607;
                mAnimationFileId = 0x606;
                mAnimations = &gTobiraAnimationsByStyle[mStyleIndex];
            } else {
                mStyleIndex = 0;
                mModelFileId = 0x601;
                mAnimationFileId = 0x600;
                mAnimations = &gTobiraAnimationsByStyle[mStyleIndex];
            }
            break;
    }
    mAnimationIndex = mAnimations->mSecondAnimation;
    NNSG3dResFileHeader *v2 = FindSlotFileData(mModelFileId);
    NNSG3dResFileHeader *v3 = FindSlotFileData(mAnimationFileId);
    if (mModelAndAnimation.TryInitModelAndAnm(v2, v3, 0, 0, 0) == 0) {
        return 0;
    }
    mModelAndAnimation.StartAnimation(mAnimationIndex, 0x40000000, 0x1000, 0);
    mIsSoundStarted = 0;
    return 1;
}

BOOL Tobira::DrawModel() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    mModelAndAnimation.mDrawMatrix = gScratchMatrix;
    ModelRenderAnimation *v1 = &mModelAndAnimation;
    v1->DrawWithScale(&mScale);
    return 1;
}

BOOL Tobira::AdvanceFirstAnimation() {
    s32 animationIndex = mAnimations->mFirstAnimation;
    if (mAnimationIndex != animationIndex) {
        mAnimationIndex = animationIndex;
        mModelAndAnimation.StartAnimation(mAnimationIndex, 0x40000000, 0x1000, 0);
        return 0;
    }
    if (mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(0) != 0 && mStyleIndex != 3) {
        StartSoundIdStacked(gTobiraFirstSoundIds[mStyleIndex], &mPos);
    }
    mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
    if (mStyleIndex == 3 && mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
        func_0201220c(gTobiraFirstSoundIds[mStyleIndex], &mPos);
    }
    return mModelAndAnimation.mFrameIndexCounter.IsAtEnd();
}

BOOL Tobira::AdvanceSecondAnimation() {
    s32 animationIndex = mAnimations->mSecondAnimation;
    if (mAnimationIndex != animationIndex) {
        mAnimationIndex = animationIndex;
        mModelAndAnimation.StartAnimation(mAnimationIndex, 0x40000000, 0x1000, 0);
        mIsSoundStarted = 0;
        return 0;
    }
    mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
    if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
        if (mStyleIndex == 3) {
            func_0201220c(SE_OBJ_KPDOOR_MOVE, &mPos);
        }
    } else if (mIsSoundStarted == 0) {
        StartSoundIdStacked(gTobiraSecondSoundIds[mStyleIndex], &mPos);
        mIsSoundStarted = 1;
    }
    return mModelAndAnimation.mFrameIndexCounter.IsAtEnd();
}
