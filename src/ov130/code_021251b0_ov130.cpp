#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "main/code_020204d0.h"
#include "code_01ff8be0.h"
#include "code_02059220.h"
#include "code_02066e98.h"
#include "code_02057ba8.h"
#include "code_02057b8c.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "code_0205a70c.h"
#include "code_020580c4.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_02125378::func_ov130_021251b0(Unk0205a70c *a, s32 b, u32 c, s32 d, u16 e) {
    Unk02018e74A *v1 = (Unk02018e74A *) func_0205a70c(a, b);
    if (mUnk_a0 == v1) {
        mUnk_90.func_0201fe74(c);
        mUnk_90.mUnk_08 = d;
        return;
    }
    mUnk_a0 = v1;
    mUnk_a4 = a;
    mUnk_a8 = b;
    func_02057ba8(&mUnk_04, mUnk_9c);
    func_02057e20(mUnk_9c, (const NNSG3dResAnmHeader *) v1, mUnk_58, 0);
    mUnk_90.func_0201fe9c(v1->mUnk_04, c, d, e);
    func_02057c7c(&mUnk_04, mUnk_9c);
}

void UnkStruct_02125378::func_v5(s32 a) {
    mUnk_9c->mFrame = mUnk_90.mUnk_04;
    UnkStruct_021255fc::func_v5(a);
}

void UnkStruct_02125378::func_v4() {
    mUnk_9c->mFrame = mUnk_90.mUnk_04;
    UnkStruct_021255fc::func_v4();
}

void UnkStruct_02125378::func_v3(s32 a) {
    mUnk_9c->mFrame = mUnk_90.mUnk_04;
    UnkStruct_021255fc::func_v3(a);
}

BOOL UnkStruct_02125378::func_ov130_021252a4(NNSG3dResFileHeader *a, Unk0205a70c *b, u32 c, s32 d, s32 e) {
    if (func_ov130_021255a4(a, c, e) == 0) {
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
    mUnk_9c = (NNSG3dAnmObj *) func_0204c0c4(v2);
    if (mUnk_9c == 0) {
        return 0;
    }
    mUnk_a8 = d;
    func_02057e20(mUnk_9c, (const NNSG3dResAnmHeader *) mUnk_a0, mUnk_58, 0);
    mUnk_90.func_0201fe9c(mUnk_a0->mUnk_04, 0, 0x1000, 0);
    func_02057c7c(&mUnk_04, mUnk_9c);
    return 1;
}

UnkStruct_02125378::~UnkStruct_02125378() {
    if (mUnk_9c != 0) {
        func_0204c0ac(mUnk_9c);
        mUnk_9c = 0;
    }
}

UnkStruct_02125378::UnkStruct_02125378() {
    mUnk_a0 = 0;
    mUnk_9c = 0;
    mUnk_a8 = 0;
    mUnk_90.mUnk_04 = 0;
    mUnk_90.mUnk_08 = 0x1000;
}

NNSG3dResMatData *UnkStruct_021255fc::func_ov130_02125434(s32 a) {
    Unk020207f4A *t = OFFSET_PTR(Unk020207f4A, mUnk_58, mUnk_58->mOfsMat);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    return OFFSET_PTR(NNSG3dResMatData, t, *(u32 *) (e->mData + e->mSizeUnit * a));
}

void UnkStruct_021255fc::func_ov130_02125460(NNSG3dSbcCallBackFunc a) {
    func_02057b8c(&mUnk_04, a);
}

void UnkStruct_021255fc::func_ov130_02125470(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d) {
    NNS_G3dRenderObjSetCallBack(&mUnk_04, a, b, c, d);
}

void UnkStruct_021255fc::func_v5(s32 a) {
    MI_Copy36B(mUnk_60, data_027e0184);
    data_027e00c8.mUnk_fc &= ~0xa4;
    func_02058120(&mUnk_84);
    if (a != 0) {
        func_020580f8((Vec3 *) a);
    } else {
        func_020580f8(&data_ov130_02137bf4);
    }
    func_ov130_02125584();
    func_ov130_02125590();
}

void UnkStruct_021255fc::func_v4() {
    func_ov130_02125590();
}

void UnkStruct_021255fc::func_v3(s32 a) {
    MI_Copy36B(mUnk_60, data_027e0184);
    data_027e00c8.mUnk_fc &= ~0xa4;
    func_02058120(&mUnk_84);
    if (a != 0) {
        func_020580f8((Vec3 *) a);
    } else {
        func_020580f8(&data_ov130_02137c00);
    }
    func_ov130_02125584();
    func_ov130_02125590();
}

void UnkStruct_021255fc::func_ov130_02125584() {
    func_02058148();
}

void UnkStruct_021255fc::func_ov130_02125590() {
    func_01ff8e44((Unk01ff8e44 *) &mUnk_04);
}

void UnkStruct_021255fc::func_v2() {}

BOOL UnkStruct_021255fc::func_ov130_021255a4(NNSG3dResFileHeader *a, u32 b, s32 c) {
    mUnk_58 = func_ov130_021256bc(a, b, &mUnk_5c);
    if (mUnk_58 == 0) {
        return 0;
    }
    func_02057dc4(&mUnk_04, mUnk_58);
    func_02059f10((Unk0205a094 *) mUnk_58, c);
    return 1;
}

UnkStruct_021255fc::~UnkStruct_021255fc() {}

UnkStruct_021255fc::UnkStruct_021255fc() {
    mUnk_58 = 0;
    mUnk_5c = 0;
}

NNSG3dResMdl *func_ov130_021256bc(NNSG3dResFileHeader *a, s32 b, NNSG3dResTex **c) {
    NNSG3dResMdlSet *s = NNS_G3dGetMdlSet(a);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    NNSG3dResMdl *m = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) (e->mData + e->mSizeUnit * b));
    *c = NNS_G3dGetTex(a);
    return m;
}

