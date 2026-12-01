#include "ov010/code_020fec28.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021284e8::func_ov010_020fec28() {
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y + mUnk_7f0, mUnk_5c.z);
    func_02022b64(0x87, &v1);
    func_02022b64(0x88, &v1);
}

void UnkStruct_021284e8::func_ov010_020fec84() {
    if (mUnk_768 - mUnk_5c.y > 0x18000) {
        func_ov010_020fecb0();
    }
}

void UnkStruct_021284e8::func_ov010_020fecb0() {
    func_02022b64(0xee, &mUnk_5c);
    func_02022b64(0xef, &mUnk_5c);
}

static inline BOOL func_ov010_020fecd4_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

void UnkStruct_021284e8::func_ov010_020fecd4() {
    if ((mUnk_788 & 0x400000) != 0) {
        return;
    }
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x40000);
    if (func_ov010_020fecd4_inline(this)) {
        func_02022b64(0x2d, &v1);
        func_02022b64(0x2e, &v1);
        func_02022b64(0x2f, &v1);
        func_02022b64(0x30, &v1);
        func_02022b64(0x31, &v1);
    } else {
        func_02022b64(0xe1, &v1);
    }
}

void UnkStruct_021284e8::func_ov010_020fed8c() {
    if ((mUnk_788 & 0x400000) != 0) {
        return;
    }
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x40000);
    func_02022b64(0xe2, &v1);
}

void UnkStruct_021284e8::func_ov010_020fede8() {
    if ((mUnk_788 & 0x430000) != 0) {
        return;
    }
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x40000);
    func_02022b64(0x34, &v1);
}

void UnkStruct_021284e8::func_ov010_020fee44() {
    UnkStruct_02039208 v1(mUnk_5c);
    if (mUnk_b4 > 0) {
        mUnk_aa4 = func_02022890(mUnk_aa4, 0x33, v1, 0, 0, 0, 0);
    } else if (mUnk_b4 < 0) {
        mUnk_aa8 = func_02022890(mUnk_aa8, 0x32, v1, 0, 0, 0, 0);
    }
}

void UnkStruct_021284e8::func_ov010_020feee4() {
    UnkStruct_02039208 v1(mUnk_5c);
    mUnk_a70 = func_02022890(mUnk_a70, 0xc1, v1, 0, 0, 0, 0);
    mUnk_a74 = func_02022890(mUnk_a74, 0xc2, v1, 0, 0, 0, 0);
}

void UnkStruct_021284e8::func_ov010_020fef6c() {
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x40000);
    if (mUnk_b4 > 0) {
        mUnk_a04[21] = func_02022890(mUnk_a04[21], 0xc4, v1, 0, 0, 0, 0);
        mUnk_a5c = func_02022890(mUnk_a5c, 0xc6, v1, 0, 0, 0, 0);
        mUnk_a60 = func_02022890(mUnk_a60, 0xc8, v1, 0, 0, 0, 0);
    } else if (mUnk_b4 < 0) {
        mUnk_a64 = func_02022890(mUnk_a64, 0xc3, v1, 0, 0, 0, 0);
        mUnk_a68 = func_02022890(mUnk_a68, 0xc5, v1, 0, 0, 0, 0);
        mUnk_a6c = func_02022890(mUnk_a6c, 0xc7, v1, 0, 0, 0, 0);
    }
}

static inline BOOL func_ov010_020ff0a0_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

void UnkStruct_021284e8::func_ov010_020ff0a0() {
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x40000);
    if (func_ov010_020ff0a0_inline(this)) {
        if ((mUnk_788 & 0x30000) == 0) {
            if (mUnk_b4 < 0) {
                mUnk_a80 = func_02022890(mUnk_a80, 0x37, v1, 0, 0, 0, 0);
                mUnk_a84 = func_02022890(mUnk_a84, 0x38, v1, 0, 0, 0, 0);
            } else if (mUnk_b4 > 0) {
                mUnk_a78 = func_02022890(mUnk_a78, 0x35, v1, 0, 0, 0, 0);
                mUnk_a7c = func_02022890(mUnk_a7c, 0x36, v1, 0, 0, 0, 0);
            }
        }
    } else {
        func_020226e4(v1.x, v1.y, v1.z);
    }
}

