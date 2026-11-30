#include "ov042/code_02146c60_ov042.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

Unk02151c4cFn data_ov042_02152808 = &UnkStruct_02151c4c::func_ov042_021470b0;
Unk02151c4cFn data_ov042_02152800 = &UnkStruct_02151c4c::func_ov042_02146f7c;
Unk02151c4cFn data_ov042_02152810 = &UnkStruct_02151c4c::func_ov042_02146e48;

UnkStruct_02151c4c::~UnkStruct_02151c4c() {}

BOOL UnkStruct_02151c4c::func_v6() {
    func_ov042_021473fc();
    func_ov042_02146d3c();
    return 1;
}

void UnkStruct_02151c4c::func_ov042_02146d3c() {
    if (func_020202a0() == 1) {
        u8 v3 = func_02020608(data_020887f0)->mUnk_2be;
        if (v3 != mUnk_2be) {
            func_ov000_02099884(1);
        }
        return;
    }
    u8 v1 = func_02020608(0)->mUnk_2be;
    u8 v2 = func_02020608(1)->mUnk_2be;
    if (v1 == mUnk_2be) {
        return;
    }
    if (v2 == mUnk_2be) {
        return;
    }
    func_ov000_02099884(1);
}

BOOL UnkStruct_02151c4c::func_v0() {
    mUnk_400 = mUnk_5c.mUnk_08;
    u32 v1 = mUnk_08;
    mUnk_408 = v1 & 0xf;
    mUnk_40b = (v1 >> 4) & 0xf;
    if (mUnk_40b == 0) {
        mUnk_40b = 1;
    }
    mUnk_409 = v1 >> 8;
    mUnk_40a = (v1 >> 16) & 0xf;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    func_ov042_02147444(&data_ov042_02152808);
    return 1;
}

