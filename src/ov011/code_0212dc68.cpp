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

const u32 data_ov011_0212e5a4[2] = {0xc51c06cf, 0xc52106d0};
const Unk0212e5b4 data_ov011_0212e5b4[9] = {
    {{{0x0, 0x0}, {0x0, 0x0}}, 0x40000000, 0x1000, 0x0}, {{{0x1, 0x6}, {0x8, 0xa}}, 0x40000000, 0x1000, 0x0},
    {{{0x2, 0x2}, {0x2, 0x2}}, 0x40000000, 0x1000, 0x0}, {{{0x3, 0x3}, {0x3, 0x3}}, 0x40000000, 0x1000, 0x0},
    {{{0x4, 0x5}, {0x7, 0x9}}, 0x40000000, 0x1000, 0x0}, {{{0xb, 0x10}, {0xb, 0x10}}, 0x40000000, 0x1000, 0x0},
    {{{0xd, 0xd}, {0xd, 0xd}}, 0x40000000, 0x1000, 0x0}, {{{0xe, 0xe}, {0xe, 0xe}}, 0x40000000, 0x1000, 0x0},
    {{{0xf, 0xf}, {0xf, 0xf}}, 0x40000000, 0x1000, 0x0}};
const u16 data_ov011_0212e5ac[4] = {0x0, 0x2, 0x0, 0x2};
u16 gMatTexPlttBase;
u32 gMatTexImageParam;

BOOL LoadOneMatTextureParams() {
    NNSG3dResMdlSet *modelSet;
    NNSG3dResMdl *model;
    Unk020207f4A *materialBlock;
    Unk020207f4B *materialEntry;

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52d06dd, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    materialEntry = OFFSET_PTR(
        Unk020207f4B, materialBlock,
        OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    gMatTexPlttBase = materialEntry->mUnk_1c;
    gMatTexImageParam = materialEntry->mUnk_14;
    return 1;
}

UnkStruct_0212e130::UnkStruct_0212e130() {}

UnkStruct_0212e130::~UnkStruct_0212e130() {}

BOOL UnkStruct_0212e130::TryInitModelRenderObject() {
    return mUnk_04.InitModelRenderObject(FindSlotFileData(0xc52d06dd), 0, 1) != 0;
}

BOOL UnkStruct_0212e130::func_ov011_0212e020(BOOL a, u32 b, u32 c, u32 d, BOOL e) {
    NNSG3dResMatData *m;

    if (a != 0) {
        mUnk_04.mRenderObject.mFlag |= 4;
    } else {
        mUnk_04.mRenderObject.mFlag &= ~4;
    }
    m = mUnk_04.func_0201980c(0);
    func_0205a2d8(mUnk_04.mUnk_58, 1, 0x40);
    func_0205a2d8(mUnk_04.mUnk_58, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(mUnk_04.mUnk_58, c);
    NNS_G3dMdlSetMdlAmbAll(mUnk_04.mUnk_58, *(u16 *) &d);
    if (e != 0) {
        NNS_G3dMdlSetMdlPolygonModeAll(mUnk_04.mUnk_58, 2);
        m->mTexImageParam = 0;
        mUnk_04.DrawWithoutTransformSetup();
        NNS_G3dMdlSetMdlPolygonModeAll(mUnk_04.mUnk_58, 0);
        m->mTexImageParam = gMatTexImageParam;
    } else {
        mUnk_04.DrawWithoutTransformSetup();
    }
    return 1;
}

BOOL LoadTwoMatTextureParams() {
    NNSG3dResMdlSet *modelSet;
    NNSG3dResMdl *model;
    Unk020207f4A *materialBlock;
    Unk020207f4B *materialEntry;

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc51c06cf, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    materialEntry = OFFSET_PTR(
        Unk020207f4B, materialBlock,
        OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    gMatTexPlttBases[0] = materialEntry->mUnk_1c;
    gMatTexImageParams[0] = materialEntry->mUnk_14;
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52106d0, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    materialEntry = OFFSET_PTR(
        Unk020207f4B, materialBlock,
        OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    gMatTexPlttBases[1] = materialEntry->mUnk_1c;
    gMatTexImageParams[1] = materialEntry->mUnk_14;
    func_02009c64(0xc51b06ce, 1);
    return 1;
}

UnkStruct_0212dec0::UnkStruct_0212dec0() {}

UnkStruct_0212dec0::~UnkStruct_0212dec0() {}

BOOL UnkStruct_0212dec0::TryInitModelAndAnm(u8 a) {
    mTableIndex = a;
    if (mUnk_04.InitModelRenderObject(FindSlotFileData(data_ov011_0212e5a4[a]), 0, 1) == 0) {
        return 0;
    }
    return ((UnkStruct_02018c3c *) &mUnk_94)
               ->InitAnimationObject(&mUnk_04.mRenderObject, FindSlotFileData(0xc51b06ce), 0, 0) != 0;
}

BOOL UnkStruct_0212dec0::func_ov011_0212dce4(BOOL a, u32 b, u32 c, u32 d, u32 e, BOOL f) {
    NNSG3dResMatData *m;

    switch (mKind) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
            *mUnk_94.mUnk_14 = b;
            break;
        default:
            *mUnk_94.mUnk_14 = mUnk_b4.mUnk_04;
            mUnk_b4.func_0201feb8();
            break;
    }
    if (a != 0) {
        mUnk_04.mRenderObject.mFlag |= 4;
    } else {
        mUnk_04.mRenderObject.mFlag &= ~4;
    }
    m = mUnk_04.func_0201980c(0);
    m->mTexPlttBase = data_ov011_0212e5ac[c] + gMatTexPlttBases[mTableIndex];
    func_0205a2d8(mUnk_04.mUnk_58, 1, 0x40);
    func_0205a2d8(mUnk_04.mUnk_58, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(mUnk_04.mUnk_58, *(u16 *) &d);
    NNS_G3dMdlSetMdlAmbAll(mUnk_04.mUnk_58, *(u16 *) &e);
    if (f != 0) {
        NNS_G3dMdlSetMdlPolygonModeAll(mUnk_04.mUnk_58, 2);
        m->mTexImageParam = 0;
        mUnk_04.DrawWithoutTransformSetup();
        NNS_G3dMdlSetMdlPolygonModeAll(mUnk_04.mUnk_58, 0);
        m->mTexImageParam = gMatTexImageParams[mTableIndex];
    } else {
        mUnk_04.DrawWithoutTransformSetup();
    }
    return 1;
}

void UnkStruct_0212dec0::func_ov011_0212dc68(s32 a, BOOL b, s32 c) {
    const Unk0212e5b4 *r;

    mKind = a;
    ((UnkStruct_02018c3c *) &mUnk_94)->func_02018e28(data_ov011_0212e5b4[mKind].mUnk_00[mTableIndex][b == 1], 0);
    r = &data_ov011_0212e5b4[mKind];
    mUnk_b4.ResetFrameCounter(mUnk_b0, r->mUnk_10, r->mUnk_14, r->mUnk_18);
}
