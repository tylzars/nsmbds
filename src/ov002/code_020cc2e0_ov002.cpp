#include "ov002/code_020cc2e0_ov002.h"

void UnkStruct_020cd2b8::func_ov002_020cc328() {
    u32 a = data_02087634;
    if ((data_02087650[a].mUnk_02 & 4) != 0) {
        mUnk_1d8 = 0;
        return;
    }
    s32 b = mUnk_1fc;
    s32 d = b % 5;
    s32 c = b / 5;
    s32 f = 5;
    u32 e = data_02087648[0];
    if (c == 2) {
        f = 4;
    }
    s32 g = 3;
    if (d >= 4) {
        g--;
    }
    if ((e & 0x10) != 0) {
        d++;
        if (d >= f) {
            d = 0;
        }
    } else if ((e & 0x20) != 0) {
        d--;
        if (d < 0) {
            d = f - 1;
        }
    } else if ((e & 0x80) != 0) {
        c++;
        if (c >= g) {
            c = 0;
            mUnk_204 = 0;
        } else if (c >= mUnk_204 + 10) {
            mUnk_204++;
        }
    } else if ((e & 0x40) != 0) {
        c--;
        if (c < 0) {
            mUnk_204 = g - 10;
            c = g - 1;
            if (mUnk_204 < 0) {
                mUnk_204 = 0;
            }
        } else if (c < mUnk_204) {
            mUnk_204--;
        }
    }
    mUnk_1fc = c * 5 + d;
    u32 h = data_02087650[data_02087634].mUnk_02;
    if ((h & 1) == 0 && (h & 8) == 0) {
        return;
    }
    data_02085a18 = mUnk_1dc;
    data_02085a14 = mUnk_1e0;
    data_02085a4c = mUnk_1e4;
    u32 i;
    if ((h & 1) != 0) {
        i = data_ov002_020cd11c[mUnk_1fc].mUnk_02;
    } else {
        i = data_ov002_020cd11c[mUnk_1fc].mUnk_00;
    }
    func_020131fc(i, data_ov002_020cd11c[mUnk_1fc].mUnk_04);
    data_02088f48.func_02007bfc();
}

UnkStruct_020cd2b8::~UnkStruct_020cd2b8() {}
