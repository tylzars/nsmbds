#include "ov128/code_020f2db4_ov128.h"

void UnkStruct_020ee5b0::func_ov128_020f2db4(s32 a) {
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_08 = 0;
        mUnk_74b0[a].mUnk_0c = (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) << 4) + 1536;
        mUnk_74b0[a].mUnk_1c = data_ov128_020fbc18[(func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15];
        mUnk_74b0[a].mUnk_14 = (u8) ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15);
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 48 >> 15) + 48);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2ec0(s32 a) {
    (this->*data_ov128_0210656c[mUnk_74b0[a].mUnk_1c])(a);
}

void UnkStruct_020ee5b0::func_ov128_020f2f0c(s32 a) {
    u32 v1 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15;
    s32 v2 = 0;
    if (v1 == 5) {
        v2 = 1;
    }
    mUnk_74b0[a].mUnk_1b = data_ov128_020fbc20[v2];
    mUnk_74b0[a].mUnk_1c = 0;
}

void UnkStruct_020ee5b0::func_ov128_020f2f74() {
    for (s32 i = 0; i < 50; i++) {
        if (mUnk_74b0[i].mUnk_1a != 0) {
            (this->*data_ov128_02106534[mUnk_74b0[i].mUnk_1b])(i);
            if (mUnk_74b0[i].mUnk_04 - mUnk_5c20.mUnk_08 >> 12 >= 200) {
                mUnk_74b0[i].mUnk_00 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) << 15;
                mUnk_74b0[i].mUnk_04 = mUnk_5c20.mUnk_08 - 0x8000;
                mUnk_74b0[i].mUnk_1c = 0;
                mUnk_74b0[i].mUnk_1b = 0;
                mUnk_74b0[i].mUnk_1d = 0;
            }
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020f3050() {
    for (s32 i = 0; i < 50; i++) {
        mUnk_74b0[i].mUnk_00 = 0;
        mUnk_74b0[i].mUnk_04 = 0;
        mUnk_74b0[i].mUnk_08 = 0;
        mUnk_74b0[i].mUnk_0c = 0;
        mUnk_74b0[i].mUnk_14 = 0;
        mUnk_74b0[i].mUnk_16 = 0;
        mUnk_74b0[i].mUnk_18 = 0;
        mUnk_74b0[i].mUnk_1a = 0;
        mUnk_74b0[i].mUnk_1b = 0;
        mUnk_74b0[i].mUnk_1c = 0;
        mUnk_74b0[i].mUnk_1d = 0;
        mUnk_74b0[i].mUnk_1e = 0;
        mUnk_74b0[i].mUnk_1f = 0;
        mUnk_74b0[i].mUnk_20 = 1;
    }
    for (s32 i = 0; i < 50; i++) {
        mUnk_74b0[i].mUnk_00 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) << 15;
        mUnk_74b0[i].mUnk_04 =
            mUnk_5c20.mUnk_08 - 0x8000 + (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 24 >> 15) << 15);
        mUnk_74b0[i].mUnk_1a = 1;
        mUnk_74b0[i].mUnk_1e = 1;
        mUnk_74b0[i].mUnk_1b = 0;
        mUnk_74b0[i].mUnk_1c = 0;
        mUnk_74b0[i].mUnk_1f = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15;
        u8 v1 = mUnk_74b0[i].mUnk_1f + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15) + 1;
        if (v1 >= 5) {
            v1 -= 5;
        }
        mUnk_74b0[i].mUnk_20 = v1;
        mUnk_74b0[i].mUnk_14 = 0;
    }
}

UnkStruct_020ee5b0 *func_ov128_020f31ac(void) {
    return new UnkStruct_020ee5b0();
}
