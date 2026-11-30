#include "ov129/code_020bcb64_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

UnkStruct_020391e8 UnkStruct_020bcb64::func_v0() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_04.mUnk_04;
    v1.mUnk_08 = mUnk_04.mUnk_08;
    return v1;
}

void UnkStruct_020bcb64::func_v1() {}

void UnkStruct_020bcb64::func_v2() {}

void UnkStruct_020bcb64::func_v3() {}

void UnkStruct_020bcb64::func_v4() {}

void UnkStruct_020bcb64::func_ov129_020bcb94() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_48[i] = 1;
    }
}

void UnkStruct_020bcb64::func_ov129_020bcbb4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_48[i] = 0;
    }
}

void UnkStruct_020bcb64::func_ov129_020bcbd4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_2a[i] = 1;
    }
}

void UnkStruct_020bcb64::func_ov129_020bcbf4() {
    mUnk_2a[mUnk_44] = 1;
}

void UnkStruct_020bcb64::func_ov129_020bcc08() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_2a[i] = 0;
    }
}

BOOL UnkStruct_020bcb64::func_ov129_020bcc28() {
    if (mUnk_44 == -1) {
        return 0;
    }
    if (mUnk_40 > 0) {
        return 0;
    }
    if (data_0208b4c8[mUnk_44].mUnk_00 == 0) {
        return 0;
    }
    s32 v1 = data_0208b4c8[mUnk_44].mUnk_02 - (mUnk_04.mUnk_04 >> 12);
    s32 v2 = data_0208b4c8[mUnk_44].mUnk_03 - (mUnk_04.mUnk_08 >> 12);
    if (v1 >= -16 && v1 <= 16 && v2 >= -16 && v2 <= 16) {
        return 1;
    }
    return 0;
}

void UnkStruct_020bcb64::func_ov129_020bccdc() {
    func_v3();
    if (mUnk_48[data_020887f0] != 0) {
        UnkStruct_020391e8 v1 = func_v0();
        s32 v2 = v1.mUnk_04 >> 12;
        s32 v3 = v1.mUnk_08 >> 12;
        s32 v4 = mUnk_30[data_020887f0];
        s32 v5;
        if (v4 < 12288) {
            v5 = v4 >> 12;
        } else if (v4 < 16384) {
            v5 = (mUnk_28 * 13 + (mUnk_29 - 1)) * 2 + 4;
        } else {
            v5 = (mUnk_28 * 13 + (mUnk_29 - 1)) * 2 + 3;
        }
        func_ov127_0209a024(data_ov129_0211d12c[v5], v2, v3, -1, mUnk_50);
    }
    func_v4();
}

void UnkStruct_020bcb64::func_ov129_020bcdd4() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_2a[i] != 0) {
                func_02043464(&mUnk_30[i], 0x4000, mUnk_4c);
            } else {
                func_02043464(&mUnk_30[i], 0, mUnk_4c);
            }
        }
    }
    if (mUnk_40 > 0) {
        mUnk_40--;
        if (mUnk_40 == 0) {
            mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
            mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
            mUnk_1c.mUnk_04 = 0;
            mUnk_1c.mUnk_08 = 0;
        } else {
            mUnk_04.mUnk_04 = mUnk_04.mUnk_04 + mUnk_1c.mUnk_04;
            mUnk_04.mUnk_08 = mUnk_04.mUnk_08 + mUnk_1c.mUnk_08;
        }
    }
    func_v2();
}

void UnkStruct_020bcb64::func_ov129_020bcec4(UnkStruct_020391e8 *a, s32 b) {
    mUnk_10.mUnk_04 = a->mUnk_04;
    mUnk_10.mUnk_08 = a->mUnk_08;
    mUnk_40 = b;
    s32 v1 = mUnk_40;
    s32 v2 = (mUnk_10.mUnk_08 - mUnk_04.mUnk_08) / v1;
    mUnk_1c.mUnk_04 = (mUnk_10.mUnk_04 - mUnk_04.mUnk_04) / v1;
    mUnk_1c.mUnk_08 = v2;
}

void UnkStruct_020bcb64::func_ov129_020bcf1c(UnkStruct_020391e8 *a, u8 b, u8 c, u8 d) {
    mUnk_44 = -1;
    mUnk_28 = b;
    mUnk_29 = c;
    UnkStruct_020391e8 *v1 = &mUnk_04;
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_10.mUnk_04 = v1->mUnk_04;
    mUnk_10.mUnk_08 = v1->mUnk_08;
    mUnk_1c.mUnk_04 = 0;
    mUnk_1c.mUnk_08 = 0;
    mUnk_40 = 0;
    mUnk_4c = 512;
    mUnk_50 = -1;
    for (s32 i = 0; i < 4; i++) {
        mUnk_2a[i] = d;
        if (d == 1) {
            mUnk_30[i] = 0x4000;
        } else {
            mUnk_30[i] = 0;
        }
        mUnk_48[i] = 1;
    }
    func_v1();
}
