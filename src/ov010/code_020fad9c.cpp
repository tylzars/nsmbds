#include "ov010/code_020fad9c.h"

inline UnkStruct_0201ff20::~UnkStruct_0201ff20() {}

static inline BOOL func_ov010_020fba20_inline(void) {
    return (data_02089506[data_02085a7c] & 8) == 0;
}

static inline BOOL func_ov010_020fc214_inline(void) {
    return data_02085a84 != 0;
}

// non-matching: i is in sl and v3 in r8 (ldrsh r8, [r0, r1] at +0x14c), not i in r8 and v3 in sl; the
// data_ov010_0212ae3c pointer is stored at [sp] (+0x64) and v4 at [sp, #4] (+0x15c), not [sp, #4] and [sp]; 31 words
// differ (first +0x64)
void func_ov010_020fad9c(void) {
    s32 i;
    s32 j;
    s32 v1;
    s32 v2;
    s32 v6 = data_ov010_0212ae58;
    if (v6 != 0) {
        switch (v6) {
            case 1:
                func_ov010_020fb180();
                break;
            case 2:
                func_ov010_020fb0c4();
                break;
            case 3:
                func_ov010_020fb044();
                break;
        }
        return;
    }
    {
        for (i = 0; i < 2; i++) {
            v1 = 0;
            v2 = data_ov010_0212ae84[i];
            if (v2 != 0) {
                data_ov010_0212ae7c[i] = data_ov010_0212ae7c[i] + v2;
                if (v2 > 0) {
                    if (data_ov010_0212ae7c[i] >= data_ov010_0212ae8c[i]) {
                        data_ov010_0212ae7c[i] = data_ov010_0212ae8c[i];
                        data_ov010_0212ae84[i] = 0;
                    }
                } else {
                    if (data_ov010_0212ae7c[i] <= data_ov010_0212ae8c[i]) {
                        data_ov010_0212ae7c[i] = data_ov010_0212ae8c[i];
                        data_ov010_0212ae84[i] = 0;
                    }
                }
                v1 = 1;
            }
            for (j = 0; j < 4; j++) {
                if (data_ov010_0212ae74[i][j] != 0) {
                    break;
                }
            }
            if (j < 4) {
                s32 v3 = data_ov010_021276d4[j];
                u8 v4 = func_02020608(i)->mUnk_2be;
                if (func_0201f090(v4) <= 0x100 || func_0201f06c(v4) <= 0xc0) {
                    v3 = 0x1000;
                }
                if (v3 > data_ov000_020cae24[i]) {
                    v3 = data_ov000_020cae24[i];
                }
                if (v3 != data_ov010_0212ae94[i]) {
                    func_02043464(&data_ov010_0212ae94[i], v3, 0x40);
                    v1 = 1;
                    if (data_ov010_0212ae94[i] == 0x1000) {
                        data_ov010_0212ae74[i][j] = 0;
                    }
                }
            } else {
                if (data_ov010_0212ae94[i] != 0x1000) {
                    func_02043464(&data_ov010_0212ae94[i], 0x1000, 0x20);
                    v1 = 1;
                }
            }
            data_ov010_0212ae6c[i] = data_ov000_020cadb4[i];
            if (v1 != 0) {
                s32 v5 = (s32) (((s64) data_ov010_0212ae7c[i] * data_ov010_0212ae94[i] + 0x800) >> 12);
                if (data_ov010_0212ae3c[i] != 0) {
                    v5 = func_ov000_020b05ac(v5);
                }
                data_ov000_020cadb4[i] = v5;
            }
        }
    }
}

// non-matching: data_ov010_0212ae84 is in r1 (ldr r2, [r1]) and data_ov000_020cadb4 in r0 (ldr r0, [r0]) with add ip,
// r0, r2, not data_ov000_020cadb4 in r0 (ldr r2, [r0]) and data_ov010_0212ae84 in r1 (ldr r0, [r1]) with add ip, r2,
// r0; 7 words differ (first +0x0)
void func_ov010_020fb044(void) {
    s32 v3 = data_ov000_020cadb4[0] + data_ov010_0212ae84[0];
    s32 v2 = data_ov010_0212ae84[0];
    if (v2 > 0) {
        s32 v4 = data_ov010_0212ae8c[0];
        if (v3 >= v4) {
            v3 = v4;
            data_ov010_0212ae84[0] = 0;
            data_ov010_0212ae58 = 0;
        }
    } else {
        s32 v4 = data_ov010_0212ae8c[0];
        if (v3 <= v4) {
            v3 = v4;
            data_ov010_0212ae84[0] = 0;
            data_ov010_0212ae58 = 0;
        }
    }
    data_ov000_020cadb4[0] = v3;
}

