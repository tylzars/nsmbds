#include "ov080/code_0217c32c_ov080.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_020459ac.h"
#include "code_01ffef50.h"
#include "code_01ffe660.h"

static inline BOOL func_ov080_0217c5f8_inline(Unk0217bff0Fn *a, Unk0217bff0Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline void func_ov080_0217c32c_inline(UnkStruct_0217bff0 *a, u32 b) {
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08 + 0xc000, a->mUnk_5c.mUnk_0c);
    func_02022b64(b, &v1);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_0217bff0::func_ov080_0217c32c() {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d9 = v1 + 1;
        mUnk_11d = 0;
        mUnk_4c6 = 0;
    } else if (v1 != -1) {
        func_ov000_02099884(1);
        func_ov080_0217c32c_inline(this, 0x6c);
        func_ov080_0217c32c_inline(this, 0x6d);
        UnkStruct_02039208 v4(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x10000, 0);
        func_ov000_0209e49c(&v4, 3, *(s8 *) (func_020205ec() + 0x11e), 0x30000000, 1, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c450() {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d9 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_2cc = 0x20;
        mUnk_4d2 = 4;
        mUnk_4ce = 0;
        mUnk_4d0 = 0;
        mUnk_4cc = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_1d0.func_ov000_020aa990(0);
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (mUnk_4d2 != 0) {
            mUnk_4d2 = mUnk_4d2 - 1;
        }
        if (mUnk_4d2 == 0) {
            mUnk_4d2 = 4;
            if (mUnk_4d0 == 0) {
                mUnk_f4 = mUnk_f4 + data_ov080_0217d334[mUnk_4ce];
            } else {
                mUnk_f4 = mUnk_f4 - data_ov080_0217d334[mUnk_4ce];
            }
            mUnk_4cc = mUnk_4cc + 1;
            if (mUnk_4cc >= 4) {
                mUnk_4cc = 0;
                mUnk_4d0 = mUnk_4d0 ^ 1;
                if (mUnk_4d0 == 0) {
                    mUnk_4ce = mUnk_4ce + 1;
                    if (mUnk_4ce >= 3) {
                        mUnk_4ce = 3;
                    }
                }
            }
        }
        if (mUnk_2cc == 0) {
            mUnk_4d4 = 0;
            mUnk_f4 = 0x1800;
            func_ov080_0217d17c(&data_ov080_0217db48);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

// non-matching: order: mov r1, #0 vs mov r1, r4 before the str r1, [r5, #212]; 1 words differ (first +0x128)
BOOL UnkStruct_0217bff0::func_ov080_0217c5f8() {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d9 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0x40000000, 0x1000, 0);
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_d0 = data_ov080_0217d308[mUnk_2bd];
        mUnk_d4 = 0x4000;
        mUnk_d8 = 0;
        func_02012398(0x9f, (Unk02012038 *) &mUnk_5c);
        mUnk_4d8 = 0;
        mUnk_4c4 = 0;
        UnkStruct_02039208 v2(mUnk_5c.mUnk_04 + data_ov080_0217d300[mUnk_2bd], mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
        func_02022b64(0x6e, &v2);
    } else if (v1 != -1) {
        s32 v3 = 0;
        if (mUnk_4d4 != 0) {
            mUnk_4d4 = mUnk_4d4 - 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = v3;
            if (mUnk_4d8 == 0) {
                mUnk_4d8 = 1;
                mUnk_d0 = v3;
            }
            if (mUnk_4d8 == 1 && mUnk_3f4.mUnk_90.func_0201fe34() == 1) {
                mUnk_3f4.mUnk_90.mUnk_04 = 0;
                mUnk_4d8 = 2;
                if (mUnk_4d4 != 0) {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                    mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
                    mUnk_4c4 = 0;
                } else if (mUnk_4c4 == 0) {
                    if (func_ov000_02099354(0x80000) == 0) {
                        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                        mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
                        mUnk_4c4 = 1;
                    }
                } else if (func_ov000_02099354(0x50000) != 0) {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                    mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
                    mUnk_4c4 = 0;
                }
            }
            if (mUnk_4d8 == 2 && ((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x8000) {
                if (mUnk_4c4 != 0) {
                    mUnk_d0 = 0;
                    mUnk_d4 = 0x3000;
                    mUnk_d8 = 0;
                    v3 = 1;
                } else {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
                    mUnk_d0 = data_ov080_0217d308[mUnk_2bd];
                    mUnk_d4 = 0x4000;
                    mUnk_d8 = 0;
                    v3 = 1;
                }
                mUnk_4d8 = 0;
            }
        }
        if (mUnk_1d0.func_ov000_020aa990(0) != 0) {
            mUnk_d4 = -mUnk_d4;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            mUnk_d0 = 0;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        }
        if (v3 != 0) {
            func_02012398(0x9f, (Unk02012038 *) &mUnk_5c);
            UnkStruct_02039208 v4(mUnk_5c.mUnk_04 + data_ov080_0217d300[mUnk_2bd], mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
            func_02022b64(0x6e, &v4);
        }
        func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0);
        if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) != 0x8000 || mUnk_4d8 != 0) {
            if (!func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db18)) {
                mUnk_3f4.mUnk_90.func_0201feb8();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c9e4() {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d9 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_2cc = 4;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        mUnk_1d0.func_ov000_020aa990(0);
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (mUnk_2cc == 0) {
            mUnk_4d4 = 0;
            func_ov080_0217d17c(&data_ov080_0217db48);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217cad0() {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d9 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
    } else if (v1 != -1) {
        if (func_ov000_02099250(0x50000, 0x40000) != 0) {
            func_ov080_0217d17c(&data_ov080_0217db20);
        }
        func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217cb80() {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d9 = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov000_02099250(0x50000, 0x40000) != 0) {
            func_ov080_0217d17c(&data_ov080_0217db20);
            UnkStruct_02039208 v2(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0xc000, mUnk_5c.mUnk_0c);
            func_02022b64(0x6b, &v2);
        }
    }
    return TRUE;
}

void UnkStruct_0217bff0::func_ov000_0209d84c() {
    if (func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db28)) {
        func_ov080_0217d17c(&data_ov080_0217db20);
        func_02012398(0x125, (Unk02012038 *) &mUnk_5c);
        mUnk_4d4 = 0x5a;
        return;
    }
    if (mUnk_4ca == 0) {
        mUnk_4d6 = mUnk_4d6 + 1;
        if (mUnk_4d6 >= 5) {
            func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
            func_ov080_0217d17c(&data_ov080_0217db38);
            func_02012398(0x9e, (Unk02012038 *) &mUnk_5c);
            return;
        }
        mUnk_4b8 = 1;
        mUnk_4ca = 0x28;
        func_ov080_0217d0dc();
        if (!func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db48) &&
            !func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db40) &&
            !func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db38)) {
            mUnk_4d4 = 0x5a;
            func_ov080_0217d17c(&data_ov080_0217db48);
        }
        if (func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db48)) {
            if (mUnk_4d8 == 2) {
                mUnk_4c4 = 0;
            }
            mUnk_4d4 = 0x5a;
        }
        func_02012398(0x7a, (Unk02012038 *) &mUnk_5c);
        return;
    }
    func_02012398(0x125, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_0217bff0::func_ov000_0209ce08() {
    func_ov080_0217c32c_inline(this, 0x6c);
    func_ov080_0217c32c_inline(this, 0x6d);
    mUnk_3e4 = 1;
    func_ov000_020a4658(&mUnk_120);
    Unk02020608 *v3 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v4 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    if (v3->mUnk_7b7 < 10) {
        v3->mUnk_7b7 = v3->mUnk_7b7 + 1;
    }
    v3->mUnk_7b8 = v3->mUnk_7b8 + 1;
    v3->mUnk_7b8 = v3->mUnk_7b8 % 4;
    if (v3->mUnk_7b7 > 8) {
        v3->mUnk_7b7 = 8;
    }
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(v3->mUnk_7b7, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(v3->mUnk_7b7, 0, 0x18000, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &v4);
    func_ov080_0217d0dc();
    func_ov080_0217d17c(&data_ov080_0217db30);
}

void UnkStruct_0217bff0::func_ov000_0209cfc0() {
    if (func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db40)) {
        return;
    }
    func_02012398(0x9d, (Unk02012038 *) &mUnk_5c);
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_4c8 = mUnk_4c8 + 1;
    if (mUnk_4c8 >= 3) {
        func_ov080_0217d17c(&data_ov080_0217db38);
        func_02012398(0x9e, (Unk02012038 *) &mUnk_5c);
        return;
    }
    func_ov080_0217d17c(&data_ov080_0217db40);
    mUnk_4b8 = 1;
    mUnk_4ca = 0x11;
    func_ov080_0217d0dc();
}

void UnkStruct_0217bff0::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    BOOL v3 = FALSE;
    if (func_ov080_0217c5f8_inline(mUnk_4bc, &data_ov080_0217db40)) {
        v3 = TRUE;
    }
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, v3 != 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        func_ov000_0209cfc4(b);
        return;
    }
    if (func_ov000_02098998(a, b) != 0) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    u8 v2 = func_ov000_020a0444(b);
    mUnk_3d2 = 2;
    mUnk_49e = data_ov000_020c4ec8[v2];
}

void UnkStruct_0217bff0::func_ov080_0217d0dc() {
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, 0);
    func_ov000_020a0b64(0x42, 3, &v1, 0, 0, 0);
}

void UnkStruct_0217bff0::func_ov080_0217d134() {
    if (mUnk_4bc == 0) {
        func_ov080_0217d17c(&data_ov080_0217db28);
    }
    (this->*(*mUnk_4bc))();
}

BOOL UnkStruct_0217bff0::func_ov080_0217d17c(Unk0217bff0Fn *a) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_4d9 = -1;
            (this->*(*mUnk_4bc))();
        }
        mUnk_4bc = a;
        mUnk_4d9 = 0;
        (this->*(*mUnk_4bc))();
    }
    return TRUE;
}

BOOL func_ov080_0217d208() {
    func_02009c64(0x508, 0);
    func_02009c64(0x507, 0);
    return TRUE;
}

UnkStruct_0217bff0 *func_ov080_0217d23c() {
    return new UnkStruct_0217bff0();
}

Unk0217bff0Fn data_ov080_0217db28 = &UnkStruct_0217bff0::func_ov080_0217cb80;
Unk0217bff0Fn data_ov080_0217db18 = &UnkStruct_0217bff0::func_ov080_0217cad0;
Unk0217bff0Fn data_ov080_0217db20 = &UnkStruct_0217bff0::func_ov080_0217c9e4;
Unk0217bff0Fn data_ov080_0217db48 = &UnkStruct_0217bff0::func_ov080_0217c5f8;
Unk0217bff0Fn data_ov080_0217db40 = &UnkStruct_0217bff0::func_ov080_0217c450;
Unk0217bff0Fn data_ov080_0217db38 = &UnkStruct_0217bff0::func_ov080_0217c32c;
Unk0217bff0Fn data_ov080_0217db30 = &UnkStruct_0217bff0::func_ov080_0217c2bc;
