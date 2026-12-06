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

Unk0204c9a4W data_ov054_02170084 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021629ac, 0x12e, 0x112},
                                    LoadEfWaterFiles};

EfWater *func_ov054_021629ac(void) {
    return new EfWater;
}

BOOL LoadEfWaterFiles(void) {
    func_02009c64(0x4f8, 0);
    func_02009c64(0x4f6, 0);
    func_02009c64(0x4f7, 0);
    return 1;
}

EfWater::EfWater() {}

EfWater::~EfWater() {}

s32 EfWater::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x4f8);
    void *v2 = FindSlotFileData(0x4f6);
    if (mEfWaterNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    return ((UnkStruct_02018c3c *) &mEfWaterNsbma)
               ->InitAnmObj(&mEfWaterNsbmdAndNsbca.mUnk_04, FindSlotFileData(0x4f7), 0, 0) != 0;
}

s32 EfWater::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mEfWaterNsbmdAndNsbca.mUnk_90.func_0201fe74(0x40000000);
    func_0205a270(mEfWaterNsbmdAndNsbca.mUnk_58, 1, 0x8000);
    NNS_G3dMdlSetMdlFogEnableFlagAll(mEfWaterNsbmdAndNsbca.mUnk_58, 0);
    func_0205a270(mEfWaterNsbmdAndNsbca.mUnk_58, 1, 0x3f000000);
    NNS_G3dMdlSetMdlPolygonID(mEfWaterNsbmdAndNsbca.mUnk_58, 0, 5);
    NNS_G3dMdlSetMdlPolygonID(mEfWaterNsbmdAndNsbca.mUnk_58, 1, 6);
    return 1;
}

s32 EfWater::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    mEfWaterNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mEfWaterNsbmdAndNsbca.DrawWithScale(&mScale);
    return 1;
}

s32 EfWater::AdvanceOnExecute() {
    if (mEfWaterNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0) {
        this->RequestEnd();
    }
    mEfWaterNsbmdAndNsbca.mUnk_90.func_0201feb8();
    *mEfWaterNsbma.mUnk_00.mUnk_14 = mEfWaterNsbmdAndNsbca.mUnk_90.mUnk_04;
    return 1;
}
