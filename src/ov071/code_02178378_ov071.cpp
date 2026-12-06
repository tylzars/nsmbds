#include "ov071/code_02178378_ov071.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov071/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk02179894Fn func_ov071_02178824_inline2() {
    return &UnkStruct_02179894::func_ov071_02178824;
}

static inline Unk02179894Fn func_ov071_02178824_inline5() {
    return &UnkStruct_02179894::func_ov071_02178824;
}

static inline Unk02179894Fn func_ov071_0217892c_inline3() {
    return &UnkStruct_02179894::func_ov071_0217892c;
}

static inline Unk02179894Fn func_ov071_0217892c_inline4() {
    return &UnkStruct_02179894::func_ov071_0217892c;
}

static inline Unk02179894Fn func_ov071_02178824_inline4() {
    return &UnkStruct_02179894::func_ov071_02178824;
}

static inline Unk02179894Fn func_ov071_02178824_inline6() {
    return &UnkStruct_02179894::func_ov071_02178824;
}

static inline Unk02179894Fn func_ov071_02178824_inline() {
    return &UnkStruct_02179894::func_ov071_02178824;
}

static inline Unk02179894Fn func_ov071_0217892c_inline() {
    return &UnkStruct_02179894::func_ov071_0217892c;
}

static inline Unk02179894Fn func_ov071_0217892c_inline2() {
    return &UnkStruct_02179894::func_ov071_0217892c;
}

static inline Unk02179894Fn func_ov071_02178824_inline3() {
    return &UnkStruct_02179894::func_ov071_02178824;
}

const s16 data_ov071_021792ac[] = {0x2000, -0x2000};
const s16 data_ov071_021792a8[] = {0x200, -0x200};
const u16 data_ov071_021792a4[] = {0, 0x20};
const Unk0216c014 data_ov071_021792b0 = {0, 0, 0};
const Unk0216c014 data_ov071_021792bc = {0, 0, 0x10000};
const Unk0216c014 data_ov071_021792c8 = {0, 0x8000, 0x8000};
const Unk020a47a0 data_ov071_021792d4 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0xd3, 0xfffe, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov071_02179880 = {{func_ov071_021790e4, 0x7f, 0xb8}, func_ov071_0217905c};

UnkStruct_0201325c *func_ov071_021790e4(void) {
    return new UnkStruct_02179894;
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
    return TRUE;
}

s32 UnkStruct_02179894::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x565);
    void *v2 = func_02009cb4(0x564);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = func_02009cb4(0x566);
    return ((UnkStruct_02018c3c *) &mUnk_49c)->func_02018e74(&mUnk_3f4.mUnk_04, v3, 0, mUnk_3f4.mUnk_5c) != 0;
}

BOOL UnkStruct_02179894::SetCurrentFunc(Unk02179894Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02179894::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov071_0217892c_inline4(), 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02179894::TryClaimContactFromPlayer(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    if (b->mUnk_04->mUnk_11c != 1) {
        return FALSE;
    }
    return UnkStruct_020986e0::TryClaimContactFromPlayer(a, b);
}

void UnkStruct_02179894::ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v2 = mUnk_120.mUnk_3c[4];
    u8 v1 = mUnk_2bd;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        Unk02179894Fn v3 = func_ov071_02178824_inline3();
        BOOL v4 = mCurrentFunc == v3;
        if (v4 != 0) {
            return;
        }
        SetCurrentFunc(func_ov071_02178824_inline4(), 0);
    }
}

void UnkStruct_02179894::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (((UnkStruct_021284e8 *) b)->mPower == 4 && v1 != 1) {
            return;
        }
        if (mUnk_4c9 != 0) {
            mUnk_4c9 = mUnk_4c9 - 1;
        }
        *mUnk_49c.mUnk_14 = 0x1000;
        if (mUnk_4c9 == 0) {
            func_02012398(0xa4, &mUnk_5c);
            mUnk_3b4 = mUnk_3b4 | 0x2000;
            return;
        }
        func_02012398(0xa3, &mUnk_5c);
        mUnk_4ca = 0x20;
        mUnk_4cc = 0x1000;
        mUnk_cc.x = mUnk_cc.x << 1;
        mUnk_4d4 = mUnk_4d4 << 1;
        mUnk_3f4.func_02019440(0, 0, mUnk_4d4, 0);
        UnkStruct_02039208 v2;
        s32 v9 = mUnk_5c.y + 0x8000;
        v2.x = mUnk_5c.x;
        v2.y = v9;
        v2.z = 0x200000;
        func_02022b64(0x4f, &v2);
        func_02022b64(0x50, &v2);
        return;
    }
    s32 v3 = a->mUnk_3c[0];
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
        Unk02179894Fn v5 = func_ov071_02178824_inline6();
        BOOL v10 = mCurrentFunc == v5;
        if (v10 != 0) {
            return;
        }
        SetCurrentFunc(func_ov071_02178824_inline5(), 0);
    } else {
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v6 = mUnk_2bd;
        u8 v7 = func_ov000_0209acd4(this, &mUnk_5c);
        Unk02179894Fn v8 = func_ov071_02178824_inline();
        BOOL v11 = mCurrentFunc == v8;
        if (v11 != 0) {
            mUnk_2bd = v7;
            if (data_ov071_021792a8[v7] > 0) {
                mUnk_9c.mUnk_06 = 0x2000;
                mUnk_cc.x = 0x800;
            } else {
                mUnk_9c.mUnk_06 = -0x2000;
                mUnk_cc.x = -0x800;
            }
        } else if (v7 != v6) {
            mUnk_2bd = v7;
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_9c.mUnk_06 = data_ov071_021792ac[v7];
        }
        SetCurrentFunc(func_ov071_0217892c_inline(), 0);
    }
}

