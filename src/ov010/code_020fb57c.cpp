#include "autoload_3/data_0208b320.h"

static inline BOOL func_ov010_020fc2b4_inline(void) {
    return data_02085a84 != 0;
}

UnkStruct_02127840 *func_ov010_020fc95c(void) {
    return new UnkStruct_02127840();
}

u8 data_ov010_021277c8[12] = {14, 14, 14, 14, 15, 15, 15, 15, 1, 1, 0, 0};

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

Unk021277d4 data_ov010_021277d4 = {func_ov010_020fc95c, 0x190012, 0};

u8 data_ov010_021277bc[12] = {14, 14, 14, 14, 15, 15, 15, 15, 3, 3, 0, 0};

s32 UnkStruct_02127840::func_v6() {
    static Unk02127840Fn v1[7] = {data_ov010_021276fc, data_ov010_0212772c, data_ov010_02127744, data_ov010_02127734,
                                  data_ov010_0212773c, data_ov010_021277ac, data_ov010_02127724};
    (this->*v1[mUnk_124])();
    return 1;
}

s32 data_ov010_021277e0[11] = {2048, 2432, 2816, 3200, 3584, 3968, 4352, 4736, 4352, 4096, 0};

s32 data_ov010_0212780c[11] = {4096, 4352, 4608, 4864, 4915, 4915, 4864, 4608, 4352, 4096, 0};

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
        if (data_02088f48.mUnk_00.func_02007cb0() == 0) {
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
    return (data_02088f48.mUnk_00.mUnk_5be[data_02085a7c] & 8) == 0;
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
