#include "ov130/code_02123c78_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "main/code_02010094.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"



UnkStruct_02123c30::UnkStruct_02123c30() {}

void UnkStruct_02123db0::func_ov130_02123c98() {
    if (mUnk_42 != data_020887f0) {
        mUnk_04 = 0x168;
        mUnk_06 = data_ov130_02138680[data_02088804 - 1][mUnk_42];
    }
    s32 v1 = data_ov130_02138680[data_02088804 - 1][mUnk_42] << 12;
    UnkStruct_020391e8 a(0x80000, v1);
    {
        UnkStruct_020391e8 b(0x80000, v1);
        func_ov130_021244e8(&b, 0x20000);
    }
    Unk02088850 *v2 = &data_02088850[mUnk_42];
    if (v2->mUnk_1d == 0) {
        v2 = 0;
    }
    func_02018220(v2, 1, mUnk_42, 0, 0);
}

void UnkStruct_02123db0::func_ov130_02123d8c(s32 a) {
    func_ov130_02123f80(a, 0x180, 0x60, 1);
}

UnkStruct_02123db0::~UnkStruct_02123db0() {}

UnkStruct_02123db0::UnkStruct_02123db0() {}

void UnkStruct_02124000::func_ov130_02123e18() {
    if (mUnk_42 == data_020887f0) {
        mUnk_44 = 1;
        mUnk_45 = 0;
    }
}

// non-matching: v3 in r5, v4 in r4 (ldrsh [r7, #4], [r7, #6] after ldrb r0, [r7, #67]), not strh [sp, #24], [sp, #26]
// and ldrsh reloads before each call; v2 in r6 and this in r7, not r4 and r5; push {r4, r5, r6, r7, lr}, not push {r4,
// r5, lr}; size 0x138 vs 0x140
void UnkStruct_02124000::func_v3() {
    s32 v2;
    if (mUnk_44 != 0) {
        mUnk_45++;
        if (mUnk_45 >= 60) {
            mUnk_45 = 0;
        }
        if (mUnk_45 >= 36) {
            v2 = 5;
        } else {
            v2 = 6;
        }
    } else {
        v2 = -1;
    }
    s16 v3 = mUnk_04;
    s16 v4 = mUnk_06;
    if (mUnk_43 != 1) {
        func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_42 + 0xd3], v3, v4, -1, -1, 0x1000, 0x1000, 0, -1);
        func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_40], v3, v4, v2, -1, 0x1000, 0x1000, 0, -1);
    }
    if (mUnk_43 != 0) {
        func_ov130_02126290(((void **) &data_02042590)[mUnk_42 + 0xd3], v3, v4);
        func_ov130_021262dc(((void **) &data_02042590)[mUnk_40], v3, v4, v2, -1);
    }
}

void UnkStruct_02124000::func_ov130_02123f80(s32 a, s32 b, s32 c, s32 d) {
    func_ov130_0212469c(0, b, c, 0x58, 0x10);
    mUnk_40 = a;
    mUnk_42 = a;
    mUnk_43 = d;
    mUnk_44 = 0;
    mUnk_45 = 0;
    Unk02088850 *v1 = &data_02088850[a];
    if (v1->mUnk_1d == 0) {
        v1 = 0;
    }
    func_02018220(v1, 2, a, 0, 0);
}

UnkStruct_02124000::~UnkStruct_02124000() {}

UnkStruct_02124000::UnkStruct_02124000() {}

void UnkStruct_021241bc::func_ov130_02124088() {
    UnkStruct_020391e8 a;
    a.mUnk_04 = mUnk_44;
    a.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&a, 0x4000);
}

