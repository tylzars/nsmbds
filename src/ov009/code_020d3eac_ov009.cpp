#include "ov009/code_020d3eac_ov009.h"
#include "code_02055adc.h"
#include "code_0205a050.h"
#include "ov011/code_0212d6a0.h"
#include "ov011/code_0212e180.h"
#include "main/code_02009560.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "code_02057b94.h"
#include "code_0205a340.h"

BOOL LoadMatTextureParams(void) {
    Unk020207f4A *materialBlock;
    Unk020207f4A *materialBlock2;
    NNSG3dResMdlSet *modelSet;
    NNSG3dResMdlSet *modelSet2;
    NNSG3dResMdlSet *modelSet4;
    NNSG3dResMdl *model;
    Unk020207f4B *materialEntry;
    NNSG3dResDictEntryHeader *dict;
    u32 i;
    NNSG3dResMdlSet *modelSet3;
    modelSet2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52c06dc, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    materialEntry = OFFSET_PTR(
        Unk020207f4B, materialBlock,
        OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(0, materialEntry->mUnk_1c);
    SetMatTexImageParam(0, materialEntry->mUnk_14);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    materialEntry = OFFSET_PTR(
        Unk020207f4B, materialBlock,
        OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(1, materialEntry->mUnk_1c);
    SetMatTexImageParam(1, materialEntry->mUnk_14);
    modelSet3 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52a06d9, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet3,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet3->mDict, modelSet3->mDict.mOfsEntry)->mUnk_04);
    materialBlock2 = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock2->mUnk_04, materialBlock2->mUnk_04.mOfsEntry);
    materialEntry =
        OFFSET_PTR(Unk020207f4B, materialBlock2, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    SetMatTexPlttBase(2, materialEntry->mUnk_1c);
    for (i = 0; i < materialBlock2->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock2->mUnk_04, materialBlock2->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock2,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 2, materialEntry->mUnk_14);
    }

    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet3->mDict, modelSet3->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet3, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
    materialEntry =
        OFFSET_PTR(Unk020207f4B, materialBlock, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    SetMatTexPlttBase(3, materialEntry->mUnk_1c);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 4, materialEntry->mUnk_14);
    }

    modelSet4 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52b06da, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet4,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet4->mDict, modelSet4->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 6, materialEntry->mUnk_14);
    }

    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet4->mDict, modelSet4->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet4, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 8, materialEntry->mUnk_14);
    }

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52806d7, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
    materialEntry =
        OFFSET_PTR(Unk020207f4B, materialBlock, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    SetMatTexPlttBase(4, materialEntry->mUnk_1c);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 10, materialEntry->mUnk_14);
    }

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52906d8, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 14, materialEntry->mUnk_14);
    }

    modelSet2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52606d6, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    materialEntry = OFFSET_PTR(
        Unk020207f4B, materialBlock,
        OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(6, materialEntry->mUnk_1c);
    SetMatTexImageParam(16, materialEntry->mUnk_14);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    materialEntry = OFFSET_PTR(
        Unk020207f4B, materialBlock,
        OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(7, materialEntry->mUnk_1c);
    SetMatTexImageParam(17, materialEntry->mUnk_14);
    modelSet2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52406d3, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
    materialEntry =
        OFFSET_PTR(Unk020207f4B, materialBlock, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    SetMatTexPlttBase(8, materialEntry->mUnk_1c);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 18, materialEntry->mUnk_14);
    }

    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
    materialEntry =
        OFFSET_PTR(Unk020207f4B, materialBlock, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    SetMatTexPlttBase(9, materialEntry->mUnk_1c);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 20, materialEntry->mUnk_14);
    }

    func_02009c64(0xc52506d4, 1);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 22, materialEntry->mUnk_14);
    }

    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet2->mDict, modelSet2->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet2, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 24, materialEntry->mUnk_14);
    }

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52206d1, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
    materialEntry =
        OFFSET_PTR(Unk020207f4B, materialBlock, OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit)->mUnk_04);
    SetMatTexPlttBase(10, materialEntry->mUnk_1c);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 26, materialEntry->mUnk_14);
    }

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52306d2, 1));
    model = OFFSET_PTR(NNSG3dResMdl, modelSet,
                       OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry)->mUnk_04);
    materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
    for (i = 0; i < materialBlock->mUnk_04.mNumEntry; i++) {
        dict = OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock,
                                   OFFSET_PTR(NNSG3dResDictEntryHeader, dict, dict->mSizeUnit * i)->mUnk_04);
        SetMatTexImageParam(i + 30, materialEntry->mUnk_14);
    }

    func_02009c64(0x6e5, 1);
    func_02009c64(0xc52706db, 1);
    func_02009c64(0xc52006d5, 1);
    LoadTwoMatTextureParams();
    LoadOneMatTextureParams();
    return 1;
}
