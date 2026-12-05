#include "ov128/code_020c39d8_ov128.h"
#include "ov128/code_020c3350_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020c0db8_ov128.h"
#include "ov128/code_020bff00_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_02124a5cD data_ov128_02104d1c(0xd307);
UnkStruct_021249ecD data_ov128_02104ce4(0xd305);
UnkStruct_021249ecD data_ov128_02104cfc(0xd300);
UnkStruct_021249ecD data_ov128_02104cc4(0xd30f);
UnkStruct_021249ecD data_ov128_02104cdc(0xd303);
UnkStruct_021249ecD data_ov128_02104ccc(0xd309);
UnkStruct_021249ecD data_ov128_02104cbc(0xd30e);
UnkStruct_021249ecD data_ov128_02104cd4(0xd301);
UnkStruct_021249ecD data_ov128_02104d24(0xd304);
UnkStruct_021249ecD data_ov128_02104cec(0xd30d);
UnkStruct_021249ecD data_ov128_02104d14(0xd30c);
UnkStruct_021249ecD data_ov128_02104cf4(0xd308);
UnkStruct_021249ecD data_ov128_02104d04(0xd30b);
UnkStruct_021249ecD data_ov128_02104d0c(0xd30a);
s32 data_ov128_02104cb4[2] = {data_ov128_020fb2e4.mUnk_00, data_ov128_020fb2e4.mUnk_04};
s32 data_ov128_02104c70 = data_ov128_020fb2d8;
s32 data_ov128_02104c5c = data_ov128_020fb2d4;
s32 data_ov128_02104c98 = data_ov128_020fb2e0;
s32 data_ov128_02104c74 = data_ov128_020fb2d0;
s32 data_ov128_02104c78 = data_ov128_020fb2dc;
s16 data_ov128_02104c54;
Unk0205a70c *data_ov128_02104c58;
Unk0205a70c *data_ov128_02104c60;
Unk0205a70c *data_ov128_02104c64;
Unk0205a70c *data_ov128_02104c68;
Unk0205a70c *data_ov128_02104c6c;
Unk0205a70c *data_ov128_02104c7c;
Unk0205a70c *data_ov128_02104c80;
Unk0205a70c *data_ov128_02104c84;
Unk0205a70c *data_ov128_02104c88;
Unk0205a70c *data_ov128_02104c8c;
s32 data_ov128_02104c90;
s32 data_ov128_02104c94;
s32 data_ov128_02104c9c;
s32 data_ov128_02104ca0;
s32 data_ov128_02104ca4;
UnkStruct_020c2008 *data_ov128_02104ca8;
Unk0205a70c *data_ov128_02104cac;
Unk0205a70c *data_ov128_02104cb0;


BOOL UnkStruct_020c2008::func_ov128_020c26c8(s32 b) {
    data_ov128_02104c94 = b;
    data_ov128_02104ca8 = this;
    for (s32 c = 0; c < data_ov128_02104c94; c++) {
        if (data_ov128_02104ca8[c].func_ov128_020c1e44() == 0) {
            return FALSE;
        }
        UnkStruct_020c2008 *d = &data_ov128_02104ca8[c];
        if (c < 5) {
            data_ov128_02104de8[c] = d;
        }
    }
    return TRUE;
}

void func_ov128_020c269c(s32 a) {
    data_ov128_02104cb4[0] = data_ov128_020fb2e4.mUnk_00 + (a << 12);
    data_ov128_02104cb4[1] = data_ov128_020fb2e4.mUnk_04 + (a << 12);
}

void func_ov128_020c2584(s32 a) {
    if (a > 10240) {
        a = 10240;
    }
    s32 b = FX_Sqrt(a);
    data_ov128_02104c70 = (s32) (((s64) b * -9216 + 0x800) >> 12);
    data_ov128_02104c5c = (s32) (((s64) a * 224 + 0x800) >> 12);
    data_ov128_02104c98 = (s32) (((s64) b * 3072 + 0x800) >> 12);
    data_ov128_02104c74 = (s32) (((s64) b * 18432 + 0x800) >> 12);
    data_ov128_02104c78 = (s32) (((s64) b * 21504 + 0x800) >> 12);
}

void func_ov128_020c249c(u32 a, s32 b) {
    func_ov128_020c2584((a % 5 + a / 5) * 336 + 4096);
    func_ov128_020c269c(b);
    data_ov128_020fe614 = 3;
    data_ov128_02104ca0 = 0;
    data_ov128_02104c9c = 0;
    data_ov128_02104c90 = 0;
    for (s32 c = 0; c < data_ov128_02104c94; c++) {
        data_ov128_02104ca8[c].func_ov128_020c1dac();
        data_ov128_02104ca8[c].func_ov128_020bffdc();
    }
    func_ov127_020a4c58(0, NULL);
}

