#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov130/unk_types.h"
#include "code_0205a340.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

const s32 data_ov130_02137bf0 = 360;
const Vec3 data_ov130_02137bf4 = {0x1000, 0x1000, 0x1000};
const Vec3 data_ov130_02137c00 = {0x1000, 0x1000, 0x1000};

void FrameSequence::func_ov130_02125a7c(Unk02125a7c *a, s32 b, u8 c, u8 d, u8 e) {
    mUnk_04 = a->mUnk_00;
    mUnk_18 = a->mUnk_04;
    func_ov130_02125750();
    mUnk_2e = -1;
    mUnk_2f = -1;
    mUnk_0c.mUnk_04 = 0x1000;
    mUnk_0c.mUnk_08 = 0x1000;
    mUnk_2c = 0;
    mUnk_30 = c;
    mUnk_31 = d;
    mUnk_32 = e;
    mUnk_33 = 1;
    mUnk_34 = b;
    mUnk_28 = 0;
}

void FrameSequence::func_ov130_021259e8() {
    if (mUnk_31 == 0) {
        return;
    }
    mUnk_24 += data_0203996c;
    if (mUnk_24 < mUnk_20) {
        return;
    }
    mUnk_24 = 0;
    if (func_ov130_02125760(mUnk_1c + 1) != 0) {
        return;
    }
    if (mUnk_30 == 0) {
        func_ov130_02125750();
        return;
    }
    if (mUnk_30 <= 1) {
        mUnk_31 = 0;
        return;
    }
    mUnk_30 = mUnk_30 - 1;
    func_ov130_02125750();
}

void FrameSequence::func_ov130_021257a8(s32 a, s32 b) {
    if (mUnk_32 == 0) {
        return;
    }
    if (mUnk_08 == 0) {
        return;
    }
    if (mUnk_0c.mUnk_04 == 0x1000 && mUnk_0c.mUnk_08 == 0x1000 && mUnk_2c == 0) {
        if (mUnk_34 == 2) {
            AddOamEntriesWithScaleAndAngle(0, mUnk_08, a, b + (mUnk_28 + 0xc0), mUnk_2e, mUnk_2f, 0x1000, 0x1000, 0,
                                           -1);
            AddOamEntriesToSecondListEx(mUnk_08, a, b, mUnk_2e, mUnk_2f);
        } else if (mUnk_34 == 1) {
            AddOamEntriesToSecondListEx(mUnk_08, a, b, mUnk_2e, mUnk_2f);
        } else {
            AddOamEntriesWithScaleAndAngle(0, mUnk_08, a, b, mUnk_2e, mUnk_2f, 0x1000, 0x1000, 0, -1);
        }
        return;
    }
    if (mUnk_33 == 0) {
        *mUnk_08 = (*mUnk_08 & 0xc1fffcff) | 0x100;
    }
    if (mUnk_34 == 2) {
        AddOamEntriesWithScaleAndAngle(0, mUnk_08, a, b + (mUnk_28 + 0xc0), mUnk_2e, mUnk_2f, mUnk_0c.mUnk_04,
                                       mUnk_0c.mUnk_08, mUnk_2c, -1);
        AddOamEntriesWithScaleAndAngle(1, mUnk_08, a, b, mUnk_2e, mUnk_2f, mUnk_0c.mUnk_04, mUnk_0c.mUnk_08, mUnk_2c,
                                       -1);
    } else {
        AddOamEntriesWithScaleAndAngle(mUnk_34, mUnk_08, a, b, mUnk_2e, mUnk_2f, mUnk_0c.mUnk_04, mUnk_0c.mUnk_08,
                                       mUnk_2c, -1);
    }
}

BOOL FrameSequence::func_ov130_02125760(s32 a) {
    if (a >= mUnk_18) {
        return 0;
    }
    mUnk_1c = a;
    mUnk_08 = (u32 *) mUnk_04[a].mUnk_00;
    mUnk_20 = mUnk_04[a].mUnk_04;
    mUnk_24 = 0;
    return 1;
}

BOOL FrameSequence::func_ov130_02125750() {
    return func_ov130_02125760(0);
}

UnkStruct_02125700::UnkStruct_02125700() {}

UnkStruct_02125700::~UnkStruct_02125700() {}

NNSG3dResMdl *FindModelAndTextureUnguarded(NNSG3dResFileHeader *a, s32 b, NNSG3dResTex **c) {
    NNSG3dResMdlSet *s = NNS_G3dGetMdlSet(a);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    NNSG3dResMdl *m = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) (e->mData + e->mSizeUnit * b));
    *c = NNS_G3dGetTex(a);
    return m;
}