void UnkStruct_021241bc::func_v3() {
    if (mUnk_52 == 0) {
        return;
    }
    func_ov130_02126290(((void **) &data_02042590)[mUnk_50 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_021241bc::func_v2() {
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) != 0 && mUnk_4c != 0) {
        func_ov130_02124088();
    }
    UnkStruct_021246cc::func_v2();
}

void UnkStruct_021241bc::func_ov130_02124154(s16 a, s16 b, u8 c, u8 d) {
    mUnk_50 = 150;
    mUnk_44 = a << 12;
    mUnk_48 = b << 12;
    mUnk_4c = d;
    if (d == 0) {
        b = (s16) (b - 0x30);
    }
    mUnk_52 = c;
    func_ov130_0212469c(0, a, b, 8, 0x38);
}

UnkStruct_021241bc::~UnkStruct_021241bc() {
    mUnk_40 = data_020391e8;
}

UnkStruct_021241bc::UnkStruct_021241bc() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_02124450::func_ov130_02124248(s32 a) {
    if (a != 0) {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = mUnk_50;
        v1.mUnk_08 = mUnk_54;
        func_ov130_0212456c(&v1, 0x4000);
    } else {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = mUnk_44;
        v2.mUnk_08 = mUnk_48;
        func_ov130_0212456c(&v2, 0x4000);
    }
}

BOOL UnkStruct_02124450::func_ov130_021242c4(s32 a) {
    BOOL v1;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) == 0) {
        return 0;
    }
    v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
        mUnk_11 = 0;
        func_ov130_021232bc(0x1f);
    }
    return v1;
}

void UnkStruct_02124450::func_v3() {
    func_ov130_02126290(((void **) &data_02042590)[mUnk_5c + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_02124450::func_v2() {
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) != 0) {
        if (mUnk_58 != 0) {
            func_ov130_02124248(1);
        } else {
            func_ov130_02124248(0);
        }
    }
    UnkStruct_021246cc::func_v2();
}

void UnkStruct_02124450::func_ov130_021243c4(s16 a, s16 b, s32 c, u8 d) {
    if (c != 0) {
        mUnk_5c = 0x46;
    } else {
        mUnk_5c = 0x9d;
    }
    mUnk_50 = a << 12;
    mUnk_54 = b << 12;
    mUnk_58 = d;
    if (d == 0) {
        b = (s16) (b + 0x30);
    }
    func_ov130_0212469c(1, a, b, 0x10, 0x10);
    s16 v1 = mUnk_04;
    s16 v2 = mUnk_06;
    mUnk_44 = v1 << 12;
    mUnk_48 = v2 << 12;
}

UnkStruct_02124450::~UnkStruct_02124450() {
    mUnk_4c = data_020391e8;
    mUnk_40 = data_020391e8;
}

UnkStruct_02124450::UnkStruct_02124450() {
    mUnk_40 = data_020391e8;
    mUnk_4c = data_020391e8;
}

void UnkStruct_021246cc::func_ov130_021244e8(UnkStruct_020391e8 *a, s32 b) {
    if (mUnk_3c == 2 && func_02045e5c((UnkStruct_020391e8 *) a, &mUnk_30) != 0) {
        return;
    }
    if (mUnk_04 == a->mUnk_04 >> 12 && mUnk_06 == a->mUnk_08 >> 12) {
        return;
    }
    mUnk_24 = mUnk_04 << 12;
    mUnk_28 = mUnk_06 << 12;
    mUnk_30 = a->mUnk_04;
    mUnk_34 = a->mUnk_08;
    mUnk_38 = b;
    mUnk_3c = 2;
}

void UnkStruct_021246cc::func_ov130_0212456c(UnkStruct_020391e8 *a, s32 b) {
    if (mUnk_04 == a->mUnk_04 >> 12 && mUnk_06 == a->mUnk_08 >> 12) {
        return;
    }
    mUnk_24 = mUnk_04 << 12;
    mUnk_28 = mUnk_06 << 12;
    mUnk_30 = a->mUnk_04;
    mUnk_34 = a->mUnk_08;
    mUnk_38 = b;
    mUnk_3c = 1;
}

BOOL UnkStruct_021246cc::func_ov130_021245d0(s32 a) {
    if (mUnk_3c != 0) {
        return 0;
    }
    return func_ov130_021247e4(a);
}

void UnkStruct_021246cc::func_v2() {
    if (mUnk_3c != 0) {
        if (mUnk_3c == 2) {
            func_02043fe0((UnkStruct_020391e8 *) &mUnk_20, (UnkStruct_020391e8 *) &mUnk_2c, 0x400, mUnk_38, 0x800);
        } else {
            func_02043d5c((UnkStruct_020391e8 *) &mUnk_20, (UnkStruct_020391e8 *) &mUnk_2c, mUnk_38);
        }
        mUnk_04 = mUnk_24 >> 12;
        mUnk_06 = mUnk_28 >> 12;
        if (mUnk_04 == (s16) (mUnk_30 >> 12) && mUnk_06 == (s16) (mUnk_34 >> 12)) {
            mUnk_3c = 0;
        }
    }
    UnkStruct_0212497c::func_v2();
}

void UnkStruct_021246cc::func_ov130_0212469c(s32 a, s32 b, s32 c, s16 d, s16 e) {
    func_ov130_02124934(a, b, c, d, e);
    mUnk_3c = 0;
}

UnkStruct_021246cc::~UnkStruct_021246cc() {
    mUnk_2c = data_020391e8;
    mUnk_20 = data_020391e8;
}

UnkStruct_021246cc::UnkStruct_021246cc() {
    mUnk_20 = data_020391e8;
    mUnk_2c = data_020391e8;
}

void UnkStruct_0212497c::func_ov130_02124794() {
    if (mUnk_10 != 0) {
        mUnk_10 = 0;
    } else {
        mUnk_10 = 1;
    }
    mUnk_0c = mUnk_18;
}

void UnkStruct_0212497c::func_ov130_021247b8() {
    if (mUnk_10 == 0) {
        mUnk_10 = 1;
        return;
    }
    func_ov130_02124794();
}

BOOL UnkStruct_0212497c::func_ov130_021247e4(s32 a) {
    if (mUnk_11 == 0 || mUnk_0c != 0) {
        return 0;
    }
    if (a < 0) {
        a = data_020887f0;
    }
    s32 v1 = 0;
    s32 v2 = 0;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        s32 v3 = data_0208b4c8[a].mUnk_02 - mUnk_04;
        s32 v4 = data_0208b4c8[a].mUnk_03 - mUnk_06;
        if (v3 >= -mUnk_08 && v3 <= mUnk_08 && v4 >= -mUnk_0a && v4 <= mUnk_0a) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        s32 v5 = mUnk_14;
        if ((v5 == 1 && data_0208b4c8[a].mUnk_01 != 0) || (v5 == 2 && mUnk_1c == 0)) {
            v1 = 1;
        }
    }
    mUnk_1c = v2;
    return v1;
}