void UnkStruct_02179894::ReactToStomp() {
    UnkStruct_02039208 v1;
    s32 v2 = mUnk_5c.y + 0x8000;
    v1.x = mUnk_5c.x;
    v1.y = v2;
    v1.z = 0x200000;
    func_02022b64(0x4c, &v1);
    func_02022b64(0x4d, &v1);
    func_02022b64(0x4e, &v1);
    func_ov000_02099884(1);
}

BOOL UnkStruct_02179894::func_ov071_0217892c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(0, 0, mUnk_4d4, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v1 = mUnk_1d0.func_ov000_020a917c();
        u32 v2 = mUnk_1d0.func_01ffe778((u32 *) &mUnk_cc.x, 0);
        if (v1 != 0) {
            mUnk_cc.y = 0;
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov071_02178824_inline2(), 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02179894::func_ov071_02178824(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = -mUnk_cc.x;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        u8 v2 = mUnk_2bd;
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov071_021792a8[v2];
        if (mUnk_9c.mUnk_06 == data_ov071_021792ac[v2]) {
            SetCurrentFunc(func_ov071_0217892c_inline3(), 0);
        }
        func_ov000_020a08a4();
        UnkStruct_02039208 v1(0, mUnk_cc.y, 0);
        func_ov000_020a0aac(&v1);
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_02179894::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    *mUnk_49c.mUnk_14 = 0;
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mUnk_bc = -0x300;
    mUnk_4c9 = 2;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    if (mUnk_2bd == 0) {
        mUnk_9c.mUnk_06 = 0x2000;
        mUnk_cc.x = 0x800;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else {
        mUnk_9c.mUnk_06 = -0x2000;
        mUnk_cc.x = -0x800;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    }
    mUnk_dc.x = 0x1000;
    mUnk_dc.y = -0x8000;
    mUnk_dc.z = 0;
    mUnk_4d4 = 0x1000;
    mUnk_4ca = 0;
    mUnk_4cc = 0x1000;
    mUnk_4d0 = 0x120;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov071_021792b0, &data_ov071_021792bc, &data_ov071_021792c8, 0);
    mUnk_120.func_ov000_020a47a0(this, &data_ov071_021792d4, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    SetCurrentFunc(func_ov071_0217892c_inline2(), 0);
    return 1;
}

void UnkStruct_020194e0::func_ov071_02178678(u32 b, s32 c) {
    NNSG3dResMatData *v1 = func_0201980c(b);
    u16 v2 = data_ov071_021792a4[c];
    v1->mTexPlttBase = v2 + data_ov071_021799b8;
}

BOOL UnkStruct_02179894::func_ov071_02178630() {
    if (mUnk_4ca != 0) {
        func_ov071_02178550();
        func_ov071_021785b8();
    } else {
        mScale.x = 0x1200;
        mScale.y = 0x1200;
        mScale.z = 0x1200;
        mUnk_4d0 = 0x120;
    }
    return TRUE;
}

void UnkStruct_02179894::func_ov071_021785b8() {
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    s32 v1 = mUnk_4cc;
    if (v1 == 0x1000) {
        return;
    }
    mScale.x = MUL_FIXED12_ROUNDED(v1, mScale.x);
    mScale.y = MUL_FIXED12_ROUNDED(v1, mScale.y);
    mScale.z = MUL_FIXED12_ROUNDED(v1, mScale.z);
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

void UnkStruct_02179894::func_ov071_02178534() {
    if ((mUnk_4ca & 7) == 0) {
        mUnk_4d0 = mUnk_4d0 - 0x30;
    }
}

BOOL UnkStruct_02179894::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    func_ov000_0209adb0(0);
    func_ov071_02178630();
    return TRUE;
}

s32 UnkStruct_02179894::DrawObject() {
    mUnk_3f4.func_ov071_02178678(0, 2 - mUnk_4c9);
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return 1;
}

void UnkStruct_02179894::NotifyEndRequested() {}

s32 UnkStruct_02179894::Release() {
    return 1;
}

inline UnkStruct_02179894::~UnkStruct_02179894() {}

u16 data_ov071_021799b8;
