#include "ov129/code_020e9bf0_ov129.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"

void UnkStruct_020e7260::func_ov129_020e9bf0() {
    s32 a;
    u16 f;
    u16 b;
    if (mUnk_1385 != 0) {
        return;
    }
    a = data_ov130_02139600;
    b = mUnk_10a2;
    if (data_ov129_0211a244[a][b] != 0) {
        func_ov129_020e9694();
        return;
    }
    s32 g;
    do {
        g = mUnk_1386;
        f = data_ov129_0211a25c[a][b];
        mUnk_1295[g] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        if (mUnk_1389 == mUnk_1295[g]) {
            s32 w = ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15) + 1;
            mUnk_1295[g] += w;
            mUnk_1295[g] &= 3;
        }
        s32 h;
        s32 i;
        if (g == 0) {
            do {
                h = (func_0200e6f4() >> 16 & 0x7fff) * 13 >> 15;
                i = (func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15;
            } while (h >= 6 && h <= 10 && i >= 4 && i <= 8);
            s32 j;
            s32 k;
            j = k = -2;
            j += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
            k += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
            if (data_ov129_0211a268[a][b] != 0) {
                mUnk_71c[0] = (j + 8 + h * 20) << 12;
                mUnk_8fc[0] = (k + 16 + i * 20) << 12;
                mUnk_121d[0] = 1;
                mUnk_112d[0] = 0;
                mUnk_1295[0] = mUnk_1389;
                mUnk_10a8[h][i] = 1;
                mUnk_1386++;
                return;
            }
            g = f - 1;
            mUnk_71c[g] = (h * 20 + 8) << 12;
            mUnk_8fc[g] = (i * 20 + 16) << 12;
            mUnk_121d[g] = 1;
            mUnk_112d[g] = 0;
            mUnk_1295[g] = mUnk_1389;
            mUnk_10a8[h][i] = 1;
        }
        s32 m = 0;
        while (1) {
            if (m >= 100) {
                h++;
                if (h >= 12) {
                    i++;
                    h = 0;
                    if (i >= 11) {
                        i = 0;
                    }
                }
            } else {
                h = (func_0200e6f4() >> 16 & 0x7fff) * 13 >> 15;
                i = (func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15;
            }
            if (mUnk_10a8[h][i] == 0) {
                s32 j = -2;
                s32 k = -2;
                j += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
                k += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
                mUnk_71c[g] = (j + 8 + h * 20) << 12;
                mUnk_8fc[g] = (k + 16 + i * 20) << 12;
                mUnk_10a8[h][i] = 1;
                break;
            }
            m++;
        }
        mUnk_121d[g] = 1;
        mUnk_112d[g] = 0;
        mUnk_1386++;
    } while (mUnk_1386 < (data_ov129_0211a268[a][b] != 0 ? f : f - 1));
    if (a == 1) {
        if (b == 9) {
            mUnk_71c[g] = mUnk_71c[f - 1];
            mUnk_8fc[g] = mUnk_8fc[f - 1] - 0x14000;
        }
    } else if (a == 2) {
        if (b == 4 || b == 6 || b == 9) {
            mUnk_71c[g] = mUnk_71c[f - 1];
            mUnk_8fc[g] = mUnk_8fc[f - 1] - 0x14000;
        }
    }
    mUnk_1385 = 1;
    if (data_ov129_0211a268[a][b] != 0) {
        mUnk_1386 = 1;
    } else {
        mUnk_1386 = f;
    }
    mUnk_1090[0] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_1090[1] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_1090[2] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_1090[3] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
}