UnkStruct_021255fc::UnkStruct_021255fc() {
    mUnk_58 = 0;
    mTexture = 0;
}

UnkStruct_021255fc::~UnkStruct_021255fc() {}

BOOL UnkStruct_021255fc::InitRenderObject(NNSG3dResFileHeader *a, u32 b, s32 c) {
    mUnk_58 = FindModelAndTextureUnguarded(a, b, &mTexture);
    if (mUnk_58 == 0) {
        return 0;
    }
    NNS_G3dRenderObjInit(&mRenderObject, mUnk_58);
    NNS_G3dMdlSetMdlPolygonIDAll(mUnk_58, c);
    return 1;
}

void UnkStruct_021255fc::NopBeforeMatrixRefresh() {}

void UnkStruct_021255fc::func_ov130_02125590() {
    NNS_G3dDraw(&mRenderObject);
}

void UnkStruct_021255fc::FlushGlobalState() {
    NNS_G3dGlbFlushP();
}

void UnkStruct_021255fc::DrawWithScale(const Vec3 *a) {
    MI_Copy36B(&mUnk_60, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&mUnk_60.mRows[3]);
    if (a != 0) {
        NNS_G3dGlbSetBaseScale(a);
    } else {
        NNS_G3dGlbSetBaseScale(&data_ov130_02137c00);
    }
    FlushGlobalState();
    func_ov130_02125590();
}

void UnkStruct_021255fc::DrawWithoutTransformSetup() {
    func_ov130_02125590();
}

void UnkStruct_021255fc::DrawWithScaleAddress(s32 a) {
    MI_Copy36B(&mUnk_60, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&mUnk_60.mRows[3]);
    if (a != 0) {
        NNS_G3dGlbSetBaseScale((Vec3 *) a);
    } else {
        NNS_G3dGlbSetBaseScale(&data_ov130_02137bf4);
    }
    FlushGlobalState();
    func_ov130_02125590();
}

void UnkStruct_021255fc::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d) {
    NNS_G3dRenderObjSetCallBack(&mRenderObject, a, b, c, d);
}

void UnkStruct_021255fc::SetInitFunc(NNSG3dSbcCallBackFunc a) {
    NNS_G3dRenderObjSetInitFunc(&mRenderObject, a);
}

NNSG3dResMatData *UnkStruct_021255fc::func_ov130_02125434(s32 a) {
    Unk020207f4A *t = OFFSET_PTR(Unk020207f4A, mUnk_58, mUnk_58->mOfsMat);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    return OFFSET_PTR(NNSG3dResMatData, t, *(u32 *) (e->mData + e->mSizeUnit * a));
}

UnkStruct_02125378::UnkStruct_02125378() {
    mUnk_a0 = 0;
    mAnimationObject = 0;
    mUnk_a8 = 0;
    mUnk_90.mUnk_04 = 0;
    mUnk_90.mUnk_08 = 0x1000;
}

UnkStruct_02125378::~UnkStruct_02125378() {
    if (mAnimationObject != 0) {
        func_0204c0ac(mAnimationObject);
        mAnimationObject = 0;
    }
}

BOOL UnkStruct_02125378::TryInitModelAndAnm(NNSG3dResFileHeader *a, NNSG3dResFileHeader *b, u32 c, s32 d, s32 e) {
    if (InitRenderObject(a, c, e) == 0) {
        return 0;
    }
    mUnk_a4 = b;
    if (mUnk_a4 == 0) {
        return 0;
    }
    Unk02018e74A *v1 = (Unk02018e74A *) func_0205a70c(mUnk_a4, d);
    if (v1 == 0) {
        return 0;
    }
    u32 v2 = NNS_G3dAnmObjCalcSizeRequired(v1, mUnk_58);
    mUnk_a0 = v1;
    mAnimationObject = (NNSG3dAnmObj *) func_0204c0c4(v2);
    if (mAnimationObject == 0) {
        return 0;
    }
    mUnk_a8 = d;
    NNS_G3dAnmObjInit(mAnimationObject, mUnk_a0, mUnk_58, 0);
    mUnk_90.ResetFrameCounter(mUnk_a0->mUnk_04, 0, 0x1000, 0);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mAnimationObject);
    return 1;
}

void UnkStruct_02125378::DrawWithScale(const Vec3 *a) {
    mAnimationObject->mFrame = mUnk_90.mUnk_04;
    UnkStruct_021255fc::DrawWithScale(a);
}

void UnkStruct_02125378::DrawWithoutTransformSetup() {
    mAnimationObject->mFrame = mUnk_90.mUnk_04;
    UnkStruct_021255fc::DrawWithoutTransformSetup();
}

