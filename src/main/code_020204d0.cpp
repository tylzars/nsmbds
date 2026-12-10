#include "main/code_020204d0.h"
#include "main/code_0201fb30.h"
#include "ov010/code_02108bec.h"
#include "ov011/code_0212d6a0.h"
#include "ov011/code_0212e180.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "main/code_02006b64.h"

const u16 gSlotPlayerObjectIds[2] = {0x15, 0x15};

static inline Unk020207f4A *func_020207f4_inline3(NNSG3dResMdl *m);

static inline Unk020207f4B *func_020207f4_inline4(Unk020207f4A *t, u32 i);

static inline NNSG3dResMdl *func_020207f4_inline2(NNSG3dResMdlSet *s, u32 i);

void func_020210dc(s32 a) {
    func_0204e87c(0, 30);
    StartSeqUnlessCurrent(a, 0);
    func_0204e52c(0x100);
}

s32 LoadMarioMatTextureParams(void) {
    Unk020207f4A *materialTable = NULL;
    NNSG3dResMdlSet *modelSet;
    NNSG3dResMdl *model;
    Unk020207f4B *material;
    Unk020207f4B *b;
    Unk020207f4A *a;
    u32 i;
    u8 *c;
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52c06dc, 1));
    model = PTR_AT(NNSG3dResMdl, modelSet, *((u32 *) ((u8 *) modelSet + modelSet->mDict.mOfsEntry + 12)));
    materialTable = func_020207f4_inline3(model);
    material = func_020207f4_inline4(materialTable, 0);
    SetMatTexPlttBase(0, material->mMatTexPlttBase);
    SetMatTexImageParam(0, material->mMatTexImageParam);
    model = func_020207f4_inline2(modelSet, 1);
    materialTable = func_020207f4_inline3(model);
    material = func_020207f4_inline4(materialTable, 0);
    SetMatTexPlttBase(1, material->mMatTexPlttBase);
    SetMatTexImageParam(1, material->mMatTexImageParam);
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52a06d9, 1));
    model = PTR_AT(NNSG3dResMdl, modelSet, *((u32 *) ((u8 *) modelSet + modelSet->mDict.mOfsEntry + 12)));
    a = PTR_AT(Unk020207f4A, model, model->mOfsMat);
    materialTable = a;
    material = func_020207f4_inline4(materialTable, 1);
    SetMatTexPlttBase(2, material->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        material = func_020207f4_inline4(materialTable, i);
        SetMatTexImageParam(i + 2, material->mMatTexImageParam);
    }

    model = func_020207f4_inline2(modelSet, 1);
    materialTable = func_020207f4_inline3(model);
    material = func_020207f4_inline4(materialTable, 1);
    SetMatTexPlttBase(3, material->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        material = func_020207f4_inline4(materialTable, i);
        SetMatTexImageParam(i + 4, material->mMatTexImageParam);
    }

    model = PTR_AT(NNSG3dResMdl,
                   (modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52b06da, 1))),
                   *((u32 *) ((u8 *) modelSet + modelSet->mDict.mOfsEntry + 12)));
    materialTable = func_020207f4_inline3(model);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        b = func_020207f4_inline4(materialTable, i);
        SetMatTexImageParam(i + 6, b->mMatTexImageParam);
    }

    model = func_020207f4_inline2(modelSet, 1);
    materialTable = func_020207f4_inline3(model);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        material = func_020207f4_inline4(materialTable, i);
        SetMatTexImageParam(i + 8, material->mMatTexImageParam);
    }

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52806d7, 1));
    model = PTR_AT(NNSG3dResMdl, modelSet, *((u32 *) ((u8 *) modelSet + modelSet->mDict.mOfsEntry + 12)));
    materialTable = func_020207f4_inline3(model);
    material = func_020207f4_inline4(materialTable, 1);
    SetMatTexPlttBase(4, material->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        material = func_020207f4_inline4(materialTable, i);
        SetMatTexImageParam(i + 10, material->mMatTexImageParam);
    }

    model = func_020207f4_inline2(modelSet, 1);
    materialTable = func_020207f4_inline3(model);
    material = func_020207f4_inline4(materialTable, 1);
    SetMatTexPlttBase(5, material->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        material = func_020207f4_inline4(materialTable, i);
        SetMatTexImageParam(i + 12, material->mMatTexImageParam);
    }

    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52906d8, 1));
    c = (u8 *) modelSet;
    model = PTR_AT(NNSG3dResMdl, modelSet, *((u32 *) (c + modelSet->mDict.mOfsEntry + 12)));
    materialTable = func_020207f4_inline3(model);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        material = func_020207f4_inline4(materialTable, i);
        SetMatTexImageParam(i + 14, material->mMatTexImageParam);
    }

    return 1;
}