void func_ov128_020c2424(void) {
    for (s32 a = 0; a < data_ov128_02104c94; a++) {
        data_ov128_02104ca8[a].func_ov128_020c002c();
    }
    if (data_ov128_02104c90 != 0) {
        func_ov128_020ed824();
    } else {
        func_ov128_020ed810();
    }
    func_ov127_020a4c24();
}

void func_ov128_020c22e4(void) {
    UnkStruct_02039208 a(0, 0, -4088);
    a.func_02045808(8192);
    a.func_02045760(0);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightVector(0, a.x, a.y, a.z);
    UnkStruct_02039208 b(0, 0, -4088);
    b.func_02045808(-8192);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightVector(0, b.x, b.y, b.z);
    for (s32 c = 0; c < data_ov128_02104c94; c++) {
        data_ov128_02104ca8[c].func_ov128_020bffb8();
    }
    func_ov127_020a4bf4();
}

void func_ov128_020c225c(void) {
    s32 i = 0;
    data_ov128_02104c5c = 256;
    data_ov128_02104c70 = -18432;
    for (; i < data_ov128_02104c94; i++) {
        data_ov128_02104ca8[i].func_ov128_020c01bc();
        data_ov128_02104ca8[i].func_ov128_020bffdc();
    }
}

BOOL func_ov128_020c21d4(void) {
    for (s32 v1 = 0; v1 < data_ov128_02104c94; v1++) {
        if (data_ov128_02104ca8[v1].mUnk_7c != data_ov128_020fe640) {
            return 0;
        }
    }
    return 1;
}

UnkStruct_020c2008::UnkStruct_020c2008() {}

UnkStruct_020c2008::~UnkStruct_020c2008() {
    func_0204430c(&data_ov128_02104d1c);
    func_0204430c(&data_ov128_02104ce4);
    func_0204430c(&data_ov128_02104cfc);
    func_0204430c(&data_ov128_02104cc4);
    func_0204430c(&data_ov128_02104cdc);
    func_0204430c(&data_ov128_02104ccc);
    func_0204430c(&data_ov128_02104cbc);
    func_0204430c(&data_ov128_02104cd4);
    func_0204430c(&data_ov128_02104d24);
    func_0204430c(&data_ov128_02104cec);
    func_0204430c(&data_ov128_02104d14);
    func_0204430c(&data_ov128_02104cf4);
    func_0204430c(&data_ov128_02104d04);
    data_ov128_02104cac = 0;
    data_ov128_02104c84 = 0;
    data_ov128_02104c68 = 0;
    data_ov128_02104c80 = 0;
    data_ov128_02104cb0 = 0;
    data_ov128_02104c58 = 0;
    data_ov128_02104c88 = 0;
    data_ov128_02104c64 = 0;
    data_ov128_02104c7c = 0;
    data_ov128_02104c8c = 0;
    data_ov128_02104c6c = 0;
    data_ov128_02104c60 = 0;
}

BOOL UnkStruct_020c2008::func_ov128_020c1e44() {
    NNSG3dResFileHeader *a = func_ov130_02124a00(&data_ov128_02104d1c);
    data_ov128_02104cac = func_ov130_021249cc(&data_ov128_02104ce4);
    data_ov128_02104c84 = func_ov130_021249cc(&data_ov128_02104cfc);
    data_ov128_02104c68 = func_ov130_021249cc(&data_ov128_02104cc4);
    data_ov128_02104c80 = func_ov130_021249cc(&data_ov128_02104cdc);
    data_ov128_02104cb0 = func_ov130_021249cc(&data_ov128_02104ccc);
    data_ov128_02104c58 = func_ov130_021249cc(&data_ov128_02104cbc);
    data_ov128_02104c88 = func_ov130_021249cc(&data_ov128_02104cd4);
    data_ov128_02104c64 = func_ov130_021249cc(&data_ov128_02104d24);
    data_ov128_02104c7c = func_ov130_021249cc(&data_ov128_02104cec);
    data_ov128_02104c8c = func_ov130_021249cc(&data_ov128_02104d14);
    data_ov128_02104c6c = func_ov130_021249cc(&data_ov128_02104cf4);
    data_ov128_02104c60 = func_ov130_021249cc(&data_ov128_02104d04);
    BOOL b = mUnk_84.func_ov130_021252a4(a, data_ov128_02104c58, 0, 0, 0);
    mUnk_70 = 0;
    if (data_ov128_0210438c != 0) {
        data_ov128_0210438c->func_ov127_0209ce28(&mUnk_20, &mUnk_64);
    }
    mUnk_50 = 0;
    func_0205a010(mUnk_84.mUnk_58, 0x6bff);
    func_02059fd0(mUnk_84.mUnk_58, 0x21d);
    func_ov128_020c1dac();
    return b;
}

