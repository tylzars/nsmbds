#include "ov010/code_020d68cc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02124f7c::func_ov010_020d68cc() {
    if (((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(2) == 1) {
        return 0;
    }
    return ((UnkStruct_020986e0 *) this)->func_ov000_0209dab8();
}

// non-matching: y1 in lr: lsl r0, lr, #16 and lsr r2, r0, #16 before the first [r4, #1056] load, not lsr r0, r0, #16
// after the second str r2, [sl]; x in r6: orr r0, r5, r0, lsr #16 before the second str r3, [r1], not after it;
// [r4, #1152] in r1 and [r4, #1148] in r2, not r2 and r1; 49 words differ (first +0x108)
BOOL UnkStruct_02124f7c::func_ov010_020d68f4() {
    UnkStruct_02039208 v1;
    func_ov010_020d6ff8();
    func_ov010_020d6f14();
    v1.mUnk_04 = mUnk_400.mUnk_04;
    v1.mUnk_08 = mUnk_400.mUnk_08;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        if (data_02085aa8 >= 0x100000) {
            func_ov000_020a04c0(&v1, 0, 1);
        }
    }
    if ((!(u8) (data_ov000_020ca850 & 4) && data_ov000_020ca870 == 0) || (u8) (data_ov000_020ca880 & 8)) {
        func_ov010_020d6d04();
    }
    G3_LoadMtx43(&data_02085b20);
    s32 v2 = v1.mUnk_04 + mUnk_458.mUnk_04;
    s32 v3 = mUnk_400.mUnk_0c;
    s32 v4 = v1.mUnk_08 + mUnk_458.mUnk_08;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x8080 | (mUnk_480 << 24) | (mUnk_47c << 16);
    for (s16 y = 0; y < mUnk_46a; y = y + mUnk_466) {
        for (s16 x = 0; x < mUnk_468; x = x + mUnk_464) {
            s16 x1 = x + mUnk_464;
            s16 y1 = y + mUnk_466;
            reg_G3_TEXIMAGE_PARAM = mUnk_3f8;
            reg_G3_TEXPLTT_BASE = mUnk_3fc;
            reg_G3_BEGIN_VTXS = 1;
            reg_G3_TEXCOORD = (u16) (((mUnk_478 + (mUnk_41c.mUnk_04 + mUnk_44c.mUnk_04)) << 8) >> 16) |
                              ((u16) (((mUnk_41c.mUnk_08 + mUnk_44c.mUnk_08) << 8) >> 16) << 16);
            reg_G3_VTX_10 = ((x >> 6) & 0x3ff) | (((y1 >> 6) & 0x3ff) << 10);
            reg_G3_TEXCOORD = (u16) (((mUnk_478 + (mUnk_41c.mUnk_04 + mUnk_44c.mUnk_04)) << 8) >> 16) |
                              ((u16) (((mUnk_428.mUnk_08 + mUnk_44c.mUnk_08) << 8) >> 16) << 16);
            reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
            reg_G3_TEXCOORD = (u16) (((mUnk_478 + (mUnk_428.mUnk_04 + mUnk_44c.mUnk_04)) << 8) >> 16) |
                              ((u16) (((mUnk_428.mUnk_08 + mUnk_44c.mUnk_08) << 8) >> 16) << 16);
            reg_G3_VTX_XY = (u16) x1 | ((u16) y << 16);
            reg_G3_TEXCOORD = (u16) (((mUnk_478 + (mUnk_428.mUnk_04 + mUnk_44c.mUnk_04)) << 8) >> 16) |
                              ((u16) (((mUnk_41c.mUnk_08 + mUnk_44c.mUnk_08) << 8) >> 16) << 16);
            reg_G3_VTX_XY = (u16) x1 | ((u16) y1 << 16);
            reg_G3_END_VTXS = 0;
        }
    }
    return 1;
}

BOOL UnkStruct_02124f7c::func_ov010_020d6cc4() {
    if (mUnk_46c <= 1) {
        s32 v1 = data_02085a7c;
        data_ov000_020cadac[v1] = 0;
        data_ov000_020cae0c[v1] = 0;
    }
    return 1;
}

