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
    Unk020207f4A *t = 0;
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    Unk020207f4B *x;
    Unk020207f4B *b;
    Unk020207f4A *a;
    u32 i;
    u8 *c;
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52c06dc, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s, *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = func_020207f4_inline3(m);
    x = func_020207f4_inline4(t, 0);
    SetMatTexPlttBase(0, x->mUnk_1c);
    SetMatTexImageParam(0, x->mUnk_14);
    m = func_020207f4_inline2(s, 1);
    t = func_020207f4_inline3(m);
    x = func_020207f4_inline4(t, 0);
    SetMatTexPlttBase(1, x->mUnk_1c);
    SetMatTexImageParam(1, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52a06d9, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s, *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    a = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    t = a;
    x = func_020207f4_inline4(t, 1);
    SetMatTexPlttBase(2, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        x = func_020207f4_inline4(t, i);
        SetMatTexImageParam(i + 2, x->mUnk_14);
    }

    m = func_020207f4_inline2(s, 1);
    t = func_020207f4_inline3(m);
    x = func_020207f4_inline4(t, 1);
    SetMatTexPlttBase(3, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        x = func_020207f4_inline4(t, i);
        SetMatTexImageParam(i + 4, x->mUnk_14);
    }

    m = OFFSET_PTR(NNSG3dResMdl, (s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52b06da, 1))),
                   *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = func_020207f4_inline3(m);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        b = func_020207f4_inline4(t, i);
        SetMatTexImageParam(i + 6, b->mUnk_14);
    }

    m = func_020207f4_inline2(s, 1);
    t = func_020207f4_inline3(m);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        x = func_020207f4_inline4(t, i);
        SetMatTexImageParam(i + 8, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52806d7, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s, *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = func_020207f4_inline3(m);
    x = func_020207f4_inline4(t, 1);
    SetMatTexPlttBase(4, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        x = func_020207f4_inline4(t, i);
        SetMatTexImageParam(i + 10, x->mUnk_14);
    }

    m = func_020207f4_inline2(s, 1);
    t = func_020207f4_inline3(m);
    x = func_020207f4_inline4(t, 1);
    SetMatTexPlttBase(5, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        x = func_020207f4_inline4(t, i);
        SetMatTexImageParam(i + 12, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52906d8, 1));
    c = (u8 *) s;
    m = OFFSET_PTR(NNSG3dResMdl, s, *((u32 *) (c + s->mDict.mOfsEntry + 12)));
    t = func_020207f4_inline3(m);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        x = func_020207f4_inline4(t, i);
        SetMatTexImageParam(i + 14, x->mUnk_14);
    }

    return 1;
}

s32 LoadLuigiMatTextureParams(void) {
    NNSG3dResMdlSet *s;
    Unk020207f4A *t;
    u32 i;
    Unk020207f4B *x;
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52606d6, 1));
    x = func_020207f4_inline4(func_020207f4_inline3(func_020207f4_inline2(s, 0)), 0);
    SetMatTexPlttBase(6, x->mUnk_1c);
    SetMatTexImageParam(16, x->mUnk_14);
    x = func_020207f4_inline4(func_020207f4_inline3(func_020207f4_inline2(s, 1)), 0);
    SetMatTexPlttBase(7, x->mUnk_1c);
    SetMatTexImageParam(17, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52406d3, 1));
    t = func_020207f4_inline3(func_020207f4_inline2(s, 0));
    SetMatTexPlttBase(8, func_020207f4_inline4(t, 1)->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 18, func_020207f4_inline4(t, i)->mUnk_14);
    }
    t = func_020207f4_inline3(func_020207f4_inline2(s, 1));
    SetMatTexPlttBase(9, func_020207f4_inline4(t, 1)->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 20, func_020207f4_inline4(t, i)->mUnk_14);
    }
    func_02009c64(0xc52506d4, 1);
    t = func_020207f4_inline3(func_020207f4_inline2(s, 0));
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 22, func_020207f4_inline4(t, i)->mUnk_14);
    }
    t = func_020207f4_inline3(func_020207f4_inline2(s, 1));
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 24, func_020207f4_inline4(t, i)->mUnk_14);
    }
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52206d1, 1));
    t = func_020207f4_inline3(func_020207f4_inline2(s, 0));
    SetMatTexPlttBase(10, func_020207f4_inline4(t, 1)->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 26, func_020207f4_inline4(t, i)->mUnk_14);
    }
    t = func_020207f4_inline3(func_020207f4_inline2(s, 1));
    SetMatTexPlttBase(11, func_020207f4_inline4(t, 1)->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 28, func_020207f4_inline4(t, i)->mUnk_14);
    }
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52306d2, 1));
    t = func_020207f4_inline3(func_020207f4_inline2(s, 0));
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        SetMatTexImageParam(i + 30, func_020207f4_inline4(t, i)->mUnk_14);
    }
    return 1;
}

