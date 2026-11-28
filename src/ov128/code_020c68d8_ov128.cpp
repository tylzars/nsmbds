#include "ov128/code_020c68d8_ov128.h"

void UnkStruct_020c8224::func_ov128_020c68d8() {
    u32 a = G2_GetBG0CharPtr();
    MIi_CpuCopy16((void *) (G2_GetBG0CharPtr() + 0xc000), (void *) a, 0x6000);
    u32 b = G2S_GetBG0CharPtr();
    MIi_CpuCopy16((void *) (G2S_GetBG0CharPtr() + 0x6000), (void *) b, 0x6000);
}

void UnkStruct_020c8224::func_ov128_020c6918() {
    u32 a = G2_GetBG0CharPtr() + 0xc000;
    MIi_CpuCopy16((void *) G2_GetBG0CharPtr(), (void *) a, 0x6000);
    u32 b = G2S_GetBG0CharPtr() + 0x6000;
    MIi_CpuCopy16((void *) G2S_GetBG0CharPtr(), (void *) b, 0x6000);
}

void UnkStruct_020c8224::func_ov128_020c6950() {
    mUnk_36e1 = 0;
    if (mUnk_2598 == 1) {
        if (mUnk_3678 == 0) {
            s32 a = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
            s32 b = mUnk_2564[0];
            mUnk_2564[0] = mUnk_2564[a];
            mUnk_2564[a] = b;
        } else {
            s32 a = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 1;
            s32 b = mUnk_2564[0];
            mUnk_2564[0] = mUnk_2564[a];
            mUnk_2564[a] = b;
        }
    } else {
        u8 d[4];
        u8 c[4];
        s32 e = 1;
        s32 f;
        for (f = 0; f < 4; f++) {
            c[f] = 0;
        }
        for (f = 0; f < mUnk_2598; f++) {
            c[mUnk_2564[f]] = 1;
        }
        do {
            for (s32 g = 0; g < 4; g++) {
                d[g] = 0;
            }
            for (s32 h = 0; h < 4; h++) {
                mUnk_2564[h] = h;
            }
            for (s32 j = 0; j < 4; j++) {
                s32 k = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
                s32 l = mUnk_2564[j];
                mUnk_2564[j] = mUnk_2564[k];
                mUnk_2564[k] = l;
            }
            for (s32 m = 0; m < mUnk_2598; m++) {
                d[mUnk_2564[m]] = 1;
            }
            if (mUnk_3678 == 0) {
                e = 0;
            } else {
                for (s32 n = 0; n < 4; n++) {
                    if (d[n] != c[n]) {
                        e = 0;
                        break;
                    }
                }
            }
        } while (e == 1);
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_2588[i] = i * data_ov128_020fb4a0[mUnk_36d8].mUnk_14 * 60;
        mUnk_2520[i].mUnk_04 = mUnk_2564[i] * 64 + 32;
        mUnk_2520[i].mUnk_08 = -212;
        mUnk_2554[i] = -1;
        mUnk_2550[i] = 0;
        mUnk_2584[i] = 0;
    }
    mUnk_259c = 0;
    mUnk_36e4 = 0;
}