s32 LoadLuigiMatTextureParams(void) {
    NNSG3dResMdlSet *modelSet;
    Unk020207f4A *materialTable;
    u32 i;
    Unk020207f4B *material;
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52606d6, 1));
    material = func_020207f4_inline4(func_020207f4_inline3(func_020207f4_inline2(modelSet, 0)), 0);
    SetMatTexPlttBase(6, material->mMatTexPlttBase);
    SetMatTexImageParam(16, material->mMatTexImageParam);
    material = func_020207f4_inline4(func_020207f4_inline3(func_020207f4_inline2(modelSet, 1)), 0);
    SetMatTexPlttBase(7, material->mMatTexPlttBase);
    SetMatTexImageParam(17, material->mMatTexImageParam);
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52406d3, 1));
    materialTable = func_020207f4_inline3(func_020207f4_inline2(modelSet, 0));
    SetMatTexPlttBase(8, func_020207f4_inline4(materialTable, 1)->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 18, func_020207f4_inline4(materialTable, i)->mMatTexImageParam);
    }
    materialTable = func_020207f4_inline3(func_020207f4_inline2(modelSet, 1));
    SetMatTexPlttBase(9, func_020207f4_inline4(materialTable, 1)->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 20, func_020207f4_inline4(materialTable, i)->mMatTexImageParam);
    }
    AcquireHeapFileInActiveSlots(0xc52506d4, 1);
    materialTable = func_020207f4_inline3(func_020207f4_inline2(modelSet, 0));
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 22, func_020207f4_inline4(materialTable, i)->mMatTexImageParam);
    }
    materialTable = func_020207f4_inline3(func_020207f4_inline2(modelSet, 1));
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 24, func_020207f4_inline4(materialTable, i)->mMatTexImageParam);
    }
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52206d1, 1));
    materialTable = func_020207f4_inline3(func_020207f4_inline2(modelSet, 0));
    SetMatTexPlttBase(10, func_020207f4_inline4(materialTable, 1)->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 26, func_020207f4_inline4(materialTable, i)->mMatTexImageParam);
    }
    materialTable = func_020207f4_inline3(func_020207f4_inline2(modelSet, 1));
    SetMatTexPlttBase(11, func_020207f4_inline4(materialTable, 1)->mMatTexPlttBase);
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 28, func_020207f4_inline4(materialTable, i)->mMatTexImageParam);
    }
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52306d2, 1));
    materialTable = func_020207f4_inline3(func_020207f4_inline2(modelSet, 0));
    for (i = 0; i < materialTable->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 30, func_020207f4_inline4(materialTable, i)->mMatTexImageParam);
    }
    return 1;
}

