#include "ov123/code_0218d7ec_ov123.h"
#include "ov010/code_020d0da4.h"
#include "main/code_0200ce10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0218f678::~UnkStruct_0218f678() {}

UnkStruct_0218f564::~UnkStruct_0218f564() {}

BOOL UnkStruct_0218f564::func_v3() {
    mUnk_420.func_ov000_020ab350();
    return TRUE;
}

void UnkStruct_0218f564::func_v12() {}

BOOL UnkStruct_0218f564::func_v9() {
    u8 v1 = data_ov010_0212944c;
    s32 v2 = mUnk_3f4.mUnk_08 << 3;
    if (mUnk_4d7 == 0) {
        s32 v3 = 1;
        if (mUnk_4dc == 0) {
            v3 = data_ov123_0218f12c[v1];
        }
        func_0200d578(data_ov054_0216fad8[v3], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + v2, 32, 0, 0, (s32 *) &mUnk_3f4, 0, 0,
                      0);
    } else if (mUnk_4d7 == 1) {
        if (mUnk_4dc == 0) {
            func_0200d578(data_ov054_0216fee4[data_ov123_0218f130[mUnk_4d5]], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + v2, 32,
                          0, 0, (s32 *) &mUnk_3f4, 0, 0, 0);
        }
        func_0200d578(data_ov054_0216fee4[mUnk_4dc + 10], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + v2, 32, 0, 0,
                      (s32 *) &mUnk_3f4, 0, 0, 0);
    } else if (mUnk_4d7 == 3) {
        s32 v4;
        if (mUnk_4d4 != 0) {
            if (mUnk_4dc != 0) {
                v4 = data_ov123_0218f13c[mUnk_4db];
            } else {
                v4 = data_ov123_0218f134[mUnk_4db];
            }
        } else {
            v4 = 26;
        }
        func_0200d578(data_ov054_0216fee4[v4], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + v2, 32, 0, 0, (s32 *) &mUnk_3f4, 0, 0,
                      0);
        if (mUnk_4d2 != 0) {
            func_0200d578(data_ov054_0216fee4[data_ov123_0218f128[mUnk_4d2 - 1]], mUnk_5c.mUnk_04,
                          mUnk_4b8.mUnk_08 + 0x28000, 32, 0, 0, 0, 0, 0, 0);
        }
    } else {
        s32 v5 = v1 + 12;
        if (mUnk_4dc != 0) {
            v5 = 11;
        }
        func_0200d578(data_ov054_0216fee4[v5], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + v2, 32, 0, 0, (s32 *) &mUnk_3f4, 0, 0,
                      0);
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_v6() {
    func_ov123_0218ef18();
    mUnk_420.func_ov000_020ab2cc();
    mUnk_413 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    mUnk_3c6[2] = 0;
    return TRUE;
}