UnkStruct_02125700::~UnkStruct_02125700() {}

UnkStruct_02125700::UnkStruct_02125700() {}

BOOL UnkStruct_02125750::func_ov130_02125750() {
    return func_ov130_02125760(0);
}

BOOL UnkStruct_02125750::func_ov130_02125760(s32 a) {
    if (a >= mUnk_18) {
        return 0;
    }
    mUnk_1c = a;
    mUnk_08 = mUnk_04[a].mUnk_00;
    mUnk_20 = mUnk_04[a].mUnk_04;
    mUnk_24 = 0;
    return 1;
}

void UnkStruct_02125750::func_ov130_021257a8(s32 a, s32 b) {
    if (mUnk_32 == 0) {
        return;
    }
    if (mUnk_08 == 0) {
        return;
    }
    if (mUnk_10 == 0x1000 && mUnk_14 == 0x1000 && mUnk_2c == 0) {
        if (mUnk_34 == 2) {
            func_ov130_02125c28(0, mUnk_08, a, b + (mUnk_28 + 0xc0), mUnk_2e, mUnk_2f, 0x1000, 0x1000, 0, -1);
            func_ov130_021262dc(mUnk_08, a, b, mUnk_2e, mUnk_2f);
        } else if (mUnk_34 == 1) {
            func_ov130_021262dc(mUnk_08, a, b, mUnk_2e, mUnk_2f);
        } else {
            func_ov130_02125c28(0, mUnk_08, a, b, mUnk_2e, mUnk_2f, 0x1000, 0x1000, 0, -1);
        }
        return;
    }
    if (mUnk_33 == 0) {
        *mUnk_08 = (*mUnk_08 & 0xc1fffcff) | 0x100;
    }
    if (mUnk_34 == 2) {
        func_ov130_02125c28(0, mUnk_08, a, b + (mUnk_28 + 0xc0), mUnk_2e, mUnk_2f, mUnk_10, mUnk_14, mUnk_2c, -1);
        func_ov130_02125c28(1, mUnk_08, a, b, mUnk_2e, mUnk_2f, mUnk_10, mUnk_14, mUnk_2c, -1);
    } else {
        func_ov130_02125c28(mUnk_34, mUnk_08, a, b, mUnk_2e, mUnk_2f, mUnk_10, mUnk_14, mUnk_2c, -1);
    }
}

void UnkStruct_02125750::func_ov130_021259e8() {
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

void UnkStruct_02125750::func_ov130_02125a7c(Unk02125a7c *a, s32 b, u8 c, u8 d, u8 e) {
    mUnk_04 = a->mUnk_00;
    mUnk_18 = a->mUnk_04;
    func_ov130_02125750();
    mUnk_2e = -1;
    mUnk_2f = -1;
    mUnk_10 = 0x1000;
    mUnk_14 = 0x1000;
    mUnk_2c = 0;
    mUnk_30 = c;
    mUnk_31 = d;
    mUnk_32 = e;
    mUnk_33 = 1;
    mUnk_34 = b;
    mUnk_28 = 0;
}

UnkStruct_02125ae8::~UnkStruct_02125ae8() {}

UnkStruct_02125ae8::UnkStruct_02125ae8() : mUnk_0c(0) {}

// non-matching: p in r6 is `mov r6, r0` before the loop and `add r6, r6, #32` at +0x84, not `add r6, r0, r7, lsl #3` at
// +0x44; d[0] loads into lr and d[3] into r4, not r4 and r6, and the four `lsl #12` write r6, lr, ip, r5, not r4, ip,
// r5, r6; size 0xe0 vs 0xdc
s32 func_ov130_02125b4c(Unk0208b604 *a, s32 *b, s32 *c) {
    u32 *d = (u32 *) c;
    u32 v1 = (d[0] << 12) >> 16;
    u32 v2 = (d[1] << 12) >> 16;
    u32 v3 = (d[2] << 12) >> 16;
    u32 v4 = (d[3] << 12) >> 16;
    s32 n = *b;
    s32 i;
    for (i = 0; i < n; i += 4) {
        Unk0208b604 *p = &a[i];
        if (v1 == p[0].mUnk_06 && v2 == p[1].mUnk_06 && v3 == p[2].mUnk_06 && v4 == p[3].mUnk_06) {
            return i >> 2;
        }
    }
    if (n >= 128) {
        return -1;
    }
    Unk0208b604 *p = &a[n];
    p[0].mUnk_06 = c[0] >> 4;
    p[1].mUnk_06 = c[1] >> 4;
    p[2].mUnk_06 = c[2] >> 4;
    p[3].mUnk_06 = c[3] >> 4;
    s32 v5 = *b;
    *b = v5 + 4;
    return v5 >> 2;
}