void UnkStruct_0212497c::func_v3() {}

void UnkStruct_0212497c::func_v2() {
    if (mUnk_0c <= 0) {
        return;
    }
    mUnk_0c = mUnk_0c - data_0203996c;
    if (mUnk_0c > 0) {
        return;
    }
    if (mUnk_10 != 0) {
        mUnk_10 = 0;
    } else {
        mUnk_10 = 1;
    }
}

void UnkStruct_0212497c::func_ov130_02124934(s32 a, s32 b, s32 c, s16 d, s16 e) {
    mUnk_14 = a;
    mUnk_04 = b;
    mUnk_06 = c;
    mUnk_08 = d;
    mUnk_0a = e;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_1c = 0;
    if (mUnk_14 >= 1) {
        mUnk_11 = 1;
    }
    mUnk_18 = 10;
}

UnkStruct_0212497c::~UnkStruct_0212497c() {}

UnkStruct_0212497c::UnkStruct_0212497c() {}

void *func_ov130_021249cc(Unk0204430c *a) {
    return func_02044358(a);
}

Unk0204430c *func_ov130_021249d8(Unk0204430c *a) {
    func_02044430(a);
    return a;
}

void *func_ov130_021249ec(void *a, u32 b) {
    func_02009864(a, b);
    return a;
}

NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a) {
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02044358(a);
    if (a->mUnk_02 == 1 && v1 != 0) {
        func_02059b68((u32 *) v1);
        func_ov130_02124a40(a);
    }
    return v1;
}