void UnkStruct_020c2008::func_ov128_020c1dac() {
    mUnk_20.y = data_ov128_02104cb4[0];
    mUnk_20.x = -589824;
    mUnk_20.z = 0;
    mUnk_40.x = data_0208b748.mUnk_04;
    mUnk_40.y = (s32) data_0208b748.mUnk_08;
    mUnk_40.z = (s32) data_0208b748.mUnk_0c;
    mUnk_50 = 0;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    mUnk_7c = data_ov128_020fe658;
}

void UnkStruct_020c2008::func_ov128_020c1d98() {
    mUnk_20.y = data_ov128_02104cb4[0];
}

BOOL UnkStruct_020c2008::func_ov128_020c1d4c() {
    return mUnk_7c == data_ov128_020fe668;
}

void UnkStruct_020c2008::func_ov128_020c1cd4() {
    mUnk_50 = 0;
    mUnk_20.y = data_ov128_02104cb4[0];
    mUnk_20.z = 0;
    mUnk_40.x = 0;
    mUnk_40.y = 0;
    mUnk_40.z = 0;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c64, 0, 0x40000000, 2048, 0);
    mUnk_7c = data_ov128_020fe670;
}

void UnkStruct_020c2008::func_ov128_020c1b08() {
    mUnk_20.y = data_ov128_02104cb4[0];
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104d24.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104cbc.mUnk_04, 0)) {
        if (mUnk_40.x < 0) {
            if (mUnk_20.x >= -458752) {
                return;
            }
            mUnk_20.x = -458752;
            mUnk_40.x = 0;
            mUnk_84.func_ov130_021251b0(data_ov128_02104c7c, 0, 0x40000000, 2048, 0);
            return;
        }
        if (func_020433f8(&mUnk_58.mUnk_06, -16384, 2048) != 0) {
            mUnk_40.x = -4096;
        }
        return;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104cec.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c8c, 0, 0x40000000, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 != func_0205a70c((Unk0205a70c *) data_ov128_02104d14.mUnk_04, 0)) {
        return;
    }
    if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    func_ov128_020c1a24();
}

void UnkStruct_020c2008::func_ov128_020c1a24() {
    mUnk_50 = 0;
    mUnk_20.y = data_ov128_02104cb4[0];
    mUnk_20.z = 0;
    mUnk_30.x = mUnk_20.x;
    mUnk_30.y = mUnk_20.y;
    mUnk_30.z = mUnk_20.z;
    mUnk_40.x = 6144;
    mUnk_40.y = 0;
    mUnk_40.z = 0;
    mUnk_58.mUnk_06 = 16384;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    if (mUnk_7c != data_ov128_020fe680) {
        data_ov128_02104c9c = data_ov128_02104c9c + 1;
    }
    mUnk_7c = data_ov128_020fe690;
}

void UnkStruct_020c2008::func_ov128_020c19e8() {
    mUnk_20.y = data_ov128_02104cb4[0];
    if (mUnk_20.x <= -376840) {
        return;
    }
    func_ov128_020c11e4();
}

void UnkStruct_020c2008::func_ov128_020c18f4() {
    mUnk_50 = 0;
    mUnk_20.y = data_ov128_02104cb4[mUnk_68];
    mUnk_20.z = 0;
    mUnk_40.x = 0;
    mUnk_40.y = 0;
    mUnk_40.z = 0;
    if (mUnk_7c == data_ov128_020fe6a0) {
        mUnk_84.func_ov130_021251b0(data_ov128_02104c64, 0, 0x40000000, 2048, 0);
    } else {
        mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    }
    data_ov128_02104c90 = data_ov128_02104c90 + 1;
    mUnk_7c = data_ov128_020fe6b0;
}

void UnkStruct_020c2008::func_ov128_020c1730() {
    mUnk_20.y = data_ov128_02104cb4[mUnk_68];
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104d24.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104cbc.mUnk_04, 0)) {
        if (mUnk_40.x > 0) {
            if (mUnk_20.x <= 458752) {
                return;
            }
            mUnk_20.x = 458752;
            mUnk_40.x = 0;
            mUnk_84.func_ov130_021251b0(data_ov128_02104c7c, 0, 0x40000000, 2048, 0);
            return;
        }
        if (func_020433f8(&mUnk_58.mUnk_06, 16384, 2048) != 0) {
            mUnk_40.x = 4096;
        }
        return;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104cec.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fe34() != 0) {
            mUnk_84.func_ov130_021251b0(data_ov128_02104c8c, 0, 0x40000000, 2048, 0);
            return;
        }
    }
    if (mUnk_84.mUnk_a0 != func_0205a70c((Unk0205a70c *) data_ov128_02104d14.mUnk_04, 0)) {
        return;
    }
    if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    func_ov128_020c16a0();
}

