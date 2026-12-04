#include "ov129/code_020f9824_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
s32 data_ov129_02122374[4];
s32 data_ov129_021223b4[7];

extern s32 data_ov129_02122374[];
extern s32 data_ov129_021223b4[];
const s32 data_ov129_02115d40[5] = {2, -2, 2, -2, 2};
const s32 data_ov129_02115d54[5] = {1, -1, 1, -1, 1};
u8 data_ov129_0211acb4[12] = {3, 4, 5, 1, 0, 0, 1, 2, 4, 3, 0, 0};
u16 *data_ov129_0211acc0[3] = {(u16 *) data_ov129_0211aedc, (u16 *) data_ov129_0211afb4, (u16 *) data_ov129_0211b09c};
u16 *data_ov129_0211accc[3] = {(u16 *) data_ov129_0211aefc, (u16 *) data_ov129_0211afe8, (u16 *) data_ov129_0211b0e4};
s32 data_ov129_0211acd8[4] = {0x1000000, 0x1010000, 0x1010100, 0x1010101};
s32 data_ov129_0211ace8[4] = {0x10100, 0x1000001, 0x1000001, 0x10100};
s32 data_ov129_0211acf8[4] = {0x1000001, 0x1000101, 0x1010001, 0x1000001};
s32 data_ov129_0211ad08[4] = {0x1000001, 0x10100, 0x10100, 0x1000001};
s32 data_ov129_0211ad18[4] = {0x10100, 0x1000001, 0x1010101, 0x1000001};
s32 data_ov129_0211ad28[4] = {0x10001, 0x1000100, 0x10001, 0x1000100};
s32 data_ov129_0211ad38[4] = {0, 0x10100, 0x10100, 0};
s32 data_ov129_0211adc4[7] = {0, 0x1010000, 0x1000001, 0x101, 0x10101, 0, 0};
s32 data_ov129_0211ade0[7] = {1, 0x10101, 0x10100, 0x1010001, 0x1010000, 1, 1};
s32 data_ov129_0211adfc[7] = {0x1010101, 0x101, 0x10100, 0x1010001, 0x1000000, 0x1010101, 1};
s32 data_ov129_0211ae18[7] = {0x1000100, 0x1000100, 0x1000100, 0x1000100, 0x1000100, 0x1000100, 0};
s32 data_ov129_0211ae34[7] = {0x1010101, 0x101, 0x1010100, 0x1010101, 0x1000000, 0x1010101, 1};
s32 data_ov129_0211ae50[7] = {0x10000, 0x1010000, 0x1010001, 0x10101, 0x10101, 0x1010100, 0};
s32 data_ov129_0211ae6c[7] = {0x10000, 0x1010000, 0x1010001, 0x10101, 0x10101, 0x10000, 0};
u8 data_ov129_0211ae88[28] = {1, 1, 1, 1, 1, 2, 0, 2, 0, 2, 1, 0, 0, 1, 0, 2, 0, 0, 2, 0, 1, 0, 2, 0, 0, 0, 0, 0};
u8 data_ov129_0211aea4[28] = {1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 0, 0, 0};
u8 data_ov129_0211aec0[28] = {4, 4, 5, 5, 4, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 4, 4, 5, 5, 5, 0, 0, 0};
s32 data_ov129_0211aedc[8] = {0x700050, 0xb00090, 0x700050, 0xb00090, 0x700050, 0xb00090, 0x700050, 0xb00090};
s32 data_ov129_0211aefc[8] = {0x300030, 0x300030, 0x500050, 0x500050, 0x700070, 0x700070, 0x900090, 0x900090};
s32 data_ov129_0211afb4[13] = {0x600040, 0xa00080, 0x4000c0, 0x800060, 0xc000a0, 0x600040, 0xa00080,
                               0x4000c0, 0x800060, 0xc000a0, 0x600040, 0xa00080, 0xc0};
s32 data_ov129_0211afe8[13] = {0x200020, 0x200020, 0x400020, 0x400040, 0x400040, 0x600060, 0x600060,
                               0x800060, 0x800080, 0x800080, 0xa000a0, 0xa000a0, 0xa0};