void func_ov010_020fb0c4(void) {
    s32 i;
    s32 v1;
    s32 v2;
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        data_ov010_0212ae58 = 1;
        return;
    }
    v1 = func_ov000_020ae50c(data_ov000_020cad40, data_ov000_020cacfc, 0x800);
    data_ov000_020cacfc = v1;
    v2 = data_ov000_020cadb4[0] - 16;
    if (v2 < 0x1000) {
        v2 = 0x1000;
    }
    data_ov000_020cadb4[0] = v2;
    if (v2 == 0x1000 && v1 == 0) {
        data_ov010_0212ae58 = 0;
    }
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae9c[i] = 0;
    }
}

// non-matching: data_ov010_0212ae50 is in r1 and data_ov010_0212ae48 in r0 with strh r1, [r0] at +0x88 before add r4,
// r4, r2, asr #12 at +0x90, not data_ov010_0212ae50 in r0 and data_ov010_0212ae48 in r1 with add r4, r4, r0, asr #12 at
// +0x88 before strh r2, [r1] at +0x90; 6 words differ (first +0x78)
void func_ov010_020fb180(void) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        for (i = 0; i < 2; i++) {
            data_ov010_0212ae9c[i] = 0;
        }
        return;
    }
    if (func_02020608(0) != 0) {
        v2 = data_ov010_0212ae9c[1];
        v3 = data_ov010_0212ae9c[0];
        if (v2 == 0) {
            v2 = v3;
        }
        if (v3 == 0) {
            v3 = v2;
        }
        BOOL v4 = func_ov010_020fb348(v3, v2);
        v1 = data_ov000_020cadb4[0];
        if (v4 != 0) {
            v1 += data_ov010_0212ae50 >> 12;
            data_ov010_0212ae48 = 60;
            if (v1 > 0x1500) {
                v1 = 0x1500;
            }
            data_ov010_0212ae50 += 0x600;
            if (data_ov010_0212ae50 > 0x30000) {
                data_ov010_0212ae50 = 0x30000;
            }
        } else {
            if (data_ov010_0212ae48 != 0) {
                data_ov010_0212ae48 = data_ov010_0212ae48 - 1;
                data_ov010_0212ae4c = 0;
            } else {
                data_ov010_0212ae50 = 0;
                data_ov010_0212ae54 = func_ov000_020ae50c(data_ov000_020cad40, data_ov010_0212ae54, 0x100);
                v1 -= data_ov010_0212ae4c >> 12;
                if (v1 < 0x1000) {
                    v1 = 0x1000;
                }
                data_ov010_0212ae4c += 0x200;
                if (data_ov010_0212ae4c > 0x10000) {
                    data_ov010_0212ae4c = 0x10000;
                }
            }
            data_ov000_020cacfc = data_ov010_0212ae54 - (data_ov000_020caf18[0].mUnk_08 - data_ov000_020cae1c[0]);
        }
        data_ov000_020cadb4[0] = v1;
    }
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae9c[i] = 0;
    }
    data_ov010_0212ae58 = 2;
}

BOOL func_ov010_020fb348(s32 a, s32 b) {
    s32 v1 = data_ov000_020cae1c[0];
    s32 v2 = v1 + data_ov000_020cada4[0];
    s32 v3 = data_ov000_020caf18[0].mUnk_08 - v1;
    if (a < v1 + 0x10000 || v2 - 0x10000 < a) {
        if (a < v1 + 0x10000) {
            data_ov010_0212ae54 -= 0x800;
            if (data_ov010_0212ae54 < -0x60000) {
                data_ov010_0212ae54 = -0x60000;
            }
        }
        data_ov000_020cacfc = data_ov010_0212ae54 - v3;
        return 1;
    }
    if (b < v1 + 0x10000 || v2 - 0x10000 < b) {
        if (b < v1 + 0x10000) {
            data_ov010_0212ae54 -= 0x800;
            if (data_ov010_0212ae54 < -0x60000) {
                data_ov010_0212ae54 = -0x60000;
            }
        }
        data_ov000_020cacfc = data_ov010_0212ae54 - v3;
        return 1;
    }
    data_ov000_020cacfc = data_ov010_0212ae54 - v3;
    return 0;
}

