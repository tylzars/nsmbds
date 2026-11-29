#include "ov129/code_020d3018_ov129.h"

UnkStruct_020d3018::~UnkStruct_020d3018() {}

void UnkStruct_020d3018::func_ov129_020d3060(s32 a, s32 b) {
    u32 v1 = data_ov129_02115420[a] & ~1;
    u32 v2 = G2_GetBG2CharPtr();
    v2 += v1;
    u32 v4 = G2_GetBG2CharPtr();
    v4 += data_ov129_02119564[a][b] & ~1;
    MIi_CpuCopy16((void *) v4, (void *) v2, 32);
    u32 v3 = G2S_GetBG2CharPtr();
    v3 += v1;
    u32 v5 = G2S_GetBG2CharPtr();
    v5 += data_ov129_02119564[a][b] & ~1;
    MIi_CpuCopy16((void *) v5, (void *) v3, 32);
}

void UnkStruct_020d3018::func_ov129_020d30f0() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_620[i].mUnk_00 != 0) {
            mUnk_620[i].mUnk_00--;
        } else {
            mUnk_620[i].mUnk_02++;
            if (mUnk_620[i].mUnk_02 >= data_ov129_02119574[i][mUnk_620[i].mUnk_04]) {
                func_ov129_020d3060(i, mUnk_620[i].mUnk_04);
                mUnk_620[i].mUnk_02 = 0;
                mUnk_620[i].mUnk_04++;
                if (mUnk_620[i].mUnk_04 >= 5) {
                    mUnk_620[i].mUnk_04 = 0;
                    mUnk_620[i].mUnk_00 = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) +
                                          (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 3) + 16;
                }
            }
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d31d8() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_620[i].mUnk_00 =
            ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) + (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 3) + 16;
        mUnk_620[i].mUnk_04 = 0;
        mUnk_620[i].mUnk_02 = 0;
        func_ov129_020d3060(i, 4);
    }
}

void UnkStruct_020d3018::func_ov129_020d325c() {
    if (mUnk_670 == 0) {
        GX_LoadBGPltt(data_ov129_02119554[data_ov129_02115410[mUnk_679]], 224, 32);
        GXS_LoadBGPltt(data_ov129_02119554[data_ov129_02115410[mUnk_679]], 224, 32);
        mUnk_679++;
        if (mUnk_679 >= 6) {
            mUnk_679 = 0;
        }
        mUnk_670 = data_ov129_02115488[mUnk_679];
    } else {
        mUnk_670--;
    }
}

void UnkStruct_020d3018::func_ov129_020d3304(s32 a) {
    if (mUnk_664 != 2) {
        mUnk_618[a]--;
    }
}

void UnkStruct_020d3018::func_ov129_020d3328() {
    for (s32 i = 0; i < 2; i++) {
        s32 j = 0;
        s32 v1 = 92;
        for (; j < 5; j++) {
            s32 v2 = i == 0 ? 176 : -208;
            if (mUnk_672[data_020887f0] != 0) {
                v2 = -32 - v2;
            }
            if (j < mUnk_618[i]) {
                func_ov127_0209a2d8(data_ov129_021196b0[2], v1, v2, 0);
            } else {
                func_ov127_0209a2d8(data_ov129_0211bc44[1], v1, v2, 0);
            }
            v1 += 18;
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d33f0() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_618[i] = 5;
    }
}

void UnkStruct_020d3018::func_ov129_020d3410() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_618[i] = 0;
    }
}

// non-matching: size: ldrsh sl, [r6, #2] at +0x3c and ldrsh ip, [r6] at +0x84 inside the loop, not ldrsh r5, [r1, #2]
// and ldrsh r4, [r1] before it; size 0xec vs 0xe8
void UnkStruct_020d3018::func_ov129_020d3430() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_518[i].mUnk_0d != 0) {
            s32 v3 = mUnk_518[i].mUnk_00 >> 12;
            s32 v4 = mUnk_518[i].mUnk_04 >> 12;
            if (mUnk_672[data_020887f0] != 0) {
                v4 = -32 - v4;
                v3 = 256 - v3;
            }
            s32 v5[4];
            v5[0] = (s32) (((s64) data_02080304[1] * mUnk_518[i].mUnk_08 + 0x800) >> 12);
            v5[3] = v5[0];
            v5[1] = (s32) (((s64) data_02080304[0] * mUnk_518[i].mUnk_08 + 0x800) >> 12);
            v5[2] = -v5[1];
            func_ov127_0209a1a8(data_ov129_02120e88, v3, v4, -1, 1, v5);
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3518() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_518[i].mUnk_0c != 0) {
            mUnk_518[i].mUnk_00 = mUnk_c0[i].mUnk_00;
            mUnk_518[i].mUnk_04 = mUnk_c0[i].mUnk_04;
            mUnk_518[i].mUnk_08 = 3072 - ((mUnk_c0[i].mUnk_08 >> 6) + (mUnk_c0[i].mUnk_08 >> 7));
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3564(s32 a) {
    mUnk_518[a].mUnk_0c = 1;
    mUnk_518[a].mUnk_0d = 1;
    mUnk_518[a].mUnk_08 = 2048;
}

void UnkStruct_020d3018::func_ov129_020d3580() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_518[i].mUnk_0c = 0;
        mUnk_518[i].mUnk_0d = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d35a4(s32 a) {
    if (mUnk_4e0[a].mUnk_0b == 0) {
        return;
    }
    if (mUnk_4e0[a].mUnk_0b == 1) {
        mUnk_4e0[a].mUnk_00 += 256;
        if (mUnk_4e0[a].mUnk_00 >= 6144) {
            mUnk_4e0[a].mUnk_00 = 6144;
            mUnk_4e0[a].mUnk_0b++;
        }
    } else {
        mUnk_4e0[a].mUnk_00 -= 64;
        if (mUnk_4e0[a].mUnk_00 <= 4096) {
            mUnk_4e0[a].mUnk_00 = 4096;
            mUnk_4e0[a].mUnk_0b = 0;
        }
    }
}