u8 *data_ov129_0211b05c[16] = {
    (u8 *) data_ov129_0211ad38, (u8 *) data_ov129_02122374, (u8 *) data_ov129_0211acd8, (u8 *) data_ov129_0211ace8,
    (u8 *) data_ov129_0211acf8, (u8 *) data_ov129_0211ad08, (u8 *) data_ov129_0211ad18, (u8 *) data_ov129_0211ad28,
    (u8 *) data_ov129_0211adc4, (u8 *) data_ov129_0211ade0, (u8 *) data_ov129_021223b4, (u8 *) data_ov129_0211adfc,
    (u8 *) data_ov129_0211ae18, (u8 *) data_ov129_0211ae34, (u8 *) data_ov129_0211ae50, (u8 *) data_ov129_0211ae6c};
s32 data_ov129_0211b09c[18] = {0x500030, 0x900070, 0xd000b0, 0x500030, 0x900070, 0xd000b0,
                               0x500030, 0x900070, 0xd000b0, 0x500030, 0x900070, 0xd000b0,
                               0x500030, 0x900070, 0xd000b0, 0x500030, 0x900070, 0xd000b0};
s32 data_ov129_0211b0e4[18] = {0x100010, 0x100010, 0x100010, 0x300030, 0x300030, 0x300030,
                               0x500050, 0x500050, 0x500050, 0x700070, 0x700070, 0x700070,
                               0x900090, 0x900090, 0x900090, 0xb000b0, 0xb000b0, 0xb000b0};

void *data_ov129_02122384[6] = {data_ov127_020b3d54.mUnk_00, data_ov127_020b3d54.mUnk_04, data_ov127_020b3d54.mUnk_08,
                                data_ov127_020b3d80.mUnk_00, data_ov127_020b3d80.mUnk_04, data_ov127_020b3d80.mUnk_08};

Unk020f9824FnB data_ov129_02122418[10] = {
    &UnkStruct_020f9824::func_ov129_020fc140, &UnkStruct_020f9824::func_ov129_020fc090,
    &UnkStruct_020f9824::func_ov129_020fbffc, &UnkStruct_020f9824::func_ov129_020fbf58,
    &UnkStruct_020f9824::func_ov129_020fbebc, &UnkStruct_020f9824::func_ov129_020fbdc0,
    &UnkStruct_020f9824::func_ov129_020fbd28, &UnkStruct_020f9824::func_ov129_020fbcd8,
    &UnkStruct_020f9824::func_ov129_020fbc10, &UnkStruct_020f9824::func_ov129_020fbb98};

Unk020f9824Fn data_ov129_021223d0[4] = {
    &UnkStruct_020f9824::func_ov129_020fbb88, &UnkStruct_020f9824::func_ov129_020fbab8,
    &UnkStruct_020f9824::func_ov129_020fba24, &UnkStruct_020f9824::func_ov129_020fb960};

Unk020f9824FnB data_ov129_021223f0[5] = {
    &UnkStruct_020f9824::func_ov129_020fa954, &UnkStruct_020f9824::func_ov129_020fa908,
    &UnkStruct_020f9824::func_ov129_020fa8c4, &UnkStruct_020f9824::func_ov129_020fa848,
    &UnkStruct_020f9824::func_ov129_020fa844};

Unk020f9824Fn data_ov129_0212239c[3] = {&UnkStruct_020f9824::func_ov129_020fa790,
                                        &UnkStruct_020f9824::func_ov129_020fa6e8,
                                        &UnkStruct_020f9824::func_ov129_020fa620};