BOOL func_ov130_02124a40(Unk0204430c *a) {
    return 1;
}

Unk0204430c *func_ov130_02124a48(Unk0204430c *a) {
    func_02044430(a);
    return a;
}

void *func_ov130_02124a5c(void *a, u32 b) {
    func_02009864(a, b);
    return a;
}

void UnkStruct_02124c48::func_ov130_02124a70(MtxFx43 *a, s32 b, s32 c, s32 d, u8 e) {
    s32 v1[3];
    Unk020207f4A *t;
    NNSG3dResMatData *m;
    v1[0] = b;
    v1[1] = c;
    v1[2] = d;
    t = OFFSET_PTR(Unk020207f4A, mUnk_04, mUnk_04->mOfsMat);
    m = OFFSET_PTR(NNSG3dResMatData, t, *(u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8));
    m->mPolyAttr &= 0xc0e0ff0f;
    m->mPolyAttr |= (e << 16) | 0x70;
    data_0208b6e8 = *a;
    data_0208b6e8.mRows[3].y += 0x2000;
    func_ov130_02124b88(&data_0208b6e8, 1, v1, 0, 0);
    m = OFFSET_PTR(NNSG3dResMatData, t, *(u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8));
    m->mPolyAttr &= 0xc0ffff0f;
    m->mPolyAttr |= 0x010000b0;
    func_ov130_02124b88(&data_0208b6e8, 1, v1, 0, 0);
}

void UnkStruct_02124c48::func_ov130_02124b88(void *a, s32 b, void *c, s32 d, s32 e) {
    func_01ff8f20(0x17, &data_027e0114, 12);
    func_01ff8f20(0x19, a, 12);
    if (c != 0) {
        func_01ff8f20(0x1b, c, 3);
    }
    func_02059950((Unk0205a094 *) mUnk_04, d, e, b);
}

void UnkStruct_02124c48::func_ov130_02124bf8(NNSG3dResFileHeader *a, s32 b, NNSG3dResFileHeader *c) {
    NNSG3dResMdlSet *s = NNS_G3dGetMdlSet(a);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    mUnk_04 = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) (e->mData + e->mSizeUnit * b));
    if (c != 0) {
        mUnk_08 = NNS_G3dGetTex(c);
    }
}

UnkStruct_02124c48::~UnkStruct_02124c48() {}

UnkStruct_02124c48::UnkStruct_02124c48() {}

void UnkStruct_0212509cB::func_ov130_02124ca8(Unk0205a70c *a, s32 b, s32 c, s32 d, s32 e, u16 f) {
    Unk02018e74A *r = (Unk02018e74A *) func_0205a70c(a, b);
    if (mUnk_a0 == r) {
        mUnk_90.func_0201fe74(d);
        mUnk_90.mUnk_08 = e;
        return;
    }
    if (mUnk_bc == b && mUnk_c0 != 0x1000) {
        mUnk_c0 = mUnk_a8[mUnk_c9].mUnk_00->mUnk_04;
    } else {
        mUnk_c0 = 0;
    }
    mUnk_a4 = mUnk_a0;
    mUnk_a0 = r;
    mUnk_bc = mUnk_b8;
    mUnk_b8 = b;
    mUnk_c9 = mUnk_c8;
    mUnk_c8 = (mUnk_c8 + 1) & 1;
    func_ov130_02124f6c(&mUnk_a8[mUnk_c8]);
    func_02057e20((NNSG3dAnmObj *) mUnk_a8[mUnk_c8].mUnk_00, (const NNSG3dResAnmHeader *) r,
                  (const NNSG3dResMdl *) mUnk_58, 0);
    func_ov130_02124f98(&mUnk_a8[mUnk_c8]);
    mUnk_90.func_0201fe9c(mUnk_a0->mUnk_04, d, e, f);
    if (c <= 0) {
        mUnk_c0 = 0x1000;
        func_ov130_02124f6c(&mUnk_a8[mUnk_c9]);
        return;
    }
    mUnk_c4 = func_01ffc9c0(0x1000, (c + 1) << 12);
    mUnk_a8[mUnk_c8].mUnk_00->mUnk_04 = mUnk_c0;
    mUnk_a8[mUnk_c9].mUnk_00->mUnk_04 = 0x1000 - mUnk_c0;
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
    func_ov130_02124f6c(&mUnk_a8[mUnk_c9]);
}

