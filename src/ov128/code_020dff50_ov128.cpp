#include "ov128/code_020dff50_ov128.h"

// non-matching: size, frame: frame is sub sp, sp, #28, not sub sp, sp, #20; mUnk_2520[v1].mUnk_00 is stored at +0xf0
// after the data_ov128_020fb958 load, not at +0xd8 before mov r9, #1048576; size 0x43c vs 0x434
void UnkStruct_020e1544::func_ov128_020dff50() {
    s32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    if (mUnk_3ae4 != 0) {
        mUnk_3ae4--;
        if ((s16) mUnk_3ae4 < 0) {
            mUnk_3ae4 = 0;
        }
        return;
    }
    mUnk_3ae4 = 80;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_2520[v1].mUnk_2c == 0) {
            mUnk_2520[v1].mUnk_2c = 1;
            v2 = func_020442b0((u32 *) data_0208b5e8);
            v3 = func_020442b0((u32 *) data_0208b5e8);
            mUnk_2520[v1].mUnk_00 =
                (data_ov128_020fb958[(v3 >> 16 & 0x7fff) * 5 >> 15] + ((v2 >> 16 & 0x7fff) * 4 >> 15) * 8) << 12;
            mUnk_2520[v1].mUnk_04 = -0x100000;
            mUnk_2520[v1].mUnk_08 = 0;
            mUnk_2520[v1].mUnk_0c = 0;
            mUnk_2520[v1].mUnk_2f = 0;
            mUnk_2520[v1].mUnk_30 = 0;
            mUnk_2520[v1].mUnk_28 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 16;
            mUnk_2520[v1].mUnk_24 = 0;
            mUnk_2520[v1].mUnk_1c = 0;
            mUnk_2520[v1].mUnk_36 = mUnk_3ae8;
            mUnk_3ae6++;
            if (mUnk_3ae8 != 0) {
                v4 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15;
                v5 = mUnk_3ae8 >> 1;
                if (v5 >= 4) {
                    v5 = 4;
                }
                if (data_ov128_020ffbc4[v4 + v5 * 4] != 0) {
                    if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) != 0) {
                        mUnk_2520[v1].mUnk_00 = 0x100000;
                        mUnk_2520[v1].mUnk_26 =
                            0xc000 - ((((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 12 >> 15) + 1) << 9);
                    } else {
                        mUnk_2520[v1].mUnk_00 = 0;
                        mUnk_2520[v1].mUnk_26 =
                            0xc000 + ((((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 12 >> 15) + 1) << 9);
                    }
                    mUnk_2520[v1].mUnk_18 = 0;
                    mUnk_2520[v1].mUnk_10 = 0;
                    mUnk_2520[v1].mUnk_14 = 0;
                    mUnk_2520[v1].mUnk_24 = mUnk_2520[v1].mUnk_26 - 0x4000;
                    mUnk_2520[v1].mUnk_04 = -0x60000;
                    mUnk_2520[v1].mUnk_08 =
                        (s32) (((s64) data_02080304[(mUnk_2520[v1].mUnk_26 >> 4) * 2 + 1] * 0xe80 + 0x800) >> 12);
                    mUnk_2520[v1].mUnk_0c =
                        (s32) (((s64) data_02080304[(mUnk_2520[v1].mUnk_26 >> 4) * 2] * 0xe80 + 0x800) >> 12);
                    mUnk_2520[v1].mUnk_2f = 3;
                    mUnk_2520[v1].mUnk_2d = 1;
                    mUnk_2520[v1].mUnk_33 = 0;
                    mUnk_2520[v1].mUnk_20 = 0x1000;
                    mUnk_2520[v1].mUnk_28 = 16;
                }
            }
            break;
        }
    }
    v1 = mUnk_3ae6;
    v4 = 0;
    while (v1 >= 10) {
        v1 -= 10;
        v4++;
    }
    if (v4 != 0) {
        if (v1 == 0) {
            mUnk_3ae8++;
        }
    }
    if (mUnk_3ae8 > 40) {
        mUnk_3ae8 = 39;
    }
    mUnk_3ae4 -= mUnk_3ae8 << 2;
    if ((s16) mUnk_3ae4 <= 32) {
        mUnk_3ae4 = 32;
    }
}