void UnkStruct_020c2008::func_ov128_020c16a0() {
    mUnk_50 = 0;
    mUnk_20.y = data_ov128_02104cb4[mUnk_68];
    mUnk_20.z = 0;
    mUnk_40.x = -6144;
    mUnk_40.y = 0;
    mUnk_40.z = 0;
    mUnk_58.mUnk_06 = -16384;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
    mUnk_7c = data_ov128_020fe6b8;
}

void UnkStruct_020c2008::func_ov128_020c164c() {
    mUnk_20.y = data_ov128_02104cb4[mUnk_68];
    if (mUnk_20.x >= 376824) {
        return;
    }
    data_ov128_02104c90 = data_ov128_02104c90 - 1;
    func_ov128_020c11e4();
}

void UnkStruct_020c2008::func_ov128_020c1628() {
    mUnk_7c = data_ov128_020fe618;
    func_ov128_020c143c();
}

void UnkStruct_020c2008::func_ov128_020c143c() {
    if (mUnk_1c == 1) {
        func_ov128_020c0ff0();
        return;
    }
    if (mUnk_1c == 2) {
        func_ov128_020c0abc();
        return;
    }
    data_ov128_0210438c->func_ov127_0209ce28(&mUnk_20, &mUnk_64);
    s32 a = mUnk_20.x;
    if ((a < -376832 && mUnk_40.x < 0) || (a > 376832 && mUnk_40.x > 0)) {
        s32 b = mUnk_20.y;
        if (b > data_ov128_02104cb4[0]) {
            mUnk_68 = 0;
            func_ov128_020c0800();
            return;
        }
        if (b > data_ov128_02104cb4[0] - 131072) {
            if (a > 0) {
                mUnk_68 = 0;
                func_ov128_020c0680();
                return;
            }
        } else if (a > 0 && b < data_ov128_02104cb4[1] + 196608) {
            if (b > data_ov128_02104cb4[1]) {
                mUnk_68 = 1;
                func_ov128_020c0800();
                return;
            }
            if (b > data_ov128_02104cb4[1] - 131072) {
                mUnk_68 = 1;
                func_ov128_020c0680();
                return;
            }
        }
        func_ov130_02123270(322, mUnk_20.x + 524288);
        mUnk_40.x *= -1;
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.x *= -1;
    }
    s32 c = mUnk_40.x;
    if (c > 16384) {
        func_020433f8(&mUnk_58.mUnk_06, 16384, 3072);
    } else if (c < -32768) {
        func_020433f8(&mUnk_58.mUnk_06, -16384, 3072);
    } else {
        func_020433f8(&mUnk_58.mUnk_06, (s16) c, 3072);
    }
    if (mUnk_20.y < -819200) {
        func_ov128_020c13a8();
    }
}

void UnkStruct_020c2008::func_ov128_020c13a8() {
    if (data_ov128_020fe614 > 1) {
        func_ov130_02123270(342, mUnk_20.x + 524288);
    } else {
        func_ov130_021232a8(341);
    }
    mUnk_84.func_ov130_021251b0(data_ov128_02104c60, 0, 0, 2048, 0);
    mUnk_78 = 40;
    mUnk_7c = data_ov128_020fe620;
}

void UnkStruct_020c2008::func_ov128_020c12e8() {
    mUnk_78 = mUnk_78 - 1;
    if (mUnk_78 == 0) {
        func_ov127_020a4e04(mUnk_64, 192);
        data_ov128_02104c9c = data_ov128_02104c9c - 1;
        func_02043464(&data_ov128_020fe614, 0, 1);
        func_ov130_021232a8(245);
        func_ov128_020c1dac();
        return;
    }
    mUnk_40.x = (s32) (((s64) mUnk_40.x * 3072 + 0x800) >> 12);
    if (mUnk_20.x < -442368) {
        mUnk_20.x = -442368;
    } else if (mUnk_20.x > 442368) {
        mUnk_20.x = 442368;
    }
}

