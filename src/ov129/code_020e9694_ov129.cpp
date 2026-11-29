#include "ov129/code_020e6230_ov129.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"

void UnkStruct_020e7260::func_ov129_020e9694() {
    s32 v1 = (s32) data_ov130_02139600;
    if (data_ov129_0211a244[v1][mUnk_10a2] == 1) {
        s32 i = 0;
        u32 v2 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        mUnk_1386 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        for (s32 j = 0; j < 2; j++) {
            for (s32 k = 0; k < 2; k++) {
                mUnk_71c[i] = (0x70 + k * 32) << 12;
                mUnk_8fc[i] = (0x50 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (v2 + i) & 3;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1386 = i + 1;
                }
                i++;
            }
        }
    } else if (data_ov129_0211a244[v1][mUnk_10a2] == 2) {
        s32 i = 0;
        mUnk_1386 = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) + 1;
        for (s32 j = 0; j < 4; j++) {
            for (s32 k = 0; k < 4; k++) {
                mUnk_71c[i] = (0x50 + k * 32) << 12;
                mUnk_8fc[i] = (0x30 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1295[i] += ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15 & 0xff) + 1;
                    mUnk_1295[i] &= 3;
                }
                if (i == mUnk_1386 - 1) {
                    mUnk_1295[i] = mUnk_1389;
                }
                i++;
            }
        }
    } else if (data_ov129_0211a244[v1][mUnk_10a2] == 3) {
        s32 i = 0;
        mUnk_1386 = ((func_0200e6f4() >> 16 & 0x7fff) * 48 >> 15) + 1;
        for (s32 j = 0; j < 6; j++) {
            for (s32 k = 0; k < 8; k++) {
                mUnk_71c[i] = (0x10 + k * 32) << 12;
                mUnk_8fc[i] = (0x10 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1295[i] += ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15 & 0xff) + 1;
                    mUnk_1295[i] &= 3;
                }
                if (i == mUnk_1386 - 1) {
                    mUnk_1295[i] = mUnk_1389;
                }
                i++;
            }
        }
    } else {
        s32 i = 0;
        mUnk_1386 = ((func_0200e6f4() >> 16 & 0x7fff) * 25 >> 15) + 1;
        for (s32 j = 0; j < 5; j++) {
            for (s32 k = 0; k < 5; k++) {
                mUnk_71c[i] = (0x40 + k * 32) << 12;
                mUnk_8fc[i] = (0x20 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1295[i] += ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15 & 0xff) + 1;
                    mUnk_1295[i] &= 3;
                }
                if (i == mUnk_1386 - 1) {
                    mUnk_1295[i] = mUnk_1389;
                }
                i++;
            }
        }
    }
    for (s32 i = 0; i < 8; i++) {
        mUnk_111d[i] = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    }
    for (s32 i = 0; i < 6; i++) {
        mUnk_1125[i] = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    }
    mUnk_1385++;
}
