#include "ov071/code_02178378_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020abcfc.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02179894::UnkStruct_02179894() {}

// non-matching: order: bl at +0x18 to _ZN18UnkStruct_02018f28D1Ev vs func_02018f58; 0 words differ
UnkStruct_02179894::~UnkStruct_02179894() {}

BOOL UnkStruct_02179894::func_v3() {
    return 1;
}

void UnkStruct_02179894::func_v12() {}

BOOL UnkStruct_02179894::func_v9() {
    func_ov071_02178678(&mUnk_3f4, 0, 2 - mUnk_4c9);
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return 1;
}

BOOL UnkStruct_02179894::func_v20() {
    func_ov071_02178e90(0);
    func_ov000_0209adb0(0);
    func_ov071_02178630();
    return 1;
}

void UnkStruct_02179894::func_ov071_02178534() {
    if ((mUnk_4ca & 7) == 0) {
        mUnk_4d0 = mUnk_4d0 - 0x30;
    }
}

void UnkStruct_02179894::func_ov071_02178550() {
    s32 v1 = mUnk_4cc;
    mUnk_4ca = mUnk_4ca - 1;
    BOOL v2 = (mUnk_4ca & 4) != 0;
    if (v2 != 0) {
        func_ov071_02178534();
        v1 = v1 + mUnk_4d0;
    } else {
        func_ov071_02178534();
        v1 = v1 - mUnk_4d0;
    }
    mUnk_4cc = v1;
}

void UnkStruct_02179894::func_ov071_021785b8() {
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    s32 v1 = mUnk_4cc;
    if (v1 == 0x1000) {
        return;
    }
    mUnk_f0 = MUL_FIXED12_ROUNDED(v1, mUnk_f0);
    mUnk_f4 = MUL_FIXED12_ROUNDED(v1, mUnk_f4);
    mUnk_f8 = MUL_FIXED12_ROUNDED(v1, mUnk_f8);
}

BOOL UnkStruct_02179894::func_ov071_02178630() {
    if (mUnk_4ca != 0) {
        func_ov071_02178550();
        func_ov071_021785b8();
    } else {
        mUnk_f0 = 0x1200;
        mUnk_f4 = 0x1200;
        mUnk_f8 = 0x1200;
        mUnk_4d0 = 0x120;
    }
    return 1;
}

void func_ov071_02178678(UnkStruct_020194e0 *a, u32 b, s32 c) {
    NNSG3dResMatData *v1 = a->func_0201980c(b);
    u16 v2 = data_ov071_021792a4[c];
    v1->mTexPlttBase = v2 + data_ov071_021799b8;
}

BOOL UnkStruct_02179894::func_ov071_021786ac() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    *mUnk_49c.mUnk_14 = 0;
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    mUnk_bc = -0x300;
    mUnk_4c9 = 2;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    if (mUnk_2bd == 0) {
        mUnk_9c.mUnk_06 = 0x2000;
        mUnk_d0 = 0x800;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else {
        mUnk_9c.mUnk_06 = -0x2000;
        mUnk_d0 = -0x800;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    }
    mUnk_e0 = 0x1000;
    mUnk_e4 = -0x8000;
    mUnk_e8 = 0;
    mUnk_4d4 = 0x1000;
    mUnk_4ca = 0;
    mUnk_4cc = 0x1000;
    mUnk_4d0 = 0x120;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov071_021792b0, (Unk020abcfcB *) data_ov071_021792bc,
                              (Unk020abcfcB *) data_ov071_021792c8, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov071_021792d4, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    func_ov071_02178ef0(data_ov071_02179840, 0);
    return 1;
}

