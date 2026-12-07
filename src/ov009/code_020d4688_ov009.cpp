#include "ov009/code_020d4688_ov009.h"
#include "ov009/code_020d48d8.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "ov011/code_0212d6a0.h"
#include "code_0205a70c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s8 data_ov009_020d96cc[2][2] = {{1, 0}, {0, 0}};
const u32 data_ov009_020d96d0[18] = {0x0, 0x2, 0x1, 0x3, 0x4, 0x5, 0x6, 0x7,  0x8,
                                     0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11};
const Unk020d9718 data_ov009_020d9718[18] = {
    {0x6e5, 0x0, 0x2000, 0x0, 0x5, 0x0},        {0x6e5, 0x2, 0x3000, 0x0, 0x5, 0x0},
    {0x6e5, 0x1, 0x4000, 0x0, 0x5, 0x0},        {0x6e5, 0x3, 0x1000, 0x40000000, 0x5, 0x0},
    {0x6e5, 0x4, 0x1000, 0x40000000, 0x5, 0x0}, {0x6e5, 0x5, 0x1000, 0x40000000, 0x5, 0x0},
    {0x6e5, 0x6, 0x1000, 0x40000000, 0x5, 0x0}, {0x6e5, 0x7, 0x1000, 0x40000000, 0x5, 0x0},
    {0x6e5, 0x8, 0x1000, 0x40000000, 0x5, 0x0}, {0x6e5, 0x9, 0x1000, 0x0, 0x5, 0x0},
    {0x6e5, 0xa, 0x1000, 0x40000000, 0x5, 0x0}, {0x6e5, 0xb, 0x1000, 0x0, 0x5, 0x0},
    {0x6e5, 0xc, 0x1000, 0x40000000, 0x5, 0x0}, {0x6e5, 0xd, 0x1000, 0x40000000, 0x5, 0x0},
    {0x6e5, 0xe, 0x1000, 0x0, 0x5, 0x0},        {0x6e5, 0xf, 0x4000, 0x0, 0x5, 0x0},
    {0x6e5, 0x10, 0x2000, 0x0, 0x5, 0x0},       {0x6e5, 0x11, 0x2000, 0x0, 0x5, 0x0},
};

TitleCharacterModel::TitleCharacterModel() {}

TitleCharacterModel::~TitleCharacterModel() {}

BOOL TitleCharacterModel::TryInitModel(u8 characterIndex, s32 animationIndex) {
    if (!mUnk_004.func_ov011_0212db00(characterIndex, 0x6e5)) {
        return FALSE;
    }
    mCharacterIndex = characterIndex;
    mUnk_3d6 = 1;
    mUnk_3c8 = data_ov009_020d96cc[mUnk_3d6];
    mUnk_3d5 = mUnk_3c8[0];
    mUnk_004.mUnk_3c1 = mUnk_3d5;
    mUnk_004.mUnk_3c3 = mUnk_004.mUnk_3c3 & ~4;
    mAnimationIndex = -1;
    StartAnimation(animationIndex, 0);
    return TRUE;
}

void TitleCharacterModel::DrawWithScale(UnkStruct_02039208 *a) {
    mUnk_004.mUnk_3c3 = mUnk_004.mUnk_3c3 & ~0x10;
    mUnk_004.func_ov011_0212d154(&data_0208b6e8, a, mUnk_3c8[1], 0, gMaterialDiffuse, gMaterialAmbient, 0);
}

void TitleCharacterModel::AdvanceAnimation() {
    mUnk_004.func_ov011_0212ccf0();
}

void TitleCharacterModel::StartAnimation(s32 animationIndex, s32 keepCurrentFrame) {
    mAnimationIndex = animationIndex;
    const Unk020d9718 *tableRow = &data_ov009_020d9718[mAnimationIndex];
    u16 startFrame;
    if (keepCurrentFrame == 0) {
        if (tableRow->mUnk_08 >= 0) {
            startFrame = 0;
        } else {
            startFrame = (u16) (mUnk_004.func_ov011_0212ccac() - 1);
        }
    } else {
        startFrame = mUnk_004.func_ov011_0212ccc4();
    }
    u32 fileAnimationIndex = data_ov009_020d96d0[animationIndex];
    NNSG3dResFileHeader *animationFile = FindSlotFileData(tableRow->mUnk_00);
    if (animationFile != NULL) {
        void *animationResource = func_0205a70c(animationFile, fileAnimationIndex);
        if (animationResource != NULL) {
            mUnk_004.func_ov011_0212ce50((Unk02018e74A *) animationResource, 0, tableRow->mUnk_0c, tableRow->mUnk_08,
                                         startFrame);
        }
    }
    func_ov009_020d4718(tableRow->mUnk_14);
}

void TitleCharacterModel::func_ov009_020d4718(s32 a) {
    if (mUnk_3d0 == a) {
        return;
    }
    mUnk_3d0 = a;
    u8 v1 = mCharacterIndex;
    const Unk0212f714 *v2 = data_ov011_0212f714[v1] + mUnk_3d0;
    NNSG3dResFileHeader *v3 = FindSlotFileData(data_ov011_0212e228[v1]);
    if (v3 == NULL) {
        return;
    }
    void *v4 = func_0205a70c(v3, v2->mUnk_00);
    if (v4 == NULL) {
        return;
    }
    mUnk_004.func_ov011_0212cd64((Unk02018e74A *) v4, v2->mUnk_04, v2->mUnk_08, v2->mUnk_0c);
}

void TitleCharacterModel::func_ov009_020d46d0(s32 a) {
    if (a == mUnk_3d6) {
        return;
    }
    mUnk_3d6 = a;
    mUnk_3c8 = data_ov009_020d96cc[mUnk_3d6];
    func_ov009_020d4688(mUnk_3c8[0]);
}

void TitleCharacterModel::func_ov009_020d4688(s32 a) {
    if (a == mUnk_3d5) {
        return;
    }
    mUnk_004.func_ov011_0212ce00(mUnk_3d5, a);
    mUnk_3d5 = a;
    mUnk_004.mUnk_3c1 = mUnk_3d5;
}
