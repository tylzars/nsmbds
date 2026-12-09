#include "ov054/code_02162714_ov054.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_021621a8_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov054/code_021636f0_ov054.h"
#include "ov054/code_02163c0c_ov054.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"
#include "code_0205a094.h"

ProcessKindRecord data_ov054_02170084 = {{func_ov054_021629ac, 0x12e, 0x112}, LoadEfWaterFiles};

Process *func_ov054_021629ac(void) {
    return new EfWater;
}

BOOL LoadEfWaterFiles(void) {
    func_02009c64(FILE_ENEMY_EF_WATER_NSBMD, 0);
    func_02009c64(FILE_ENEMY_EF_WATER_NSBCA, 0);
    func_02009c64(FILE_ENEMY_EF_WATER_NSBMA, 0);
    return 1;
}

EfWater::EfWater() {}

EfWater::~EfWater() {}

s32 EfWater::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_EF_WATER_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_EF_WATER_NSBCA);
    if (mEfWaterNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    return ((AnimationHolder *) &mEfWaterNsbma)
               ->InitAnimationObject(&mEfWaterNsbmdAndNsbca.mRenderObject, FindSlotFileData(FILE_ENEMY_EF_WATER_NSBMA),
                                     0, 0) != 0;
}

s32 EfWater::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, data_0208b720) == 0) {
        return 0;
    }
    mEfWaterNsbmdAndNsbca.mFrameIndexCounter.ReplaceClampBits(0x40000000);
    func_0205a270(mEfWaterNsbmdAndNsbca.mModelResource, 1, 0x8000);
    NNS_G3dMdlSetMdlFogEnableFlagAll(mEfWaterNsbmdAndNsbca.mModelResource, 0);
    func_0205a270(mEfWaterNsbmdAndNsbca.mModelResource, 1, 0x3f000000);
    NNS_G3dMdlSetMdlPolygonID(mEfWaterNsbmdAndNsbca.mModelResource, 0, 5);
    NNS_G3dMdlSetMdlPolygonID(mEfWaterNsbmdAndNsbca.mModelResource, 1, 6);
    return 1;
}

s32 EfWater::DrawObject() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    mEfWaterNsbmdAndNsbca.mDrawMatrix = data_0208b6e8;
    mEfWaterNsbmdAndNsbca.DrawWithScale(&mScale);
    return 1;
}

s32 EfWater::AdvanceOnExecute() {
    if (mEfWaterNsbmdAndNsbca.mFrameIndexCounter.func_0201fe34() != 0) {
        this->RequestEnd();
    }
    mEfWaterNsbmdAndNsbca.mFrameIndexCounter.func_0201feb8();
    *mEfWaterNsbma.mUnk_00.mAnimationObject = mEfWaterNsbmdAndNsbca.mFrameIndexCounter.mUnk_04;
    return 1;
}