void UnkStruct_02124f7c::func_ov010_020d6d04() {
    mUnk_41c.mUnk_04 = mUnk_41c.mUnk_04 + mUnk_434.mUnk_04;
    s32 v1 = mUnk_464 << 8;
    u16 v2 = mUnk_46c;
    if (v2 <= 1) {
        v1 = v1 << 1;
    }
    if (v2 == 11 || v2 == 8 || v2 == 9 || (u16) (v2 + 0xfff4) <= 1) {
        v1 = v1 >> 1;
    }
    if (mUnk_41c.mUnk_04 >= v1) {
        mUnk_41c.mUnk_04 -= v1;
    }
    if (mUnk_41c.mUnk_04 <= -v1) {
        mUnk_41c.mUnk_04 += v1;
    }
    mUnk_41c.mUnk_08 = mUnk_41c.mUnk_08 - mUnk_434.mUnk_08;
    s32 v3 = mUnk_466 << 8;
    if (mUnk_46c <= 1) {
        v3 = v3 << 1;
    }
    if (mUnk_41c.mUnk_08 <= v3) {
        mUnk_41c.mUnk_08 += v3;
    }
    if (mUnk_41c.mUnk_08 >= -v3) {
        mUnk_41c.mUnk_08 -= v3;
    }
    (this->*data_ov010_0212936c[mUnk_46c])();
    if (mUnk_46c <= 1) {
        mUnk_428.mUnk_04 = mUnk_41c.mUnk_04 + (mUnk_464 << 9);
        mUnk_428.mUnk_08 = mUnk_41c.mUnk_08 + (mUnk_466 << 9);
        return;
    }
    u16 v4 = mUnk_46c;
    if (v4 == 11 || v4 == 8 || v4 == 9 || (u16) (v4 + 0xfff4) <= 1) {
        mUnk_428.mUnk_04 = mUnk_41c.mUnk_04 + (mUnk_464 << 7);
    } else {
        mUnk_428.mUnk_04 = mUnk_41c.mUnk_04 + (mUnk_464 << 8);
    }
    mUnk_428.mUnk_08 = mUnk_41c.mUnk_08 + (mUnk_466 << 8);
}

void UnkStruct_02124f7c::func_ov010_020d6eb4() {
    mUnk_478 = MUL_FIXED12_ROUNDED(mUnk_474, data_02080304[(mUnk_46e >> 4) * 2]);
    mUnk_46e = mUnk_46e + mUnk_470;
}

void UnkStruct_02124f7c::func_ov010_020d6f10() {}

// non-matching: the data_ov000_020cad94[v1] load is into r3 and [r0, #1096] into ip, with rsb r3, r3, #0, not into ip
// and r3 with rsb ip, ip, #0; 3 words differ (first +0x24)
void UnkStruct_02124f7c::func_ov010_020d6f14() {
    s32 v1 = (s8) data_02085a7c;
    s32 v2 = mUnk_466;
    mUnk_5c.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_440.mUnk_08, -data_ov000_020cad94[v1]);
    s32 v4 = v2 << 8;
    s32 v3 = -(data_ov000_020cad94[v1] + (mUnk_5c.mUnk_08 + mUnk_410.mUnk_08));
    if (v3 >= v4) {
        mUnk_410.mUnk_08 += v4;
    } else if (v3 <= -v4) {
        mUnk_410.mUnk_08 -= v4;
    }
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_410.mUnk_08;
    mUnk_400.mUnk_08 = mUnk_5c.mUnk_08 - v4;
    mUnk_400.mUnk_08 -= 0xc0000;
    if (mUnk_46c == 10) {
        mUnk_400.mUnk_08 -= 0xc0000;
    }
}

// non-matching: the data_ov000_020cae1c address is in ip, not lr (ldr ip, [pc, #140]); [r0, #1092] is loaded into lr
// before the table value into r3, with smull r4, r3, lr, r3, not the table value into ip before [r0, #1092] into r3; 5
// words differ (first +0x14)
void UnkStruct_02124f7c::func_ov010_020d6ff8() {
    s8 v1 = data_02085a7c;
    s32 v2 = mUnk_464;
    mUnk_5c.mUnk_04 = MUL_FIXED12_ROUNDED(data_ov000_020cae1c[v1], mUnk_440.mUnk_04);
    s32 v4 = v2 << 8;
    s32 v3 = data_ov000_020cae1c[v1] - (mUnk_5c.mUnk_04 + mUnk_410.mUnk_04);
    if (v3 >= v4) {
        mUnk_410.mUnk_04 += v4;
    } else if (v3 <= -v4) {
        mUnk_410.mUnk_04 -= v4;
    }
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_410.mUnk_04;
    mUnk_400.mUnk_04 = mUnk_5c.mUnk_04 - v4;
}
