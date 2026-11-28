#include "ov010/code_020d70a4.h"

BOOL UnkStruct_02124f7c::func_ov010_020d70a4() {
    u32 v1 = mUnk_08;
    s32 v2 = data_02085a7c;
    mUnk_2be = func_0201f000(&mUnk_5c);
    if (func_ov000_020a10a0() == 0) {
        return 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    s32 v10 = 1;
    mUnk_3e9 = v10;
    mUnk_458.mUnk_08 = 0;
    mUnk_458.mUnk_04 = 0;
    switch (mUnk_0c) {
        case 0x11f:
        default:
            mUnk_46c = 11;
            func_ov010_020d775c(v1);
            break;
        case 0x120:
            mUnk_46c = 10;
            func_ov010_020d775c(v1);
            break;
        case 0x121:
            if (data_02085a84 == 0) {
                v10 = 0;
            }
            if (v10 == 0) {
                ((UnkStruct_020b063c *) data_ov000_020cad40)->func_ov000_020b163c(v2);
            }
            mUnk_46c = 0;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x122:
            mUnk_46c = v10;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x123:
            mUnk_46c = 2;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x124:
            mUnk_46c = 3;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x125:
            mUnk_46c = 4;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x126:
            mUnk_46c = 5;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x127:
            mUnk_46c = 6;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x128:
            mUnk_46c = 7;
            func_ov010_020d7774(v1);
            func_ov010_020d778c(v1);
            break;
        case 0x129:
            mUnk_46c = 8;
            func_ov010_020d775c(v1);
            func_ov010_020d778c(v1);
            mUnk_458.mUnk_08 = mUnk_44c.mUnk_08;
            mUnk_458.mUnk_04 = mUnk_44c.mUnk_04;
            mUnk_44c.mUnk_08 = 0;
            mUnk_44c.mUnk_04 = 0;
            break;
        case 0x12a:
            mUnk_46c = 9;
            func_ov010_020d775c(v1);
            func_ov010_020d778c(v1);
            mUnk_458.mUnk_08 = mUnk_44c.mUnk_08;
            mUnk_458.mUnk_04 = mUnk_44c.mUnk_04;
            mUnk_44c.mUnk_08 = 0;
            mUnk_44c.mUnk_04 = 0;
            break;
        case 0x12b:
            mUnk_46c = 12;
            func_ov010_020d775c(v1);
            break;
        case 0x12c:
            mUnk_46c = 12;
            func_ov010_020d775c(v1);
            break;
    }
    u32 v3 = data_ov000_020cacb0;
    mUnk_434.mUnk_08 = (v1 & 0xf) << 9;
    if (v1 & 0x10000000) {
        s32 m1 = -1;
        mUnk_434.mUnk_08 = mUnk_434.mUnk_08 * m1;
    }
    mUnk_434.mUnk_04 = (v1 & 0xf0) << 5;
    if (v1 & 0x20000000) {
        s32 m2 = -1;
        mUnk_434.mUnk_04 = mUnk_434.mUnk_04 * m2;
    }
    s32 m3 = -1;
    mUnk_440.mUnk_08 = v1 & 0xf00;
    mUnk_440.mUnk_08 = mUnk_440.mUnk_08 + 0x800;
    mUnk_440.mUnk_08 = mUnk_440.mUnk_08 - 0x1000;
    mUnk_440.mUnk_08 = mUnk_440.mUnk_08 * m3;
    mUnk_440.mUnk_04 = (v1 & 0xf000) >> 4;
    mUnk_440.mUnk_04 = mUnk_440.mUnk_04 + 0x800;
    mUnk_440.mUnk_04 = mUnk_440.mUnk_04 - 0x1000;
    mUnk_440.mUnk_04 = mUnk_440.mUnk_04 * m3;
    mUnk_464 = data_ov010_02124ee8[mUnk_46c];
    mUnk_466 = data_ov010_02124f20[mUnk_46c];
    mUnk_468 = mUnk_464 * data_ov010_02124f3c[mUnk_46c];
    mUnk_46a = mUnk_466 * data_ov010_02124f04[mUnk_46c];
    s32 t1 = data_ov000_020cae1c[v2];
    mUnk_5c.mUnk_04 = MUL_FIXED12_ROUNDED(t1, mUnk_440.mUnk_04);
    s32 t2 = -data_ov000_020cad94[v2];
    mUnk_5c.mUnk_08 = MUL_FIXED12_ROUNDED(t2, mUnk_440.mUnk_08);
    mUnk_400.mUnk_0c = 0x3ef000;
    mUnk_400.mUnk_0c = mUnk_400.mUnk_0c - (v3 << 12);
    mUnk_410.mUnk_04 = 0;
    mUnk_410.mUnk_08 = 0;
    mUnk_41c.mUnk_04 = 0;
    mUnk_41c.mUnk_08 = 0;
    mUnk_428.mUnk_04 = mUnk_464 << 8;
    mUnk_428.mUnk_08 = mUnk_466 << 8;
    if (mUnk_46c <= 1) {
        s32 v4 = data_02085a7c;
        data_ov000_020cadac[v4] = 0;
        data_ov000_020cae0c[v4] = 0;
        mUnk_428.mUnk_04 = mUnk_428.mUnk_04 << 1;
        mUnk_428.mUnk_08 = mUnk_428.mUnk_08 << 1;
    }
    u16 v5 = mUnk_46c;
    if (v5 == 11 || v5 == 8 || v5 == 9 || (u16) (v5 + 0xfff4) <= 1) {
        mUnk_428.mUnk_04 = mUnk_428.mUnk_04 >> 1;
    }
    mUnk_46e = (v1 & 0xc0000000) >> 16;
    mUnk_478 = 0;
    mUnk_480 = data_ov010_02124e4c[v3 & 3];
    v3 = v3 + 1;
    mUnk_47c = data_ov010_02124f58[mUnk_46c];
    if (mUnk_46c >= 10) {
        mUnk_47c = (v1 & 0x1f00000) >> 20;
    }
    data_ov000_020cacb0 = v3;
    s32 v6 = mUnk_464 << 8;
    s32 m4 = -1;
    s32 v7 = data_ov000_020cae1c[v2] - mUnk_5c.mUnk_04;
    if (v7 < 0) {
        v7 = v7 * m4;
    }
    while (v7 >= v6) {
        func_ov010_020d6ff8();
        v7 = data_ov000_020cae1c[v2] - mUnk_5c.mUnk_04;
        if (v7 < 0) {
            v7 = v7 * m4;
        }
    }
    s32 v8 = mUnk_466 << 8;
    s32 m5 = -1;
    s32 t4 = data_ov000_020cad94[v2];
    s32 w1 = t4 + mUnk_5c.mUnk_08;
    s32 v9 = -w1;
    if (v9 < 0) {
        v9 = v9 * m5;
    }
    while (v9 >= v8) {
        func_ov010_020d6f14();
        t4 = data_ov000_020cad94[v2];
        w1 = t4 + mUnk_5c.mUnk_08;
        v9 = -w1;
        if (v9 < 0) {
            v9 = v9 * m5;
        }
    }
    return 1;
}