void UnkStruct_020f9824::func_ov129_020fa31c() {
    if (mUnk_5e0 == 0) {
        return;
    }
    if (mUnk_5e1 == 0) {
        mUnk_5e2++;
        if (mUnk_5e2 >> 1 & 1) {
            mUnk_5d0 = 8192;
        } else {
            mUnk_5d0 = -8192;
        }
        if (mUnk_5e3 != 0) {
            mUnk_5e3--;
        } else {
            s32 v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            s32 v8 = (func_0200e6f4() >> 16 & 0x7fff) << 4 >> 15;
            func_ov129_020fa228(v1 << 12, v8 + 176 << 12, 0);
            s32 v2 = 256 - ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            s32 v9 = (func_0200e6f4() >> 16 & 0x7fff) << 4 >> 15;
            func_ov129_020fa228(v2 << 12, v9 + 176 << 12, 0);
            mUnk_5e3 = 3;
        }
        if (mUnk_5e2 >= 60) {
            mUnk_5e1++;
            mUnk_5e2 = 0;
            mUnk_5e3 = 0;
            mUnk_5d0 = 0;
            mUnk_5dc = 4096;
        }
    } else if (mUnk_5d4 < 2097152) {
        mUnk_5d4 += mUnk_5dc;
        mUnk_5dc += 512;
        if (mUnk_5d4 >= 2097152) {
            mUnk_5d4 = 2097152;
        }
        if (mUnk_5e3 != 0) {
            mUnk_5e3--;
        } else {
            s32 v3 = mUnk_5d4 >> 12;
            if (v3 >= 0 && v3 <= 192) {
                v3 = 192 - v3 << 12;
            } else if (v3 >= 256) {
                v3 = -32 - (v3 - 256) << 12;
            }
            s32 v4 = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov129_020fa228(v4 << 12, v3, 1);
            s32 v5 = 256 - ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov129_020fa228(v5 << 12, v3, 1);
            mUnk_5e3 = 2;
        }
    }
    u32 v7 = mUnk_5d0 >> 12;
    s32 v6 = (s32) mUnk_5d4 >> 12;
    func_02023b94(v7, v6);
    if (v6 >= 256) {
        v6 = 256;
    }
    func_02023b44(v7, v6);
}

void UnkStruct_020f9824::func_ov129_020fa584() {
    mUnk_5e0 = 1;
    mUnk_5d0 = 0;
    mUnk_5d4 = 0;
    mUnk_5d8 = 0;
    mUnk_5dc = 0;
    mUnk_5e2 = 0;
    mUnk_5e3 = 0;
    mUnk_5e1 = 0;
    func_ov130_021232a8(384);
}

void UnkStruct_020f9824::func_ov129_020fa5bc() {
    mUnk_5e0 = 0;
    func_02023b94(0, 0);
    func_02023b44(0, 0);
}

void UnkStruct_020f9824::func_ov129_020fa5e8() {
    if (mUnk_5c4[0].mUnk_0b != 0) {
        return;
    }
    mUnk_5c4[0].mUnk_0b = 1;
    mUnk_5c4[0].mUnk_08 = 0;
    data_0208b590 |= 1;
}

void UnkStruct_020f9824::func_ov129_020fa620(s32 a) {
    mUnk_5c4[a].mUnk_08++;
    if (mUnk_5c4[a].mUnk_08 >= 32) {
        mUnk_5c4[a].mUnk_08 = 0;
        mUnk_5c4[a].mUnk_0b = 0;
        func_02023b6c(0, 0);
        data_0208b590 &= ~1;
        func_ov130_021232bc(244);
        return;
    }
    mUnk_5c4[a].mUnk_04 = data_ov129_02115d54[mUnk_5c4[a].mUnk_08 >> 3];
    if (mUnk_5c4[a].mUnk_08 == 1 || mUnk_5c4[a].mUnk_08 == 17) {
        func_ov130_021232a8(383);
    }
    func_02023b6c(0, mUnk_5c4[a].mUnk_04);
}

void UnkStruct_020f9824::func_ov129_020fa6e8(s32 a) {
    mUnk_5c4[a].mUnk_08++;
    if (mUnk_5c4[a].mUnk_08 >= 32) {
        mUnk_5c4[a].mUnk_08 = 0;
        mUnk_5c4[a].mUnk_0b = 2;
        return;
    }
    mUnk_5c4[a].mUnk_04 = data_ov129_02115d40[mUnk_5c4[a].mUnk_08 >> 3];
    if (mUnk_5c4[a].mUnk_08 == 1 || mUnk_5c4[a].mUnk_08 == 17) {
        func_ov130_021232a8(383);
    }
    func_02023b6c(0, mUnk_5c4[a].mUnk_04);
}

