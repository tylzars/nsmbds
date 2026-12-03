#include "ov128/code_020ce2dc_ov128.h"
#include "autoload_2/data_02080304.h"

UnkStruct_020ce2dc::~UnkStruct_020ce2dc() {}

void UnkStruct_020ce2dc::func_ov128_020ce324() {
    if (mUnk_3156 == 0) {
        return;
    }
    mUnk_3156--;
    s32 a = mUnk_3156;
    s32 b;
    s32 c;
    if (a == 0) {
        b = 0;
    } else {
        if (a >= 48) {
            b = 2;
            c = 3;
        } else if (a >= 32) {
            b = 1;
            c = 3;
        } else {
            b = 1;
            c = 2;
        }
        if (((a >> c) & 1) == 0) {
            b = -b;
        }
    }
    func_02023b80(0, b);
}

void UnkStruct_020ce2dc::func_ov128_020ce398(s32 a) {
    s32 x;
    u16 *p;
    s32 y;
    s32 v1;
    u16 v;
    u32 o;
    s32 i;
    s32 j;
    x = mUnk_2980[a].mUnk_00 >> 15;
    y = mUnk_2980[a].mUnk_04 >> 15;
    v1 = 0xe310;
    o = (u16) (x - 2 + ((y - 2) << 5));
    for (i = 0; i < 4; i++) {
        p = (u16 *) G2S_GetBG2ScrPtr() + i * 32 + o;
        v = i * 32 + v1;
        for (j = 0; j < 4; j++) {
            MIi_CpuClear16(v, p, 2);
            p++;
            v++;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020ce444(s32 a) {
    u16 v1;
    s32 y;
    u16 *p;
    u16 v;
    u16 o;
    s32 i;
    s32 j;
    s32 x;
    x = mUnk_2980[a].mUnk_00 >> 12;
    y = mUnk_2980[a].mUnk_04 >> 12;
    v1 = 0xe380 + mUnk_2980[a].mUnk_1b * 4;
    if (mUnk_2980[a].mUnk_1b == 9) {
        v1 = 512;
    }
    o = (u16) ((x >> 3) - 2 + (((y >> 3) - 2) << 5));
    for (i = 0; i < 4; i++) {
        p = (u16 *) G2S_GetBG2ScrPtr() + i * 32 + o;
        v = i * 32 + v1;
        for (j = 0; j < 4; j++) {
            if (v1 == 512) {
                v = v1;
            }
            MIi_CpuClear16(v, p, 2);
            p++;
            v++;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020ce524() {
    if (mUnk_3128[0].mUnk_15 == 0) {
        return;
    }
    s32 k = mUnk_3128[0].mUnk_16;
    s32 b = mUnk_3128[0].mUnk_00 >> 12;
    s32 c = mUnk_3128[0].mUnk_04 >> 12;
    s32 f[4];
    data_02080304_inline4(f, mUnk_3128[0].mUnk_10, 0x1000);
    func_ov127_0209a240(data_ov127_020b41fc[k], b, c, -1, f);
}

void UnkStruct_020ce2dc::func_ov128_020ce5fc(s32 a) {
    mUnk_3128[a].mUnk_00 += mUnk_3128[a].mUnk_08;
    mUnk_3128[a].mUnk_04 += mUnk_3128[a].mUnk_0c;
    mUnk_3128[a].mUnk_0c += 1024;
    if (mUnk_3128[a].mUnk_08 > 0) {
        mUnk_3128[a].mUnk_10 += 1024;
    } else {
        mUnk_3128[a].mUnk_10 -= 1024;
    }
    s32 b = mUnk_3128[a].mUnk_04 >> 12;
    s32 d = mUnk_3128[a].mUnk_19;
    if (d >= 6) {
        if (b >= 208) {
            mUnk_3128[a].mUnk_15 = 0;
            mUnk_3128[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_3128[a].mUnk_18 != 0) {
        if (b < data_ov128_020fb6c4[d] - data_ov128_020fb724[d]) {
            return;
        }
        s32 c = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
        mUnk_3128[a].mUnk_08 = data_ov128_020fb624[c];
        mUnk_3128[a].mUnk_0c = -12288;
        mUnk_3128[a].mUnk_18--;
        func_ov130_02123270(116, mUnk_3128[a].mUnk_00);
        if (mUnk_3128[a].mUnk_18 == 0) {
            mUnk_3128[a].mUnk_19++;
        }
    } else {
        mUnk_3128[a].mUnk_18 = 1;
    }
}

void UnkStruct_020ce2dc::func_ov128_020ce7b8(s32 a) {
    if (mUnk_3128[a].mUnk_12 != 0) {
        mUnk_3128[a].mUnk_12--;
        return;
    }
    mUnk_3128[a].mUnk_17 = 3;
    mUnk_3128[a].mUnk_0c = 0;
    mUnk_3128[a].mUnk_18 = 1;
    mUnk_3128[a].mUnk_19 = 0;
    func_ov128_020d03b4();
}

void UnkStruct_020ce2dc::func_ov128_020ce820(s32 a) {
    mUnk_3128[a].mUnk_04 += mUnk_3128[a].mUnk_0c;
    mUnk_3128[a].mUnk_0c -= 256;
    mUnk_3128[a].mUnk_10 += 1024;
    if (mUnk_3128[a].mUnk_04 >> 12 > -240) {
        return;
    }
    mUnk_3128[a].mUnk_04 = -0xf0000;
    mUnk_3128[a].mUnk_17 = 2;
    mUnk_3128[a].mUnk_12 = 48;
    func_ov128_020d03b4();
}

void UnkStruct_020ce2dc::func_ov128_020ce8c0() {
    mUnk_3128[0].mUnk_17 = 1;
    mUnk_3128[0].mUnk_16 = 1;
    mUnk_3128[0].mUnk_08 = 0;
    mUnk_3128[0].mUnk_0c = -0x4000;
}

void UnkStruct_020ce2dc::func_ov128_020ce8e8() {}

void UnkStruct_020ce2dc::func_ov128_020ce8ec() {
    if (mUnk_3128[0].mUnk_14 == 0) {
        return;
    }
    (this->*data_ov128_02105c74[mUnk_3128[0].mUnk_17])(0);
}

void UnkStruct_020ce2dc::func_ov128_020ce944() {
    mUnk_3128[0].mUnk_14 = 1;
    mUnk_3128[0].mUnk_15 = 1;
    mUnk_3128[0].mUnk_16 = 0;
    mUnk_3128[0].mUnk_17 = 0;
    mUnk_3128[0].mUnk_10 = 0;
    mUnk_3128[0].mUnk_00 = 0x97000;
    mUnk_3128[0].mUnk_04 = -0x46000;
}

void UnkStruct_020ce2dc::func_ov128_020ce980() {
    mUnk_3128[0].mUnk_14 = 0;
    mUnk_3128[0].mUnk_15 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020ce994() {
    mUnk_3114[0].mUnk_0d = 4;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_0a = 0;
    mUnk_315f = 1;
}

void UnkStruct_020ce2dc::func_ov128_020ce9bc() {
    if (mUnk_315f != 0) {
        return;
    }
    if (mUnk_3114[0].mUnk_0d == 2) {
        mUnk_3114[0].mUnk_08 = 60;
        return;
    }
    mUnk_3114[0].mUnk_08 = 60;
    mUnk_3114[0].mUnk_0d = 2;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_0a = 0;
}

void UnkStruct_020ce2dc::func_ov128_020cea08() {
    if (mUnk_3114[0].mUnk_0e == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov127_020b44c8[mUnk_3114[0].mUnk_0f], mUnk_3114[0].mUnk_00 >> 12,
                        mUnk_3114[0].mUnk_04 >> 12, -1, -1);
}

void UnkStruct_020ce2dc::func_ov128_020cea58(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a < data_ov128_020fb638[mUnk_3114[a].mUnk_10]) {
        return;
    }
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_10++;
    if (mUnk_3114[a].mUnk_10 >= 12) {
        if (mUnk_3144 == 5) {
            mUnk_3114[a].mUnk_10 = 7;
            return;
        }
        mUnk_3114[a].mUnk_0d = 3;
        mUnk_3114[a].mUnk_10 = 0;
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3114[a].mUnk_08 = 0;
        mUnk_315f = 0;
    } else {
        mUnk_3114[a].mUnk_0f = data_ov128_020fb644[mUnk_3114[a].mUnk_10];
    }
}

void UnkStruct_020ce2dc::func_ov128_020ceb3c(s32 a) {
    mUnk_3114[a].mUnk_0f = 0;
}

void UnkStruct_020ce2dc::func_ov128_020ceb54(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a >= data_ov128_020fb614[mUnk_3114[a].mUnk_10]) {
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3114[a].mUnk_10++;
        mUnk_3114[a].mUnk_10 &= 3;
    }
    mUnk_3114[a].mUnk_0f = data_ov128_020fb618[mUnk_3114[a].mUnk_10];
    if (mUnk_3144 == 5) {
        return;
    }
    if (mUnk_3114[a].mUnk_08 != 0) {
        mUnk_3114[a].mUnk_08--;
        return;
    }
    mUnk_3114[a].mUnk_0d = 3;
    mUnk_3114[a].mUnk_10 = 0;
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_08 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020cec44(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a < data_ov128_020fb73c[mUnk_3114[a].mUnk_10]) {
        return;
    }
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_10++;
    if (mUnk_3114[a].mUnk_10 == 4) {
        mUnk_3156 = 64;
    }
    if (mUnk_3114[a].mUnk_10 == 5) {
        func_ov128_020ce8c0();
        func_ov130_021232a8(117);
    }
    u8 b = mUnk_3114[a].mUnk_10;
    if (b >= 14) {
        mUnk_3114[a].mUnk_08 = 180;
        mUnk_3114[a].mUnk_0d = 2;
        mUnk_3114[a].mUnk_10 = 0;
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3144++;
    } else {
        mUnk_3114[a].mUnk_0f = data_ov128_020fb65c[b];
    }
}

void UnkStruct_020ce2dc::func_ov128_020ced54(s32 a) {
    if (mUnk_3114[a].mUnk_08 != 0) {
        mUnk_3114[a].mUnk_08--;
        if (mUnk_3114[a].mUnk_08 == 24) {
            func_ov130_021232a8(118);
        }
    } else {
        mUnk_3114[a].mUnk_0d = 1;
        mUnk_3114[a].mUnk_0a = 0;
    }
}

void UnkStruct_020ce2dc::func_ov128_020cedcc() {
    if (mUnk_3114[0].mUnk_0c == 0) {
        return;
    }
    (this->*data_ov128_02105c94[mUnk_3114[0].mUnk_0d])(0);
}

void UnkStruct_020ce2dc::func_ov128_020cee24() {
    mUnk_3114[0].mUnk_0c = 1;
    mUnk_3114[0].mUnk_0d = 0;
    mUnk_3114[0].mUnk_0e = 1;
    mUnk_3114[0].mUnk_08 = 40;
    mUnk_3114[0].mUnk_0a = 0;
    mUnk_3114[0].mUnk_0f = 0;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_00 = 0x70000;
    mUnk_3114[0].mUnk_04 = 0x8e000;
}

void UnkStruct_020ce2dc::func_ov128_020cee68() {
    mUnk_3114[0].mUnk_0c = 0;
    mUnk_3114[0].mUnk_0e = 1;
}

void UnkStruct_020ce2dc::func_ov128_020cee80() {
    if (mUnk_3144 != 5) {
        return;
    }
    if (mUnk_3148 > 128) {
        return;
    }
    if (mUnk_3148 == 0) {
        return;
    }
    func_ov128_020b8ff0(224, 160);
}

void UnkStruct_020ce2dc::func_ov128_020ceecc() {
    if (mUnk_3144 == 5) {
        if (mUnk_3148 == 0) {
            return;
        }
    }
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mUnk_2f94[a].mUnk_0d != 0) {
            func_ov128_020b8ecc(mUnk_2f94[a].mUnk_00 >> 12, mUnk_2f94[a].mUnk_04 >> 12, mUnk_2f94[a].mUnk_0a, 0, -1, 0,
                                0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cef58() {
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mUnk_2f94[a].mUnk_0c != 0) {
            if (mUnk_2f94[a].mUnk_08 != 0) {
                mUnk_2f94[a].mUnk_08--;
                if ((s16) mUnk_2f94[a].mUnk_08 <= 0) {
                    mUnk_2f94[a].mUnk_0d = 1;
                }
            }
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cefb4(s32 a) {
    mUnk_2f94[a].mUnk_00 = mUnk_2980[a].mUnk_00;
    mUnk_2f94[a].mUnk_04 = mUnk_2980[a].mUnk_04;
    mUnk_2f94[a].mUnk_0a = mUnk_2980[a].mUnk_17;
    mUnk_2f94[a].mUnk_0c = 1;
    mUnk_2f94[a].mUnk_08 = 24;
}

void UnkStruct_020ce2dc::func_ov128_020ceff4() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mUnk_2c94[a].mUnk_15 != 0) {
            func_ov127_0209a2d8(data_ov127_020b3fa4[mUnk_2c94[a].mUnk_16], mUnk_2c94[a].mUnk_00 >> 12,
                                mUnk_2c94[a].mUnk_04 >> 12, 0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf058() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mUnk_2c94[a].mUnk_14 != 0) {
            if (mUnk_2c94[a].mUnk_10 != 0) {
                mUnk_2c94[a].mUnk_10--;
            } else {
                mUnk_2c94[a].mUnk_14 = 0;
                mUnk_2c94[a].mUnk_15 = 0;
                return;
            }
            mUnk_2c94[a].mUnk_00 += mUnk_2c94[a].mUnk_08;
            mUnk_2c94[a].mUnk_04 += mUnk_2c94[a].mUnk_0c;
            mUnk_2c94[a].mUnk_0c += 384;
            if (mUnk_2c94[a].mUnk_08 > 768) {
                mUnk_2c94[a].mUnk_08 -= 384;
            } else if (mUnk_2c94[a].mUnk_08 < -768) {
                mUnk_2c94[a].mUnk_08 += 384;
            }
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf110(s32 a) {
    s32 b;
    for (b = 0; b < 4; b++) {
        if (mUnk_2c94[b].mUnk_14 == 0) {
            mUnk_2c94[b].mUnk_14 = 1;
            mUnk_2c94[b].mUnk_15 = 1;
            mUnk_2c94[b].mUnk_00 = mUnk_2980[a].mUnk_00 + (data_ov128_020fb758[b * 2] << 12);
            mUnk_2c94[b].mUnk_04 = mUnk_2980[a].mUnk_04 + (data_ov128_020fb758[b * 2 + 1] << 12);
            s32 c = (data_ov128_020fb61c[b] >> 4) * 2;
            mUnk_2c94[b].mUnk_08 = (s32) (((s64) data_02080304[c + 1] * 0x2000 + 0x800) >> 12);
            mUnk_2c94[b].mUnk_0c = (s32) (((s64) data_02080304[c] * 0x2000 + 0x800) >> 12);
            mUnk_2c94[b].mUnk_10 = 24;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf230() {
    if (mUnk_3144 < 2) {
        return;
    }
    func_ov127_02099ea8(data_ov128_02100dec[8], 128, 12, -1, -1);
    func_ov128_020b907c(104, 28, 1, -1);
    func_ov127_02099fd0(data_ov128_02100dec[1], 122, 28, 0);
    func_ov128_020b8ecc(140, 28, mUnk_3150, 1, -1, 2, 0);
}

void UnkStruct_020ce2dc::func_ov128_020cf2d4() {
    if (mUnk_3144 < 2) {
        return;
    }
    func_ov127_02099ea8(data_ov128_02100dec[4], 128, 76, -1, -1);
    func_ov128_020b907c(108, 92, 1, -1);
    func_ov127_02099fd0(data_ov128_02100dec[1], 126, 92, 0);
    s32 a = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a0 : 0;
    func_ov128_020b8ecc(144, 92, a, 1, -1, 2, 0);
}

void UnkStruct_020ce2dc::func_ov128_020cf384() {
    if (mUnk_2c93 == 0) {
        return;
    }
    if (mUnk_2c88 == mUnk_2c8a) {
        return;
    }
    mUnk_2c8c++;
    if (mUnk_2c8c >= 8) {
        mUnk_2c8c = 0;
        mUnk_2c8a++;
    }
}
