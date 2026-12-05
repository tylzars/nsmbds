#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_02105e3c::func_ov129_02107930() {
    for (s32 i = 0; i < 50; i++) {
        if (mUnk_be44[i].mUnk_1e != 0) {
            s32 a = mUnk_be44[i].mUnk_00 >> 12;
            s32 b = (mUnk_be44[i].mUnk_04 - mUnk_f3c[data_020887f0].mUnk_08) >> 12;
            func_ov127_02099e54(data_ov129_0211e5a0[mUnk_be44[i].mUnk_1f], a, b, 0);
            func_ov127_02099fd0(data_ov129_0211e5a0[mUnk_be44[i].mUnk_20], a, b, 0);
        }
    }
}

void UnkStruct_02105e3c::func_ov129_021079dc(s32 a) {
    if (mUnk_be44[a].mUnk_18 != 0) {
        mUnk_be44[a].mUnk_18--;
        if ((s16) mUnk_be44[a].mUnk_18 < 0) {
            mUnk_be44[a].mUnk_18 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_0c > 256) {
        mUnk_be44[a].mUnk_0c -= 16;
        if ((s16) mUnk_be44[a].mUnk_0c < 256) {
            mUnk_be44[a].mUnk_0c = 256;
        }
        return;
    }
    mUnk_be44[a].mUnk_1d = 0;
}

void UnkStruct_02105e3c::func_ov129_02107a70(s32 a) {
    if (mUnk_be44[a].mUnk_10 > mUnk_be44[a].mUnk_0c) {
        mUnk_be44[a].mUnk_0c += 16;
        if (mUnk_be44[a].mUnk_10 > mUnk_be44[a].mUnk_0c) {
            mUnk_be44[a].mUnk_0c = mUnk_be44[a].mUnk_10;
        }
    }
    if (mUnk_be44[a].mUnk_18 != 0) {
        mUnk_be44[a].mUnk_18--;
        if ((s16) mUnk_be44[a].mUnk_18 < 0) {
            mUnk_be44[a].mUnk_18 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1d = 2;
    mUnk_be44[a].mUnk_18 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_02105e3c::func_ov129_02107b3c(s32 a) {
    mUnk_be44[a].mUnk_0c = 0;
    mUnk_be44[a].mUnk_10 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 << 4) + 0x300;
    mUnk_be44[a].mUnk_1d = 1;
    mUnk_be44[a].mUnk_18 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_02105e3c::func_ov129_02107bd0(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 > 0) {
        mUnk_be44[a].mUnk_08 -= 8;
        if ((s16) mUnk_be44[a].mUnk_08 < 0) {
            mUnk_be44[a].mUnk_08 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 < 0) {
        mUnk_be44[a].mUnk_08 += 8;
        if (mUnk_be44[a].mUnk_08 > 0) {
            mUnk_be44[a].mUnk_08 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 0;
}

void UnkStruct_02105e3c::func_ov129_02107cc8(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    s32 b = 0x300;
    if (mUnk_be44[a].mUnk_08 > -b) {
        mUnk_be44[a].mUnk_08 -= 8;
        if (mUnk_be44[a].mUnk_08 <= -b) {
            mUnk_be44[a].mUnk_08 = b;
        }
    }
    if (mUnk_be44[a].mUnk_16 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 3;
    mUnk_be44[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}