void UnkStruct_0212509cB::func_v5(s32 a) {
    mUnk_a8[mUnk_c8].mUnk_00->mUnk_00 = mUnk_90.mUnk_04;
    mUnk_a8[mUnk_c8].mUnk_00->mUnk_04 = mUnk_c0;
    mUnk_a8[mUnk_c9].mUnk_00->mUnk_04 = 0x1000 - mUnk_c0;
    UnkStruct_021255fc::func_v5(a);
}

void UnkStruct_0212509cB::func_v4() {
    mUnk_a8[mUnk_c8].mUnk_00->mUnk_00 = mUnk_90.mUnk_04;
    mUnk_a8[mUnk_c8].mUnk_00->mUnk_04 = mUnk_c0;
    mUnk_a8[mUnk_c9].mUnk_00->mUnk_04 = 0x1000 - mUnk_c0;
    UnkStruct_021255fc::func_v4();
}

void UnkStruct_0212509cB::func_v3(s32 a) {
    mUnk_a8[mUnk_c8].mUnk_00->mUnk_00 = mUnk_90.mUnk_04;
    mUnk_a8[mUnk_c8].mUnk_00->mUnk_04 = mUnk_c0;
    mUnk_a8[mUnk_c9].mUnk_00->mUnk_04 = 0x1000 - mUnk_c0;
    UnkStruct_021255fc::func_v3(a);
}

void UnkStruct_0212509cB::func_ov130_02124f6c(Unk0212509cB *a) {
    if (a->mUnk_04 == 0) {
        return;
    }
    func_02057ba8(&mUnk_04, (NNSG3dAnmObj *) a->mUnk_00);
    a->mUnk_04 = 0;
}

void UnkStruct_0212509cB::func_ov130_02124f98(Unk0212509cB *a) {
    func_02057c7c(&mUnk_04, (NNSG3dAnmObj *) a->mUnk_00);
    a->mUnk_04 = 1;
}

BOOL UnkStruct_0212509cB::func_ov130_02124fb8(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e) {
    s32 i;
    Unk02018e74A *r;
    u32 n;
    if (func_ov130_021255a4(a, c, e) == 0) {
        return 0;
    }
    mUnk_9c = b;
    r = (Unk02018e74A *) func_0205a70c((Unk0205a70c *) mUnk_9c, d);
    if (r == 0) {
        return 0;
    }
    n = NNS_G3dAnmObjCalcSizeRequired(r, (const NNSG3dResMdl *) mUnk_58);
    for (i = 0; i < 2; i++) {
        mUnk_a8[i].mUnk_00 = (Unk0212509cA *) func_0204c0c4(n);
        if (mUnk_a8[i].mUnk_00 == 0) {
            return 0;
        }
        func_02057e20((NNSG3dAnmObj *) mUnk_a8[i].mUnk_00, (const NNSG3dResAnmHeader *) r,
                      (const NNSG3dResMdl *) mUnk_58, 0);
    }
    mUnk_a0 = r;
    mUnk_b8 = d;
    mUnk_90.func_0201fe9c(r->mUnk_04, 0, 0x1000, 0);
    func_ov130_02124f98(&mUnk_a8[mUnk_c8]);
    return 1;
}

UnkStruct_0212509cB::~UnkStruct_0212509cB() {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (mUnk_a8[i].mUnk_00 != 0) {
            func_0204c0ac(mUnk_a8[i].mUnk_00);
            mUnk_a8[i].mUnk_00 = 0;
        }
    }
}

UnkStruct_0212509cB::UnkStruct_0212509cB() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mUnk_a8[i].mUnk_00 = 0;
        mUnk_a8[i].mUnk_04 = 0;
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