void func_ov010_020fb464(s32 a) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae8c[i] = a;
        data_ov010_0212ae7c[i] = data_ov010_0212ae8c[i];
        data_ov000_020cadb4[i] = a;
        data_ov010_0212ae6c[i] = a;
        data_ov010_0212ae84[i] = 0;
        data_ov010_0212ae40[i] = 0;
        data_ov010_0212ae94[i] = 0x1000;
        data_ov010_0212ae3c[i] = 1;
        data_ov010_0212ae44[i] = 0;
        for (j = 0; j < 4; j++) {
            data_ov010_0212ae74[i][j] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae9c[i] = 0;
    }
    data_ov010_0212ae54 = 0;
    data_ov010_0212ae4c = 0;
    data_ov010_0212ae50 = 0;
    data_ov010_0212ae58 = 0;
}

UnkStruct_02127840::~UnkStruct_02127840() {}

u32 func_ov010_020fb5dc(u32 a, u32 b, u32 c) {
    return (a & 0xf) | ((b & 1) << 4) | ((c & 1) << 15);
}

void UnkStruct_02127840::func_ov010_020fb5f4() {
    if (mUnk_169 == 0) {
        return;
    }
    s32 v1 = 0;
    if (func_02020260(0) == 1) {
        v1 = 1;
    }
    s32 v2 = func_020204c0(v1);
    s32 v3 = func_020204c0(v1 ^ 1);
    s32 v5;
    s32 v4 = (v2 / 10) % 10;
    v5 = v4 != 0 ? 50 : 56;
    func_0200d87c(data_ov052_0215c4c0[0], v5, 0x78, 0, 0, 0, 0, 0, 0, 0);
    func_0200d87c(data_ov052_0215c4c0[2], v5 + 16, 0x78, 0, 0, 0, 0, 0, 0, 0);
    v5 += 29;
    if (v4 != 0) {
        func_0200d87c(data_ov052_0215c54c[v4], v5, 0x78, 0, 0, 0, 0, 0, 0, 0);
        v5 += 14;
    }
    func_0200d87c(data_ov052_0215c54c[v2 % 10], v5, 0x78, 0, 0, 0, 0, 0, 0, 0);
    func_0200d87c(&data_ov052_0215c4ec, 0x2c, 0x64, 0, 0, 0, 0, 0, 0, 0);
    s32 v6 = v4 != 0 ? 0x90 : 0x98;
    func_0200d87c(data_ov052_0215c4c0[1], v6, 0x78, 0, 0, 0, 0, 0, 0, 0);
    func_0200d87c(data_ov052_0215c4c0[2], v6 + 16, 0x78, 0, 0, 0, 0, 0, 0, 0);
    v6 += 29;
    s32 v7 = (v3 / 10) % 10;
    if (v7 != 0) {
        func_0200d87c(data_ov052_0215c54c[v7], v6, 0x78, 0, 0, 0, 0, 0, 0, 0);
        v6 += 14;
    }
    func_0200d87c(data_ov052_0215c54c[v3 % 10], v6, 0x78, 0, 0, 0, 0, 0, 0, 0);
    func_0200d87c(&data_ov052_0215c50c, 0x90, 0x64, 0, 0, 0, 0, 0, 0, 0);
}

BOOL UnkStruct_02127840::func_ov010_020fb900(s32 *a, u8 *b) {
    s32 v1 = a[mUnk_130];
    if (v1 != 0) {
        mUnk_ec.mUnk_04 = v1;
        mUnk_ec.mUnk_08 = v1;
        mUnk_ec.mUnk_0c = v1;
        if (b != 0) {
            mUnk_168 = b[mUnk_130];
        }
        mUnk_130 = mUnk_130 + 1;
        return 0;
    }
    return 1;
}

void UnkStruct_02127840::func_ov010_020fb948() {
    if (mUnk_134 != 0) {
        mUnk_134 = mUnk_134 - 1;
        return;
    }
    mUnk_134 = 20;
    mUnk_124 = 2;
    func_02011e7c(8, 0);
    func_0204e52c(0x100);
    func_ov052_02159508();
}

void UnkStruct_02127840::func_ov010_020fb998() {
    if (mUnk_134 != 0) {
        mUnk_134 = mUnk_134 - 1;
        return;
    }
    mUnk_124 = 1;
    func_02011e7c(4, 0);
    func_0204e52c(0x100);
    func_ov052_02159508();
}

void UnkStruct_02127840::func_ov010_020fb9e0() {
    func_ov010_020fbfdc();
    mUnk_140 = 0x44000;
    mUnk_134 = 0x3c;
}

void UnkStruct_02127840::func_ov010_020fba00() {
    mUnk_134 = 0x3c;
    func_ov010_020fc214();
    mUnk_5c.mUnk_08 = 0x44;
}