void UnkStruct_020e1544::func_ov128_020e0384() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        mUnk_2d98[v1].mUnk_34 = 0;
        mUnk_2d98[v1].mUnk_36 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e03ac() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_36 != 0) {
            func_ov127_0209a0c0(data_ov128_02103178, mUnk_2d98[v1].mUnk_00 >> 12, mUnk_2d98[v1].mUnk_04 >> 12, -1, -1,
                                (void *) 0x1000, 0);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e0420() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_34 != 0) {
            (this->*data_ov128_0210618c[mUnk_2d98[v1].mUnk_35])(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e0490() {
    if (mUnk_3af2 == 0) {
        mUnk_3af2++;
    }
}

// non-matching: order: v2 is folded into the branches, with no mov ip, #0, movne ip, #1 or cmp ip, #0; later ldrb reads
// use [r3, r2] with lsl r2, r2, #2, not [r2, lsl #2]; no push {r4, lr}; size 0xa8 vs 0xac
void UnkStruct_020e1544::func_ov128_020e04a8(s32 a) {
    u8 v1;
    s32 v2;
    v1 = data_0208b4c4;
    v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        mUnk_2d98[a].mUnk_10 = ((mUnk_2d98[a].mUnk_00 >> 12) - data_0208b4c8[v1].mUnk_02) << 12;
        mUnk_2d98[a].mUnk_14 = ((mUnk_2d98[a].mUnk_04 >> 12) - data_0208b4c8[v1].mUnk_03) << 12;
        mUnk_2d98[a].mUnk_35 = 1;
        mUnk_2d98[a].mUnk_37 = 0;
    }
    func_ov128_020de024();
}

// non-matching: order: v1 in r2 with lsl r5, r2, #2, not r7 with lsl r6, r7, #2; the ldrb reads of data_0208b4c8 use
// ldrb r6, [r7, r5], not ldrb fp, [r8, r6]; pool loads before +0x58 are in a different order; size 0x3a8 vs 0x3b8
void UnkStruct_020e1544::func_ov128_020e0554(s32 a) {
    u8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = data_0208b4c4;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        mUnk_2d98[a].mUnk_00 = mUnk_2d98[a].mUnk_10 + (data_0208b4c8[v1].mUnk_02 << 12);
        mUnk_2d98[a].mUnk_04 = mUnk_2d98[a].mUnk_14 + (data_0208b4c8[v1].mUnk_03 << 12);
        v2 = mUnk_2d98[a].mUnk_00 >> 12;
        v3 = mUnk_2d98[a].mUnk_04 >> 12;
        if (v2 >= 248) {
            mUnk_2d98[a].mUnk_00 = 0xf8000;
        }
        if (v2 <= 8) {
            mUnk_2d98[a].mUnk_00 = 0x8000;
        }
        if (v3 >= 184) {
            mUnk_2d98[a].mUnk_04 = 0xb8000;
        }
        if (v3 <= 8) {
            mUnk_2d98[a].mUnk_04 = 0x8000;
        }
        mUnk_2d98[a].mUnk_10 = ((mUnk_2d98[a].mUnk_00 >> 12) - data_0208b4c8[v1].mUnk_02) << 12;
        mUnk_2d98[a].mUnk_14 = ((mUnk_2d98[a].mUnk_04 >> 12) - data_0208b4c8[v1].mUnk_03) << 12;
        v4 = 32 - (mUnk_2d98[a].mUnk_04 >> 12);
        v5 = 128 - (mUnk_2d98[a].mUnk_00 >> 12);
        v6 = func_02046030(v4 * v4 + v5 * v5);
        v7 = mUnk_2d98[a].mUnk_2c;
        mUnk_2d98[a].mUnk_2c = v6;
        if (v6 > v7) {
            if (v6 > v7 + 10) {
                mUnk_2d98[a].mUnk_28 = func_ov130_02123178(mUnk_2d98[a].mUnk_28, 1, 0x122, 0);
            } else {
                mUnk_2d98[a].mUnk_28 = func_ov130_02123178(mUnk_2d98[a].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        mUnk_2d98[a].mUnk_35 = 2;
        v4 = 32 - (mUnk_2d98[a].mUnk_04 >> 12);
        v5 = 128 - (mUnk_2d98[a].mUnk_00 >> 12);
        v6 = func_02046030(v4 * v4 + v5 * v5);
        if (v6 >= 16) {
            mUnk_2d98[a].mUnk_30 = func_02043b6c(v4, v5);
            mUnk_2d98[a].mUnk_20 = func_02046030(v4 * v4 + v5 * v5) << 8;
            mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_20 >> 2;
            mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_20 >> 2;
            mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_20 >> 2;
            if (mUnk_2d98[a].mUnk_20 >= 0xa000) {
                mUnk_2d98[a].mUnk_20 = 0xa000;
            }
            mUnk_3adc = mUnk_2d98[a].mUnk_20 >> 10;
            if (mUnk_3adc == 0) {
                mUnk_3adc = 1;
            }
            mUnk_3af1 = 0;
            mUnk_2d98[a].mUnk_08 =
                (s32) (((s64) data_02080304[(mUnk_2d98[a].mUnk_30 >> 4) * 2 + 1] * mUnk_2d98[a].mUnk_20 + 0x800) >> 12);
            mUnk_2d98[a].mUnk_0c =
                (s32) (((s64) data_02080304[(mUnk_2d98[a].mUnk_30 >> 4) * 2] * mUnk_2d98[a].mUnk_20 + 0x800) >> 12);
            mUnk_2d98[a].mUnk_32 = 0;
            if (v6 >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_2d98[a].mUnk_00 = 0x80000;
            mUnk_2d98[a].mUnk_04 = 0x28000;
            mUnk_2d98[a].mUnk_35 = 0;
        }
    }
    func_ov128_020de024();
}

// non-matching: regs, sched: this in r7, not r8, and v1 in r6, not r7 (cmp r6, #0 at +0xbc); add r2, r7, r1 and add r3,
// r7, r0 use r2 and r3 vs r3 and r2; 38 words differ (first +0x10)
void UnkStruct_020e1544::func_ov128_020e090c(s32 a) {
    s32 v2;
    s32 v3;
    s32 v1;
    mUnk_2d98[a].mUnk_00 += mUnk_2d98[a].mUnk_08;
    mUnk_2d98[a].mUnk_04 += mUnk_2d98[a].mUnk_0c;
    mUnk_2d98[a].mUnk_24 += 16;
    v1 = mUnk_2d98[a].mUnk_0c;
    mUnk_2d98[a].mUnk_0c = v1 + mUnk_2d98[a].mUnk_24;
    if (mUnk_2d98[a].mUnk_0c >= 0x8000) {
        mUnk_2d98[a].mUnk_0c = 0x8000;
    }
    mUnk_2d98[a].mUnk_30 = func_02043b6c(mUnk_2d98[a].mUnk_0c >> 12, mUnk_2d98[a].mUnk_08 >> 12);
    if (v1 < 0) {
        if (mUnk_2d98[a].mUnk_0c >= 0) {
            mUnk_2d98[a].mUnk_32 = 64;
        }
    }
    if (mUnk_2d98[a].mUnk_32 != 0) {
        mUnk_2d98[a].mUnk_32--;
        if ((s16) mUnk_2d98[a].mUnk_32 <= 0) {
            mUnk_2d98[a].mUnk_35 = 4;
        }
    }
    v2 = mUnk_2d98[a].mUnk_04 >> 12;
    v3 = mUnk_2d98[a].mUnk_00 >> 12;
    if (v2 <= -288) {
        mUnk_2d98[a].mUnk_35 = 4;
    }
    if (v2 >= 208) {
        mUnk_2d98[a].mUnk_35 = 4;
    }
    if (v3 >= 320 || v3 <= -64) {
        mUnk_2d98[a].mUnk_35 = 4;
    }
    func_ov128_020ddefc();
    if (mUnk_3aef != 0) {
        func_ov128_020de024();
    }
}

// non-matching: regs: the second data_02080304 read keeps the index in r3 and the mUnk_20 value in ip, not the index in
// r5 and the value in r3 with the table value in ip; 5 words differ (first +0x98)
void UnkStruct_020e1544::func_ov128_020e0ac0(s32 a) {
    mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_24;
    mUnk_2d98[a].mUnk_24 += 16;
    mUnk_2d98[a].mUnk_00 += (s32) (((s64) data_02080304[(mUnk_2d98[a].mUnk_30 >> 4) * 2 + 1] * 0x800 + 0x800) >> 12);
    mUnk_2d98[a].mUnk_04 +=
        (s32) (((s64) mUnk_2d98[a].mUnk_20 * data_02080304[(mUnk_2d98[a].mUnk_30 >> 4) * 2] + 0x800) >> 12);
    if (mUnk_2d98[a].mUnk_32 != 0) {
        mUnk_2d98[a].mUnk_32--;
        if ((s16) mUnk_2d98[a].mUnk_32 < 0) {
            mUnk_2d98[a].mUnk_32 = 0;
        }
    } else {
        mUnk_2d98[a].mUnk_35 = 4;
    }
}

void UnkStruct_020e1544::func_ov128_020e0c00(s32 a) {
    mUnk_2d98[a].mUnk_34 = 0;
    mUnk_2d98[a].mUnk_36 = 0;
}

void UnkStruct_020e1544::func_ov128_020e0c1c() {
    s32 v1;
    if (mUnk_3adc == 0) {
        return;
    }
    mUnk_3adc--;
    if ((s16) mUnk_3adc > 0) {
        return;
    }
    mUnk_3adc = 0;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_34 == 0) {
            mUnk_2d98[v1].mUnk_34 = 1;
            mUnk_2d98[v1].mUnk_36 = 1;
            mUnk_2d98[v1].mUnk_35 = 0;
            mUnk_2d98[v1].mUnk_24 = 0;
            mUnk_2d98[v1].mUnk_00 = 0x80000;
            mUnk_2d98[v1].mUnk_04 = 0x28000;
            mUnk_2d98[v1].mUnk_10 = 0;
            mUnk_2d98[v1].mUnk_14 = 0;
            mUnk_2d98[v1].mUnk_37 = 0;
            mUnk_2d98[v1].mUnk_08 = 0;
            mUnk_2d98[v1].mUnk_0c = 0;
            mUnk_2d98[v1].mUnk_32 = 0;
            mUnk_2d98[v1].mUnk_28 = 0;
            mUnk_2d98[v1].mUnk_2c = 4;
            mUnk_3aef = v1 + 1;
            if (mUnk_3ae0 == 0) {
                mUnk_3ae0++;
                return;
            }
            func_ov130_021232a8(0x134);
            return;
        }
    }
}

// non-matching: regs: the loop at +0x48 stores zero from r2, not ip, and the loop at +0x68 counts in r2 with the
// pointer in ip, not counts in ip with the pointer in r2; later loops swap the same registers; 27 words differ (first
// +0x48)
void UnkStruct_020e1544::func_ov128_020e0d18() {
    s32 v1;
    s32 v2;
    mUnk_3ad0 = 0;
    for (v1 = 0; v1 < 30; v1++) {
        mUnk_2bb0[v1].mUnk_00 = 0;
        mUnk_2bb0[v1].mUnk_04 = 0;
        mUnk_2bb0[v1].mUnk_08 = 0;
        mUnk_2bb0[v1].mUnk_0a = 0;
    }
    for (v2 = 0; v2 < 3; v2++) {
        mUnk_2d18[v2].mUnk_14 = 0;
        mUnk_2d18[v2].mUnk_15 = 0;
    }
    for (v2 = 0; v2 < 2; v2++) {
        mUnk_2d60[v2].mUnk_00 = 0;
        mUnk_2d60[v2].mUnk_04 = 0;
        mUnk_2d60[v2].mUnk_08 = 0;
        mUnk_2d60[v2].mUnk_0c = 0;
        mUnk_2d60[v2].mUnk_10 = 0;
        mUnk_2d60[v2].mUnk_15 = 0;
        mUnk_2d60[v2].mUnk_13 = 0;
        mUnk_2d60[v2].mUnk_12 = 0;
        mUnk_2d60[v2].mUnk_17 = 0;
        mUnk_2d60[v2].mUnk_18 = 0;
    }
    for (v1 = 0; v1 < 48; v1++) {
        mUnk_2d98[v1].mUnk_00 = 0;
        mUnk_2d98[v1].mUnk_04 = 0;
        mUnk_2d98[v1].mUnk_18 = 0;
        mUnk_2d98[v1].mUnk_1c = 0;
        mUnk_2d98[v1].mUnk_20 = 0;
        mUnk_2d98[v1].mUnk_24 = 0;
        mUnk_2d98[v1].mUnk_30 = 0;
        mUnk_2d98[v1].mUnk_32 = 0;
        mUnk_2d98[v1].mUnk_34 = 0;
        mUnk_2d98[v1].mUnk_35 = 0;
        mUnk_2d98[v1].mUnk_36 = 0;
    }
    for (v1 = 0; v1 < 30; v1++) {
        mUnk_2520[v1].mUnk_2c = 0;
        mUnk_2520[v1].mUnk_2d = 0;
        mUnk_2520[v1].mUnk_2f = 0;
    }
    for (v1 = 0; v1 < 30; v1++) {
        mUnk_3818[v1].mUnk_0c = 0;
        mUnk_3818[v1].mUnk_0e = 0;
    }
    mUnk_3a70[0].mUnk_16 = 0;
    mUnk_3a70[0].mUnk_18 = 0;
    mUnk_3a70[0].mUnk_17 = 0;
    mUnk_3ad8 = 0;
    mUnk_3ae2 = 0;
    mUnk_3ade = 0;
    mUnk_3af0 = 0;
    mUnk_3af1 = 0;
    mUnk_3af2 = 0;
    mUnk_3ae4 = 0;
    mUnk_3af4 = 0;
    mUnk_3ae6 = 0;
    mUnk_3ae8 = 0;
    mUnk_3aea = 0;
    mUnk_3ae0 = 0;
    func_ov128_020b949c(0);
    func_ov128_020dd2e0();
    func_ov128_020dd1f8();
    func_ov128_020dd18c();
}

void UnkStruct_020e1544::func_v3(s32 a) {
    mUnk_3ad0 = 0;
    if (a == 9) {
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    func_ov128_020dd1f8();
    func_ov128_020dd18c();
}

BOOL UnkStruct_020e1544::func_vd9() {
    func_ov128_020ddd88();
    func_ov128_020ddd6c();
    func_ov128_020ddad4();
    func_ov128_020ddda0();
    func_ov128_020e03ac();
    func_ov128_020dd308();
    func_ov128_020deb24();
    func_ov128_020dd21c();
    func_ov128_020de3ec();
    func_ov128_020dcc0c();
    return 1;
}

BOOL UnkStruct_020e1544::func_vd6() {
    switch (mUnk_3ad0) {
        case 0:
            func_ov127_020996ac(47);
            func_ov128_020e0d18();
            func_ov128_020deaac();
            func_ov128_020dd288();
            mUnk_3ad0 = 1;
            mUnk_3adc = 16;
            mUnk_3ae4 = 96;
            break;
        case 1:
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
            if (mUnk_3aea != 0) {
                func_ov128_020ddb64();
                mUnk_3aea--;
            } else {
                func_ov128_020dff50();
                func_ov128_020e0490();
                func_ov128_020e0c1c();
                func_ov128_020e0420();
                func_ov128_020dfc98();
                func_ov128_020dda08();
                func_ov128_020dd9ac();
                func_ov128_020dea3c();
                func_ov128_020dde0c();
                func_ov128_020ddcdc();
                func_ov128_020ddb64();
            }
            break;
        case 2:
            if (mUnk_3ad8 != 0) {
                mUnk_3ad8--;
                if ((s16) mUnk_3ad8 <= 0) {
                    func_ov128_020ba26c(16);
                    mUnk_b2 = 0;
                }
            }
            func_ov128_020ddb64();
            func_ov128_020dfc98();
            func_ov128_020dd9ac();
            func_ov128_020dea3c();
            func_ov128_020dde0c();
            break;
    }
    func_ov128_020dd134();
    return 1;
}
