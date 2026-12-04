#include "ov129/code_020f9824_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02043380.h"
#include "code_02055adc.h"
#include "ov129/data_ov129.h"

#include "ov129/code_020fb814_ov129.h"
#include "main/code_02010094.h"
s32 data_ov129_0211abf4[2] = {0x1e, 0x2f};
s32 data_ov129_0211ac84[2] = {0x1fc00fc, -0xdf67};
s32 data_ov129_0211ad48[4] = {0x1f000ee, 0x20b9, 0x1fc00fc, -0xdf87};
s32 data_ov129_0211ad58[4] = {0x41f800f8, 0x20ba, 0x600f3, -0xdf67};
Unk02118e0c data_ov129_0211ad68 = {(void *) func_ov129_020fc6d8, 0x1770177, 2, 5, data_ov129_0211abf4};
s32 data_ov129_0211adac[6] = {0x500f5, 0x2079, 0x41f800f8, 0x207a, 0x1f500f5, -0xdf67};
void *data_ov129_0211af1c[8] = {data_ov129_0211b01c, data_ov129_0211af3c, data_ov129_0211af64, data_ov129_0211ad48,
                                data_ov129_0211af8c, data_ov129_0211adac, data_ov129_0211ad58, data_ov129_0211ac84};
s32 data_ov129_0211af3c[10] = {0x41ed00ee, 0x20ba,     0x1f00003, 0x2079,     0x90001,
                               0x2099,     0x41f800f8, 0x207a,    0x700500ee, -0xdf46};
s32 data_ov129_0211af64[10] = {0x900ef, 0x20b9,  0x1ed00fc, 0x20b9,     0x1f400f1,
                               0x2079,  0x800ff, 0x20b9,    0x41f800f8, -0xdf46};
s32 data_ov129_0211af8c[10] = {0x41f100f2, 0x20ba,    0x41f500f3, 0x2019,  0x580f3,
                               0x201b,     0x1f54003, 0x2059,     0x50003, -0xdfa5};
s32 data_ov129_0211b01c[16] = {0x500f5, 0x2079, 0x41f400f4, 0x2019, 0x480f4,    0x201b, 0x1f44004,  0x2059,
                               0x40004, 0x205b, 0x41ed00ef, 0x207a, 0x41ee0003, 0x20ba, 0x40020001, -0xdf46};

static inline void func_ov129_020f9c68_inline(UnkStruct_020bba38 *a, UnkStruct_020391e8 *b, s16 c) {
    UnkStruct_020391e8 v1 = *b;
    a->func_ov129_020bf864(&v1, c);
}

UnkStruct_020f9824::~UnkStruct_020f9824() {}

UnkStruct_020f9914::~UnkStruct_020f9914() {}

UnkStruct_020f994c::~UnkStruct_020f994c() {}

void UnkStruct_020f994c::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    if (v2 <= 8) {
        v2 = 8;
    }
    if (v1 >= 248) {
        v1 = 248;
    }
    if (v1 <= 8) {
        v1 = 8;
    }
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 14], v1 - 8, v2 + 16, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;

        case 1:
            v3 = 80;
            break;

        case 2:
            v3 = 0;
            break;

        case 3:
            v3 = 40;
            break;

        default:
            v3 = 60;
            break;
    }
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v1 + 8, v2 + 16, 0);
}

void UnkStruct_020f994c::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    } else {
        func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
    }
}

void UnkStruct_020f994c::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 += 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020f9914::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    if (v2 <= 8) {
        v2 = 8;
    }
    if (v1 >= 248) {
        v1 = 248;
    }
    if (v1 <= 8) {
        v1 = 8;
    }
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 8], v1 - 8, v2 + 16, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;

        case 1:
            v3 = 80;
            break;

        case 2:
            v3 = 0;
            break;

        case 3:
            v3 = 40;
            break;

        default:
            v3 = 60;
            break;
    }
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v1 + 8, v2 + 16, 0);
}

void UnkStruct_020f9914::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c029c(mUnk_20, 3);
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    } else {
        func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
    }
}

void UnkStruct_020f9914::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020f9824::func_ov129_020f9c68() {
    for (s32 i = 0; i < 4; i++) {
        if (func_02010f68(i, mUnk_d0.mUnk_04)) {
            UnkStruct_020391e8 v1(mUnk_1d4.mUnk_00[i].mUnk_00 << 12, mUnk_1d4.mUnk_00[i].mUnk_02 << 12);
            func_ov129_020f9c68_inline(OFFSET_PTR(UnkStruct_020bba38, this, 0x4a0), &v1, i);
            mUnk_1d4.func_ov129_020bd18c(i);
            func_ov129_020c03d4(i, 1);
        }
    }
}

void UnkStruct_020f9824::func_ov129_020f9d1c() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        s32 v1 = 0;
        if (mUnk_eee[i] != 0) {
            for (s32 j = 0; j < 4; j++) {
                if (func_02010f68(j, mUnk_c8.mUnk_04) && j + 1 == mUnk_eee[i]) {
                    mUnk_1d4.func_ov129_020bd18c(j);
                    if (j == data_020887f0) {
                        func_02010fd4(mUnk_c8.mUnk_04, 0);
                    }
                    v1++;
                }
            }
            if (v1 != 0) {
                mUnk_eee[i] = 0;
            }
        }
    }
}

void UnkStruct_020f9824::func_ov129_020f9de8() {
    if (mUnk_be4 < 2) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (func_02010f68(i, mUnk_c0.mUnk_04)) {
            v1++;
        }
    }
    if (v1 != 0) {
        func_ov129_020fa0ec();
    }
}