void UnkStruct_02127840::func_ov010_020fba20() {
    if (mUnk_12c == 0) {
        if (func_ov010_020fb900(data_ov010_021277e0, 0) != 0) {
            mUnk_12c = 1;
            mUnk_134 = 0x3c;
        }
        return;
    }
    if (mUnk_12c == 1) {
        mUnk_134 = mUnk_134 - 1;
        if (mUnk_134 != 0) {
            return;
        }
        mUnk_12c = 2;
        s32 v1 = data_02085a7c;
        s32 v2 = v1 ^ 1;
        if (func_020204c0(v1) == func_020204c0(v2)) {
            mUnk_130 = 0;
            s32 v3 = data_ov010_021277e0[mUnk_130];
            mUnk_ec.mUnk_04 = v3;
            mUnk_ec.mUnk_08 = v3;
            mUnk_ec.mUnk_0c = v3;
            mUnk_140 = 0x44;
            func_02011e7c(8, 0);
        } else if ((s32) func_020204c0(v1) < (s32) func_020204c0(v2)) {
            mUnk_124 = 1;
            func_ov010_020fc214();
            mUnk_5c.mUnk_08 = 0x44;
            func_02011e7c(4, 0);
        } else {
            mUnk_124 = 2;
            func_ov010_020fbfdc();
            mUnk_140 = 0x44000;
            func_02011e7c(8, 0);
        }
        func_0204e52c(0x100);
        return;
    }
    if (mUnk_12c != 2) {
        return;
    }
    if (func_ov010_020fba20_inline() == 0) {
        func_0204d08c((Unk0204ccec *) this);
        return;
    }
    if (mUnk_169 != 0) {
        return;
    }
    if (func_ov010_020fb900(data_ov010_021277e0, 0) != 0) {
        mUnk_169 = 1;
    }
}

void UnkStruct_02127840::func_ov010_020fbbe0() {
    func_0200d87c(mUnk_144, 0x80, mUnk_140, 0, 0, 0, (s32 *) &mUnk_ec, 0, 0, 0);
    func_ov010_020fb5f4();
}

void UnkStruct_02127840::func_ov010_020fbc2c() {
    mUnk_144 = &data_ov054_0216f6ec;
    mUnk_140 = 0x5c;
    mUnk_169 = 0;
    func_02009a98(0x697, 0);
}

void UnkStruct_02127840::func_ov010_020fbc5c() {
    if (func_ov010_020fba20_inline() != 0) {
        func_ov010_020fb900(data_ov010_021277e0, 0);
    } else {
        func_0204d08c((Unk0204ccec *) this);
    }
}

void UnkStruct_02127840::func_ov010_020fbcb4() {
    func_0200d87c(&data_ov054_0216f6ec, 0x80, 0x60, 0, 0, 0, (s32 *) &mUnk_ec, 0, 0, 0);
}

void UnkStruct_02127840::func_ov010_020fbcf8() {
    mUnk_130 = 0;
    s32 v1 = data_ov010_021277e0[mUnk_130];
    mUnk_ec.mUnk_04 = v1;
    mUnk_ec.mUnk_08 = v1;
    mUnk_ec.mUnk_0c = v1;
    func_02009a98(0x697, 0);
}

