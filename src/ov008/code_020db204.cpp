#include "ov008/code_020daaac.h"
#include "ov008/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov008/code_020cd6e8.h"
#include "ov008/code_020d2264.h"
#include "code_01ffbcac.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

typedef void (UnkStruct_020db204::*Unk020db204Fn)();

static inline Unk020db204Fn func_ov008_020db404_inline() {
    return &UnkStruct_020db204::func_ov008_020db404;
}

static inline Unk020db204Fn func_ov008_020db498_inline() {
    return &UnkStruct_020db204::func_ov008_020db498;
}

static inline Unk020db204Fn func_ov008_020db790_inline() {
    return &UnkStruct_020db204::func_ov008_020db790;
}

static inline Unk020db204Fn func_ov008_020db380_inline() {
    return &UnkStruct_020db204::func_ov008_020db380;
}

static inline Unk020db204Fn func_ov008_020db48c_inline() {
    return &UnkStruct_020db204::func_ov008_020db48c;
}

static inline Unk020db204Fn func_ov008_020db3d8_inline() {
    return &UnkStruct_020db204::func_ov008_020db3d8;
}

static inline Unk020db204Fn func_ov008_020db7f4_inline() {
    return &UnkStruct_020db204::NopStateHandler;
}

static inline Unk020db204Fn func_ov008_020db7c4_inline() {
    return &UnkStruct_020db204::func_ov008_020db7c4;
}

void (UnkStruct_020db204::*data_ov008_020ee79c[])() = {func_ov008_020db7f4_inline(), func_ov008_020db790_inline(),
                                                       func_ov008_020db48c_inline(), func_ov008_020db3d8_inline()};

void (UnkStruct_020db204::*data_ov008_020ee7bc[])() = {func_ov008_020db7c4_inline(), func_ov008_020db498_inline(),
                                                       func_ov008_020db404_inline(), func_ov008_020db380_inline()};

const u16 data_ov008_020e2e54[2] = {0, 0xffff};
Unk020e98d8 gCursorFilePairs[2] = {{0x61c, 0x61b}, {0x61e, 0x61d}};

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020dc13c::DrawModelsWithTexPlttBase(MtxFx43 *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c) {
    u16 tableValue = data_ov008_020e2e54[mUnk_194];
    if (tableValue != 0xffff) {
        NNSG3dResMatData *material = mUnk_004.func_0201980c(0);
        u16 v6 = data_ov008_020e2e54[mUnk_194];
        material->mTexPlttBase = v6 + gTexPlttBase;
    }
    mUnk_004.mUnk_60 = *a;
    mUnk_004.DrawWithScale(b);
    if (mUnk_194 == 0) {
        MtxFx43 nodeMatrix;
        if (mUnk_004.TryGetNodeMatrix(3, &nodeMatrix) == 0) {
            return;
        }
        data_0208b6e8 = nodeMatrix;
        func_020448b4(&data_0208b6e8, -0x4000);
        func_02044888(&data_0208b6e8, -0x8000);
        ConcatTranslationMatrix(&data_0208b6e8, 0, 0x5000, 0);
        mUnk_0d8.mUnk_60 = data_0208b6e8;
        mUnk_0d8.DrawWithScale(b);
    } else if (mUnk_194 == 1) {
        MtxFx43 translation;
        MtxFx43 combinedMatrix;
        func_02044814(&translation, 0, -c->y, 0);
        MTX_Concat43(&translation, a, &combinedMatrix);
        mUnk_0d8.mUnk_60 = combinedMatrix;
        mUnk_0d8.DrawWithScale(b);
    }
}

void UnkStruct_020dc13c::func_ov008_020dbdd0() {
    mUnk_004.mUnk_90.func_0201feb8();
    if (mUnk_194 != 1) {
        return;
    }
    mUnk_168.AdvanceAnimationFrame();
}

