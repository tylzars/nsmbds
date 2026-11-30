#include "ov081/code_0217a7c4_ov081.h"
#include "ov081/code_021799c0_ov081.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020e39dc.h"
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

UnkStruct_0217b8a4::~UnkStruct_0217b8a4() {}

void UnkStruct_0217b8a4::func_ov000_0209d988() {}

BOOL UnkStruct_0217b8a4::func_v21() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_378.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
    mUnk_593 = 0;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
        mUnk_593 = 1;
    }
    return FALSE;
}

void UnkStruct_0217b8a4::func_ov000_0209cbf8() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217b418(data_ov081_0217b85c, 0);
}

void UnkStruct_0217b8a4::func_ov000_0209d2a0() {
    func_02020608(mUnk_11e);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    func_02012398(0x178, (Unk02012038 *) &mUnk_5c);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217b418(data_ov081_0217b834, 0);
}

void UnkStruct_0217b8a4::func_ov000_0209d158() {
    func_ov000_0209d2a0();
}

void UnkStruct_0217b8a4::func_ov000_0209d568() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    if (v1->mUnk_7b9 < 10) {
        v1->mUnk_7b9 = v1->mUnk_7b9 + 1;
    }
    if (v1->mUnk_7b9 > 8) {
        v1->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(v1->mUnk_7b9, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217b418(data_ov081_0217b854, 0);
}

void UnkStruct_0217b8a4::func_ov000_0209d920() {
    func_ov081_0217b418(data_ov081_0217b83c, 0);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_0217b8a4::func_ov000_0209d014() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217b418(data_ov081_0217b844, 0);
}

void UnkStruct_0217b8a4::func_ov000_0209d84c() {
    mUnk_592 = 1;
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    if (mUnk_0c == 101) {
        func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
        func_ov081_0217b418(data_ov081_0217b864, 0);
        return;
    }
    mUnk_594 = mUnk_594 + 1;
    mUnk_2cc = 0x10;
    if (mUnk_594 < 3) {
        func_02012398(0x125, (Unk02012038 *) &mUnk_5c);
        func_02012398(0x7a, (Unk02012038 *) &mUnk_5c);
        return;
    }
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
    func_ov081_0217b418(data_ov081_0217b84c, 0);
}

BOOL UnkStruct_0217b8a4::func_v3() {
    func_ov000_020a4658(mUnk_4a4.mUnk_00);
    return TRUE;
}

void UnkStruct_0217b8a4::func_v12() {}

BOOL UnkStruct_0217b8a4::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_593 != 0) {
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
    func_ov081_0217ad84();
    func_ov081_0217ad34();
    return TRUE;
}

void UnkStruct_0217b8a4::func_ov081_0217ad34() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(6, &v1);
    Vec3 v2 = data_ov081_0217b680;
    MTX_MultVec43(&v2, &v1, (Vec3 *) &mUnk_580.mUnk_04);
}

void UnkStruct_0217b8a4::func_ov081_0217ad84() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(6, &v1);
    Vec3 v2 = data_ov081_0217b674;
    MTX_MultVec43(&v2, &v1, (Vec3 *) &mUnk_570.mUnk_04);
}

BOOL UnkStruct_0217b8a4::func_v20() {
    func_ov081_0217b3dc(0);
    s32 v1 = mUnk_580.mUnk_04 - mUnk_5c.mUnk_04;
    s32 v2 = mUnk_580.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_134 = v1;
    mUnk_138 = v2;
    func_ov000_0209adb0(0);
    func_ov000_020a4714(mUnk_4a4.mUnk_00);
    return TRUE;
}

BOOL UnkStruct_0217b8a4::func_ov081_0217ae28() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_554.mUnk_00 = data_ov081_0217b698.mUnk_00;
    mUnk_554.mUnk_04 = data_ov081_0217b698.mUnk_04;
    mUnk_554.mUnk_08 = data_ov081_0217b698.mUnk_08;
    mUnk_554.mUnk_0c = data_ov081_0217b698.mUnk_0c;
    mUnk_554.mUnk_10 = data_ov081_0217b698.mUnk_10;
    mUnk_554.mUnk_11 = data_ov081_0217b698.mUnk_11;
    mUnk_554.mUnk_12 = data_ov081_0217b698.mUnk_12;
    mUnk_554.mUnk_14 = data_ov081_0217b698.mUnk_14;
    mUnk_554.mUnk_16 = data_ov081_0217b698.mUnk_16;
    mUnk_554.mUnk_18 = data_ov081_0217b698.mUnk_18;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &mUnk_554, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_4a4, (Unk020ca8b8 *) this, &mUnk_554, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_4a4);
    if (mUnk_0c == 102) {
        mUnk_f0 = 0x2400;
        mUnk_f4 = 0x2400;
        mUnk_f8 = 0x2400;
        mUnk_13c = 0xd000;
        mUnk_140 = 0xd000;
        mUnk_4a4.mUnk_14.mUnk_00 = 0;
        mUnk_4a4.mUnk_14.mUnk_04 = 0x14000;
        mUnk_4a4.mUnk_14.mUnk_08 = 0x6000;
        mUnk_4a4.mUnk_14.mUnk_0c = 0x14000;
    } else {
        mUnk_f0 = 0x1200;
        mUnk_f4 = 0x1200;
        mUnk_f8 = 0x1200;
        mUnk_13c = 0x8000;
        mUnk_140 = 0x8000;
    }
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov081_0217b68c, 0, 0, 0);
    func_ov081_0217b418(data_ov081_0217b86c, 0);
    mUnk_3b4 = mUnk_3b4 & ~6;
    mUnk_592 = 0;
    mUnk_594 = 0;
    return TRUE;
}

