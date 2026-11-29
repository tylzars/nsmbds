#include "ov128/code_020c6c00_ov128.h"
#include "registers.h"

void UnkStruct_020c8224::func_ov128_020c6c00() {
    mUnk_25a4 = 0;
    mUnk_25a5 = 0;
    if (mUnk_36ec > 9999) {
        mUnk_36ec = 9999;
    }
    s32 a = 0;
    s32 b = mUnk_64;
    if (b >= 10) {
        a = 1;
        b = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15) + 4;
        if (b == mUnk_36d8) {
            b = 9;
        }
    }
    mUnk_36d8 = b;
    mUnk_2598 = data_ov128_020fb4a0[mUnk_36d8].mUnk_00;
    mUnk_366c = (data_ov128_020fb4a0[mUnk_36d8].mUnk_08 - 1) * 5 + 11;
    u32 c = mUnk_64;
    if (c >= 19) {
        mUnk_366c = mUnk_366c + (c / 10 - 1) * 5;
        if (mUnk_366c > 100) {
            mUnk_366c = 100;
        }
    }
    MIi_CpuClear16(0, (void *) G2_GetBG0CharPtr(), 0x6000);
    MIi_CpuClear16(0, (void *) G2S_GetBG0CharPtr(), 0x6000);
    mUnk_25a8.mUnk_04 = -1;
    mUnk_25a8.mUnk_08 = -1;
    mUnk_25b4.mUnk_04 = -1;
    mUnk_25b4.mUnk_08 = -1;
    mUnk_25cc.mUnk_04 = -1;
    mUnk_25cc.mUnk_08 = -1;
    mUnk_25c0.mUnk_04 = -1;
    mUnk_25c0.mUnk_08 = -1;
    mUnk_25e8 = 0;
    mUnk_25e9 = 0;
    mUnk_25ec = 0;
    mUnk_25ed = 0;
    mUnk_36cc = 0;
    mUnk_36d0 = 0;
    s32 d;
    for (d = 0; d < 4; d++) {
        mUnk_2564[d] = d;
    }
    mUnk_3678 = 0;
    func_ov128_020c6950();
    func_ov128_020c4b08(data_ov128_020fb4a0[mUnk_36d8].mUnk_04);
    func_ov127_02099af0(32);
    mUnk_25eb = 1;
    mUnk_25ee = 1;
    s32 e;
    for (e = 0; e < 256; e++) {
        s32 f;
        for (f = 0; f < 344; f++) {
            mUnk_25f0[e][f] = 0;
            mUnk_25f4[e][f] = 0;
        }
    }
    func_ov127_02099044(this, 32, -212, 32, mUnk_25e4, mUnk_36e8, 1);
    func_ov127_02099044(this, 96, -212, 96, mUnk_25e4, mUnk_36e8, 1);
    func_ov127_02099044(this, 160, -212, 160, mUnk_25e4, mUnk_36e8, 1);
    func_ov127_02099044(this, 224, -212, 224, mUnk_25e4, mUnk_36e8, 1);
    mUnk_25ee++;
    s32 g[11][2] = {{32, -135}, {160, -135}, {96, -90}, {32, -45},  {160, -45}, {96, -120},
                    {32, -105}, {160, -105}, {32, -75}, {160, -75}, {96, -60}};
    s32 h[11];
    s32 i;
    for (i = 0; i < 11; i++) {
        h[i] = 0;
    }
    if (a == 1) {
        switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_0c) {
            case 0:
                break;
            case 1:
                h[(func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15] = 1;
                break;
            case 2: {
                s32 j = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 1;
                s32 k;
                for (k = 0; k < j; k++) {
                    h[(func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 11 >> 15] = 1;
                }
                break;
            }
        }
    }
    switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_0c) {
        case 0:
            break;
        case 1: {
            s32 l;
            for (l = 0; l < 5; l++) {
                if (h[l] == 0) {
                    func_ov127_02099044(this, g[l][0], g[l][1] - 32, g[l][0] + 64, g[l][1] - 32, mUnk_36e8, 1);
                }
            }
            break;
        }
        case 2:
        case 3: {
            s32 m;
            for (m = 0; m < 11; m++) {
                if (h[m] == 0) {
                    func_ov127_02099044(this, g[m][0], g[m][1] - 32, g[m][0] + 64, g[m][1] - 32, mUnk_36e8, 1);
                }
            }
            break;
        }
    }
    mUnk_25ee++;
    switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_10) {
        case 0:
            break;
        case 1:
            func_ov127_02099044(this, 96, 45, 160, 45, mUnk_36e8, 1);
            func_ov127_02099044(this, 32, 90, 96, 90, mUnk_36e8, 1);
            func_ov127_02099044(this, 160, 90, 224, 90, mUnk_36e8, 1);
            break;
    }
    mUnk_25eb = 0;
    mUnk_25ee++;
    s32 n;
    for (n = 0; n < 256; n++) {
        s32 o;
        for (o = 0; o < 344; o++) {
            mUnk_25f0[n][o] = 0;
        }
    }
    func_ov128_020c6918();
    mUnk_3674 = 1;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    func_ov127_0209987c(14, 128, 96, 1, -1, 16);
    mUnk_36c8 = 60;
    mUnk_25a0 = 1;
    s32 p;
    for (p = 0; p < 4; p++) {
        mUnk_367c[p] = 0;
        mUnk_368c[p] = 0;
        mUnk_369c[p] = 0;
        mUnk_36a0[p] = 0;
        mUnk_36b0[p] = 0;
    }
    mUnk_36c0 = 0;
    mUnk_36d4 = 0;
    mUnk_36dc = 0;
    mUnk_36e0 = 0;
    mUnk_36e1 = 0;
    mUnk_36e2 = 0;
    s32 q;
    for (q = 0; q < 4; q++) {
        mUnk_2608[q].mUnk_04 = (q * 64 + 32) << 12;
        mUnk_2608[q].mUnk_08 = 0xb0000;
        mUnk_2638[q].mUnk_04 = 0;
        mUnk_2638[q].mUnk_08 = 0;
    }
    mUnk_2668 = 0;
    s32 r;
    for (r = 0; r < 128; r++) {
        mUnk_266c[r].mUnk_1c = 0;
        mUnk_266c[r].mUnk_18 = 0;
    }
}