BOOL UnkStruct_020f9824::func_ov129_020f9e38() {
    if (mUnk_e04 == 0) {
        func_ov130_02122d50();
        mUnk_be4 = 5;
        mUnk_f49 = 0;
        func_ov129_020fad94();
        mUnk_dfc = 16;
        return 1;
    }
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 4; i++) {
        s32 v3 = func_ov129_020b9200(i);
        if (func_02010f68(v3, mUnk_c0.mUnk_04)) {
            v2 = v3;
            v1++;
            func_ov129_020c0428(v3, 1);
            func_ov129_020c029c(v3, 3);
            break;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    if (func_02010f68(data_020887f0, mUnk_c0.mUnk_04)) {
        mUnk_f49 = 1;
        mUnk_dfc = 16;
    } else {
        mUnk_f49 = 0;
        func_ov129_020fad94();
        mUnk_dfc = 16;
    }
    mUnk_1d4.func_ov129_020bd18c(-1);
    mUnk_be4 = 5;
    UnkStruct_020391e8 v4(mUnk_1d4.mUnk_00[v2].mUnk_00 << 12, mUnk_1d4.mUnk_00[v2].mUnk_02 << 12);
    func_ov129_020f9c68_inline(OFFSET_PTR(UnkStruct_020bba38, this, 0x394), &v4, v2);
    return 1;
}

void UnkStruct_020f9824::func_ov129_020f9fb8() {
    if (mUnk_f50 == 0) {
        return;
    }
    func_ov129_020b8ef4(128, 24, mUnk_e04, 1, 0, 0, 0);
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 8, 0);
}

void UnkStruct_020f9824::func_ov129_020fa01c() {
    if (mUnk_f4f == 0) {
        return;
    }
    if (mUnk_be4 >= 5) {
        return;
    }
    if (mUnk_be4 < 2) {
        return;
    }
    mUnk_e06++;
    if (mUnk_e06 < 60) {
        return;
    }
    mUnk_e06 = 0;
    mUnk_e04--;
    s32 v1 = mUnk_e04;
    if (v1 < 11) {
        if (v1 >= 7) {
            func_ov130_021232a8(73);
        } else if (v1 >= 4) {
            func_ov130_021232a8(72);
        } else if (v1 >= 1) {
            func_ov130_021232a8(71);
        } else {
            func_ov130_021232a8(211);
        }
    }
    if ((s16) mUnk_e04 <= 0) {
        mUnk_e04 = 0;
        mUnk_f4f = 0;
    }
}

void UnkStruct_020f9824::func_ov129_020fa0e0() {
    mUnk_f4f = 1;
}

void UnkStruct_020f9824::func_ov129_020fa0ec() {
    mUnk_f4f = 0;
}

void UnkStruct_020f9824::func_ov129_020fa0f8() {
    mUnk_f50 = 1;
    mUnk_e04 = 60;
    mUnk_e06 = 0;
}

void UnkStruct_020f9824::func_ov129_020fa118() {
    for (s32 i = 0; i < 64; i++) {
        if (mUnk_5e4[i].mUnk_15 != 0) {
            func_ov127_0209a024(data_ov129_0211af1c[mUnk_5e4[i].mUnk_12], mUnk_5e4[i].mUnk_00 >> 12,
                                mUnk_5e4[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fa17c() {
    for (s32 i = 0; i < 64; i++) {
        if (mUnk_5e4[i].mUnk_10 == 0) {
            continue;
        }
        if (mUnk_5e4[i].mUnk_11 == 0) {
            mUnk_5e4[i].mUnk_00 += mUnk_5e4[i].mUnk_08;
            mUnk_5e4[i].mUnk_04 += mUnk_5e4[i].mUnk_0c;
            mUnk_5e4[i].mUnk_0c -= 768;
            if (mUnk_5e4[i].mUnk_08 > 0) {
                mUnk_5e4[i].mUnk_08 += 3072;
            } else {
                mUnk_5e4[i].mUnk_08 -= 3072;
            }
        }
        mUnk_5e4[i].mUnk_14++;
        if (mUnk_5e4[i].mUnk_14 >= 4) {
            mUnk_5e4[i].mUnk_13++;
            if (mUnk_5e4[i].mUnk_13 >= 5) {
                mUnk_5e4[i].mUnk_10 = 0;
                mUnk_5e4[i].mUnk_15 = 0;
            }
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fa228(s32 a, s32 b, s32 c) {
    for (s32 i = 0; i < 64; i++) {
        if (mUnk_5e4[i].mUnk_10 != 0) {
            continue;
        }
        mUnk_5e4[i].mUnk_10 = 1;
        mUnk_5e4[i].mUnk_15 = 1;
        mUnk_5e4[i].mUnk_14 = 0;
        mUnk_5e4[i].mUnk_12 = 0;
        mUnk_5e4[i].mUnk_13 = 0;
        mUnk_5e4[i].mUnk_11 = c;
        mUnk_5e4[i].mUnk_08 = 0;
        mUnk_5e4[i].mUnk_0c = 0;
        mUnk_5e4[i].mUnk_00 = a;
        mUnk_5e4[i].mUnk_04 = b;
        if (c != 0) {
            mUnk_5e4[i].mUnk_16 = 0;
        } else {
            mUnk_5e4[i].mUnk_16 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
        }
        if (a >= 0x80000) {
            mUnk_5e4[i].mUnk_08 = -256;
        } else {
            mUnk_5e4[i].mUnk_08 = 256;
        }
        return;
    }
}

void UnkStruct_020f9824::func_ov129_020fa2f8() {
    for (s32 i = 0; i < 64; i++) {
        mUnk_5e4[i].mUnk_10 = 0;
        mUnk_5e4[i].mUnk_15 = 0;
    }
}