void UnkStruct_021284e8::func_ov010_020ff1c8() {
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020a0728();
    v1.z += 0x40000;
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_b92[i] != 0) {
            if (mUnk_7ac == 0 || mUnk_7ac == 4) {
                mUnk_acc[i] = func_02022890(mUnk_acc[i], 0x81, v1, 0, 0, 0, 0);
            } else {
                mUnk_ac0[i] = func_02022890(mUnk_ac0[i], 0x80, v1, 0, 0, 0, 0);
            }
            mUnk_b92[i] = mUnk_b92[i] - 1;
        } else {
            mUnk_ac0[i] = 0;
            mUnk_acc[i] = 0;
        }
    }
}

static inline BOOL func_ov010_020ff2d4_inline1(UnkStruct_021284e8 *a) {
    return a->mUnk_7a9 == 7;
}

BOOL UnkStruct_021284e8::func_ov010_020ff2d4() {
    if (!func_ov010_020ff2d4_inline1(this)) {
        if (data_0208b334[mUnk_11e] != 0) {
            data_0208b334[mUnk_11e]--;
            if (mUnk_11e == data_02085a7c) {
                if (data_0208b334[mUnk_11e] == 0) {
                    if (data_0208b350[mUnk_11e] <= 60) {
                        func_ov011_0212b710();
                    } else {
                        func_ov011_0212b740(2);
                    }
                }
            }
        }
        if (data_0208b350[mUnk_11e] != 0) {
            data_0208b350[mUnk_11e]--;
            if (mUnk_11e == data_02085a7c) {
                if (data_0208b350[mUnk_11e] == 60) {
                    if (data_0208b334[mUnk_11e] == 0) {
                        func_ov011_0212b710();
                    } else {
                        func_ov011_0212b740(3);
                    }
                }
            }
        }
    }
    s32 v1 = data_0208b334[mUnk_11e];
    if (v1 != 0) {
        if (v1 < 240) {
            u16 v2;
            u16 v3;
            if (((v1 >> 3) & 1) != 0) {
                v2 = 0;
                v3 = 0x3e0;
            } else {
                v2 = data_ov000_020caa30;
                v3 = data_ov000_020caa2c;
            }
            ((UnkStruct_020e9170 *) ((u8 *) this + 0x6f4))->func_ov010_020e9018(v2, 0x20);
            ((UnkStruct_020e9170 *) ((u8 *) this + 0x70c))->func_ov010_020e9018(v3, 0x20);
        }
        func_ov010_020fda30();
    } else {
        if (func_ov010_020ff0a0_inline(this)) {
            func_ov011_0212b9ac(1);
            mUnk_79c = 0x7f;
            mUnk_bc1 = 1;
            if (data_ov010_0212ae75[mUnk_11e][0] != 0) {
                data_ov010_0212ae75[mUnk_11e][0]--;
            }
        }
        ((UnkStruct_020e9170 *) ((u8 *) this + 0x6f4))->func_ov010_020e9018(data_ov000_020caa30, 0x20);
        ((UnkStruct_020e9170 *) ((u8 *) this + 0x70c))->func_ov010_020e9018(data_ov000_020caa2c, 0x20);
    }
    if (data_0208b350[mUnk_11e] > 10) {
        mUnk_7b5 = 1;
        if (data_0208b350[mUnk_11e] > 25) {
            func_ov010_020fdad0();
        }
        return 1;
    }
    func_ov011_0212b984();
    if (data_0208b350[mUnk_11e] != 0) {
        mUnk_120.mUnk_14.mUnk_11 = 2;
    }
    mUnk_7b9 = 0;
    mUnk_120.mUnk_14.mUnk_11 = 0;
    if ((mUnk_77c & 8) != 0) {
        mUnk_7b5 = 0;
    } else if (func_ov010_020ff2d4_inline1(this)) {
        mUnk_7b5 = 1;
    } else if (mUnk_b76 >= 60) {
        if ((data_02088bd4 & 4) != 0) {
            mUnk_7b5 = 0;
        } else {
            mUnk_7b5 = 1;
        }
    } else if ((mUnk_784 & 2) == 0 && mUnk_79c != 0) {
        s32 v4 = mUnk_79c;
        s32 v5;
        if (v4 < 30) {
            v5 = 2;
        } else {
            v5 = 4;
        }
        if ((v4 & v5) != 0) {
            mUnk_7b5 = 0;
        } else {
            mUnk_7b5 = 1;
        }
    } else {
        mUnk_7b5 = 1;
    }
    return 0;
}

