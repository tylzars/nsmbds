#include "ov011/code_0212e180.h"
#include "ov011/code_0212d6a0.h"
#include "main/code_02009560.h"
#include "main/code_02018b1c.h"
#include "main/code_020204d0.h"
#include "ov011/unk_types.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02059220.h"
#include "code_0205a094.h"

const u32 gCapModelFileIdByCharacter[2] = {0xc51c06cf, 0xc52106d0};
const CapKindRow gCapKindRows[9] = {
    {{{0x0, 0x0}, {0x0, 0x0}}, 0x40000000, 0x1000, 0x0}, {{{0x1, 0x6}, {0x8, 0xa}}, 0x40000000, 0x1000, 0x0},
    {{{0x2, 0x2}, {0x2, 0x2}}, 0x40000000, 0x1000, 0x0}, {{{0x3, 0x3}, {0x3, 0x3}}, 0x40000000, 0x1000, 0x0},
    {{{0x4, 0x5}, {0x7, 0x9}}, 0x40000000, 0x1000, 0x0}, {{{0xb, 0x10}, {0xb, 0x10}}, 0x40000000, 0x1000, 0x0},
    {{{0xd, 0xd}, {0xd, 0xd}}, 0x40000000, 0x1000, 0x0}, {{{0xe, 0xe}, {0xe, 0xe}}, 0x40000000, 0x1000, 0x0},
    {{{0xf, 0xf}, {0xf, 0xf}}, 0x40000000, 0x1000, 0x0}};
const u16 gCapPaletteOffsetByRow[4] = {0x0, 0x2, 0x0, 0x2};
u16 gMatTexPlttBase;
u32 gMatTexImageParam;

BOOL LoadOneMatTextureParams() {
    NNSG3dResMdlSet *modelSet;
    NNSG3dResMdl *model;
    Unk020207f4A *materialBlock;
    Unk020207f4B *materialEntry;

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52d06dd, 1));
    model = PTR_AT(NNSG3dResMdl, modelSet,
                   PTR_AT(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = PTR_AT(Unk020207f4A, model, model->mOfsMat);
    materialEntry =
        PTR_AT(Unk020207f4B, materialBlock,
               PTR_AT(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    gMatTexPlttBase = materialEntry->mMatTexPlttBase;
    gMatTexImageParam = materialEntry->mMatTexImageParam;
    return 1;
}

ShellModel::ShellModel() {}

ShellModel::~ShellModel() {}

BOOL ShellModel::TryInitModelRenderObject() {
    return mModel.InitModelRenderObject(FindSlotFileData(0xc52d06dd), 0, 1) != 0;
}

BOOL ShellModel::Draw(BOOL drawFlag, u32 b, u32 diffuseColor, u32 ambientColor, BOOL drawUntexturedPass) {
    NNSG3dResMatData *material;

    if (drawFlag != 0) {
        mModel.mRenderObject.mFlag |= 4;
    } else {
        mModel.mRenderObject.mFlag &= ~4;
    }
    material = mModel.GetMatData(0);
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x40);
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(mModel.mModelResource, diffuseColor);
    NNS_G3dMdlSetMdlAmbAll(mModel.mModelResource, *(u16 *) &ambientColor);
    if (drawUntexturedPass != 0) {
        NNS_G3dMdlSetMdlPolygonModeAll(mModel.mModelResource, 2);
        material->mTexImageParam = 0;
        mModel.DrawWithoutTransformSetup();
        NNS_G3dMdlSetMdlPolygonModeAll(mModel.mModelResource, 0);
        material->mTexImageParam = gMatTexImageParam;
    } else {
        mModel.DrawWithoutTransformSetup();
    }
    return 1;
}

BOOL LoadTwoMatTextureParams() {
    NNSG3dResMdlSet *modelSet;
    NNSG3dResMdl *model;
    Unk020207f4A *materialBlock;
    Unk020207f4B *materialEntry;

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc51c06cf, 1));
    model = PTR_AT(NNSG3dResMdl, modelSet,
                   PTR_AT(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = PTR_AT(Unk020207f4A, model, model->mOfsMat);
    materialEntry =
        PTR_AT(Unk020207f4B, materialBlock,
               PTR_AT(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    gMatTexPlttBases[0] = materialEntry->mMatTexPlttBase;
    gMatTexImageParams[0] = materialEntry->mMatTexImageParam;
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52106d0, 1));
    model = PTR_AT(NNSG3dResMdl, modelSet,
                   PTR_AT(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = PTR_AT(Unk020207f4A, model, model->mOfsMat);
    materialEntry =
        PTR_AT(Unk020207f4B, materialBlock,
               PTR_AT(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    gMatTexPlttBases[1] = materialEntry->mMatTexPlttBase;
    gMatTexImageParams[1] = materialEntry->mMatTexImageParam;
    AcquireHeapFileInActiveSlots(0xc51b06ce, 1);
    return 1;
}

CapModel::CapModel() {}

CapModel::~CapModel() {}

BOOL CapModel::TryInitModelAndAnm(u8 a) {
    mTableIndex = a;
    if (mModel.InitModelRenderObject(FindSlotFileData(gCapModelFileIdByCharacter[a]), 0, 1) == 0) {
        return 0;
    }
    return ((AnimationHolder *) &mAnimation)
               ->InitAnimationObject(&mModel.mRenderObject, FindSlotFileData(0xc51b06ce), 0, 0) != 0;
}

BOOL CapModel::Draw(BOOL drawFlag, u32 frameIndexFixed, u32 paletteRow, u32 diffuseColor, u32 ambientColor,
                    BOOL drawUntexturedPass) {
    NNSG3dResMatData *material;

    switch (mKind) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
            *mAnimation.mAnimationObject = frameIndexFixed;
            break;
        default:
            *mAnimation.mAnimationObject = mFrameCounter.mFramePosition;
            mFrameCounter.AdvanceFrame();
            break;
    }
    if (drawFlag != 0) {
        mModel.mRenderObject.mFlag |= 4;
    } else {
        mModel.mRenderObject.mFlag &= ~4;
    }
    material = mModel.GetMatData(0);
    material->mTexPlttBase = gCapPaletteOffsetByRow[paletteRow] + gMatTexPlttBases[mTableIndex];
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x40);
    CombineOrClearAllMaterialFlags(mModel.mModelResource, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(mModel.mModelResource, *(u16 *) &diffuseColor);
    NNS_G3dMdlSetMdlAmbAll(mModel.mModelResource, *(u16 *) &ambientColor);
    if (drawUntexturedPass != 0) {
        NNS_G3dMdlSetMdlPolygonModeAll(mModel.mModelResource, 2);
        material->mTexImageParam = 0;
        mModel.DrawWithoutTransformSetup();
        NNS_G3dMdlSetMdlPolygonModeAll(mModel.mModelResource, 0);
        material->mTexImageParam = gMatTexImageParams[mTableIndex];
    } else {
        mModel.DrawWithoutTransformSetup();
    }
    return 1;
}

void CapModel::StartKindAnimation(s32 kind, BOOL modelIndex, s32 c) {
    const CapKindRow *row;

    mKind = kind;
    ((AnimationHolder *) &mAnimation)
        ->SetupAnimationAndFrame(gCapKindRows[mKind].mAnimationIndices[mTableIndex][modelIndex == 1], 0);
    row = &gCapKindRows[mKind];
    mFrameCounter.ResetFrameCounter(mFrameCount, row->mCounterFlags, row->mSpeedPerCall, row->mStartFrame);
}
