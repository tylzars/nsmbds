#include "ov128/code_020df508_ov128.h"

void UnkStruct_020e1544::func_ov128_020df508(s32 a) {
    func_ov128_020defd8(a);
    if (mUnk_2520[a].mUnk_30 == 0) {
        mUnk_2520[a].mUnk_30++;
        if (mUnk_3ae8 > 12) {
            mUnk_2520[a].mUnk_0c = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0xb80 +
                                   (mUnk_3ae8 - 12) * 128;
        } else {
            mUnk_2520[a].mUnk_0c =
                ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0x400 + mUnk_3ae8 * 160;
        }
        if ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) {
            mUnk_2520[a].mUnk_08 = mUnk_3ae8 * 128 + 0x600;
            mUnk_2520[a].mUnk_31 = 0;
        } else {
            mUnk_2520[a].mUnk_08 = -(mUnk_3ae8 * 128 + 0x600);
            mUnk_2520[a].mUnk_31 = 0;
        }
        mUnk_2520[a].mUnk_28 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) * 8 + 32;
    } else {
        mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
        s32 v1 = mUnk_2520[a].mUnk_00 >> 12;
        if (v1 > 240) {
            mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
            if (mUnk_2520[a].mUnk_31 != 0) {
                if (mUnk_2520[a].mUnk_31 == 1) {
                    mUnk_2520[a].mUnk_31 = 2;
                } else {
                    mUnk_2520[a].mUnk_31 = 1;
                }
            }
            mUnk_2520[a].mUnk_00 = 0xf0000;
        }
        if (v1 < 16) {
            mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
            if (mUnk_2520[a].mUnk_31 != 0) {
                if (mUnk_2520[a].mUnk_31 == 1) {
                    mUnk_2520[a].mUnk_31 = 2;
                } else {
                    mUnk_2520[a].mUnk_31 = 1;
                }
            }
            mUnk_2520[a].mUnk_00 = 0x10000;
        }
        func_ov128_020dfd08(a);
        func_ov128_020dec7c(a);
        func_ov128_020dec10(a);
        if (mUnk_2520[a].mUnk_28 != 0) {
            mUnk_2520[a].mUnk_28--;
            if (mUnk_2520[a].mUnk_08 > 0) {
                mUnk_2520[a].mUnk_24 -= 128;
                if ((s16) mUnk_2520[a].mUnk_24 <= -0x1800) {
                    mUnk_2520[a].mUnk_24 = 0xe800;
                }
            } else if (mUnk_2520[a].mUnk_08 < 0) {
                mUnk_2520[a].mUnk_24 += 128;
                if ((s16) mUnk_2520[a].mUnk_24 >= 0x1800) {
                    mUnk_2520[a].mUnk_24 = 0x1800;
                }
            }
            if ((s16) mUnk_2520[a].mUnk_28 < 0) {
                mUnk_2520[a].mUnk_28 = 0;
            }
            return;
        }
        if (mUnk_2520[a].mUnk_31 == 0) {
            if (mUnk_2520[a].mUnk_08 > 0) {
                mUnk_2520[a].mUnk_08 -= 32;
                mUnk_2520[a].mUnk_24 += 128;
                if ((s16) mUnk_2520[a].mUnk_24 >= 0) {
                    mUnk_2520[a].mUnk_24 = 0;
                }
                if (mUnk_2520[a].mUnk_08 <= 0) {
                    mUnk_2520[a].mUnk_31 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) + 1;
                    mUnk_2520[a].mUnk_28 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) * 4;
                    mUnk_2520[a].mUnk_24 = 0;
                }
            } else if (mUnk_2520[a].mUnk_08 < 0) {
                mUnk_2520[a].mUnk_08 += 32;
                mUnk_2520[a].mUnk_24 -= 128;
                if ((s16) mUnk_2520[a].mUnk_24 < 0) {
                    mUnk_2520[a].mUnk_24 = 0;
                }
                if (mUnk_2520[a].mUnk_08 >= 0) {
                    mUnk_2520[a].mUnk_31 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) + 1;
                    mUnk_2520[a].mUnk_28 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) * 4;
                    mUnk_2520[a].mUnk_24 = 0;
                }
            }
        } else if (mUnk_2520[a].mUnk_31 == 1) {
            mUnk_2520[a].mUnk_08 += 32;
            mUnk_2520[a].mUnk_24 -= 128;
            if ((s16) mUnk_2520[a].mUnk_24 <= -0x1800) {
                mUnk_2520[a].mUnk_24 = 0xe800;
            }
            if (mUnk_2520[a].mUnk_08 >= mUnk_3ae8 * 128 + 0x600) {
                mUnk_2520[a].mUnk_31 = 0;
                mUnk_2520[a].mUnk_08 = mUnk_3ae8 * 128 + 0x600;
                mUnk_2520[a].mUnk_28 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) * 8 + 16;
            }
        } else {
            mUnk_2520[a].mUnk_08 -= 32;
            mUnk_2520[a].mUnk_24 += 128;
            if ((s16) mUnk_2520[a].mUnk_24 >= 0x1800) {
                mUnk_2520[a].mUnk_24 = 0x1800;
            }
            if (mUnk_2520[a].mUnk_08 <= -(mUnk_3ae8 * 128 + 0x600)) {
                mUnk_2520[a].mUnk_31 = 0;
                mUnk_2520[a].mUnk_08 = -(mUnk_3ae8 * 128 + 0x600);
                mUnk_2520[a].mUnk_28 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) * 8 + 16;
            }
        }
    }
    func_ov128_020deda4(a);
}