s32 LoadSlotPlayerFiles(void) {
    s32 t;
    AcquireHeapFileInActiveSlots(FILE_PLAYER_PL_LZ_BIN, 1);
    AcquireHeapFileInActiveSlots(FILE_PLAYER_PL2_LZ_BIN, 1);
    t = gLinkSessionKind != 0;
    if (!t) {
        AcquireHeapFileInActiveSlots(FILE_PLAYER_PLNOVS_LZ_BIN, 1);
    }
    AcquireHeapFileInActiveSlots(0xc52706db, 1);
    AcquireHeapFileInActiveSlots(0xc52006d5, 1);
    if (GetSlotCount() == 1) {
        if (GetSlotCharacter(0) == 1) {
            AcquireHeapFileInActiveSlots(FILE_PLAYER_PL_LUIGI_LZ_BIN, 1);
            LoadLuigiMatTextureParams();
        } else {
            AcquireHeapFileInActiveSlots(FILE_PLAYER_PL_MARIO_LZ_BIN, 1);
            LoadMarioMatTextureParams();
        }
    } else {
        AcquireHeapFileInActiveSlots(FILE_PLAYER_PL_LUIGI_LZ_BIN, 1);
        AcquireHeapFileInActiveSlots(FILE_PLAYER_PL_MARIO_LZ_BIN, 1);
        LoadMarioMatTextureParams();
        LoadLuigiMatTextureParams();
    }
    LoadTwoMatTextureParams();
    LoadOneMatTextureParams();
    return 1;
}

void ResetAllSlots(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        s32 t;
        gObjectBySlot[i] = NULL;
        gLivesRemaining[i] = 5;
        gCoinCounts[i] = 0;
        gScores[i] = 0;
        t = gLinkSessionKind != 0;
        if (!t) {
            data_0208b32c[i] = 1;
        } else {
            data_0208b32c[i] = 0;
        }
        SetSlotPower(i, 0);
        for (j = 0; j < 4; j++) {
            gJumpPressedHistory[i][j] = 0;
            gJumpDownHistory[i][j] = 0;
        }
    }
}

void SlotPlayer::SetSlotObject(s32 slotIndex) {
    gObjectBySlot[slotIndex] = this;
}

SlotPlayer *GetObjectBySlot(u32 slot) {
    return gObjectBySlot[slot];
}

SlotPlayer *GetCurrentSlotObject(void) {
    return gObjectBySlot[gCurrentSlot];
}

void CreateSlotObject(u32 slotIndex, u32 character, u32 c, Vector *position, Rotation *rotation) {
    gObjectBySlot[slotIndex] = (SlotPlayer *) CreateWithStartValues(
        gSlotPlayerObjectIds[character], (slotIndex & 15) + ((c & ~0xff) + ((character & 15) << 4)), position, rotation,
        0, 0);
}

void SetLivesRemaining(s32 slotIndex, s32 lives) {
    gLivesRemaining[slotIndex] = lives;
}

s32 func_02020570(s32 slotIndex) {
    return gLivesRemaining[slotIndex];
}

static inline u32 *func_020207f4_inline1(NNSG3dResDict *d, u32 i) {
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, d, d->mOfsEntry);
    return &PTR_AT(NNSG3dResDictEntryHeader, e, e->mSizeUnit * i)->mUnk_04;
}

static inline NNSG3dResMdl *func_020207f4_inline2(NNSG3dResMdlSet *s, u32 i) {
    return PTR_AT(NNSG3dResMdl, s, *func_020207f4_inline1(&s->mDict, i));
}

static inline Unk020207f4A *func_020207f4_inline3(NNSG3dResMdl *m) {
    return PTR_AT(Unk020207f4A, m, m->mOfsMat);
}

static inline Unk020207f4B *func_020207f4_inline4(Unk020207f4A *t, u32 i) {
    return PTR_AT(Unk020207f4B, t, *func_020207f4_inline1(&t->mUnk_04, i));
}

void AddLifeToSlot(u32 slotIndex) {
    if (slotIndex & ~1) {
        return;
    }
    if (gLivesRemaining[slotIndex] < 99) {
        gLivesRemaining[slotIndex] += 1;
    }
}

s32 RemoveLifeFromSlot(u32 slotIndex) {
    s32 t = gLinkSessionKind != 0;
    if (t) {
        if (gLivesLevel == 2) {
            return gLivesRemaining[slotIndex];
        }
    }
    if ((slotIndex & ~1) == 0) {
        gLivesRemaining[slotIndex] -= 1;
        return gLivesRemaining[slotIndex];
    }
    return 0;
}

void SetLifeRemovalCount(s32 slotIndex, s32 count) {
    gLifeRemovalCounts[slotIndex] = count;
}