void UnkStruct_020c2008::func_ov128_020c11e4() {
    mUnk_50 = data_ov128_02104c5c;
    mUnk_40.x = data_ov128_02104c98 + func_0200e6a4();
    if (mUnk_20.x > 0) {
        mUnk_40.x = -mUnk_40.x;
    }
    mUnk_40.y = mUnk_40.y + (s32) (((s64) data_ov128_02104c74 * 2048 + 0x800) >> 12);
    func_v4();
    mUnk_70 = 0;
    mUnk_84.func_ov130_021251b0(*data_ov128_020fe6c8[mUnk_70], 0, 0x40000000, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    func_ov128_020bb608(0, mUnk_70, mUnk_20.x);
    mUnk_7c = data_ov128_020fe630;
    func_ov128_020c0db8();
}

void UnkStruct_020c2008::func_ov128_020c0ff0() {
    s32 a = mUnk_14;
    s32 b = mUnk_18;
    if (a < 0) {
        a = -a;
    }
    UnkStruct_02039208 *p1 = &mUnk_04;
    UnkStruct_02039208 d(*p1);
    {
        UnkStruct_02039208 e =
            d.func_02045b24((s32) (((s64) mUnk_40.func_ov128_020c0abc_inline2(d) * 4608 + 0x800) >> 12));
        mUnk_40.func_ov128_020c0abc_inline(e);
    }
    s32 c = FX_Div(b, b + a);
    mUnk_50 = data_ov128_02104c5c;
    {
        UnkStruct_02039208 f = d.func_02045b24((s32) (((s64) data_ov128_02104c74 * c + 0x800) >> 12));
        mUnk_40.func_ov000_020a0aac_inline(f);
    }
    s32 j = mUnk_40.x;
    if (j < -4096) {
        j = -4096;
    } else if (j > 4096) {
        j = 4096;
    }
    mUnk_40.x = j;
    s32 k = data_ov128_02104c74 >> 2;
    if (mUnk_40.y >= k) {
        k = mUnk_40.y;
    }
    mUnk_40.y = k;
    func_v4();
    if (mUnk_70 != 0) {
        mUnk_70 = 0;
    } else {
        mUnk_70 = 1;
    }
    mUnk_84.func_ov130_021251b0(*data_ov128_020fe6c8[mUnk_70], 0, 0x40000000, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    func_ov128_020bb608(0, mUnk_70, mUnk_20.x);
    mUnk_7c = data_ov128_020fe648;
    func_ov128_020c0db8();
}
void UnkStruct_020c2008::func_ov128_020c0db8() {
    if (mUnk_40.y <= 0) {
        func_ov128_020c1628();
        return;
    }
    data_ov128_0210438c->func_ov127_0209ce28(&mUnk_20, &mUnk_64);
    s32 a = mUnk_20.x;
    if ((a < -376832 && mUnk_40.x < 0) || (a > 376832 && mUnk_40.x > 0)) {
        s32 b = mUnk_20.y;
        if (b > data_ov128_02104cb4[0]) {
            mUnk_68 = 0;
            func_ov128_020c0800();
            return;
        }
        if (b > data_ov128_02104cb4[0] - 131072) {
            if (a > 0) {
                mUnk_68 = 0;
                func_ov128_020c0680();
                return;
            }
        } else if (a > 0 && b < data_ov128_02104cb4[1] + 196608) {
            if (b > data_ov128_02104cb4[1]) {
                mUnk_68 = 1;
                func_ov128_020c0800();
                return;
            }
            if (b > data_ov128_02104cb4[1] - 131072) {
                mUnk_68 = 1;
                func_ov128_020c0680();
                return;
            }
        }
        if (mUnk_40.y > 0) {
            mUnk_70 = 2;
            mUnk_84.func_ov130_021251b0(*data_ov128_020fe6c8[mUnk_70], 0, 0x40000000, 2048, 0);
            mUnk_84.mUnk_90.mUnk_04 = 0;
            func_ov128_020bb608(0, mUnk_70, mUnk_20.x);
        }
        func_ov130_02123270(322, mUnk_20.x + 524288);
        mUnk_40.x *= -1;
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.x *= -1;
    }
    s32 c = mUnk_40.x;
    if (c > 16384) {
        func_020433f8(&mUnk_58.mUnk_06, 16384, 3072);
        return;
    }
    if (c < -16384) {
        func_020433f8(&mUnk_58.mUnk_06, -16384, 3072);
        return;
    }
    func_020433f8(&mUnk_58.mUnk_06, (s16) c, 3072);
}

static inline void func_ov128_020c0abc_inline1(u32 a, s32 x, s32 y, s32 z, s16 *c) {
    UnkStruct_02039208 v(x, y, z);
    func_02022890(0, a, v, c, 0, 0, 0);
}

static inline u32 func_ov128_020c0abc_inline3(u32 a, s32 x, s32 y, s32 z) {
    UnkStruct_02039208 v(x, y, z);
    return func_02022890(a, 8, v, 0, 0, 0, 0);
}

void UnkStruct_020c2008::func_ov128_020c0abc() {
    s32 a = mUnk_14;
    s32 b = mUnk_18;
    s16 c[3];
    if (a < 0) {
        a = -a;
    }
    UnkStruct_02039208 *p1 = &mUnk_04;
    UnkStruct_02039208 d(*p1);
    {
        UnkStruct_02039208 e =
            d.func_02045b24((s32) (((s64) mUnk_40.func_ov128_020c0abc_inline2(d) * 5120 + 0x800) >> 12));
        mUnk_40.func_ov128_020c0abc_inline(e);
    }
    b = FX_Div(b, b + a);
    mUnk_50 = data_ov128_02104c5c;
    c[0] = d.x;
    c[1] = d.y;
    c[2] = d.z;
    func_ov128_020c0abc_inline1(6, mUnk_20.x, mUnk_20.y, mUnk_20.z, c);
    func_ov128_020c0abc_inline1(7, mUnk_20.x, mUnk_20.y, mUnk_20.z, c);
    mUnk_6c = func_ov128_020c0abc_inline3(mUnk_6c, mUnk_20.x, mUnk_20.y, mUnk_20.z);
    {
        UnkStruct_02039208 i = d.func_02045b24((s32) (((s64) data_ov128_02104c78 * b + 0x800) >> 12));
        mUnk_40.func_ov000_020a0aac_inline(i);
    }
    s32 j = mUnk_40.x;
    if (j < -4096) {
        j = -4096;
    } else if (j > 4096) {
        j = 4096;
    }
    mUnk_40.x = j;
    s32 k = data_ov128_02104c78 >> 1;
    if (mUnk_40.y >= k) {
        k = mUnk_40.y;
    }
    mUnk_40.y = k;
    mUnk_54 = mUnk_40.y;
    func_v4();
    if (mUnk_70 != 0) {
        mUnk_70 = 0;
    } else {
        mUnk_70 = 1;
    }
    mUnk_84.func_ov130_021251b0(data_ov128_02104c6c, 0, 0x40000000, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    func_ov128_020bb608(0, 4, mUnk_20.x);
    func_ov130_02123270(324, mUnk_20.x + 524288);
    mUnk_74 = 0;
    mUnk_7c = data_ov128_020fe660;
    func_ov128_020c0824();
}

void UnkStruct_020c2008::func_ov128_020c0824() {
    if (mUnk_40.y <= 0) {
        func_ov128_020c1628();
        return;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104cf4.mUnk_04, 0)) {
        if (mUnk_84.mUnk_90.func_0201fd1c(12) != 0 || mUnk_84.mUnk_90.func_0201fd1c(24) != 0) {
            func_ov130_02123270(324, mUnk_20.x + 524288);
        }
    }
    data_ov128_0210438c->func_ov127_0209ce28(&mUnk_20, &mUnk_64);
    s32 a = mUnk_20.x;
    if ((a < -376832 && mUnk_40.x < 0) || (a > 376832 && mUnk_40.x > 0)) {
        s32 b = mUnk_20.y;
        if (b > data_ov128_02104cb4[0]) {
            mUnk_68 = 0;
            func_ov128_020c0800();
            return;
        }
        if (b > data_ov128_02104cb4[0] - 131072) {
            if (a > 0) {
                mUnk_68 = 0;
                func_ov128_020c0680();
                return;
            }
        } else if (a > 0 && b < data_ov128_02104cb4[1] + 196608) {
            if (b > data_ov128_02104cb4[1]) {
                mUnk_68 = 1;
                func_ov128_020c0800();
                return;
            }
            if (b > data_ov128_02104cb4[1] - 131072) {
                mUnk_68 = 1;
                func_ov128_020c0680();
                return;
            }
        }
        if (mUnk_40.y > 0) {
            mUnk_70 = 2;
            mUnk_84.func_ov130_021251b0(*data_ov128_020fe6c8[mUnk_70], 0, 0x40000000, 2048, 0);
            mUnk_84.mUnk_90.mUnk_04 = 0;
            func_ov128_020bb608(0, mUnk_70, mUnk_20.x);
        }
        func_ov130_02123270(322, mUnk_20.x + 524288);
        mUnk_40.x *= -1;
    } else if (mUnk_1c == 3) {
        func_v4();
        mUnk_40.x *= -1;
    }
    s32 c = mUnk_40.x;
    if (c > 16384) {
        func_020433f8(&mUnk_58.mUnk_06, 24576, 3072);
        return;
    }
    if (c < -16384) {
        func_020433f8(&mUnk_58.mUnk_06, -24576, 3072);
        return;
    }
    func_020433f8(&mUnk_58.mUnk_06, (s16) c, 3072);
}

void UnkStruct_020c2008::func_ov128_020c0800() {
    mUnk_7c = data_ov128_020fe678;
    func_ov128_020c0718();
}

void UnkStruct_020c2008::func_ov128_020c0718() {
    if (mUnk_20.x > 0) {
        s16 a = mUnk_68;
        s32 b = mUnk_20.y;
        if (b <= data_ov128_02104cb4[a]) {
            if (a == data_ov128_02104c54) {
                func_ov128_020c0524();
            } else {
                func_ov128_020c18f4();
            }
            func_ov130_02123270(323, mUnk_20.x + 524288);
        } else {
            s32 c = data_ov128_02104cb4[1] + 196608;
            if (b >= c) {
                if (a == 1) {
                    mUnk_20.y = c;
                }
            }
        }
    } else {
        if (mUnk_20.y <= data_ov128_02104cb4[0]) {
            func_ov130_02123270(323, mUnk_20.x + 524288);
            func_ov128_020c1cd4();
            return;
        }
    }
    if (mUnk_20.x > 458752) {
        mUnk_20.x = 458752;
        mUnk_40.x = 0;
        return;
    }
    if (mUnk_20.x < -458752) {
        mUnk_20.x = -458752;
        mUnk_40.x = 0;
    }
}

void UnkStruct_020c2008::func_ov128_020c0680() {
    mUnk_40.x = data_0208b748.mUnk_04;
    mUnk_40.y = (s32) data_0208b748.mUnk_08;
    mUnk_40.z = (s32) data_0208b748.mUnk_0c;
    mUnk_84.func_ov130_021251b0(data_ov128_02104c80, 0, 0x40000000, 2048, 0);
    func_ov128_020bb608(0, 23, mUnk_20.x);
    mUnk_7c = data_ov128_020fe698;
    mUnk_20.y = mUnk_20.y + 131072;
    func_ov128_020c05c0();
}

void UnkStruct_020c2008::func_ov128_020c05c0() {
    func_02043464(&mUnk_20.y, data_ov128_02104cb4[mUnk_68], 16384);
    if (mUnk_20.x > 0) {
        func_020433f8(&mUnk_58.mUnk_06, 16384, 4096);
    } else {
        func_020433f8(&mUnk_58.mUnk_06, -16384, 4096);
    }
    mUnk_40.x = 0;
    mUnk_40.y = 0;
    if (mUnk_84.mUnk_a0 != func_0205a70c((Unk0205a70c *) data_ov128_02104cdc.mUnk_04, 0)) {
        return;
    }
    if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    if (mUnk_68 == data_ov128_02104c54) {
        func_ov128_020c0524();
    } else {
        func_ov128_020c18f4();
    }
}

void UnkStruct_020c2008::func_ov128_020c0524() {
    mUnk_20.y = data_ov128_02104cb4[mUnk_68];
    mUnk_40.x = 0;
    mUnk_40.y = 0;
    func_ov128_020bb608(0, 16, mUnk_20.x);
    mUnk_84.func_ov130_021251b0(data_ov128_02104cb0, 0, 0x40000000, 2048, 0);
    data_ov128_02104c90 = data_ov128_02104c90 + 1;
    mUnk_7c = data_ov128_020fe6c0;
    func_ov128_020c02b4();
}

void UnkStruct_020c2008::func_ov128_020c02b4() {
    s32 a;
    s32 b;
    s32 c = data_ov128_02104cb4[mUnk_68];
    if (mUnk_20.y <= c) {
        mUnk_20.y = c;
        mUnk_40.y = 0;
    }
    if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104ccc.mUnk_04, 0)) {
        func_02043604(&mUnk_58.mUnk_06, 0, 2, 4096);
        if (mUnk_84.mUnk_90.func_0201fe34() == 0) {
            return;
        }
        mUnk_84.func_ov130_021251b0(data_ov128_02104c58, 0, 0, 2048, 0);
        return;
    }
    if (mUnk_20.x > 0) {
        func_02043464(&mUnk_40.x, 16384, 2048);
        func_0204354c(&mUnk_58.mUnk_06, 16384, 4096);
    } else {
        func_02043464(&mUnk_40.x, -16384, 2048);
        func_0204354c(&mUnk_58.mUnk_06, -16384, 4096);
    }
    if (mUnk_20.x <= 589824 && mUnk_20.x >= -589824) {
        return;
    }
    func_ov130_02123270(332, 1048576);
    func_02043464(&data_ov128_02104ca0, 9999, 1);
    data_ov128_02104c9c = data_ov128_02104c9c - 1;
    data_ov128_02104c90 = data_ov128_02104c90 - 1;
    if (mUnk_20.y > 0) {
        data_ov128_0210439c->func_ov127_0209cf5c(&mUnk_20, &a, &b);
        b = b - (func_ov127_02099ae0() + 192);
    } else {
        data_ov128_0210438c->func_ov127_0209cf5c(&mUnk_20, &a, &b);
    }
    b = b - 32;
    func_ov128_020ece30(b << 12, (s16) data_ov128_02104ca0);
    data_ov128_02104ca4 = data_ov128_02104ca4 + 1;
    if (data_ov128_02104ca4 >= 6) {
        data_ov128_02104ca4 = 0;
    }
    const Unk020fb2f8 *d = &data_ov128_020fb2f8[data_ov128_02104ca4];
    mUnk_20.x = d->mUnk_00;
    mUnk_20.y = d->mUnk_04;
    mUnk_20.z = d->mUnk_08;
    mUnk_40.x = data_0208b748.mUnk_04;
    mUnk_40.y = (s32) data_0208b748.mUnk_08;
    mUnk_40.z = (s32) data_0208b748.mUnk_0c;
    func_ov128_020c1dac();
}

