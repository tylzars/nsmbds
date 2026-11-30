#include "ov081/code_021799c0_ov081.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_0202509c.h"
#include "main/code_02018fb8.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0217b728::~UnkStruct_0217b728() {}

void UnkStruct_0217b728::func_ov000_0209d988() {}

BOOL UnkStruct_0217b728::func_v21() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_378.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
    mUnk_5fc = 0;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
        mUnk_5fc = 1;
    }
    return FALSE;
}

void func_ov081_02179b68(UnkStruct_020986e0 *a, u8 b) {
    UnkStruct_02039208 *v3 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    v1.mUnk_04 = v1.mUnk_04 - 0x8000;
    u32 v2;
    if (a->mUnk_0c == 99 || a->mUnk_0c == 101) {
        v2 = 5;
    } else {
        v2 = 3;
    }
    func_ov000_020a0b64(0x42, v2, &v1, 0, 0, 0);
}

void UnkStruct_0217b728::func_ov000_0209cbf8() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217a54c(data_ov081_0217b6d8, 0);
}

void UnkStruct_0217b728::func_ov000_0209d2a0() {
    func_02020608(mUnk_11e);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    func_02012398(0x178, (Unk02012038 *) &mUnk_5c);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217a54c(data_ov081_0217b6e0, 0);
}

void UnkStruct_0217b728::func_ov000_0209d158() {
    func_ov000_0209d2a0();
}

void UnkStruct_0217b728::func_ov000_0209d568() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    if (v1->mUnk_7b9 < 10) {
        v1->mUnk_7b9 = v1->mUnk_7b9 + 1;
    }
    if (v1->mUnk_7b9 > 8) {
        v1->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(v1->mUnk_7b9, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217a54c(data_ov081_0217b6d0, 0);
}

void UnkStruct_0217b728::func_ov000_0209d920() {
    func_ov081_0217a54c(data_ov081_0217b700, 0);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_0217b728::func_ov000_0209d014() {
    func_02020608(mUnk_11e);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217a54c(data_ov081_0217b6e8, 0);
}

void UnkStruct_0217b728::func_ov000_0209d84c() {
    mUnk_5fb = 1;
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    if (mUnk_0c == 99) {
        func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
        func_ov081_0217a54c(data_ov081_0217b6f0, 0);
        return;
    }
    mUnk_5f8 = mUnk_5f8 + 1;
    mUnk_2cc = 0x10;
    if (mUnk_5f8 < 3) {
        func_02012398(0x125, (Unk02012038 *) &mUnk_5c);
        func_02012398(0x7a, (Unk02012038 *) &mUnk_5c);
        return;
    }
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217a54c(data_ov081_0217b6c0, 0);
}

BOOL UnkStruct_0217b728::func_v3() {
    func_ov000_020a4658(mUnk_534.mUnk_00);
    return TRUE;
}

void UnkStruct_0217b728::func_v12() {}

BOOL UnkStruct_0217b728::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_ov000_02099440();
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_5fc != 0) {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag | 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag & ~4;
    }
    if (mUnk_2cc != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    func_ov081_0217a494();
    return TRUE;
}

BOOL UnkStruct_0217b728::func_v20() {
    func_ov081_0217a4e4(0);
    s32 v1 = mUnk_5e4.mUnk_04 - mUnk_5c.mUnk_04;
    s32 v2 = mUnk_5e4.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_134 = v1;
    mUnk_138 = v2;
    func_ov000_0209adb0(0);
    func_ov000_020a4714(mUnk_534.mUnk_00);
    return TRUE;
}

BOOL UnkStruct_0217b728::func_ov081_0217a0a0() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov081_0217b650, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_534, (Unk020ca8b8 *) this, &data_ov081_0217b650, 0);
    if (mUnk_0c == 99) {
        mUnk_f0 = 0x1200;
        mUnk_f4 = 0x1200;
        mUnk_f8 = 0x1200;
        mUnk_13c = 0x8000;
        mUnk_140 = 0x8000;
    } else {
        mUnk_f0 = 0x2400;
        mUnk_f4 = 0x2400;
        mUnk_f8 = 0x2400;
        mUnk_13c = 0xd000;
        mUnk_140 = 0xd000;
        mUnk_534.mUnk_14.mUnk_00 = 0;
        mUnk_534.mUnk_14.mUnk_04 = 0x10000;
        mUnk_534.mUnk_14.mUnk_08 = 0x6000;
        mUnk_534.mUnk_14.mUnk_0c = 0x10000;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_534);
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov081_0217b638, 0, 0, 0);
    mUnk_5e4.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_5e4.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_5e4.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_5f8 = 0;
    mUnk_5fb = 0;
    func_ov081_0217a54c(data_ov081_0217b6f8, 0);
    mUnk_3b4 = mUnk_3b4 & ~6;
    return TRUE;
}