void UnkStruct_020f9824::func_ov129_020fa790(s32 a) {}

void UnkStruct_020f9824::func_ov129_020fa794() {
    if (mUnk_5c4[0].mUnk_0a == 0) {
        return;
    }
    (this->*data_ov129_0212239c[mUnk_5c4[0].mUnk_0b])(0);
}

void UnkStruct_020f9824::func_ov129_020fa7e8() {
    mUnk_5c4[0].mUnk_0a = 1;
    mUnk_5c4[0].mUnk_00 = 0;
    mUnk_5c4[0].mUnk_04 = 0;
    mUnk_5c4[0].mUnk_08 = 0;
    mUnk_5c4[0].mUnk_0b = 0;
}

void UnkStruct_020f9824::func_ov129_020fa80c() {
    mUnk_5c4[0].mUnk_0a = 0;
}

void UnkStruct_020f9824::func_ov129_020fa818() {
    mUnk_5c3 = mUnk_f42;
}

void UnkStruct_020f9824::func_ov129_020fa824() {
    if (mUnk_5c3 != 0) {
        mUnk_5c3--;
    }
}

void UnkStruct_020f9824::func_ov129_020fa838() {
    mUnk_5c2 = 1;
}

void UnkStruct_020f9824::func_ov129_020fa844() {}

void UnkStruct_020f9824::func_ov129_020fa848() {
    mUnk_5ac += mUnk_5b4;
    mUnk_5b4 -= 1024;
    if (mUnk_5ac >> 12 > -64) {
        return;
    }
    mUnk_be8++;
    mUnk_5c0 = 0;
    mUnk_5c2 = 0;
    mUnk_5c3 = mUnk_f42;
    mUnk_5bc = 0;
    func_ov129_020fb228();
    func_ov130_021232a8(382);
}

void UnkStruct_020f9824::func_ov129_020fa8c4() {
    if (mUnk_5bc != 0) {
        mUnk_5bc--;
        if ((s16) mUnk_5bc < 0) {
            mUnk_5bc = 0;
        }
        return;
    }
    mUnk_5b4 = -12288;
    mUnk_5c1 = 3;
}

void UnkStruct_020f9824::func_ov129_020fa908() {
    mUnk_5ac += mUnk_5b4;
    mUnk_5b4 -= 1024;
    if (mUnk_5ac >> 12 > 88) {
        return;
    }
    mUnk_5ac = 360448;
    mUnk_5c1 = 2;
    mUnk_5bc = 128;
}

void UnkStruct_020f9824::func_ov129_020fa954() {
    mUnk_5ac = 1114112;
    mUnk_5b0 = 393216;
    mUnk_5b4 = -12288;
    mUnk_5c2 = 1;
    mUnk_5c1 = 1;
}

void UnkStruct_020f9824::func_ov129_020fa980() {
    if (mUnk_5c0 == 0) {
        return;
    }
    (this->*data_ov129_021223f0[mUnk_5c1])();
}

void UnkStruct_020f9824::func_ov129_020fa9d0() {
    if (mUnk_f4c != 0) {
        return;
    }
    if (mUnk_f51 != 0) {
        return;
    }
    if (mUnk_be4 == 5) {
        return;
    }
    if (mUnk_f45 < mUnk_f42) {
        return;
    }
    func_ov130_021232bc(9);
    func_ov129_020fa5e8();
    mUnk_be4 = 3;
    func_ov129_020fad94();
}

