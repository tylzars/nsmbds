#include "ov054/code_02162714_ov054.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_021621a8_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov054/code_021636f0_ov054.h"
#include "ov054/code_02163c0c_ov054.h"
#include "ov054/file_table_slot_image_oam_entries.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_02009560.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"
#include "code_0205a094.h"

ProcessKindRecord gEfWaterRecord = {{CreateEfWater, 0x12e, 0x112}, LoadEfWaterFiles};

Process *CreateEfWater(void) {
    return new EfWater;
}

BOOL LoadEfWaterFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_EF_WATER_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_EF_WATER_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_EF_WATER_NSBMA, 0);
    return TRUE;
}

EfWater::EfWater() {}

EfWater::~EfWater() {}

BOOL EfWater::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_EF_WATER_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_EF_WATER_NSBCA);
    if (mEfWaterNsbmdAndNsbca.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0) == 0) {
        return FALSE;
    }
    return ((AnimationHolder *) &mEfWaterNsbma)
               ->InitAnimationObject(&mEfWaterNsbmdAndNsbca.mRenderObject, FindSlotFileData(FILE_ENEMY_EF_WATER_NSBMA),
                                     0, NULL) != 0;
}

s32 EfWater::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    mEfWaterNsbmdAndNsbca.mFrameIndexCounter.ReplaceClampBits(0x40000000);
    CombineOrClearPolyAttrMasks(mEfWaterNsbmdAndNsbca.mModelResource, 1, 0x8000);
    NNS_G3dMdlSetMdlFogEnableFlagAll(mEfWaterNsbmdAndNsbca.mModelResource, 0);
    CombineOrClearPolyAttrMasks(mEfWaterNsbmdAndNsbca.mModelResource, 1, 0x3f000000);
    NNS_G3dMdlSetMdlPolygonID(mEfWaterNsbmdAndNsbca.mModelResource, 0, 5);
    NNS_G3dMdlSetMdlPolygonID(mEfWaterNsbmdAndNsbca.mModelResource, 1, 6);
    return 1;
}

s32 EfWater::DrawObject() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    mEfWaterNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mEfWaterNsbmdAndNsbca.DrawWithScale(&mScale);
    return 1;
}

s32 EfWater::AdvanceOnExecute() {
    if (mEfWaterNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
        this->RequestEnd();
    }
    mEfWaterNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    *mEfWaterNsbma.mHolder.mAnimationObject = mEfWaterNsbmdAndNsbca.mFrameIndexCounter.mFramePosition;
    return 1;
}