static inline BOOL func_ov010_020ff638_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_9b0 == 0;
}

void UnkStruct_021284e8::func_ov010_020ff638() {
    if (func_ov010_020ff638_inline(this)) {
        mUnk_814.mUnk_a4 = 0;
    } else {
        mUnk_814.mUnk_a4 = 1;
    }
    func_ov010_02109600();
    ((UnkStruct_020a4820 *) ((u8 *) this + 0x814))->func_ov000_020a44b0(0);
}

void UnkStruct_021284e8::func_ov010_020ff684() {
    if (func_ov010_020ff638_inline(this)) {
        mUnk_814.mUnk_a4 = 1;
    } else {
        mUnk_814.mUnk_a4 = 0;
    }
    func_ov010_02109600();
    ((UnkStruct_020a4820 *) ((u8 *) this + 0x814))->func_ov000_020a44b0(0);
}

static inline BOOL func_ov010_020ff6d0_inline1(UnkStruct_021284e8 *a) {
    return a->mUnk_9b0 == 0x8000;
}

static inline BOOL func_ov010_020ff6d0_inline2(UnkStruct_021284e8 *a) {
    return a->mUnk_9b0 == 0;
}

void UnkStruct_021284e8::func_ov010_020ff6d0() {
    if ((mUnk_77c & 0x200000) != 0) {
        return;
    }
    if ((mUnk_788 & 0x3c0) == 0) {
        mUnk_120.mUnk_a4 = 0xff;
        mUnk_1d0.mUnk_b7 = 0xff;
        mUnk_288.mUnk_30 = 0xff;
    } else if (func_ov010_020ff6d0_inline1(this)) {
        mUnk_120.mUnk_a4 = 0;
        mUnk_1d0.mUnk_b7 = 0;
        mUnk_288.mUnk_30 = 0;
    } else if (func_ov010_020ff6d0_inline2(this)) {
        mUnk_120.mUnk_a4 = 1;
        mUnk_1d0.mUnk_b7 = 1;
        mUnk_288.mUnk_30 = 1;
    }
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
}

static inline BOOL func_ov010_020ff75c_inline1(UnkStruct_021284e8 *a) {
    return a->mUnk_7a9 == 5;
}

static inline BOOL func_ov010_020ff75c_inline2(void) {
    return data_02085a84 != 0;
}

BOOL UnkStruct_021284e8::func_ov010_020ff75c() {
    if (((data_ov000_020ca8b4 + 0xfff) >> 12) == 0) {
        if (!func_ov010_020ff75c_inline1(this)) {
            if (func_ov010_020ff75c_inline2()) {
                func_ov010_0211eda0(data_ov010_021278d8, 0);
            } else {
                func_ov010_0211eda0(data_ov010_02127aa0, 0);
                func_ov000_020a0b64(0x12, func_ov010_020fb5dc(3, mUnk_7aa, 0), 0, 0, 0, 0);
            }
            return 1;
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_020ff838() {
    func_ov010_0210407c();
    if ((mUnk_788 & 0x20) != 0) {
        mUnk_780 &= ~0x80000;
    }
}
