#include "autoload_3/data_0208b320.h"

static inline BOOL func_ov010_020fc2b4_inline(void) {
    return data_02085a84 != 0;
}

UnkStruct_02127840 *func_ov010_020fc95c(void) {
    return new UnkStruct_02127840();
}

u8 data_ov010_021277bc[12] = {14, 14, 14, 14, 15, 15, 15, 15, 3, 3, 0, 0};

Unk021277d4 data_ov010_021277d4 = {func_ov010_020fc95c, 0x190012, 0};

u8 data_ov010_021277c8[12] = {14, 14, 14, 14, 15, 15, 15, 15, 1, 1, 0, 0};

s32 data_ov010_021277e0[11] = {2048, 2432, 2816, 3200, 3584, 3968, 4352, 4736, 4352, 4096, 0};

s32 data_ov010_0212780c[11] = {4096, 4352, 4608, 4864, 4915, 4915, 4864, 4608, 4352, 4096, 0};

s32 UnkStruct_02127840::func_v0() {
    u32 v2 = mUnk_08;
    mUnk_124 = v2 & 0xf;
    mUnk_13c = (v2 >> 4) & 1;
    mUnk_128 = mUnk_124;
    if (mUnk_13c != 0) {
        mUnk_168 = 3;
    } else {
        mUnk_168 = 1;
    }
    mUnk_11f = 0x80;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    if (v2 == 0) {
        if (func_ov010_020fc2b4_inline() == 0) {
            data_02088b78 = 0;
        }
    }
    static Unk02127840Fn v1[7] = {data_ov010_021276ec, data_ov010_0212775c, data_ov010_021276f4, data_ov010_02127774,
                                  data_ov010_021277a4, data_ov010_021276dc, data_ov010_021277b4};
    (this->*v1[mUnk_124])();
    return 1;
}

s32 UnkStruct_02127840::func_v3() {
    if (func_ov010_020fc2b4_inline() != 0) {
        func_ov052_021594c4();
    }
    return 1;
}

void UnkStruct_02127840::func_v12() {}

s32 UnkStruct_02127840::func_v9() {
    static Unk02127840Fn v1[7] = {data_ov010_0212779c, data_ov010_02127794, data_ov010_0212778c, data_ov010_02127784,
                                  data_ov010_0212777c, data_ov010_02127714, data_ov010_0212776c};
    (this->*v1[mUnk_124])();
    return 1;
}

s32 UnkStruct_02127840::func_v6() {
    static Unk02127840Fn v1[7] = {data_ov010_021276fc, data_ov010_0212772c, data_ov010_02127744, data_ov010_02127734,
                                  data_ov010_0212773c, data_ov010_021277ac, data_ov010_02127724};
    (this->*v1[mUnk_124])();
    return 1;
}

void UnkStruct_02127840::func_ov010_020fc54c() {
    mUnk_12c = 0;
    mUnk_130 = 0;
    mUnk_138 = 3;
    mUnk_134 = 30;
    mUnk_ec.x = 0;
    mUnk_ec.y = 0;
    mUnk_ec.z = 0;
}

void UnkStruct_02127840::func_ov010_020fc548() {}

void UnkStruct_02127840::func_ov010_020fc2b4() {
    if (mUnk_12c == 0) {
        if (data_02088f48.func_02007cb0() == 0) {
            return;
        }
        mUnk_134 = mUnk_134 - 1;
        if (mUnk_134 != 0) {
            return;
        }
        if (func_ov010_020fc2b4_inline() == 0) {
            mUnk_12c = 1;
            mUnk_134 = 10;
        } else {
            mUnk_12c = 2;
        }
        return;
    }
    if (mUnk_12c == 1) {
        mUnk_134 = mUnk_134 - 1;
        if (mUnk_134 == 0) {
            mUnk_12c = 3;
        }
        return;
    }
    if (mUnk_12c == 2) {
        if (data_ov000_020cad40->func_ov000_020ae5c4() != 0) {
            mUnk_12c = 3;
        }
        return;
    }
    if (mUnk_12c == 3) {
        if (func_ov010_020fc2b4_inline() == 0) {
            data_02088b78 = 1;
            func_02011f04(func_0201e020(data_02085a7c));
            UnkStruct_021284e8 *v1 = func_02020608(data_02085a7c);
            if (func_02020178(data_02085a7c) > 60) {
                v1->func_ov011_0212b740(2);
            } else if (func_0202013c(data_02085a7c) != 0) {
                v1->func_ov011_0212b740(3);
            }
        }
        mUnk_12c = 4;
        return;
    }
    if (mUnk_12c == 4) {
        if ((data_ov000_020ca8d0 & 0x4000) != 0 || func_ov010_020fc2b4_inline() != 0) {
            data_ov000_020ca850 = 0;
        } else {
            data_ov000_020ca850 &= ~2;
            data_ov000_020ca8d0 |= 0x2000;
        }
        data_ov000_020ca898 &= ~1;
        mUnk_12c = 6;
        mUnk_134 = 1;
        return;
    }
    if (mUnk_12c != 6) {
        return;
    }
    data_ov000_020cad40->func_ov000_020ae454(data_02085a7c);
    mUnk_134 = mUnk_134 - 1;
    if (mUnk_134 != 0) {
        return;
    }
    data_ov000_020ca880 &= ~8;
    ((UnkStruct_0201325c *) this)->func_0204d08c();
}