void UnkStruct_020c2008::func_ov128_020c01bc() {
    if (mUnk_7c == data_ov128_020fe628) {
        return;
    }
    if (mUnk_7c == data_ov128_020fe638) {
        return;
    }
    mUnk_50 = 256;
    mUnk_40.x = 0;
    mUnk_40.y = 8192;
    func_ov130_021232a8(341);
    mUnk_84.func_ov130_021251b0(data_ov128_02104c60, 0, 0, 2048, 0);
    mUnk_84.mUnk_90.mUnk_04 = 0;
    mUnk_7c = data_ov128_020fe688;
}

void UnkStruct_020c2008::func_ov128_020c0188() {
    if (mUnk_20.y >= -0x120000) {
        return;
    }
    mUnk_40.y = 0;
    func_ov128_020c1dac();
}

void UnkStruct_020c2008::func_ov128_020c014c() {
    func_02043464(&mUnk_40.y, data_ov128_02104c70, mUnk_50);
    mUnk_20.func_ov000_020a0aac_inline(mUnk_40);
}

void UnkStruct_020c2008::func_ov128_020c002c() {
    s32 c;
    s32 d;
    s32 e;
    mUnk_30.x = mUnk_20.x;
    mUnk_30.y = mUnk_20.y;
    mUnk_30.z = mUnk_20.z;
    if (mUnk_7c) {
        (this->*mUnk_7c)();
    }
    func_ov128_020c014c();
    if (mUnk_40.y > (s32) ((s64) mUnk_54 * 2891 + 0x800 >> 12)) {
        c = mUnk_20.z;
        if (mUnk_84.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov128_02104cf4.mUnk_04, 0)) {
            c = mUnk_20.z;
            c = (u32) c;
            d = mUnk_20.y;
            e = mUnk_20.x;
            c = mUnk_20.z;
            u32 b = mUnk_6c;
            {
                UnkStruct_02039208 a(e, d, c);
                b = func_02022890(b, 8, a, 0, 0, 0, 0);
            }
            mUnk_6c = b;
        }
    }
    func_ov128_020bffdc();
    mUnk_84.mUnk_90.func_0201feb8();
}

