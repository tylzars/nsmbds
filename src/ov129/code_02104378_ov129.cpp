#include "ov129/code_0210378c_ov129.h"

// non-matching: size, frame: first loop has the pointer in r0 with the address in r1 and no reload of mUnk_1014[i]
// after the ble; second loop has add r0, r9, r8 stored to [sp, #16], not add fp, r9, r8; size 0xa24 vs 0xa48
s32 UnkStruct_02105e3c::func_vd9() {
    mUnk_f70.func_ov129_020c1400();
    mUnk_f04++;
    if (mUnk_f04 >= 32) {
        mUnk_f04 = 0;
    }
    mUnk_f6c++;
    if (mUnk_f6c >= 60) {
        mUnk_f6c = 0;
    }
    if (mUnk_f28 == 1) {
        if (mUnk_1014[data_020887f0] != 0 && mUnk_1014[data_020887f0]->mUnk_17c == 0) {
            func_ov127_02099dc8(data_ov129_02120714[mUnk_1004[data_020887f0]], 32, 32, -1, 0);
        }
    }
    s32 a = data_020887f0;
    if (mUnk_1014[a] != 0) {
        if ((mUnk_f6c >= 30 && mUnk_f28 == 0) || mUnk_f28 == 1) {
            Unk02105e3cB *b = mUnk_1014[data_020887f0];
            func_ov129_020b90e4(a, (b->mUnk_10.mUnk_04 - mUnk_f3c[a].mUnk_04) >> 12,
                                ((b->mUnk_10.mUnk_08 + b->mUnk_78 - mUnk_f3c[a].mUnk_08) >> 12) - 248, -1, -1);
            func_ov127_0209a024(
                data_ov129_0211ea68[a], (mUnk_1014[a]->mUnk_10.mUnk_04 - mUnk_f3c[data_020887f0].mUnk_04) >> 12,
                ((mUnk_1014[a]->mUnk_10.mUnk_08 + mUnk_1014[a]->mUnk_78 - mUnk_f3c[data_020887f0].mUnk_08) >> 12) - 256,
                -1, 0);
        }
        func_ov127_0209a024(
            (void *) data_ov129_0211e988.mUnk_00, 240,
            ((mUnk_1014[data_020887f0]->mUnk_10.mUnk_08 >> 12) - mUnk_1038) * 124 / (mUnk_1034 - mUnk_1038) + 34, -1,
            0);
        s32 c = data_020887f0;
        func_ov127_0209a024(data_ov129_0211ea38[c], 228,
                            ((mUnk_1014[c]->mUnk_10.mUnk_08 >> 12) - mUnk_1038) * 124 / (mUnk_1034 - mUnk_1038) + 34,
                            -1, 0);
    }
    for (s32 i = 0; i < 4; i++) {
        s32 e = data_020887f0;
        if (i != e && mUnk_1014[i] != 0) {
            if (mUnk_f28 == 0 || mUnk_1024[i] > 0) {
                Unk02105e3cB *b = mUnk_1014[i];
                func_ov129_020b90e4(i, (b->mUnk_10.mUnk_04 - mUnk_f3c[e].mUnk_04) >> 12,
                                    ((b->mUnk_10.mUnk_08 - b->mUnk_78 - mUnk_f3c[e].mUnk_08) >> 12) - 280, -1, -1);
            }
            func_ov127_0209a024(
                (void *) data_ov129_0211e988.mUnk_00, 240,
                ((mUnk_1014[i]->mUnk_10.mUnk_08 >> 12) - mUnk_1038) * 124 / (mUnk_1034 - mUnk_1038) + 34, -1, 0);
            func_ov127_0209a024(
                data_ov129_0211ea38[i], 228,
                ((mUnk_1014[i]->mUnk_10.mUnk_08 >> 12) - mUnk_1038) * 124 / (mUnk_1034 - mUnk_1038) + 34, -1, 0);
        }
    }
    func_ov127_0209a024((void *) data_ov129_0211e988.mUnk_04, 240, 96, -1, 0);
    UnkStruct_02039208 d(0, 0, -4088);
    func_02045808((Unk02039208 *) &d, -8192);
    func_020580c4(0, (s16) d.mUnk_04, (s16) d.mUnk_08, (s16) d.mUnk_0c);
    NNS_G3dGlbLightColor(0, 0x7fff);
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            mUnk_1014[i]->func_ov129_021076a0();
        }
    }
    func_ov129_02103578();
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_7044[i] == 1) {
            s32 e = data_020887f0;
            s32 f = mUnk_7144[i].mUnk_08;
            if (f >= mUnk_f3c[e].mUnk_08 - 0x20000) {
                if (f < mUnk_f3c[e].mUnk_08 + 0x1a0000 + (func_ov127_02099ae0() << 12)) {
                    if (mUnk_9344[i] == 1) {
                        s32 g = (mUnk_f04 / 4) & 7;
                        if (mUnk_9544[i] == 1) {
                            g += 8;
                        }
                        func_ov127_0209a024(data_ov129_0211d6ac[g],
                                            (mUnk_7144[i].mUnk_04 - mUnk_f3c[data_020887f0].mUnk_04) >> 12,
                                            ((f - mUnk_f3c[data_020887f0].mUnk_08) >> 12) - 272, -1, -1);
                    } else if (mUnk_9344[i] == 2) {
                        mUnk_7744[i].func_ov130_021257a8((mUnk_7144[i].mUnk_04 - mUnk_f3c[data_020887f0].mUnk_04) >> 12,
                                                         ((f - mUnk_f3c[data_020887f0].mUnk_08) >> 12) - 272);
                    } else {
                        func_ov127_0209a024(data_ov129_02120700,
                                            (mUnk_7144[i].mUnk_04 - mUnk_f3c[data_020887f0].mUnk_04) >> 12,
                                            ((f - mUnk_f3c[data_020887f0].mUnk_08) >> 12) - 272, -1, 2);
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_95c4[i] == 1) {
            s32 e = data_020887f0;
            s32 f = mUnk_9844[i].mUnk_08;
            if (f >= mUnk_f3c[e].mUnk_08 - 0x40000) {
                if (f < mUnk_f3c[e].mUnk_08 + 0x1c0000 + (func_ov127_02099ae0() << 12)) {
                    switch (mUnk_9644[i]) {
                        case 0:
                        case 1:
                        case 2:
                            func_ov127_0209a024(data_ov129_0211e64c,
                                                (mUnk_9844[i].mUnk_04 - mUnk_f3c[data_020887f0].mUnk_04) >> 12,
                                                ((f - mUnk_f3c[data_020887f0].mUnk_08) >> 12) - 272, -1, 1);
                            break;
                        case 3: {
                            s32 g = mUnk_9844[i].mUnk_04;
                            func_ov127_0209a024(data_ov129_0211e5b4[g < 0x80000 ? 1 : 0],
                                                (g - mUnk_f3c[data_020887f0].mUnk_04) >> 12,
                                                ((f - mUnk_f3c[data_020887f0].mUnk_08) >> 12) - 272, -1, 1);
                            break;
                        }
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            func_ov127_0209a024(data_ov129_0211e56c,
                                (mUnk_1014[i]->mUnk_28.mUnk_04 - mUnk_f3c[data_020887f0].mUnk_04) >> 12,
                                ((mUnk_1014[i]->mUnk_28.mUnk_08 - mUnk_f3c[data_020887f0].mUnk_08) >> 12) - 272, -1, 2);
        }
    }
    s32 h = mUnk_f30;
    if (h <= 240 && h > 60) {
        s32 j = h / 60;
        if (j >= 4) {
            j = 3;
        }
        func_ov129_020b8c9c(128, 96, j, -1, -1, 2048, 0, 0);
    } else if (mUnk_f28 == 1 || mUnk_f28 == 2 || (mUnk_f28 == 3 && mUnk_f38 > 0) || (mUnk_f28 == 4 && mUnk_f34 <= 60)) {
        s32 p;
        s32 j = mUnk_f08;
        s32 k = j / 60;
        s32 n = j % 60 * 100 / 60;
        if (mUnk_f1c < 600) {
            p = 12;
        } else if (mUnk_f1c >= 630) {
            p = -260;
        } else {
            p = (600 - mUnk_f1c) * 272 / 30 + 12;
        }
        func_ov129_020b8ef4(132, p, k, -1, -1, 1, 0);
        func_ov129_020b8ef4(156, p, n / 10, -1, -1, 1, 0);
        s32 q = n - n / 10 * 10;
        if (q == 5 || q == 0) {
            func_ov129_020b8ef4(172, p, q, -1, -1, 1, 0);
        } else {
            func_ov129_020b8ef4(172, p, q + 1, -1, -1, 1, 0);
        }
        func_ov127_0209a2d8(data_ov129_0211bc44[3], 92, p, 0);
        func_ov127_0209a2d8(data_ov129_0211bc44[26], 144, p, 0);
    }
    func_ov129_02107930();
    return 1;
}