BOOL UnkStruct_02151c4c::func_ov042_02146e48() {
    s8 v0 = mUnk_40d;
    if (v0 == 0) {
        mUnk_40d = v0 + 1;
        mUnk_404 = 8;
    } else if (v0 != -1) {
        if (func_ov042_02147334() != 0) {
            if (mUnk_404 != 0) {
                mUnk_404 = mUnk_404 - 1;
            } else {
                mUnk_404 = 160;
                UnkStruct_02039208 v1;
                v1.mUnk_04 = 0;
                v1.mUnk_08 = 0;
                v1.mUnk_0c = 0;
                for (u8 i = 4; i < 8; i++) {
                    v1.mUnk_04 = data_ov042_021517ec[i] + data_020cae1c[mUnk_40c];
                    v1.mUnk_08 = -(data_020cad94[mUnk_40c] + data_ov042_0215180c[i]);
                    v1.mUnk_0c = 0x80000;
                    func_ov000_020a0b64(27, i + 2, &v1, 0, 0, 0);
                    func_02012398(104, (Unk02012038 *) &v1);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02151c4c::func_ov042_02146f7c() {
    s8 v0 = mUnk_40d;
    if (v0 == 0) {
        mUnk_40d = v0 + 1;
        mUnk_404 = 8;
    } else if (v0 != -1) {
        if (func_ov042_02147334() != 0) {
            if (mUnk_404 != 0) {
                mUnk_404 = mUnk_404 - 1;
            } else {
                mUnk_404 = 160;
                UnkStruct_02039208 v1;
                v1.mUnk_04 = 0;
                v1.mUnk_08 = 0;
                v1.mUnk_0c = 0;
                for (u8 i = 0; i < 4; i++) {
                    v1.mUnk_04 = data_ov042_021517ec[i] + data_020cae1c[mUnk_40c];
                    v1.mUnk_08 = -(data_020cad94[mUnk_40c] + data_ov042_0215180c[i]);
                    v1.mUnk_0c = 0x80000;
                    func_ov000_020a0b64(27, i + 2, &v1, 0, 0, 0);
                    func_02012398(104, (Unk02012038 *) &v1);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02151c4c::func_ov042_021470b0() {
    s8 v0 = mUnk_40d;
    if (v0 == 0) {
        mUnk_40d = v0 + 1;
        mUnk_404 = 31;
    } else if (v0 != -1) {
        Unk02020608 *v1 = (Unk02020608 *) func_020205ec();
        if (func_ov042_021472c4(v1) != 0) {
            if (mUnk_404 != 0) {
                mUnk_404 = mUnk_404 - 1;
            }
            if (mUnk_404 == 30) {
                s8 v2 = v1->mUnk_11e;
                UnkStruct_02039208 v3;
                v3.mUnk_04 = data_020cae1c[v2] + data_020cada4[v2] + 0x40000;
                v3.mUnk_08 = v1->mUnk_5c.mUnk_08;
                v3.mUnk_0c = 0;
                func_02012398(104, (Unk02012038 *) &v3);
            }
            if (mUnk_404 == 0) {
                mUnk_404 = ((func_ov000_0209a0e8() >> 16) & 0x3f) + 240;
                func_ov042_021471c4(v1);
            }
        }
    }
    return 1;
}

void UnkStruct_02151c4c::func_ov042_021471c4(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0;
    v1.mUnk_0c = 0x80000;
    s8 v2 = a->mUnk_11e;
    v1.mUnk_04 = data_020cae1c[v2] + data_020cada4[v2] + 0x8000;
    if (mUnk_408 == 0) {
        v1.mUnk_08 = ((((func_ov000_0209a0e8() >> 18) & 0x7f) + 32) << 12) - data_020cad94[v2];
    } else if (mUnk_408 == 1) {
        v1.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_8c.mUnk_08;
    } else {
        u8 v4 = mUnk_40b;
        v1.mUnk_08 = mUnk_400 + (((v4 * (func_0200e6f4() & 0x7fff)) >> 15) << 12) - 0x8000;
    }
    func_ov000_020a0b64(27, 3, &v1, 0, 0, 0);
}

BOOL UnkStruct_02151c4c::func_ov042_021472c4(Unk02020608 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_409, v1);
    s32 v3 = v1[0];
    s32 v4 = v3 + v1[2];
    s32 v5 = v1[1];
    s32 v6 = v5 - v1[3];
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    if (v3 <= v2->mUnk_04 && v2->mUnk_04 <= v4 && v5 >= v2->mUnk_08 && v2->mUnk_08 >= v6) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02151c4c::func_ov042_02147334() {
    if (func_020202a0() == 1) {
        Unk02020608 *v1 = (Unk02020608 *) func_020205ec();
        s32 v2 = v1->mUnk_5c.mUnk_04;
        if (mUnk_3f8 <= v2 && mUnk_3fc >= v2) {
            return 1;
        }
        return 0;
    }
    Unk02020608 *v3 = func_02020608(1);
    Unk02020608 *v4 = func_02020608(0);
    s32 v5 = v4->mUnk_5c.mUnk_04;
    if (mUnk_3f8 <= v5 && mUnk_3fc >= v5) {
        mUnk_40c = v4->mUnk_11e;
        return 1;
    }
    s32 v6 = v3->mUnk_5c.mUnk_04;
    if (mUnk_3f8 <= v6 && mUnk_3fc >= v6) {
        mUnk_40c = v3->mUnk_11e;
        return 1;
    }
    return 0;
}

void UnkStruct_02151c4c::func_ov042_021473fc() {
    if (mUnk_3f4 == 0) {
        func_ov042_02147444(&data_ov042_02152808);
    }
    (this->**mUnk_3f4)();
}

BOOL UnkStruct_02151c4c::func_ov042_02147444(Unk02151c4cFn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_40d = -1;
            (this->**mUnk_3f4)();
        }
        mUnk_3f4 = a;
        mUnk_40d = 0;
        (this->**mUnk_3f4)();
    }
    return 1;
}

s32 func_ov042_021474d0(void) {
    func_ov042_0214a8d4();
    return 1;
}

UnkStruct_02151c4c *func_ov042_021474e8(void) {
    return new UnkStruct_02151c4c();
}

BOOL UnkStruct_02151d88::func_v3() {
    mUnk_668.func_ov000_020ab350();
    return 1;
}

void UnkStruct_02151d88::func_v12() {}