BOOL UnkStruct_0217b728::func_ov081_0217a1f8(s32 a) {
    s8 v1 = mUnk_5fd;
    if (v1 == 0) {
        func_ov000_020a4658(&mUnk_120);
        func_ov000_020a4658(mUnk_534.mUnk_00);
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        if (mUnk_5fb != 0) {
            if (mUnk_0c == 99) {
                mUnk_5fa = 1;
            } else {
                mUnk_5fa = 8;
            }
        } else {
            mUnk_5fa = 0;
        }
        mUnk_3e4 = 1;
        mUnk_5fd = mUnk_5fd + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_d4 = 0;
        }
        if (((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 0x3b) {
            s32 v2 = mUnk_f0 - 0x80;
            if (v2 < 1) {
                v2 = 1;
                if (mUnk_5fa != 0) {
                    mUnk_5fa = mUnk_5fa - 1;
                    func_ov081_02179b68(this, mUnk_5fa);
                } else {
                    func_ov000_02099884(mUnk_3e4);
                }
            }
            mUnk_f0 = v2;
            mUnk_f4 = v2;
            mUnk_f8 = v2;
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

// non-matching: frame: sub sp, sp, #16 at entry and add sp, sp, #16 before pop vs sub sp, sp, #32 and add sp, sp, #32;
// 2 words differ (first +0x4)
BOOL UnkStruct_0217b728::func_ov081_0217a34c(s32 a) {
    s8 v1 = mUnk_5fd;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_5fd = mUnk_5fd + 1;
    } else if (v1 != -1) {
        UnkStruct_020391e8 v2(0);
        func_ov000_020a069c(&v2.mUnk_04, &v2.mUnk_08);
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_d4 = 0;
        }
        if (v2.mUnk_08 < 0) {
            v2.mUnk_08 = -v2.mUnk_08;
        }
        func_02043604(&mUnk_9c.mUnk_06, func_02043b6c(v2.mUnk_04, v2.mUnk_08), 0x10, 0x200);
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_3f4.mUnk_90.mUnk_04 = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        s32 v3 = mUnk_3f4.mUnk_90.mUnk_04;
        if (v3 == 0xf000 || v3 == 0x1d000 || v3 == 0x33000 || v3 == 0x4a000) {
            if (mUnk_0c == 99) {
                func_02012398(0x78, (Unk02012038 *) &mUnk_5c);
            } else {
                func_02012398(0x79, (Unk02012038 *) &mUnk_5c);
            }
        }
    }
    return TRUE;
}

void UnkStruct_0217b728::func_ov081_0217a494() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(6, &v1);
    Vec3 v2 = data_ov081_0217b644;
    MTX_MultVec43(&v2, &v1, (Vec3 *) &mUnk_5e4.mUnk_04);
}

void UnkStruct_0217b728::func_ov081_0217a4e4(s32 a) {
    if (mUnk_52c == 0) {
        func_ov081_0217a54c(data_ov081_0217b6c8, 0);
    }
    (this->*mUnk_52c)(a);
}

BOOL UnkStruct_0217b728::func_ov081_0217a54c(Unk0217b728Fn a, s32 b) {
    if (mUnk_52c != a) {
        if (mUnk_52c != 0) {
            mUnk_5fd = -1;
            (this->*mUnk_52c)(b);
        }
        mUnk_52c = a;
        mUnk_5fd = 0;
        (this->*mUnk_52c)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0217b728::func_v15() {
    void *v1 = func_02009cb4(0x5b2);
    void *v2 = func_02009cb4(0x5b1);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x4e1);
    return mUnk_49c.func_02019948((NNSG3dResFileHeader *) v3, 0, 0) != 0;
}

BOOL func_ov081_0217a6c0(void) {
    func_02009c64(0x5b2, 0);
    func_02009c64(0x5b1, 0);
    func_02009c64(0x4e1, 0);
    return TRUE;
}

UnkStruct_0217b728 *func_ov081_0217a704(void) {
    return new UnkStruct_0217b728;
}

UnkStruct_0217b728 *func_ov081_0217a764(void) {
    return new UnkStruct_0217b728;
}
