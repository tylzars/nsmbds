#include "ov128/code_020c4958_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

UnkStruct_020c8224::~UnkStruct_020c8224() {}

UnkStruct_020c4ad8::~UnkStruct_020c4ad8() {}

BOOL UnkStruct_020c8224::func_v21() {
    return (mUnk_08 & 0xff) == 1;
}

void UnkStruct_020c8224::func_v18() {}

void UnkStruct_020c8224::func_ov128_020c4b08(s32 a) {
    if (a > 4) {
        a = 4;
    }
    s32 b;
    for (b = 0; b < a; b++) {
        mUnk_25f8[b] = 1;
    }
    for (; a < 4; a++) {
        mUnk_25f8[a] = 0;
    }
    for (s32 c = 0; c < 4; c++) {
        s32 d = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        s32 e = mUnk_25f8[c];
        mUnk_25f8[c] = mUnk_25f8[d];
        mUnk_25f8[d] = e;
    }
}

void UnkStruct_020c8224::func_ov128_020c4bc4() {
    for (s32 a = 0; a < 256; a++) {
        for (s32 b = 0; b < 344; b++) {
            if (mUnk_25f0[a][b] != 0) {
                mUnk_25f0[a][b] = 0;
            }
        }
    }
    func_ov128_020c68d8();
    mUnk_25e8 = 0;
}

void UnkStruct_020c8224::func_v2(s32 a, s32 b, s32 c, s32 d) {
    s32 j;
    if (mUnk_25ec == 1) {
        if (mUnk_25f4[a][b + 192] >= 3) {
            mUnk_25ed = 1;
        }
        s32 e = mUnk_25d8.mUnk_04;
        if (a != e || b != mUnk_25d8.mUnk_08) {
            s32 f = e - 1;
            if (a == f && b == mUnk_25d8.mUnk_08 - 1) {
                if (mUnk_25f4[a + 1][b + 192] >= 3) {
                    mUnk_25ed = 1;
                } else if (mUnk_25f4[a][b + 193] >= 3) {
                    mUnk_25ed = 1;
                }
            } else {
                j = e + 1;
                j = (s32) j;
                if (a == j && b == mUnk_25d8.mUnk_08 - 1) {
                    if (mUnk_25f4[a - 1][b + 192] >= 3) {
                        mUnk_25ed = 1;
                    } else if (mUnk_25f4[a][b + 193] >= 3) {
                        mUnk_25ed = 1;
                    }
                } else if (a == f && b == mUnk_25d8.mUnk_08 + 1) {
                    if (mUnk_25f4[a + 1][b + 192] >= 3) {
                        mUnk_25ed = 1;
                    } else if (mUnk_25f4[a][b + 191] >= 3) {
                        mUnk_25ed = 1;
                    }
                } else if (a == j && b == mUnk_25d8.mUnk_08 + 1) {
                    if (mUnk_25f4[a - 1][b + 192] >= 3) {
                        mUnk_25ed = 1;
                    } else if (mUnk_25f4[a][b + 191] >= 3) {
                        mUnk_25ed = 1;
                    }
                }
            }
        }
        mUnk_25d8.mUnk_04 = a;
        mUnk_25d8.mUnk_08 = b;
        return;
    }
    if (mUnk_25ea == 1) {
        func_ov127_02098e44(this, a, b, c, 4);
        if (a < 0 || a >= 256 || b < -192 || b >= 152) {
            return;
        }
        mUnk_25f4[a][b + 192] = mUnk_25ee;
        return;
    }
    if (mUnk_25e9 == 1) {
        func_ov127_02098e44(this, a, b, c, 2);
        return;
    }
    s32 g = b + 192;
    if (mUnk_25eb != 0) {
        func_ov127_02098e44(this, a, b, c, 4);
        if (a >= 0 && a < 256 && g >= 0 && g < 344) {
            mUnk_25f4[a][g] = mUnk_25ee;
        }
    } else {
        if (a < 0 || a >= 256 || g < 0 || g >= 344) {
            func_ov127_02098e44(this, a, b, c, 4);
            return;
        }
        if (a == 32 || a == 96 || a == 160 || a == 224) {
            if (mUnk_25e8 == 0) {
                mUnk_25e8 = 1;
                mUnk_25a8.mUnk_04 = a;
                mUnk_25a8.mUnk_08 = b;
                mUnk_25b4.mUnk_04 = a;
                mUnk_25b4.mUnk_08 = b;
                return;
            }
            if (mUnk_25e9 != 0) {
                return;
            }
            if (a == mUnk_25a8.mUnk_04) {
                mUnk_25b4.mUnk_08 = b;
            } else {
                mUnk_25e9 = 1;
                mUnk_25b4.mUnk_04 = a;
                mUnk_25b4.mUnk_08 = b;
            }
            return;
        }
        if (mUnk_25e8 == 0) {
            func_ov127_02098e44(this, a, b, c, 2);
            return;
        }
        u8 h = mUnk_25f0[a][g];
        u8 i;
        if (h != 0 && mUnk_25ee != h || (i = mUnk_25f4[a][g]) != 0 && mUnk_25ee != i) {
            mUnk_25e8 = 0;
            mUnk_25e9 = 1;
            return;
        }
    }
    func_ov127_02098e44(this, a, b, c, 2);
    mUnk_25f0[a][g] = mUnk_25ee;
}

void UnkStruct_020c8224::func_ov128_020c5090() {
    s32 a = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            a = 1;
        }
    }
    if (a != 0) {
        mUnk_36e2 = 0;
        mUnk_36dc = 0;
    }
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        s32 b = data_0208b4c8[data_0208b4c4].mUnk_02;
        s32 c = data_0208b4c8[data_0208b4c4].mUnk_03;
        if ((b >= 0 && b < 16 && c >= 64 && c < 128) || (b >= 240 && b < 256 && c >= 64 && c < 128)) {
            if (mUnk_36dc < 5) {
                mUnk_36dc++;
                mUnk_36e0 = 0;
            } else {
                mUnk_36e0 = 1;
            }
            mUnk_36e2 = 1;
        } else {
            mUnk_36e0 = 0;
            mUnk_36e2 = 0;
            mUnk_36dc = 0;
        }
    } else {
        mUnk_36e0 = 0;
        mUnk_36dc = 0;
    }
}