s32 LoadSlotPlayerFiles(void) {
    s32 t;
    func_02009c64(FILE_PLAYER_PL_LZ_BIN, 1);
    func_02009c64(FILE_PLAYER_PL2_LZ_BIN, 1);
    t = data_02085a84 != 0;
    if (!t) {
        func_02009c64(FILE_PLAYER_PLNOVS_LZ_BIN, 1);
    }
    func_02009c64(0xc52706db, 1);
    func_02009c64(0xc52006d5, 1);
    if (GetSlotCount() == 1) {
        if (GetSlotCharacter(0) == 1) {
            func_02009c64(FILE_PLAYER_PL_LUIGI_LZ_BIN, 1);
            LoadLuigiMatTextureParams();
        } else {
            func_02009c64(FILE_PLAYER_PL_MARIO_LZ_BIN, 1);
            LoadMarioMatTextureParams();
        }
    } else {
        func_02009c64(FILE_PLAYER_PL_LUIGI_LZ_BIN, 1);
        func_02009c64(FILE_PLAYER_PL_MARIO_LZ_BIN, 1);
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
        t = data_02085a84 != 0;
        if (!t) {
            data_0208b32c[i] = 1;
        } else {
            data_0208b32c[i] = 0;
        }
        SetSlotPower(i, 0);
        for (j = 0; j < 4; j++) {
            data_0208b3d4[i][j] = 0;
            data_0208b3f4[i][j] = 0;
        }
    }
}

void SlotPlayer::SetSlotObject(s32 b) {
    gObjectBySlot[b] = this;
}

SlotPlayer *GetObjectBySlot(u32 slot) {
    return gObjectBySlot[slot];
}

SlotPlayer *GetCurrentSlotObject(void) {
    return gObjectBySlot[gCurrentSlot];
}

void CreateSlotObject(u32 a, u32 b, u32 c, Vector *d, Rotation *e) {
    gObjectBySlot[a] = (SlotPlayer *) CreateWithStartValues(gSlotPlayerObjectIds[b],
                                                            (a & 15) + ((c & ~0xff) + ((b & 15) << 4)), d, e, 0, 0);
}

void SetLivesRemaining(s32 slotIndex, s32 lives) {
    gLivesRemaining[slotIndex] = lives;
}

s32 func_02020570(s32 slotIndex) {
    return gLivesRemaining[slotIndex];
}

static inline u32 *func_020207f4_inline1(NNSG3dResDict *d, u32 i) {
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry);
    return &OFFSET_PTR(NNSG3dResDictEntryHeader, e, e->mSizeUnit * i)->mUnk_04;
}

static inline NNSG3dResMdl *func_020207f4_inline2(NNSG3dResMdlSet *s, u32 i) {
    return OFFSET_PTR(NNSG3dResMdl, s, *func_020207f4_inline1(&s->mDict, i));
}

static inline Unk020207f4A *func_020207f4_inline3(NNSG3dResMdl *m) {
    return OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
}

static inline Unk020207f4B *func_020207f4_inline4(Unk020207f4A *t, u32 i) {
    return OFFSET_PTR(Unk020207f4B, t, *func_020207f4_inline1(&t->mUnk_04, i));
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
    s32 t = data_02085a84 != 0;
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

void func_020204d0(s32 a, s32 b) {
    gLifeRemovalCounts[a] = b;
}