BOOL UnkStruct_0217b8a4::func_ov081_0217afcc(s32 a) {
    s8 v1 = mUnk_595;
    if (v1 == 0) {
        func_ov000_020a4658(&mUnk_120);
        func_ov000_020a4658(mUnk_4a4.mUnk_00);
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_3e4 = 1;
        if (mUnk_592 != 0) {
            if (mUnk_0c == 102) {
                mUnk_591 = 8;
            } else {
                mUnk_591 = 1;
            }
        } else {
            mUnk_591 = 0;
        }
        mUnk_595 = mUnk_595 + 1;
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
                if (mUnk_591 != 0) {
                    mUnk_591 = mUnk_591 - 1;
                    func_ov081_02179b68(this, mUnk_591);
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

BOOL UnkStruct_0217b8a4::func_ov081_0217b11c(s32 a) {
    s8 v1 = mUnk_595;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_595 = mUnk_595 + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        s16 v2 = mUnk_9c.mUnk_06;
        if (v2 != data_ov081_0217b670[mUnk_2bd]) {
            mUnk_9c.mUnk_06 = v2 + data_ov081_0217b66c[mUnk_2bd];
        }
        s16 v3 = mUnk_9c.mUnk_06;
        if (v3 != 0) {
            mUnk_9c.mUnk_06 = v3 - data_ov081_0217b66c[mUnk_2bd];
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov081_0217b418(data_ov081_0217b874, 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217b8a4::func_ov081_0217b24c(s32 a) {
    s8 v1 = mUnk_595;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_595 = mUnk_595 + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_d4 = 0;
        }
        s32 v2;
        s32 v3;
        Unk02020608 *v4 = data_ov000_020ca858(mUnk_570.mUnk_04 >> 12, mUnk_570.mUnk_08 >> 12, &v2, &v3);
        mUnk_2bd = (v2 & 0x80000000) >> 31;
        s16 v5 = mUnk_9c.mUnk_06;
        if (v5 != data_ov081_0217b670[mUnk_2bd]) {
            mUnk_9c.mUnk_06 = v5 + data_ov081_0217b66c[mUnk_2bd];
        }
        if (mUnk_3f4.mUnk_90.mUnk_04 == 0x3a000) {
            UnkStruct_02039208 v6;
            u8 v7 = mUnk_2bd | (((v3 - (v4->mUnk_8c.mUnk_08 >> 12)) & 0x80000000) >> 30);
            v6.mUnk_04 = 0x1e99;
            v6.mUnk_08 = 0x1e99;
            v6.mUnk_0c = 0x1e99;
            func_ov010_020e3d4c(&mUnk_570, v7, &v6);
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov081_0217b418(data_ov081_0217b87c, 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0217b8a4::func_ov081_0217b3dc(s32 a) {
    (this->*mUnk_49c)(a);
}

BOOL UnkStruct_0217b8a4::func_ov081_0217b418(Unk0217b8a4Fn a, s32 b) {
    if (mUnk_49c != a) {
        if (mUnk_49c != 0) {
            mUnk_595 = -1;
            (this->*mUnk_49c)(b);
        }
        mUnk_49c = a;
        mUnk_595 = 0;
        (this->*mUnk_49c)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0217b8a4::func_v15() {
    void *v1 = func_02009cb4(0x5b2);
    void *v2 = func_02009cb4(0x5b1);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL func_ov081_0217b554(void) {
    func_02009c64(0x5b2, 0);
    func_02009c64(0x5b1, 0);
    return TRUE;
}

UnkStruct_0217b8a4 *func_ov081_0217b588(void) {
    return new UnkStruct_0217b8a4;
}

UnkStruct_0217b8a4 *func_ov081_0217b5e0(void) {
    return new UnkStruct_0217b8a4;
}