void UnkStruct_02125378::DrawWithScaleAddress(s32 a) {
    mAnimationObject->mFrame = mUnk_90.mUnk_04;
    UnkStruct_021255fc::DrawWithScaleAddress(a);
}

void UnkStruct_02125378::StartAnm(NNSG3dResFileHeader *a, s32 b, u32 c, s32 d, u16 e) {
    Unk02018e74A *v1 = (Unk02018e74A *) func_0205a70c(a, b);
    if (mUnk_a0 == v1) {
        mUnk_90.func_0201fe74(c);
        mUnk_90.mUnk_08 = d;
        return;
    }
    mUnk_a0 = v1;
    mUnk_a4 = a;
    mUnk_a8 = b;
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, mAnimationObject);
    NNS_G3dAnmObjInit(mAnimationObject, v1, mUnk_58, 0);
    mUnk_90.ResetFrameCounter(v1->mUnk_04, c, d, e);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mAnimationObject);
}

UnkStruct_0212509cB::UnkStruct_0212509cB() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mUnk_a8[i].mAnimationObject = 0;
        mUnk_a8[i].mAdded = 0;
    }
    mUnk_a4 = 0;
    mUnk_b8 = 0;
    mUnk_bc = 0;
    mUnk_c8 = 0;
    mUnk_c9 = 0;
    mUnk_90.mUnk_04 = 0;
    mUnk_90.mUnk_08 = 0x1000;
    mUnk_c0 = 0x1000;
}

UnkStruct_0212509cB::~UnkStruct_0212509cB() {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (mUnk_a8[i].mAnimationObject != 0) {
            func_0204c0ac(mUnk_a8[i].mAnimationObject);
            mUnk_a8[i].mAnimationObject = 0;
        }
    }
}

BOOL UnkStruct_0212509cB::TryInitModelAndAnmEntries(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e) {
    s32 i;
    Unk02018e74A *r;
    u32 n;
    if (InitRenderObject(a, c, e) == 0) {
        return 0;
    }
    mUnk_9c = b;
    r = (Unk02018e74A *) func_0205a70c((NNSG3dResFileHeader *) mUnk_9c, d);
    if (r == 0) {
        return 0;
    }
    n = NNS_G3dAnmObjCalcSizeRequired(r, mUnk_58);
    for (i = 0; i < 2; i++) {
        mUnk_a8[i].mAnimationObject = (NNSG3dAnmObj *) func_0204c0c4(n);
        if (mUnk_a8[i].mAnimationObject == 0) {
            return 0;
        }
        NNS_G3dAnmObjInit(mUnk_a8[i].mAnimationObject, r, mUnk_58, 0);
    }
    mUnk_a0 = r;
    mUnk_b8 = d;
    mUnk_90.ResetFrameCounter(r->mUnk_04, 0, 0x1000, 0);
    AddAnimationObjectEntry(&mUnk_a8[mUnk_c8]);
    return 1;
}

void UnkStruct_0212509cB::AddAnimationObjectEntry(Unk0212509cB *a) {
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, a->mAnimationObject);
    a->mAdded = 1;
}

void UnkStruct_0212509cB::RemoveAnimationObjectEntry(Unk0212509cB *a) {
    if (a->mAdded == 0) {
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, a->mAnimationObject);
    a->mAdded = 0;
}

void UnkStruct_0212509cB::DrawWithScale(const Vec3 *a) {
    mUnk_a8[mUnk_c8].mAnimationObject->mFrame = mUnk_90.mUnk_04;
    mUnk_a8[mUnk_c8].mAnimationObject->mRatio = mUnk_c0;
    mUnk_a8[mUnk_c9].mAnimationObject->mRatio = 0x1000 - mUnk_c0;
    UnkStruct_021255fc::DrawWithScale(a);
}

void UnkStruct_0212509cB::DrawWithoutTransformSetup() {
    mUnk_a8[mUnk_c8].mAnimationObject->mFrame = mUnk_90.mUnk_04;
    mUnk_a8[mUnk_c8].mAnimationObject->mRatio = mUnk_c0;
    mUnk_a8[mUnk_c9].mAnimationObject->mRatio = 0x1000 - mUnk_c0;
    UnkStruct_021255fc::DrawWithoutTransformSetup();
}

void UnkStruct_0212509cB::DrawWithScaleAddress(s32 a) {
    mUnk_a8[mUnk_c8].mAnimationObject->mFrame = mUnk_90.mUnk_04;
    mUnk_a8[mUnk_c8].mAnimationObject->mRatio = mUnk_c0;
    mUnk_a8[mUnk_c9].mAnimationObject->mRatio = 0x1000 - mUnk_c0;
    UnkStruct_021255fc::DrawWithScaleAddress(a);
}