void UnkStruct_020dc13c::func_ov008_020dbd60(s32 b) {
    mUnk_004.StartAnimation(data_ov008_020ee7e8[mUnk_194][b], 0, 0x800, 0);
    if (mUnk_194 != 1) {
        return;
    }
    mUnk_168.StartAnimation(data_ov008_020ee7e0[b], 0, 0x800, 0);
}

BOOL LoadFilesAndTexPlttBase(void) {
    Unk02022cb4 *modelFile = func_02009c64(0x514, 0);
    if (modelFile != 0) {
        NNSG3dResMdlSet *modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) modelFile);
        NNSG3dResDictEntryHeader *e1 =
            OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry);
        NNSG3dResMdl *model = OFFSET_PTR(NNSG3dResMdl, modelSet, *(u32 *) e1->mData);
        Unk020207f4A *materialBlock = OFFSET_PTR(Unk020207f4A, model, model->mOfsMat);
        NNSG3dResDictEntryHeader *e2 =
            OFFSET_PTR(NNSG3dResDictEntryHeader, &materialBlock->mUnk_04, materialBlock->mUnk_04.mOfsEntry);
        Unk020207f4B *materialEntry = OFFSET_PTR(Unk020207f4B, materialBlock, *(u32 *) e2->mData);
        gTexPlttBase = materialEntry->mUnk_1c;
    }
    func_02009c64(0x513, 0);
    func_02009c64(0x61f, 0);
    func_02009c64(0x5b4, 0);
    func_02009c64(0x5b5, 0);
    func_02009c64(0x628, 0);
    func_02009c64(0x627, 0);
    func_02009c64(0x626, 0);
    return TRUE;
}

Process *func_ov008_020dbc40(void) {
    return new UnkStruct_020db204();
}

s32 UnkStruct_020db204::TryInitOnCreate() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mIsModelShown = 1;
    mCursorModel.StartAnimation(0, 0, 0x1000, 0);
    Unk020daaacB v1 = *(Unk020daaacB *) &mUnk_08;
    mUnk_2a0 = v1.mUnk_00;
    mUnk_270 = data_ov008_020ee3c8[mUnk_2a0];
    mIsAnimationReversed = 0;
    s32 v3 = 0x1000;
    if ((mUnk_270[1] & 0x10) != 0) {
        mIsAnimationReversed = 1;
        v3 = -v3;
    }
    mUnk_1c8.StartAnimation(data_ov008_020ee3b4[mUnk_270[0]].mUnk_00, 0x40000000, v3, 0);
    mUnk_1c8.mRenderObject.mFlag = mUnk_1c8.mRenderObject.mFlag | 4;
    if (mIsAnimationReversed != 0) {
        mUnk_1c8.mUnk_90.mUnk_04 = mUnk_1c8.mUnk_90.func_0201fe88() << 12;
    }
    if ((mUnk_270[1] & 8) != 0) {
        s32 v2 = mUnk_1c8.mUnk_90.func_0201fe88() << 6;
        v2 = 0x1000 - v2;
        if (v2 < 0) {
            v2 = 0;
        }
        mScale.x = v2;
        mScale.y = v2;
        mScale.z = v2;
    }
    func_ov008_020db354(1);
    return 1;
}

