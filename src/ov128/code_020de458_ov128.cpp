#include "ov128/code_020de458_ov128.h"

void UnkStruct_020e1544::func_ov128_020de458(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2d60[i].mUnk_17 != 0) {
            mUnk_2d60[i].mUnk_13 = 3;
            mUnk_2d60[i].mUnk_1a = 0;
            mUnk_2d60[i].mUnk_14 = (u8) a;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020de498(s32 a) {
    mUnk_2d60[a].mUnk_10++;
    if (mUnk_2d60[a].mUnk_10 >= data_ov128_020fb914[mUnk_2d60[a].mUnk_16]) {
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 8) {
            mUnk_2d60[a].mUnk_16 = 0;
            mUnk_2d60[a].mUnk_1a++;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb904[mUnk_2d60[a].mUnk_16];
    }
    if (mUnk_2d60[a].mUnk_14 != 0) {
        mUnk_2d60[a].mUnk_1a = 0;
        return;
    }
    if (mUnk_2d60[a].mUnk_1a >= 2) {
        mUnk_2d60[a].mUnk_13 = 0;
        mUnk_2d60[a].mUnk_1a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020de584(s32 a) {
    s32 v1;
    if (mUnk_2d60[a].mUnk_14 != 0) {
        mUnk_2d60[a].mUnk_10++;
        if (mUnk_2d60[a].mUnk_10 < 4) {
            return;
        }
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 3) {
            mUnk_2d60[a].mUnk_16 = 0;
            mUnk_2d60[a].mUnk_13 = 1;
            mUnk_2d60[a].mUnk_14 = 0;
            return;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e4[mUnk_2d60[a].mUnk_16];
        return;
    }
    mUnk_2d60[a].mUnk_10++;
    if (mUnk_2d60[a].mUnk_10 >= 4) {
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 6) {
            mUnk_2d60[a].mUnk_16 = 0;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8ec[mUnk_2d60[a].mUnk_16];
    }
    mUnk_2d60[a].mUnk_00 += mUnk_2d60[a].mUnk_08;
    v1 = mUnk_2d60[a].mUnk_00 >> 12;
    if (v1 >= data_ov128_020fb948[a + 2]) {
        if (mUnk_2d60[a].mUnk_08 >= 0x800) {
            mUnk_2d60[a].mUnk_08 -= 0x80;
        }
    } else {
        mUnk_2d60[a].mUnk_08 += 0x80;
    }
    if (v1 < data_ov128_020fb948[a]) {
        return;
    }
    mUnk_2d60[a].mUnk_00 = data_ov128_020fb948[a] << 12;
    mUnk_2d60[a].mUnk_08 = -0x1000;
    mUnk_2d60[a].mUnk_14++;
    mUnk_2d60[a].mUnk_10 = 0;
    mUnk_2d60[a].mUnk_16 = 0;
    mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e4[0];
}

void UnkStruct_020e1544::func_ov128_020de784(s32 a) {
    s32 v1;
    if (mUnk_2d60[a].mUnk_14 != 0) {
        mUnk_2d60[a].mUnk_10++;
        if (mUnk_2d60[a].mUnk_10 < 4) {
            return;
        }
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 3) {
            mUnk_2d60[a].mUnk_16 = 0;
            mUnk_2d60[a].mUnk_13 = 2;
            mUnk_2d60[a].mUnk_14 = 0;
            return;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e8[mUnk_2d60[a].mUnk_16];
        return;
    }
    mUnk_2d60[a].mUnk_10++;
    if (mUnk_2d60[a].mUnk_10 >= 4) {
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 6) {
            mUnk_2d60[a].mUnk_16 = 0;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8f4[mUnk_2d60[a].mUnk_16];
    }
    mUnk_2d60[a].mUnk_00 += mUnk_2d60[a].mUnk_08;
    v1 = mUnk_2d60[a].mUnk_00 >> 12;
    if (v1 <= data_ov128_020fb938[a + 2]) {
        if (mUnk_2d60[a].mUnk_08 <= -0x800) {
            mUnk_2d60[a].mUnk_08 += 0x80;
        }
    } else {
        mUnk_2d60[a].mUnk_08 -= 0x80;
    }
    if (v1 > data_ov128_020fb938[a]) {
        return;
    }
    mUnk_2d60[a].mUnk_00 = data_ov128_020fb938[a] << 12;
    mUnk_2d60[a].mUnk_08 = 0x1000;
    mUnk_2d60[a].mUnk_14++;
    mUnk_2d60[a].mUnk_10 = 0;
    mUnk_2d60[a].mUnk_16 = 0;
    mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e8[0];
}

// non-matching: regs: the 0x7fff mask, the data_ov128_020fb8fc address and its loaded entry are in r2, not r3; the
// 0x2d73 offset is in r3, not r2; 7 words differ (first +0x1c)
void UnkStruct_020e1544::func_ov128_020de988(s32 a) {
    s32 v1 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
    mUnk_2d60[a].mUnk_13 = data_ov128_020fb8fc[v1];
    mUnk_2d60[a].mUnk_14 = 0;
    if (mUnk_2d60[a].mUnk_13 == 2) {
        mUnk_2d60[a].mUnk_19 = 1;
        mUnk_2d60[a].mUnk_08 = 0x1000;
    } else {
        mUnk_2d60[a].mUnk_19 = 0;
        mUnk_2d60[a].mUnk_08 = -0x1000;
    }
    mUnk_2d60[a].mUnk_10 = 0;
    mUnk_2d60[a].mUnk_16 = 0;
    mUnk_2d60[a].mUnk_18 = 1;
}

void UnkStruct_020e1544::func_ov128_020dea3c() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2d60[i].mUnk_17 != 0) {
            (this->*data_ov128_0210614c[mUnk_2d60[i].mUnk_13])(i);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020deaac() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_2d60[i].mUnk_17 = 1;
        mUnk_2d60[i].mUnk_18 = 0;
        mUnk_2d60[i].mUnk_13 = 0;
        mUnk_2d60[i].mUnk_14 = 0;
        mUnk_2d60[i].mUnk_15 = 0;
        mUnk_2d60[i].mUnk_10 = 0;
        mUnk_2d60[i].mUnk_00 = data_ov128_020fb90c[i] << 12;
        mUnk_2d60[i].mUnk_04 = 0x68000;
        mUnk_2d60[i].mUnk_08 = 0;
        mUnk_2d60[i].mUnk_0c = 0;
        mUnk_2d60[i].mUnk_19 = 0;
        mUnk_2d60[i].mUnk_1a = 0;
    }
}

// non-matching: regs, order: loop pointer in r6 and counter in r5, not r8 and r7; v1 address in r8, not r5; -1 in r7,
// not r4; ldrb [r1, #1363] follows the str r9, [sp, #16], not before the first smull; str to [sp, #4] before [sp, #8],
// not after; 47 words differ (first +0x8)
void UnkStruct_020e1544::func_ov128_020deb24() {
    s32 v1[4];
    s32 i;
    for (i = 0; i < 30; i++) {
        if (mUnk_2520[i].mUnk_2d != 0) {
            s32 v2 = mUnk_2520[i].mUnk_24 >> 4;
            s32 v3 = mUnk_2520[i].mUnk_20;
            s32 v4 = (s32) (((s64) data_02080304[v2 * 2 + 1] * v3 + 0x800) >> 12);
            s32 v5 = (s32) (((s64) data_02080304[v2 * 2] * v3 + 0x800) >> 12);
            v1[1] = v5;
            v1[0] = v4;
            v1[2] = -v5;
            v1[3] = v4;
            func_ov127_0209a240(data_ov128_02102e08[mUnk_2520[i].mUnk_33],
                                (mUnk_2520[i].mUnk_00 + mUnk_2520[i].mUnk_10) >> 12,
                                (mUnk_2520[i].mUnk_04 + mUnk_2520[i].mUnk_14) >> 12, -1, v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dec10(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_2520[a].mUnk_2f == 5) {
        return;
    }
    v1 = mUnk_2520[a].mUnk_00 >> 12;
    v2 = mUnk_2520[a].mUnk_04 >> 12;
    v3 = 0;
    if (v2 >= 208) {
        v3++;
    }
    if (v1 >= 288 || v1 <= -32) {
        v3++;
    }
    if (v3 != 0) {
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2d = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dec7c(s32 a) {
    if (mUnk_2520[a].mUnk_2f == 5) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3a8c[i].mUnk_08 != 0) {
            s32 v1 = mUnk_3a8c[i].mUnk_00 - mUnk_2520[a].mUnk_00 >> 12;
            s32 v2 = mUnk_3a8c[i].mUnk_04 - mUnk_2520[a].mUnk_04 >> 12;
            if (v1 >= -16 && v1 <= 24 && v2 >= -16 && v2 <= 24) {
                mUnk_2520[a].mUnk_2c = 0;
                mUnk_2520[a].mUnk_2d = 0;
                func_ov128_020ddc64(mUnk_3a8c[i].mUnk_00, mUnk_3a8c[i].mUnk_04, 2, 0, i + 1);
                func_ov128_020de458(0);
                func_ov130_02123270(0x133, mUnk_2520[a].mUnk_00);
                return;
            }
        }
    }
}

// non-matching: size, frame, regs, order: mul r7, r1, r0 vs mul r8, r1, r0; mla r0, r8, r0, r6 with
// ldrb r1, [r0, #8] vs mla r0, r9, r4, sl, add r2, r0, #12288 and ldrb r0, [r2, #2708]; str r0, [sp,
// #8] at +0x60, not after add r2, r4, r8; retry path has ldr r5, [pc] before mov r0, r5, not mov r0, r6; size 0x24c vs
// 0x234
void UnkStruct_020e1544::func_ov128_020deda4(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Unk020e1544J *v6;
    s32 i;
    v1 = 0;
    for (i = 0; i < 4; i++) {
        if (mUnk_3a8c[i].mUnk_08 != 0) {
            v1++;
            break;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_04 >> 12 < 0) {
        return;
    }
    v2 = func_02046030((s64) mUnk_2520[a].mUnk_0c * mUnk_2520[a].mUnk_0c +
                       (s64) mUnk_2520[a].mUnk_08 * mUnk_2520[a].mUnk_08) *
         9 / 10;
    v3 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
    v6 = &mUnk_3a8c[v3];
    while (v6->mUnk_08 == 0) {
        v3 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        v6 = &mUnk_3a8c[v3];
    }
    mUnk_2520[a].mUnk_26 =
        func_02043b6c(v6->mUnk_04 - mUnk_2520[a].mUnk_04 >> 12, v6->mUnk_00 - mUnk_2520[a].mUnk_00 >> 12);
    mUnk_2520[a].mUnk_08 = (s32) (((s64) data_02080304[(mUnk_2520[a].mUnk_26 >> 4) * 2 + 1] * v2 + 0x800) >> 12);
    mUnk_2520[a].mUnk_0c = (s32) (((s64) data_02080304[(mUnk_2520[a].mUnk_26 >> 4) * 2] * v2 + 0x800) >> 12);
    v4 = mUnk_2520[a].mUnk_36 * 384 / 40;
    v5 = func_ov130_02123200(mUnk_2520[a].mUnk_00);
    func_ov130_021231c8(0x12d, 6, 0, v4 - 128, v5);
    mUnk_2520[a].mUnk_2f = 4;
    mUnk_2520[a].mUnk_34 = v3;
}

void UnkStruct_020e1544::func_ov128_020defd8(s32 a) {
    if (mUnk_2520[a].mUnk_35 != 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_04 >> 12 < -242) {
        return;
    }
    mUnk_2520[a].mUnk_35++;
    func_ov130_02123270(0x12b, mUnk_2520[a].mUnk_00);
}

void UnkStruct_020e1544::func_ov128_020df048(s32 a) {
    if (mUnk_2520[a].mUnk_28 != 0) {
        mUnk_2520[a].mUnk_28--;
        if (mUnk_2520[a].mUnk_28 != 0) {
            return;
        }
        func_ov128_020ddc64(mUnk_2520[a].mUnk_00, mUnk_2520[a].mUnk_04, 2, data_ov128_020ffba4[0], 0);
        func_ov130_02123270(0x132, mUnk_2520[a].mUnk_00);
    } else {
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2d = 0;
    }
}

// non-matching: pool, regs, order: ldr r2, [pc, #304] of data_02080304 comes before cmp r0, #196608, not after the
// strle; data_02080304 address in r2, not r0; smull r8, r7, r1, r8 vs smull r3, r2, r8, r2; the pool
// word at +0x1ac is data_02080304, not 0x2530; 42 words differ (first +0x74)
void UnkStruct_020e1544::func_ov128_020df0fc(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_24 += 0x800;
    if (mUnk_2520[a].mUnk_18 <= 0x30000) {
        mUnk_2520[a].mUnk_18 += 0x800;
    }
    v4 = (s32) (((s64) data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2 + 1] * mUnk_2520[a].mUnk_18 + 0x800) >> 12);
    mUnk_2520[a].mUnk_10 = v4;
    v4 = (s32) (((s64) data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2] * mUnk_2520[a].mUnk_18 + 0x800) >> 12);
    mUnk_2520[a].mUnk_14 = v4;
    v1 = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_10 >> 12;
    v2 = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_14 >> 12;
    mUnk_2520[a].mUnk_1c = func_ov130_02123178(mUnk_2520[a].mUnk_1c, 1, 0x12e, 0);
    v3 = 0;
    if (v1 >= 304 || v1 <= -48) {
        v3++;
    }
    if (v2 >= 240 || v2 <= -272) {
        v3++;
    }
    if (v3 != 0) {
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2d = 0;
    }
}

// non-matching: regs: ldr r6, [r7, r1] at +0x2c and add lr, r5, r2 at +0x34 use r6 and lr, not lr and r6; the ldrh at
// +0x60 is in r3, not r2, with ip as store base, not r3; the lsr/lsl/asr compare chain and its strh uses lr, r2, r0 and
// ip vs ip, r1, r0 and r3; 27 words differ (first +0x2c)
void UnkStruct_020e1544::func_ov128_020df2bc(s32 a) {
    u16 v2;
    u16 v1;
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    v1 = mUnk_2520[a].mUnk_26 - 0x4000;
    v2 = mUnk_2520[a].mUnk_24;
    if ((s16) v2 > (s16) v1) {
        mUnk_2520[a].mUnk_24 = v2 - 0x100;
        if ((s16) mUnk_2520[a].mUnk_24 <= (s16) v1) {
            mUnk_2520[a].mUnk_24 = v1;
        }
    } else if ((s16) v2 < (s16) v1) {
        mUnk_2520[a].mUnk_24 = v2 + 0x100;
        if ((s16) mUnk_2520[a].mUnk_24 >= (s16) v1) {
            mUnk_2520[a].mUnk_24 = v1;
        }
    }
    func_ov128_020dfd08(a);
    func_ov128_020dec7c(a);
    func_ov128_020dec10(a);
}

void UnkStruct_020e1544::func_ov128_020df3b4(s32 a) {
    s32 v1;
    if (mUnk_2520[a].mUnk_28 != 0) {
        mUnk_2520[a].mUnk_28--;
        if (mUnk_2520[a].mUnk_28 == 0) {
            func_ov130_02123270(0x12c, mUnk_2520[a].mUnk_00);
        }
    }
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    if (mUnk_3ae8 > 12) {
        v1 = (mUnk_3ae8 - 12) * 128 + 0xd80;
    } else {
        v1 = mUnk_3ae8 * 160 + 0x600;
    }
    if (mUnk_2520[a].mUnk_0c <= v1) {
        mUnk_2520[a].mUnk_0c += mUnk_3ae8 * 4 + 8;
    }
    func_ov128_020dfd08(a);
    func_ov128_020dec7c(a);
    func_ov128_020dec10(a);
    mUnk_2520[a].mUnk_26 = func_02043b6c(mUnk_2520[a].mUnk_0c, mUnk_2520[a].mUnk_08);
    mUnk_2520[a].mUnk_24 = mUnk_2520[a].mUnk_26 - 0x4000;
    func_ov128_020deda4(a);
}