void UnkStruct_02127840::func_ov010_020fbd30() {
    if (mUnk_12c == 0) {
        mUnk_134 = mUnk_134 - 1;
        if (mUnk_134 != 0) {
            return;
        }
        mUnk_12c = 1;
        func_020210dc(8);
        return;
    }
    if (mUnk_12c == 1) {
        mUnk_b4 = mUnk_b4 + 0x900;
        if (mUnk_b4 > 0x10000) {
            mUnk_b4 = 0x10000;
        }
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_b4;
        if (mUnk_5c.mUnk_08 < mUnk_140) {
            return;
        }
        mUnk_5c.mUnk_08 = mUnk_140;
        mUnk_134 = 20;
        mUnk_12c = 2;
        return;
    }
    if (mUnk_12c == 2) {
        if (func_020437f4(&mUnk_ec.mUnk_08, 0x800, 0x400, 0x800, 0x40) != 0) {
            return;
        }
        mUnk_148.func_0201dbcc(0x400, 0x180, 0x8000, 0x7fffffff);
        mUnk_12c = 3;
        return;
    }
    if (mUnk_12c == 3) {
        mUnk_ec.mUnk_08 = mUnk_148.func_0201da70(0x10000, 0) >> 4;
        if (mUnk_148.mUnk_1f == 0) {
            return;
        }
        if (mUnk_128 == 4) {
            mUnk_169 = 1;
            mUnk_12c = 8;
        } else {
            mUnk_12c = 6;
        }
        return;
    }
    if (mUnk_12c == 6) {
        if ((data_ov000_020ca8c0 & 0x4000) != 0) {
            mUnk_b4 = 0;
            mUnk_12c = 7;
        }
        return;
    }
    if (mUnk_12c == 7) {
        mUnk_b4 = mUnk_b4 + 0x900;
        if (mUnk_b4 > 0x10000) {
            mUnk_b4 = 0x10000;
        }
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_b4;
        if (mUnk_5c.mUnk_08 >= 0x100000) {
            mUnk_12c = mUnk_12c + 1;
        }
        return;
    }
    if (mUnk_12c != 8) {
        return;
    }
    if (func_ov010_020fba20_inline() != 0) {
        return;
    }
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02127840::func_ov010_020fbf60() {
    Unk0200c600 v1;
    s32 v2 = mUnk_5c.mUnk_04;
    s32 v3 = mUnk_5c.mUnk_08;
    v1.mUnk_00 = 0;
    v1.mUnk_02 = 16;
    mUnk_ec.mUnk_04 = ((0x1000 - mUnk_ec.mUnk_08) >> 2) + 0x1000;
    func_0200d87c(mUnk_144, v2 >> 12, v3 >> 12, 0, mUnk_168, 0, (s32 *) &mUnk_ec, 0, &v1, 0);
    func_ov010_020fb5f4();
}

void UnkStruct_02127840::func_ov010_020fbfdc() {
    mUnk_140 = (mUnk_5c.mUnk_08 + 16) << 12;
    mUnk_5c.mUnk_04 = 0x80000;
    mUnk_5c.mUnk_08 = -0x14000;
    mUnk_b4 = 0;
    mUnk_12c = 0;
    mUnk_130 = 0;
    mUnk_134 = 20;
    mUnk_144 = data_ov010_021276e4[mUnk_13c];
    func_02009a98(data_ov010_02127704[mUnk_13c], 0);
}

void UnkStruct_02127840::func_ov010_020fc050() {
    if (mUnk_12c == 0) {
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0xc000;
        if (mUnk_5c.mUnk_04 > 0x80000) {
            return;
        }
        mUnk_5c.mUnk_04 = 0x80000;
        mUnk_134 = 20;
        mUnk_12c = 1;
        return;
    }
    if (mUnk_12c == 1) {
        mUnk_134 = mUnk_134 - 1;
        if (mUnk_134 == 0) {
            mUnk_12c = 2;
        }
        return;
    }
    if (mUnk_12c == 2) {
        if (func_ov010_020fb900(data_ov010_0212780c, data_ov010_0212771c[mUnk_13c]) == 0) {
            return;
        }
        if (mUnk_13c != 0) {
            mUnk_168 = 3;
        } else {
            mUnk_168 = 1;
        }
        if (mUnk_128 == 4) {
            mUnk_169 = 1;
            mUnk_12c = 5;
        } else {
            mUnk_12c = 3;
        }
        return;
    }
    if (mUnk_12c == 3) {
        if ((data_ov000_020ca8c0 & 0x4000) != 0) {
            mUnk_12c = 4;
        }
        return;
    }
    if (mUnk_12c == 4) {
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0xc000;
        if (mUnk_5c.mUnk_04 <= -0x80000) {
            mUnk_12c = mUnk_12c + 1;
        }
        return;
    }
    if (mUnk_12c != 5) {
        return;
    }
    if (func_ov010_020fba20_inline() != 0) {
        return;
    }
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02127840::func_ov010_020fc1c0() {
    func_0200d87c(mUnk_144, mUnk_5c.mUnk_04 >> 12, mUnk_5c.mUnk_08, 0, mUnk_168, 0, (s32 *) &mUnk_ec, 0, 0, 0);
    func_ov010_020fb5f4();
}

void UnkStruct_02127840::func_ov010_020fc214() {
    mUnk_5c.mUnk_04 = 0x180000;
    mUnk_12c = 0;
    mUnk_130 = 0;
    if (func_ov010_020fc214_inline() != 0) {
        mUnk_144 = data_ov010_02127754[mUnk_13c];
        func_02009a98(data_ov010_0212774c[mUnk_13c], 0);
    } else {
        mUnk_144 = data_ov010_02127764[mUnk_13c];
        func_02009a98(data_ov010_0212770c[mUnk_13c], 0);
    }
}