s32 UnkStruct_020db204::TryCreateModelsOrLocateTex() {
    Unk020daaacA v1 = *(Unk020daaacA *) &mUnk_08;
    s32 v2 = data_02088bdc.mUnk_20;
    mFilePairIndex = (v1.mUnk_00 >> 28) & 1;
    NNSG3dResFileHeader *v3 = FindSlotFileData(gCursorFilePairs[mFilePairIndex].mUnk_00);
    void *v4 = FindSlotFileData(gCursorFilePairs[mFilePairIndex].mUnk_04);
    if (mCursorModel.TryInitModelAndAnm(v3, v4, 0, 0, 0) == 0) {
        return 0;
    }
    NNSG3dResFileHeader *v5 = FindSlotFileData(0x629);
    void *v6 = FindSlotFileData(func_ov008_020ce214(v2, 1));
    if (mUnk_1c8.TryInitModelAndAnm(v5, v6, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020db204::Release() {
    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 4;
    return 1;
}

void UnkStruct_020db204::NotifyEndRequested() {}

s32 UnkStruct_020db204::DrawObject() {
    if ((data_ov008_020ee3d8 & 1) != 0) {
        if (mIsModelShown != 0) {
            UnkStruct_02039208 v1(0x1000, 0x1000, 0x1000);
            func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
            mUnk_1c8.DrawWithMatrixAndScale(&data_0208b6e8, &v1);
            mUnk_1c8.TryGetNodeMatrix(0, &data_0208b6e8);
            mNodePos.x = data_0208b6e8.mRows[3].x;
            mNodePos.y = data_0208b6e8.mRows[3].y;
            mNodePos.z = data_0208b6e8.mRows[3].z;
            if ((data_ov008_020ee3d8 & 1) != 0) {
                if (mIsAnimationReversed != 0) {
                    func_02044888(&data_0208b6e8, -0x8000);
                }
                MtxFx43 v2 = data_0208b6e8;
                if (mState == 2) {
                    v2.mRows[0].x = 0x1000;
                    v2.mRows[0].y = 0;
                    v2.mRows[0].z = 0;
                    v2.mRows[1].x = 0;
                    v2.mRows[1].y = 0x1000;
                    v2.mRows[1].z = 0;
                    v2.mRows[2].x = 0;
                    v2.mRows[2].y = 0;
                    v2.mRows[2].z = 0x1000;
                }
                mCursorModel.DrawWithMatrixAndScale(&v2, &mScale);
            }
        } else {
            UnkStruct_02039208 v3(data_ov008_020ee48c.x, data_ov008_020ee48c.y, data_ov008_020ee48c.z);
            mRemainingDistance = ApproachTargetValueByFraction(&mNodePos.x, v3.x, 0x200, 0x10000, 0x4400);
        }
        data_ov008_020ee48c.x = mNodePos.x;
        data_ov008_020ee48c.y = 0;
        data_ov008_020ee48c.z = 0;
    }
    return 1;
}

s32 UnkStruct_020db204::AdvanceOnExecute() {
    if (data_ov008_020ee384 != 0) {
        return 1;
    }
    if ((data_ov008_020ee3d8 & 1) != 0) {
        func_ov008_020db2e0();
    }
    return 1;
}

void UnkStruct_020db204::NopStateHandler() {}

void UnkStruct_020db204::func_ov008_020db7c4() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    func_ov008_020db354(1);
}

void UnkStruct_020db204::func_ov008_020db790() {
    mUnk_2a4 = 0;
    mUnk_2ac = mNodePos.y;
    mUnk_2b0 = 0;
    u8 v1 = mUnk_270[1];
    if ((v1 & 4) != 0) {
        data_ov008_020ee3b0 = v1 & 3;
    }
}

void UnkStruct_020db204::func_ov008_020db498() {
    u8 v1 = mUnk_270[1];
    if ((v1 & 4) != 0) {
        if (mScale.x != 0) {
            mScale.x = mScale.x - 0x40;
            mScale.y = mScale.y - 0x40;
            mScale.z = mScale.z - 0x40;
        }
    } else if ((v1 & 8) != 0) {
        if (mScale.x < 0x1000) {
            mScale.x = mScale.x + 0x40;
            mScale.y = mScale.y + 0x40;
            mScale.z = mScale.z + 0x40;
        }
    } else {
        s32 v2 = mNodePos.y;
        s32 v3 = mUnk_2ac;
        mUnk_2ac = v2;
        u8 v4 = mUnk_2b0;
        v3 = v2 - v3;
        if (v4 != 0) {
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 < 16) {
                CreateEmitterAt(13, &mNodePos);
                mUnk_2b0 = 0;
            }
        } else {
            if (v3 > 16) {
                CreateEmitterAt(13, &mNodePos);
                mUnk_2b0 = 1;
            } else {
                mUnk_2a4 = func_02022890(mUnk_2a4, 21, mNodePos, 0, 0, 0, 0);
            }
            if (mFilePairIndex == 0) {
                if (mCursorModel.mUnk_90.func_0201fd1c(3) != 0 || mCursorModel.mUnk_90.func_0201fd1c(18) != 0) {
                    StartSoundId(26, 0);
                }
            }
        }
    }
    mCursorModel.mUnk_90.func_0201feb8();
    mUnk_1c8.mUnk_90.func_0201feb8();
    if (mUnk_1c8.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    u8 v5 = mUnk_270[1];
    if ((v5 & 4) != 0) {
        data_ov008_020ee3b0 = v5 & 3;
        data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x10;
    } else if ((v5 & 8) != 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
    mUnk_270 = mUnk_270 + 2;
    if ((mUnk_270[1] & 4) != 0 && mFilePairIndex != 0) {
        StartSoundId(27, 0);
    }
    if ((mUnk_270[1] & 0x20) != 0 && mFilePairIndex != 0) {
        StartSoundId(39, 0);
    }
    if (mUnk_270[0] == 0xff) {
        if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mBits & 0x10) != 0) {
            this->RequestEnd();
            return;
        }
        func_ov008_020db354(2);
        return;
    }
    mIsAnimationReversed = 0;
    s32 v6 = 0x1000;
    if ((mUnk_270[1] & 0x10) != 0) {
        mIsAnimationReversed = 1;
        v6 = -v6;
    }
    mUnk_1c8.StartAnimation(data_ov008_020ee3b4[mUnk_270[0]].mUnk_00, 0x40000000, v6, 0);
    if (mIsAnimationReversed != 0) {
        mUnk_1c8.mUnk_90.mUnk_04 = mUnk_1c8.mUnk_90.func_0201fe88() << 12;
    }
}

void UnkStruct_020db204::func_ov008_020db48c() {
    mUnk_294 = 60;
}

void UnkStruct_020db204::func_ov008_020db404() {
    mCursorModel.mUnk_90.func_0201feb8();
    mUnk_294 = mUnk_294 - 1;
    if (mUnk_294 != 0) {
        return;
    }
    mIsModelShown = 0;
    if ((data_ov008_020ee3d8 & 8) != 0) {
        data_ov008_020ee3e8 = data_ov008_020ee48c.x;
        data_ov008_020ee3ac = 1;
        this->RequestEnd();
    } else {
        func_ov008_020db354(3);
    }
}

void UnkStruct_020db204::func_ov008_020db3d8() {
    if (mUnk_2a0 == 0) {
        data_ov008_020ee388 = 1;
    }
    mRemainingDistance = 1;
    mUnk_294 = 10;
}

void UnkStruct_020db204::func_ov008_020db380() {
    if (mRemainingDistance != 0) {
        return;
    }
    mUnk_294 = mUnk_294 - 1;
    if (mUnk_294 != 0) {
        return;
    }
    data_ov008_020ee3e8 = data_ov008_020ee48c.x;
    this->RequestEnd();
}

void UnkStruct_020db204::func_ov008_020db354(s32 a) {
    mState = a;
    mUnk_284 = data_ov008_020ee7bc[a];
    mUnk_290 = 1;
}

void UnkStruct_020db204::func_ov008_020db2e0() {
    if (mUnk_290 != 0) {
        (this->*data_ov008_020ee79c[mState])();
        mUnk_290 = 0;
    }
    (this->*mUnk_284)();
}

BOOL func_ov008_020db28c(void) {
    func_02009c64(0x61c, 0);
    func_02009c64(0x61b, 0);
    func_02009c64(0x61e, 0);
    func_02009c64(0x61d, 0);
    return TRUE;
}

inline UnkStruct_020db204::~UnkStruct_020db204() {}

Unk0204c9a4W data_ov008_020e98cc = {{func_ov008_020dbc40, 0x140, 0x127}, func_ov008_020db28c};