static inline BOOL func_ov010_020fba20_inline(void) {
    return (data_02088f48.mUnk_5be[data_02085a7c] & 8) == 0;
}

static inline BOOL func_ov010_020fc214_inline(void) {
    return data_02085a84 != 0;
}

void UnkStruct_02127840::func_ov010_020fc214() {
    mUnk_5c.x = 0x180000;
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

void UnkStruct_02127840::func_ov010_020fc1c0() {
    func_0200d87c(mUnk_144, mUnk_5c.x >> 12, mUnk_5c.y, 0, mUnk_168, 0, (UnkStruct_020391e8 *) &mUnk_ec, 0, 0, 0);
    func_ov010_020fb5f4();
}

void UnkStruct_02127840::func_ov010_020fc050() {
    if (mUnk_12c == 0) {
        mUnk_5c.x = mUnk_5c.x - 0xc000;
        if (mUnk_5c.x > 0x80000) {
            return;
        }
        mUnk_5c.x = 0x80000;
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
        mUnk_5c.x = mUnk_5c.x - 0xc000;
        if (mUnk_5c.x <= -0x80000) {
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
    ((UnkStruct_0201325c *) this)->func_0204d08c();
}

void UnkStruct_02127840::func_ov010_020fbfdc() {
    mUnk_140 = (mUnk_5c.y + 16) << 12;
    mUnk_5c.x = 0x80000;
    mUnk_5c.y = -0x14000;
    mUnk_b4 = 0;
    mUnk_12c = 0;
    mUnk_130 = 0;
    mUnk_134 = 20;
    mUnk_144 = data_ov010_021276e4[mUnk_13c];
    func_02009a98(data_ov010_02127704[mUnk_13c], 0);
}

void UnkStruct_02127840::func_ov010_020fbf60() {
    Unk0200c600 v1;
    s32 v2 = mUnk_5c.x;
    s32 v3 = mUnk_5c.y;
    v1.mUnk_00 = 0;
    v1.mUnk_02 = 16;
    mUnk_ec.x = ((0x1000 - mUnk_ec.y) >> 2) + 0x1000;
    func_0200d87c(mUnk_144, v2 >> 12, v3 >> 12, 0, mUnk_168, 0, (UnkStruct_020391e8 *) &mUnk_ec, 0, &v1, 0);
    func_ov010_020fb5f4();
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
        mUnk_5c.y = mUnk_5c.y + mUnk_b4;
        if (mUnk_5c.y < mUnk_140) {
            return;
        }
        mUnk_5c.y = mUnk_140;
        mUnk_134 = 20;
        mUnk_12c = 2;
        return;
    }
    if (mUnk_12c == 2) {
        if (func_020437f4(&mUnk_ec.y, 0x800, 0x400, 0x800, 0x40) != 0) {
            return;
        }
        mUnk_148.func_0201dbcc(0x400, 0x180, 0x8000, 0x7fffffff);
        mUnk_12c = 3;
        return;
    }
    if (mUnk_12c == 3) {
        mUnk_ec.y = mUnk_148.func_0201da70(0x10000, 0) >> 4;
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
        mUnk_5c.y = mUnk_5c.y + mUnk_b4;
        if (mUnk_5c.y >= 0x100000) {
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
    ((UnkStruct_0201325c *) this)->func_0204d08c();
}

void UnkStruct_02127840::func_ov010_020fbcf8() {
    mUnk_130 = 0;
    s32 v1 = data_ov010_021277e0[mUnk_130];
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    func_02009a98(0x697, 0);
}

void UnkStruct_02127840::func_ov010_020fbcb4() {
    func_0200d87c(&data_ov054_0216f6ec, 0x80, 0x60, 0, 0, 0, (UnkStruct_020391e8 *) &mUnk_ec, 0, 0, 0);
}

void UnkStruct_02127840::func_ov010_020fbc5c() {
    if (func_ov010_020fba20_inline() != 0) {
        func_ov010_020fb900(data_ov010_021277e0, 0);
    } else {
        this->func_0204d08c();
    }
}

void UnkStruct_02127840::func_ov010_020fbc2c() {
    mUnk_144 = &data_ov054_0216f6ec;
    mUnk_140 = 0x5c;
    mUnk_169 = 0;
    func_02009a98(0x697, 0);
}

void UnkStruct_02127840::func_ov010_020fbbe0() {
    func_0200d87c(mUnk_144, 0x80, mUnk_140, 0, 0, 0, (UnkStruct_020391e8 *) &mUnk_ec, 0, 0, 0);
    func_ov010_020fb5f4();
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
            mUnk_ec.x = v3;
            mUnk_ec.y = v3;
            mUnk_ec.z = v3;
            mUnk_140 = 0x44;
            func_02011e7c(8, 0);
        } else if ((s32) func_020204c0(v1) < (s32) func_020204c0(v2)) {
            mUnk_124 = 1;
            func_ov010_020fc214();
            mUnk_5c.y = 0x44;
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
        this->func_0204d08c();
        return;
    }
    if (mUnk_169 != 0) {
        return;
    }
    if (func_ov010_020fb900(data_ov010_021277e0, 0) != 0) {
        mUnk_169 = 1;
    }
}

void UnkStruct_02127840::func_ov010_020fba00() {
    mUnk_134 = 0x3c;
    func_ov010_020fc214();
    mUnk_5c.y = 0x44;
}

void UnkStruct_02127840::func_ov010_020fb9e0() {
    func_ov010_020fbfdc();
    mUnk_140 = 0x44000;
    mUnk_134 = 0x3c;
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

BOOL UnkStruct_02127840::func_ov010_020fb900(s32 *a, u8 *b) {
    s32 v1 = a[mUnk_130];
    if (v1 != 0) {
        mUnk_ec.x = v1;
        mUnk_ec.y = v1;
        mUnk_ec.z = v1;
        if (b != 0) {
            mUnk_168 = b[mUnk_130];
        }
        mUnk_130 = mUnk_130 + 1;
        return 0;
    }
    return 1;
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

u32 func_ov010_020fb5dc(u32 a, u32 b, u32 c) {
    return (a & 0xf) | ((b & 1) << 4) | ((c & 1) << 15);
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
            data_ov010_0212ae48 = 60;
            v1 += data_ov010_0212ae50 >> 12;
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
                data_ov010_0212ae54 = data_ov000_020cad40->func_ov000_020ae50c(data_ov010_0212ae54, 0x100);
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

void func_ov010_020fb0c4(void) {
    s32 i;
    s32 v1;
    s32 v2;
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        data_ov010_0212ae58 = 1;
        return;
    }
    v1 = data_ov000_020cad40->func_ov000_020ae50c(data_ov000_020cacfc, 0x800);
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

void func_ov010_020fb044(void) {
    u32 a;
    a = data_ov000_020cadb4[0];
    a = (s32) a;
    s32 v3 = a + data_ov010_0212ae84[0];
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

void func_ov010_020fad9c(void) {
    s32 v5;
    s32 v6;
    s32 v1;
    s32 v3;
    s32 j;
    s32 i;
    s32 v2;
    u32 v4;

    v6 = data_ov010_0212ae58;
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
                v3 = data_ov010_021276d4[j];
                v4 = func_02020608(i)->mUnk_2be;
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
                v5 = (s32) (((s64) data_ov010_0212ae7c[i] * data_ov010_0212ae94[i] + 0x800) >> 12);
                if (data_ov010_0212ae3c[i] != 0) {
                    v5 = func_ov000_020b05ac(v5);
                }
                data_ov000_020cadb4[i] = v5;
            }
        }
    }
}

void func_ov010_020facfc(s32 a, s32 b, u8 c, u8 d) {
    if (a == 0) {
        return;
    }
    if (d != 0) {
        a = func_ov000_020b05ac(a);
    }
    if (a == data_ov010_0212ae8c[c]) {
        return;
    }
    data_ov010_0212ae7c[c] = data_ov000_020cadb4[c];
    data_ov010_0212ae8c[c] = a;
    data_ov010_0212ae5c[c] = b;
    data_ov010_0212ae84[c] = (a - data_ov010_0212ae7c[c]) / b;
    data_ov010_0212ae3c[c] = d;
}

void func_ov010_020fac88(s32 a, s32 b) {
    if (a == 0) {
        return;
    }
    s32 v1 = func_ov000_020b05ac(a);
    data_ov010_0212ae7c[b] = v1;
    data_ov010_0212ae8c[b] = v1;
    data_ov010_0212ae5c[b] = 1;
    data_ov010_0212ae84[b] = 0;
    data_ov010_0212ae3c[b] = 1;
    data_ov000_020cadb4[b] = v1;
    data_ov010_0212ae6c[b] = v1;
}

void func_ov010_020fabd8(s32 a, s32 b) {
    if (a == 0) {
        return;
    }
    s32 v1 = func_ov000_020b05ac(a);
    data_ov010_0212ae7c[b] = v1;
    data_ov010_0212ae8c[b] = v1;
    data_ov000_020cadb4[b] = v1;
    data_ov010_0212ae6c[b] = v1;
    data_ov010_0212ae5c[b] = 1;
    data_ov010_0212ae84[b] = 0;
    data_ov010_0212ae40[b] = 0;
    data_ov010_0212ae94[b] = 0x1000;
    data_ov010_0212ae3c[b] = 1;
    data_ov010_0212ae44[b] = 0;
    func_ov010_020fabb0(b);
}

void func_ov010_020fabb0(s32 a) {
    s32 i;
    u8 *v1 = data_ov010_0212ae74[a];
    s64 b;
    u32 c;
    i = 0;
    c = (s64) i;
    i = c;
    if (i < 4) {
        do {
            b = c;
            i = i + 1;
            *v1 = b;
            ++v1;
        } while (i < 4);
    }
}

void func_ov010_020fab64(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        UnkStruct_021284e8 *v1 = func_02020608(i);
        if (v1 != 0) {
            data_ov010_0212ae64[i] = v1->mUnk_5c.x;
        }
    }
    data_ov010_0212ae48 = 0;
}

void UnkStruct_02039208::func_ov010_020fa888(u32 b, u8 c) {
    s32 v6;
    u32 v1 = b & 3;
    u32 v2 = b & 0x80000000;
    u32 v3 = b & 9;
    s32 v8;
    UnkStruct_020986e0 *v5;
    u8 i;
    s32 v7;
    b = b & 8;
    for (i = 0; i < 2; i++) {
        v5 = (UnkStruct_020986e0 *) func_02020608(i);
        if (v5 == 0) {
            continue;
        }
        if (c != v5->mUnk_2be) {
            if (data_ov010_0212ae44[i] != 0) {
                func_ov010_020fac88(0x1000, i);
                data_ov010_0212ae44[i] = 0;
            }
        } else {
            data_ov010_0212ae44[i] = 1;
            v6 = v5->mUnk_5c.x;
            v7 = x - v6;
            v8 = v7 < 0 ? -v7 : v7;
            s32 v9 = data_ov000_020cadb4[i];
            if (b == 0 && v1 == 0) {
                if (v2 != 0) {
                    func_ov010_020facfc(0x1200, 16, i, 1);
                } else if (v9 >= 0x1000) {
                    s32 v10 = v8;
                    s32 v11;
                    if (v8 < 0x80000) {
                        v10 = 0x80000;
                    } else if (v8 > 0x100000) {
                        v10 = 0x100000;
                    }
                    v11 = (FX_Div(v10 - 0x80000, 0x80000) << 4) / 4096;
                    if (v11 == 0) {
                        v11 = 1;
                    }
                    func_020437f4(&v9, (v10 - 0x80000) / 256 + 0x1000, 0x800, 0x1000, 0x100);
                    func_ov010_020facfc(v9, v11, i, 1);
                }
            }
            s32 v13 = (s32) (((s64) v9 * 0x68000 + 0x800) >> 12);
            v8 /= 2;
            if (v8 > v13) {
                v8 = v13;
            }
            if (v7 < 0) {
                v8 = -v8;
            }
            s32 v14 = v6 + v8;
            UnkStruct_02039208 *v16 = &v5->mUnk_5c;
            UnkStruct_02039208 v15(*v16);
            if (v3 != 0) {
                func_02043464(&data_ov010_0212ae64[i], b == 0 ? v14 : v15.x, 0x3000);
                v15.x = data_ov010_0212ae64[i];
            } else {
                data_ov010_0212ae64[i] = v14;
                v15.x = data_ov010_0212ae64[i];
            }
            data_ov000_020caeb8[i].x = v15.x;
            data_ov000_020caeb8[i].y = v15.y;
            data_ov000_020caeb8[i].z = v15.z;
            data_ov000_020caed8[i].x = 0;
            data_ov000_020caed8[i].y = 0;
            data_ov000_020caed8[i].z = 0;
        }
    }
}

void func_ov010_020fa838(s32 a) {
    s32 i;
    data_ov000_020cae24[0] = 0x1800;
    for (i = 0; i < 2; i++) {
        if (data_ov010_0212ae9c[i] == 0) {
            data_ov010_0212ae9c[i] = a;
            data_ov010_0212ae58 = 1;
            return;
        }
    }
}
