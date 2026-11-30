#include "ov082/code_021799c0_ov082.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_020459ac.h"
#include "code_0205a094.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

static inline BOOL func_ov082_02179f7c_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov082_02179f7c_inline2(s32 a) {
    return a != 0;
}

UnkStruct_0217b93c::~UnkStruct_0217b93c() {}

void UnkStruct_0217b93c::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    s16 v1 = mUnk_9c.mUnk_06;
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    mUnk_9c.mUnk_06 = v1;
}

BOOL UnkStruct_0217b93c::func_v24() {
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_0217b93c::func_v23() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_0209c820(-0x300);
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

void UnkStruct_0217b93c::func_ov000_0209d920() {
    UnkStruct_02039208 v1;
    v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    if (mUnk_f0 < 0xc00) {
        func_02022220(v1);
    } else {
        func_02022244(v1);
    }
    func_ov000_02099884(1);
    func_02012398(0xb6, (Unk02012038 *) &v1);
}

void UnkStruct_0217b93c::func_ov000_0209d988() {
    mUnk_2bd = mUnk_3e2;
    mUnk_d0 = data_ov000_020c4ed4[mUnk_2bd];
    mUnk_d4 = 0x3000;
    mUnk_d8 = 0;
}

BOOL UnkStruct_0217b93c::func_v3() {
    return TRUE;
}

void UnkStruct_0217b93c::func_v12() {}

BOOL UnkStruct_0217b93c::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    v1.mUnk_08 = v1.mUnk_08 + mUnk_8c.mUnk_04.y;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_0217b93c::func_v20() {
    func_ov082_0217a41c(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0217b93c::func_ov082_02179d28() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    mUnk_36c.mUnk_04 = 0x40;
    mUnk_36c.mUnk_08 = 0x40;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x40;
    mUnk_f0 = 0x400;
    mUnk_f4 = 0x400;
    mUnk_f8 = 0x400;
    mUnk_4cc = 0x1000;
    mUnk_4bc = 0;
    mUnk_4c0 = 0x8000;
    mUnk_4c4 = 0x7000;
    mUnk_4c8 = 0x7000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov082_0217b888, 0);
    mUnk_134 = mUnk_4bc;
    mUnk_138 = mUnk_4c0;
    mUnk_13c = mUnk_4c4;
    mUnk_140 = mUnk_4c8;
    mUnk_1ca = 1;
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_48c = data_ov082_0217b858;
    mUnk_49c = data_ov082_0217b868;
    mUnk_4ac = data_ov082_0217b878;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &mUnk_49c, &mUnk_48c, &mUnk_4ac, 0);
    mUnk_bc = -0x300;
    mUnk_e0 = 0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    func_ov082_0217a458(data_ov082_0217b920, 0);
    return TRUE;
}

BOOL UnkStruct_0217b93c::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x55c), 0, 0) != 0;
}

BOOL func_ov082_02179f58(void) {
    func_02009c64(0x55c, 0);
    return TRUE;
}

BOOL func_ov082_02179f7c(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v2;
    u8 v3;
    UnkStruct_020986e0 *v1 = b->mUnk_04;
    v2 = a->mUnk_04;
    v3 = v2->func_ov000_020a0444(v1);
    if (v1->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v2->mUnk_5c.mUnk_08, a, v1->mUnk_11e) != 0) {
            return TRUE;
        }
        if (func_ov082_02179f7c_inline(((Unk02020608 *) v1)->mUnk_7ac, 3) != 0 ||
            func_ov082_02179f7c_inline2(data_0208b350[v1->mUnk_11e]) != 0 ||
            (((Unk02020608 *) v1)->mUnk_778 & 0x400000) != 0) {
            v2->mUnk_3ee = v3 ^ 1;
            v2->mUnk_3b4 = v2->mUnk_3b4 | 0x40;
        } else {
            v1->func_v25(v2, 0, 0x4000, 0);
        }
    } else if (v1->mUnk_11c == 2) {
        if ((b->mUnk_28 & 0x400) != 0 || v1->mUnk_0c == 0x9c) {
            v1->mUnk_3ee = v3;
            v1->mUnk_3b4 = v1->mUnk_3b4 | 0x40;
            func_02012398(0x70, (Unk02012038 *) &v2->mUnk_5c);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217b93c::func_ov082_0217a0ac(s32 a) {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d0 = 0;
        mUnk_4d9 = mUnk_4d9 + 1;
    } else if (v1 != -1) {
        if (mUnk_d0 > 0) {
            mUnk_2bd = 0;
        } else {
            mUnk_2bd = 1;
        }
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v2 = mUnk_1d0.func_ov000_020a917c();
        if ((mUnk_24c & 0x1f40) != 0) {
            s32 v3 = mUnk_d0;
            if (v3 < 0) {
                v3 = -v3;
            }
            mUnk_4d0 = mUnk_4d0 + v3;
            if (mUnk_4d0 >= 0x1000) {
                mUnk_4d0 = 0;
                if (mUnk_4cc < 0x4000) {
                    mUnk_4cc = mUnk_4cc + 0x24;
                    if (mUnk_4cc > 0x4000) {
                        mUnk_4cc = 0x4000;
                    }
                    s32 v5 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x400);
                    mUnk_f0 = v5;
                    mUnk_f4 = v5;
                    mUnk_f8 = v5;
                    s32 v6 = MUL_FIXED12_ROUNDED(mUnk_4cc, -0x4000);
                    mUnk_48c.mUnk_04 = v6;
                    mUnk_49c.mUnk_04 = v6;
                    s32 v7 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x3000);
                    mUnk_48c.mUnk_08 = v7;
                    mUnk_49c.mUnk_08 = v7;
                    mUnk_48c.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x8000);
                    mUnk_4ac.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x6000);
                    mUnk_4ac.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mUnk_4ac.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    ((UnkStruct_020abcfc *) &mUnk_1d0)
                        ->func_ov000_020ab010((s32) this, &mUnk_49c, &mUnk_48c, &mUnk_4ac, 0);
                    s32 v4 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mUnk_13c = v4;
                    mUnk_140 = v4;
                    mUnk_8c.mUnk_04.y = v4;
                    mUnk_138 = v4;
                    mUnk_384.mUnk_08 = v4 >> 12;
                }
            }
            mUnk_d4 = 0;
            mUnk_4d4 = func_02022890(mUnk_4d4, 0xf2, mUnk_5c, 0, 0, 0, 0);
            func_02012314(0xb7, &mUnk_5c);
        }
        if (mUnk_1d0.func_ov000_020aa990(v2) != 0) {
            mUnk_3b4 = mUnk_3b4 | 0x40;
            return TRUE;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_3b4 = mUnk_3b4 | 0x40;
            return TRUE;
        }
        if (mUnk_d0 > 0) {
            mUnk_9c.mUnk_08 -= 0x406;
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x406;
        }
    }
    return TRUE;
}

void UnkStruct_0217b93c::func_ov082_0217a41c(s32 a) {
    (this->*mUnk_484)(a);
}

BOOL UnkStruct_0217b93c::func_ov082_0217a458(Unk0217b93cFn a, s32 b) {
    if (mUnk_484 != a) {
        if (mUnk_484 != 0) {
            mUnk_4d9 = -1;
            (this->*mUnk_484)(b);
        }
        mUnk_484 = a;
        mUnk_4d9 = 0;
        (this->*mUnk_484)(b);
    }
    return TRUE;
}

UnkStruct_0217b93c *func_ov082_0217a53c(void) {
    return new UnkStruct_0217b93c;
}
