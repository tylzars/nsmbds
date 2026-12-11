#include "ov054/tobira.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "code_0205a340.h"

extern "C" const u32 gTobiraSecondSoundIds[4] = {0xd, 0xd, 0xf, 0x1a4};
extern "C" const u32 gTobiraFirstSoundIds[4] = {0xc, 0xc, 0xe, 0x1a2};
extern "C" const TobiraAnimations gTobiraAnimationsByStyle[4] = {{0, 1}, {0, 1}, {0, 1}, {0, 1}};

inline Vector::Vector() {}

BOOL LoadTobiraFiles(void) {
    u32 modelFileId;
    u32 animationFileId;
    switch (gCourseTables[0]->mFileAndHandlerTableIndex) {
        case 0x28:
            modelFileId = 0x607;
            animationFileId = 0x606;
            break;
        default:
            modelFileId = 0x601;
            animationFileId = 0x600;
            break;
    }
    AcquireHeapFileInActiveSlots(modelFileId, 0);
    AcquireHeapFileInActiveSlots(animationFileId, 0);
    switch (gCourseTables[0]->mFileAndHandlerTableIndex) {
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
    return TRUE;
}

Tobira::Tobira() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
}

Tobira::~Tobira() {}

BOOL Tobira::TryInitModelAndAnimationByKind(s32 kind) {
    mKind = kind;
    switch (mKind) {
        case 1: {
            u16 courseTableValue = gCourseTables[0]->mFileAndHandlerTableIndex;
            if (courseTableValue != 1 && courseTableValue == 0x2d) {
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
            if (gCourseTables[0]->mFileAndHandlerTableIndex == 0x28) {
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
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(mModelFileId);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(mAnimationFileId);
    if (mModelAndAnimation.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0) == 0) {
        return FALSE;
    }
    mModelAndAnimation.StartAnimation(mAnimationIndex, 0x40000000, 0x1000, 0);
    mIsSoundStarted = 0;
    return TRUE;
}

BOOL Tobira::DrawModel() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    mModelAndAnimation.mDrawMatrix = gScratchMatrix;
    ModelRenderAnimation *modelAndAnimation = &mModelAndAnimation;
    modelAndAnimation->DrawWithScale(&mScale);
    return TRUE;
}

BOOL Tobira::AdvanceFirstAnimation() {
    s32 animationIndex = mAnimations->mFirstAnimation;
    if (mAnimationIndex != animationIndex) {
        mAnimationIndex = animationIndex;
        mModelAndAnimation.StartAnimation(mAnimationIndex, 0x40000000, 0x1000, 0);
        return FALSE;
    }
    if (mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(0) != 0 && mStyleIndex != 3) {
        StartSoundIdStacked(gTobiraFirstSoundIds[mStyleIndex], &mPos);
    }
    mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
    if (mStyleIndex == 3 && mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
        StartSoundIdUnlessRunning2(gTobiraFirstSoundIds[mStyleIndex], &mPos);
    }
    return mModelAndAnimation.mFrameIndexCounter.IsAtEnd();
}

BOOL Tobira::AdvanceSecondAnimation() {
    s32 animationIndex = mAnimations->mSecondAnimation;
    if (mAnimationIndex != animationIndex) {
        mAnimationIndex = animationIndex;
        mModelAndAnimation.StartAnimation(mAnimationIndex, 0x40000000, 0x1000, 0);
        mIsSoundStarted = 0;
        return FALSE;
    }
    mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
    if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
        if (mStyleIndex == 3) {
            StartSoundIdUnlessRunning2(SE_OBJ_KPDOOR_MOVE, &mPos);
        }
    } else if (mIsSoundStarted == 0) {
        StartSoundIdStacked(gTobiraSecondSoundIds[mStyleIndex], &mPos);
        mIsSoundStarted = 1;
    }
    return mModelAndAnimation.mFrameIndexCounter.IsAtEnd();
}