void UnkStruct_020f9824::func_ov129_020faa30() {
    if (mUnk_e00 != 0) {
        mUnk_e00--;
        if ((s16) mUnk_e00 < 0) {
            mUnk_e00 = 0;
        }
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e3a[i] != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    if (mUnk_f47 == 255) {
        mUnk_f47 = 0;
        mUnk_be4 = 2;
        func_ov129_020fa838();
        func_ov129_020fa818();
        return;
    }
    mUnk_f47--;
    if (mUnk_f47 == 255) {
        mUnk_f47 = 0;
        mUnk_be4 = 2;
        mUnk_f45 = 0;
        func_ov129_020fa838();
        func_ov129_020fa818();
        return;
    }
    s32 v2 = mUnk_f32[mUnk_f47];
    s32 v3 = mUnk_bf8;
    s32 v4 = 3;
    s32 v5 = 3;
    s32 v6 = v2 % v3;
    s32 v7 = v2 / v3;
    if (v6 == 0 || v6 == v3 - 1) {
        v5 = 2;
    }
    if (v7 == 0 || v7 == v3 - 1) {
        v4 = 2;
    }
    v6--;
    if (v6 < 0) {
        v6 = 0;
    }
    v7--;
    if (v7 < 0) {
        v7 = 0;
    }
    for (s32 i = 0; i < v4; i++) {
        for (s32 j = 0; j < v5; j++) {
            s32 v8 = mUnk_bf8 * (v7 + i) + (v6 + j);
            mUnk_e3a[v8] = 1;
            mUnk_e5e[v8] ^= 1;
            mUnk_db4[v8] = 8;
            mUnk_eca[v8] = 1;
        }
    }
    mUnk_db4[v2] = 0;
    func_ov130_021232a8(382);
}

void UnkStruct_020f9824::func_ov129_020fac28() {
    s32 v1 = 1;
    if (mUnk_be4 == 7) {
        if ((mUnk_e02 >> 3) & 1) {
            v1 = 0;
        }
    }
    if (v1 == 0) {
        return;
    }
    s32 v3;
    s32 v4;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_ea6[i] == 0) {
            continue;
        }
        s32 v2 = 0;
        if (mUnk_be4 == 5) {
            v2 = 1;
        }
        v3 = mUnk_c00[i] >> 12;
        v4 = mUnk_c90[i] >> 12;
        s32 v5 = mUnk_e5e[i] * 3;
        if (mUnk_e3a[i] == 1) {
            v5 = data_ov129_0211acb4[mUnk_e5e[i] * 5 + mUnk_d24[i]];
        }
        func_ov127_02099dfc(data_ov129_02122384[v5], v3, v4, -1, v2, 0);
        if (mUnk_be4 == 1) {
            func_ov127_02099fd0(data_ov129_02122384[mUnk_e82[i] * 3 + mUnk_f4b], v3, v4, 0);
        } else {
            func_ov127_02099fd0(data_ov129_02122384[mUnk_e82[i] * 3], v3, v4, 0);
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fad94() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e5e[i] != mUnk_e82[i]) {
            mUnk_e3a[i] = 2;
            mUnk_d6c[i] = 0;
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fade4() {
    s32 v1 = 0;
    if (mUnk_f4c != 0) {
        return;
    }
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e5e[i] != mUnk_e82[i]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_02010fd4(mUnk_c0.mUnk_04, 1);
    mUnk_f51 = 1;
}

void UnkStruct_020f9824::func_ov129_020fae50() {
    if (mUnk_f4c == 0) {
        return;
    }
    if (mUnk_f4e == 0) {
        return;
    }
    mUnk_f4e--;
    if (mUnk_f4e != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e5e[i] != mUnk_e82[i]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov130_021232bc(18);
}

void UnkStruct_020f9824::func_ov129_020faee4() {
    if (mUnk_be4 < 2) {
        return;
    }
    if (mUnk_be4 >= 5) {
        return;
    }
    if (mUnk_e04 == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = 0;
        if (data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0) {
            v1 = 1;
        }
        if (v1 == 0) {
            continue;
        }
        for (s32 j = 0; j < mUnk_bf4; j++) {
            if (mUnk_eee[j] != 0) {
                continue;
            }
            s32 v2 = data_0208b4c8[i].mUnk_02 - (mUnk_c00[j] >> 12);
            s32 v3 = data_0208b4c8[i].mUnk_03 - (mUnk_c90[j] >> 12);
            if (v2 < -16 || v2 > 16 || v3 < -16 || v3 > 16) {
                continue;
            }
            s32 v4 = 0;
            for (s32 k = 0; k < mUnk_bf4; k++) {
                if (i + 1 == mUnk_eee[k]) {
                    v4++;
                    break;
                }
            }
            if (v4 != 0) {
                continue;
            }
            mUnk_eee[j] = i + 1;
            if (i != data_020887f0) {
                func_ov130_021232a8(210);
                mUnk_1d4.func_ov129_020bd258(i, mUnk_c00[j] >> 12, mUnk_c90[j] >> 12);
            }
            if (i == data_020887f0 && mUnk_f4c == 0) {
                mUnk_1d4.func_ov129_020bd258(i, mUnk_c00[j] >> 12, mUnk_c90[j] >> 12);
                s32 v6 = 3;
                mUnk_f32[mUnk_f47] = j;
                s32 v5 = v6;
                mUnk_f47++;
                s32 v7 = mUnk_bf8;
                s32 v8 = j % v7;
                s32 v9 = j / v7;
                if (v8 == 0 || v8 == v7 - 1) {
                    v6 = 2;
                }
                if (v9 == 0 || v9 == v7 - 1) {
                    v5 = 2;
                }
                v8--;
                if (v8 < 0) {
                    v8 = 0;
                }
                v9--;
                if (v9 < 0) {
                    v9 = 0;
                }
                for (s32 m = 0; m < v5; m++) {
                    for (s32 n = 0; n < v6; n++) {
                        s32 v10 = mUnk_bf8 * (v9 + m) + (v8 + n);
                        mUnk_e3a[v10] = 1;
                        mUnk_e5e[v10] ^= 1;
                        mUnk_db4[v10] = 8;
                    }
                }
                mUnk_db4[j] = 0;
                mUnk_f4e = 40;
                mUnk_f45++;
                func_ov130_021232a8(381);
                func_ov129_020fa824();
                break;
            }
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fb228() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        mUnk_ea6[i] = 1;
    }
}

void UnkStruct_020f9824::func_ov129_020fb258(s32 a) {
    s32 v1 = mUnk_bf8;
    s32 v2 = 3;
    s32 v3 = 3;
    s32 v4 = a % v1;
    s32 v5 = a / v1;
    if (v4 == 0 || v4 == v1 - 1) {
        v2 = 2;
    }
    if (v5 == 0 || v5 == v1 - 1) {
        v3 = 2;
    }
    v4--;
    if (v4 < 0) {
        v4 = 0;
    }
    v5--;
    if (v5 < 0) {
        v5 = 0;
    }
    for (s32 i = 0; i < v3; i++) {
        for (s32 j = 0; j < v2; j++) {
            mUnk_e5e[mUnk_bf8 * (v5 + i) + (v4 + j)] ^= 1;
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fb330() {
    s32 v1;
    s32 v4;
    s32 v3;
    s32 ii;
    s32 v6;
    do {
        mUnk_f42 = 0;
        v6 = mUnk_bf4;
        for (s32 i = 0; i < v6; i++) {
            s32 v2 = mUnk_bf8 - 4;
            s32 w = mUnk_bf0;
            mUnk_c00[i] = data_ov129_0211acc0[v2][i] << 12;
            mUnk_c90[i] = data_ov129_0211accc[v2][i] << 12;
            mUnk_e5e[i] = data_ov129_0211b05c[w][i];
            mUnk_e82[i] = data_ov129_0211b05c[(u32) w][i];
            mUnk_eee[i] = 0;
            v6 = mUnk_bf4;
        }
        v3 = mUnk_bfc;
        for (ii = 0; ii < v3; ii++) {
            v4 = (func_0200e6f4() >> 16 & 0x7fff) * v6 >> 15;
            func_ov129_020fb258(v4);
            mUnk_f12[mUnk_f42] = v4;
            mUnk_f42++;
        }
        v1 = 0;
        for (s32 i = 0; i < mUnk_bf4; i++) {
            if (mUnk_e5e[i] != mUnk_e82[i]) {
                v1++;
                break;
            }
        }
        s32 v5 = 0;
        for (s32 i = 0; i < v3; i++) {
            for (s32 j = i + 1; j < v3; j++) {
                if (mUnk_f12[i] == mUnk_f12[j]) {
                    v5++;
                    break;
                }
            }
        }
        if (v5 != 0) {
            v1 = 0;
        }
    } while (!func_ov129_020fb5c8() || v1 == 0);
}

void UnkStruct_020f9824::func_ov129_020fb4e4() {
    s32 v1 = mUnk_64;
    if (v1 >= 4) {
        v1 = (func_0200e6f4() >> 16 & 0x7fff) << 2 >> 15;
    }
    if (data_ov129_0211ae88[v1] != 0 || mUnk_bec == 0) {
        s32 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15;
        if (v1 >= 2) {
            v2 += 8;
        }
        if (v2 == mUnk_bf0) {
            v2 += ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 1;
            if (v1 >= 2) {
                if (v2 >= 16) {
                    v2 -= 8;
                }
            } else if (v2 >= 8) {
                v2 -= 8;
            }
        }
        mUnk_bf0 = v2;
    }
    mUnk_bf8 = data_ov129_0211aec0[v1];
    mUnk_bf4 = mUnk_bf8 * mUnk_bf8;
    mUnk_bfc = data_ov129_0211aea4[v1];
}

BOOL UnkStruct_020f9824::func_ov129_020fb5c8() {
    for (s32 i = 0; i < 5; i++) {
        s32 v1 = 0;
        for (s32 j = 0; j < 10; j++) {
            if (mUnk_f12[j] != mUnk_e08[i][j]) {
                v1 = 1;
                break;
            }
        }
        if (v1 == 0) {
            return 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 10; j++) {
            mUnk_e08[i + 1][j] = mUnk_e08[i][j];
        }
    }
    for (s32 i = 0; i < 10; i++) {
        mUnk_e08[0][i] = mUnk_f12[i];
    }
    return 1;
}

void UnkStruct_020f9824::func_ov129_020fb694() {
    for (s32 i = 0; i < 5; i++) {
        for (s32 j = 0; j < 10; j++) {
            mUnk_e08[i][j] = 255;
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fb6d8() {
    for (s32 i = 0; i < 36; i++) {
        mUnk_c00[i] = 0;
        mUnk_c90[i] = 0;
        mUnk_d24[i] = 0;
        mUnk_d6c[i] = 0;
        mUnk_db4[i] = 0;
        mUnk_e5e[i] = 0;
        mUnk_e3a[i] = 0;
        mUnk_e82[i] = 0;
        mUnk_ea6[i] = 0;
        mUnk_eca[i] = 0;
    }
    mUnk_be4 = 0;
    mUnk_f4c = 0;
    mUnk_dfc = 0;
    mUnk_dfe = 0;
    mUnk_f42 = 0;
    mUnk_f45 = 0;
    for (s32 i = 0; i < 32; i++) {
        mUnk_f12[i] = 255;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_f32[i] = 0;
    }
    mUnk_f47 = 0;
    mUnk_f44 = 0;
    mUnk_5ac = 0;
    mUnk_5b0 = 0;
    mUnk_5b4 = 0;
    mUnk_5b8 = 0;
    mUnk_5bc = 0;
    mUnk_5c1 = 0;
    mUnk_5c2 = 0;
    mUnk_5c0 = 0;
    mUnk_f49 = 0;
    mUnk_e02 = 0;
    mUnk_f51 = 0;
    func_ov129_020fa80c();
    func_ov129_020fa5bc();
    func_ov129_020fa2f8();
    func_02010fd4(mUnk_c0.mUnk_04, 0);
    func_02010fd4(mUnk_c8.mUnk_04, 0);
    func_02010fd4(mUnk_d0.mUnk_04, 0);
    func_0200e7b8(0);
    mUnk_5e0 = 0;
    mUnk_1d4.func_ov129_020bd18c(-1);
}