void UnkStruct_0212509cB::func_ov130_02124e34() {
    mUnk_90.func_0201feb8();
    if (mUnk_c0 >= 0x1000) {
        return;
    }
    mUnk_c0 += mUnk_c4;
    if (mUnk_c0 < 0x1000) {
        return;
    }
    mUnk_c0 = 0x1000;
    RemoveAnimationObjectEntry(&mUnk_a8[mUnk_c9]);
}

void UnkStruct_0212509cB::func_ov130_02124ca8(NNSG3dResFileHeader *a, s32 b, s32 c, s32 d, s32 e, u16 f) {
    Unk02018e74A *r = (Unk02018e74A *) func_0205a70c(a, b);
    if (mUnk_a0 == r) {
        mUnk_90.func_0201fe74(d);
        mUnk_90.mUnk_08 = e;
        return;
    }
    if (mUnk_bc == b && mUnk_c0 != 0x1000) {
        mUnk_c0 = mUnk_a8[mUnk_c9].mAnimationObject->mRatio;
    } else {
        mUnk_c0 = 0;
    }
    mUnk_a4 = mUnk_a0;
    mUnk_a0 = r;
    mUnk_bc = mUnk_b8;
    mUnk_b8 = b;
    mUnk_c9 = mUnk_c8;
    mUnk_c8 = (mUnk_c8 + 1) & 1;
    RemoveAnimationObjectEntry(&mUnk_a8[mUnk_c8]);
    NNS_G3dAnmObjInit(mUnk_a8[mUnk_c8].mAnimationObject, r, mUnk_58, 0);
    AddAnimationObjectEntry(&mUnk_a8[mUnk_c8]);
    mUnk_90.ResetFrameCounter(mUnk_a0->mUnk_04, d, e, f);
    if (c <= 0) {
        mUnk_c0 = 0x1000;
        RemoveAnimationObjectEntry(&mUnk_a8[mUnk_c9]);
        return;
    }
    mUnk_c4 = FX_Div(0x1000, (c + 1) << 12);
    mUnk_a8[mUnk_c8].mAnimationObject->mRatio = mUnk_c0;
    mUnk_a8[mUnk_c9].mAnimationObject->mRatio = 0x1000 - mUnk_c0;
}

UnkStruct_02124c48::UnkStruct_02124c48() {}

UnkStruct_02124c48::~UnkStruct_02124c48() {}

void UnkStruct_02124c48::LocateModelAndTex(NNSG3dResFileHeader *a, s32 b, NNSG3dResFileHeader *c) {
    NNSG3dResMdlSet *s = NNS_G3dGetMdlSet(a);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    mUnk_04 = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) (e->mData + e->mSizeUnit * b));
    if (c != 0) {
        mTexture = NNS_G3dGetTex(c);
    }
}

void UnkStruct_02124c48::DrawMaterialShape(void *a, s32 b, void *c, s32 d, s32 e) {
    NNS_G3dGeBufferOP_N(0x17, &data_027e0114, 12);
    NNS_G3dGeBufferOP_N(0x19, a, 12);
    if (c != 0) {
        NNS_G3dGeBufferOP_N(0x1b, c, 3);
    }
    NNS_G3dDraw1Mat1Shp(mUnk_04, d, e, b);
}

void UnkStruct_02124c48::func_ov130_02124a70(MtxFx43 *a, s32 b, s32 c, s32 d, u8 e) {
    s32 v1[3];
    Unk020207f4A *t;
    NNSG3dResMatData *m;
    v1[0] = b;
    v1[1] = c;
    v1[2] = d;
    t = OFFSET_PTR(Unk020207f4A, mUnk_04, mUnk_04->mOfsMat);
    NNSG3dResDictEntryHeader *e2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMatData, t, e2->mUnk_04);
    m->mPolyAttr &= 0xc0e0ff0f;
    m->mPolyAttr |= (e << 16) | 0x70;
    data_0208b6e8 = *a;
    data_0208b6e8.mRows[3].y += 0x2000;
    DrawMaterialShape(&data_0208b6e8, 1, v1, 0, 0);
    NNSG3dResDictEntryHeader *e3 = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMatData, t, e3->mUnk_04);
    m->mPolyAttr &= 0xc0ffff0f;
    m->mPolyAttr |= 0x010000b0;
    DrawMaterialShape(&data_0208b6e8, 1, v1, 0, 0);
}