void UnkStruct_020c2008::func_ov128_020bffdc() {
    func_02044814(&data_0208b6e8, mUnk_20.x, mUnk_20.y, mUnk_20.z);
    func_02044888(&data_0208b6e8, mUnk_58.mUnk_06);
    mUnk_84.mUnk_60 = data_0208b6e8;
}

void UnkStruct_020c2008::func_ov128_020bffb8() {
    UnkStruct_02125378 *a = &mUnk_84;
    a->func_v3((Vec3 *) &data_ov128_020fb2ec);
}

UnkStruct_02039208 *UnkStruct_020c2008::func_v0() {
    return &mUnk_20;
}

UnkStruct_02039208 *UnkStruct_020c2008::func_v1() {
    return &mUnk_30;
}

BOOL UnkStruct_020c2008::func_v3() {
    return mUnk_7c != data_ov128_020fe650 && mUnk_7c != data_ov128_020fe6a8;
}

UnkStruct_02039208 *UnkStruct_020c2008::func_v2() {
    return &mUnk_40;
}

const s32 data_ov128_020fb2cc = 0x14;
const s32 data_ov128_020fb2d0 = 0x4800;
const s32 data_ov128_020fb2d4 = 0xe0;
const s32 data_ov128_020fb2d8 = -0x2400;
const s32 data_ov128_020fb2dc = 0x5400;
const s32 data_ov128_020fb2e0 = 0xc00;
const Unk020fb2e4 data_ov128_020fb2e4 = {0x28000, -0x98000};
const Vec3 data_ov128_020fb2ec = {0x2000, 0x2000, 0x2000};
const Unk020fb2f8 data_ov128_020fb2f8[6] = {{-0x50000, 0x100000, 0}, {-0x30000, 0x100000, 0}, {0x10000, 0x100000, 0},
                                            {0x10000, 0x100000, 0},  {0x30000, 0x100000, 0}, {0x50000, 0x100000, 0}};
