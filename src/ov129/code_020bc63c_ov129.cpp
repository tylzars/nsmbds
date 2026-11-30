#include "ov129/code_020bba38_ov129.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: order: after `subs r2, r1, #128` the C copies it with `mov r3, r2` and negates with `rsbmi r3, r2, #0`,
// then `sub r1, r0, #56` into r1, not `rsbmi r2, r2, #0` in place and `sub r3, r0, #56` before `cmp r2, #72`; 46 words
// differ (first +0x1c8)
void UnkStruct_020bc97c::func_ov129_020bc63c() {
    if (mUnk_38 == 0) {
        return;
    }
    if (func_02043464(&mUnk_34, 0, 0x8000) == 0) {
        return;
    }
    if (mUnk_40 != 0) {
        if (func_02043464(&mUnk_6c, 0, 1) == 0) {
            return;
        }
        data_ov129_021219b4++;
        mUnk_3c = 1;
        return;
    }
    u8 v1 = mUnk_70;
    s32 v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    s32 v3 = data_0208b4c8[v1].mUnk_02 - (mUnk_04.mUnk_04 >> 12);
    s32 v4 = data_0208b4c8[v1].mUnk_03 - (mUnk_04.mUnk_08 >> 12);
    if (data_ov129_021219b4 < data_02088804 && data_ov129_021219a8 < mUnk_5c + mUnk_58 && mUnk_60 < mUnk_64) {
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < 32) {
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 < 18) {
                data_ov129_021219a8++;
                func_ov130_021232a8(0x112);
                mUnk_60++;
                mUnk_44 = 0;
                if (func_ov129_020bc25c() != 0) {
                    if (mUnk_60 != mUnk_64) {
                        return;
                    }
                }
                data_ov129_021219b4++;
                func_ov129_020bc114(data_ov129_021219a8 - mUnk_5c);
                mUnk_3c = 1;
                return;
            }
        }
    }
    v3 = data_0208b4c8[v1].mUnk_02 - 128;
    s32 v8 = data_0208b4c8[v1].mUnk_03 - 56;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 < 72) {
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 < 16) {
            if (data_ov129_021219a8 > mUnk_5c) {
                s32 v12 = data_ov129_021219ac->mUnk_10c == 0;
                if (v12 != 0) {
                    func_ov129_020bc114(data_ov129_021219a8 - mUnk_5c);
                }
            }
            data_ov129_021219b4++;
            mUnk_3c = 1;
            return;
        }
    }
    if (mUnk_44 == 0) {
        return;
    }
    s32 v9 = data_0208b4c8[v1].mUnk_02 - 128;
    if (v9 < 0) {
        v9 = -v9;
    }
    if (v9 >= 72) {
        return;
    }
    s32 v10 = data_0208b4c8[v1].mUnk_03 - 93;
    if (v10 < 0) {
        v10 = -v10;
    }
    if (v10 >= 16) {
        return;
    }
    func_v1(1);
    UnkStruct_020391e8 v11 = func_v2();
    func_ov127_0209987c(22, 128, v11.mUnk_08 >> 12, mUnk_68, -1, 14);
    mUnk_6c = 90;
}

void UnkStruct_020bc97c::func_ov129_020bc950() {
    mUnk_5c = 0;
    mUnk_64 = 5;
    mUnk_40 = 0;
    mUnk_68 = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_38 = 0;
    mUnk_44 = 0;
}

void UnkStruct_020bc97c::func_ov129_020bc97c(s32 a, s32 b) {
    data_ov129_021219c8[b] = this;
    mUnk_70 = b;
    mUnk_58 = a;
    mUnk_5c = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_38 = 0;
    mUnk_50 = 1;
}