BOOL UnkStruct_02179894::func_ov071_02178824(s32 a) {
    if (mUnk_4c8 == 0) {
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_d0 = -mUnk_d0;
        mUnk_4c8 = mUnk_4c8 + 1;
    } else if (mUnk_4c8 != -1) {
        u8 v2 = mUnk_2bd;
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov071_021792a8[v2];
        if (mUnk_9c.mUnk_06 == data_ov071_021792ac[v2]) {
            func_ov071_02178ef0(data_ov071_02179850, 0);
        }
        func_ov000_020a08a4();
        UnkStruct_02039208 v1(0, mUnk_d4, 0);
        func_ov000_020a0aac(&v1);
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02179894::func_ov071_0217892c(s32 a) {
    if (mUnk_4c8 == 0) {
        mUnk_3f4.func_02019440(0, 0, mUnk_4d4, 0);
        mUnk_4c8 = mUnk_4c8 + 1;
    } else if (mUnk_4c8 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        u32 v2 = func_01ffe778((Unk01ffe778 *) &mUnk_1d0, (u32 *) &mUnk_d0, 0);
        if (v1 != 0) {
            mUnk_d4 = 0;
        }
        if (v2 != 0) {
            func_ov071_02178ef0(data_ov071_02179848, 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_02179894::func_ov000_0209cfc0() {
    UnkStruct_02039208 v1;
    s32 v2 = mUnk_5c.mUnk_08 + 0x8000;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = v2;
    v1.mUnk_0c = 0x200000;
    func_02022b64(0x4c, &v1);
    func_02022b64(0x4d, &v1);
    func_02022b64(0x4e, &v1);
    func_ov000_02099884(1);
}

void UnkStruct_02179894::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v1 != 0) {
        if (((Unk02020608 *) b)->mUnk_7ac == 4 && v1 != 1) {
            return;
        }
        if (mUnk_4c9 != 0) {
            mUnk_4c9 = mUnk_4c9 - 1;
        }
        *mUnk_49c.mUnk_14 = 0x1000;
        if (mUnk_4c9 == 0) {
            func_02012398(0xa4, (Unk02012038 *) &mUnk_5c);
            mUnk_3b4 = mUnk_3b4 | 0x2000;
            return;
        }
        func_02012398(0xa3, (Unk02012038 *) &mUnk_5c);
        mUnk_4ca = 0x20;
        mUnk_4cc = 0x1000;
        mUnk_d0 = mUnk_d0 << 1;
        mUnk_4d4 = mUnk_4d4 << 1;
        mUnk_3f4.func_02019440(0, 0, mUnk_4d4, 0);
        UnkStruct_02039208 v2;
        s32 v9 = mUnk_5c.mUnk_08 + 0x8000;
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = v9;
        v2.mUnk_0c = 0x200000;
        func_02022b64(0x4f, &v2);
        func_02022b64(0x50, &v2);
        return;
    }
    s32 v3 = a->mUnk_30.mUnk_04.z;
    u8 v4 = (u32) (v3 & 0x80000000) >> 31;
    if (func_ov011_0212bba4(b) == 1) {
        if (v3 > 0 && b->mUnk_b4 > 0) {
            b->mUnk_b4 = 0;
        } else if (v3 < 0 && b->mUnk_b4 < 0) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd == v4) {
            return;
        }
        Unk02179894Fn v5 = data_ov071_02179878;
        BOOL v10 = mUnk_4c0 == v5;
        if (v10 != 0) {
            return;
        }
        func_ov071_02178ef0(data_ov071_02179870, 0);
    } else {
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v6 = mUnk_2bd;
        u8 v7 = func_ov000_0209acd4(this, &mUnk_5c);
        Unk02179894Fn v8 = data_ov071_02179838;
        BOOL v11 = mUnk_4c0 == v8;
        if (v11 != 0) {
            mUnk_2bd = v7;
            if (data_ov071_021792a8[v7] > 0) {
                mUnk_9c.mUnk_06 = 0x2000;
                mUnk_d0 = 0x800;
            } else {
                mUnk_9c.mUnk_06 = -0x2000;
                mUnk_d0 = -0x800;
            }
        } else if (v7 != v6) {
            mUnk_2bd = v7;
            mUnk_d0 = -mUnk_d0;
            mUnk_9c.mUnk_06 = data_ov071_021792ac[v7];
        }
        func_ov071_02178ef0(data_ov071_02179830, 0);
    }
}

void UnkStruct_02179894::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v2 = mUnk_16c;
    u8 v1 = mUnk_2bd;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        Unk02179894Fn v3 = data_ov071_02179858;
        BOOL v4 = mUnk_4c0 == v3;
        if (v4 != 0) {
            return;
        }
        func_ov071_02178ef0(data_ov071_02179868, 0);
    }
}

BOOL UnkStruct_02179894::func_ov000_02098a94(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    if (b->mUnk_04->mUnk_11c != 1) {
        return 0;
    }
    return UnkStruct_020986e0::func_ov000_02098a94(a, b);
}

void UnkStruct_02179894::func_ov071_02178e90(s32 a) {
    if (mUnk_4c0 == 0) {
        func_ov071_02178ef0(data_ov071_02179860, 0);
    }
    (this->*mUnk_4c0)(a);
}

BOOL UnkStruct_02179894::func_ov071_02178ef0(Unk02179894Fn a, s32 b) {
    if (mUnk_4c0 != a) {
        if (mUnk_4c0 != 0) {
            mUnk_4c8 = -1;
            (this->*mUnk_4c0)(b);
        }
        mUnk_4c0 = a;
        mUnk_4c8 = 0;
        (this->*mUnk_4c0)(b);
    }
    return 1;
}

BOOL UnkStruct_02179894::func_v15() {
    void *v1 = func_02009cb4(0x565);
    void *v2 = func_02009cb4(0x564);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = func_02009cb4(0x566);
    return ((UnkStruct_02018c3c *) &mUnk_49c)
               ->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, v3, 0, (u32) mUnk_3f4.mUnk_5c) != 0;
}

BOOL func_ov071_0217905c(void) {
    void *v1 = func_02009c64(0x565, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResMdl *v3 = OFFSET_PTR(NNSG3dResMdl, v2, *(u32 *) ((u8 *) v2 + v2->mDict.mOfsEntry + 12));
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, v3, v3->mOfsMat);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, *(u32 *) ((u8 *) v4 + v4->mUnk_04.mOfsEntry + 8));
        data_ov071_021799b8 = v5->mUnk_1c;
    }
    func_02009c64(0x564, 0);
    func_02009c64(0x566, 0);
    return 1;
}

UnkStruct_02179894 *func_ov071_021790e4(void) {
    return new UnkStruct_02179894;
}

Unk02179398Fn data_ov071_021799a8 = &UnkStruct_02179398::func_ov071_021763ac;
Unk02179398Fn data_ov071_021799b0 = &UnkStruct_02179398::func_ov071_02176298;
Unk02179398Fn data_ov071_021799a0 = &UnkStruct_02179398::func_ov071_02176184;
u16 data_ov071_021799b8;
