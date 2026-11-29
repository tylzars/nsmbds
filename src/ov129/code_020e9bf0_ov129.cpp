#include "ov129/code_020e9bf0_ov129.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"

// non-matching: size, frame: c is folded into immediates (sub r0, r0, #2) with no mvn r0, #1 store at entry; d stored
// to [sp, #12], not [sp, #16]; a in [sp] and f in [sp, #8], not [sp, #8] and [sp]; size 0x4f8 vs 0x504
void UnkStruct_020e7260::func_ov129_020e9bf0() {
    if (mUnk_1385 != 0) {
        return;
    }
    s32 a = (s32) data_ov130_02139600;
    u16 b = mUnk_10a2;
    if (data_ov129_0211a244[a][b] != 0) {
        func_ov129_020e9694();
        return;
    }
    s32 c = -2;
    s32 d = 1;
    s32 e = 0;
    s32 f = data_ov129_0211a25c[a][b];
    s32 g;
    do {
        g = mUnk_1386;
        mUnk_1295[g] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        if (mUnk_1389 == mUnk_1295[g]) {
            mUnk_1295[g] += ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15) + 1;
            mUnk_1295[g] &= 3;
        }
        s32 h;
        s32 i;
        if (g == 0) {
            do {
                h = (func_0200e6f4() >> 16 & 0x7fff) * 13 >> 15;
                i = (func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15;
            } while (h >= 6 && h <= 10 && i >= 4 && i <= 8);
            s32 j = c + ((func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15);
            s32 k = c + ((func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15);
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
            mUnk_121d[g] = d;
            mUnk_112d[g] = e;
            mUnk_1295[g] = mUnk_1389;
            mUnk_10a8[h][i] = d;
        }
        s32 m = 0;
        while (1) {
            if (m < 100) {
                h = (func_0200e6f4() >> 16 & 0x7fff) * 13 >> 15;
                i = (func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15;
            } else {
                h++;
                if (h >= 12) {
                    i++;
                    h = e;
                    if (i >= 11) {
                        i = e;
                    }
                }
            }
            u8 *p = &mUnk_10a8[h][i];
            if (*p == 0) {
                s32 j = c + ((func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15);
                s32 k = c + ((func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15);
                mUnk_71c[g] = (j + 8 + h * 20) << 12;
                mUnk_8fc[g] = (k + 16 + i * 20) << 12;
                *p = d;
                break;
            }
            m++;
        }
        mUnk_121d[g] = d;
        mUnk_112d[g] = e;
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
