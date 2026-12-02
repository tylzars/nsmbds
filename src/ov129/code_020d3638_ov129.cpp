#include "ov129/code_020d3638_ov129.h"

Unk020d3018FnB data_ov129_02121d58[3] = {&UnkStruct_020d3018::func_ov129_020d4d74,
                                         &UnkStruct_020d3018::func_ov129_020d4d34,
                                         &UnkStruct_020d3018::func_ov129_020d4ca4};

Unk020d3018Fn data_ov129_02121d70[5] = {
    &UnkStruct_020d3018::func_ov129_020d4900, &UnkStruct_020d3018::func_ov129_020d47a8,
    &UnkStruct_020d3018::func_ov129_020d4744, &UnkStruct_020d3018::func_ov129_020d4740,
    &UnkStruct_020d3018::func_ov129_020d46fc};

Unk020d3018Fn data_ov129_02121d38[2] = {&UnkStruct_020d3018::func_ov129_020d46c8,
                                        &UnkStruct_020d3018::func_ov129_020d4564};

Unk020d3018Fn data_ov129_02121d48[2] = {&UnkStruct_020d3018::func_ov129_020d3910,
                                        &UnkStruct_020d3018::func_ov129_020d3638};

// non-matching: size: the second a == 0 pair is subeq/subne after cmp r9, #0 with no branch, not bne +0x170 with ldrb
// r5, [r5, r9, lsl #2] and ldrb r4, [r4, r9, lsl #2] in each arm; v1 in r8 and v2 in r7, not r2 and r3; size 0x2b0 vs
// 0x2d8
void UnkStruct_020d3018::func_ov129_020d3638(s32 a) {
    if (data_0208b4c8[a].mUnk_00 == 0) {
        mUnk_4c0[a].mUnk_2a = 0;
        return;
    }
    s32 v1;
    s32 v2;
    if (a == 0) {
        v1 = data_0208b4c8[a].mUnk_03 - (mUnk_4c0[a].mUnk_1c >> 12);
        v2 = data_0208b4c8[a].mUnk_02 - (mUnk_4c0[a].mUnk_18 >> 12);
        if (v1 + 24 >= 176) {
            v1 = 152;
        }
        if (v1 - 24 < 16) {
            v1 = 40;
        }
    } else {
        v1 = -32 - data_0208b4c8[a].mUnk_03 - (mUnk_4c0[a].mUnk_1c >> 12);
        v2 = 256 - data_0208b4c8[a].mUnk_02 - (mUnk_4c0[a].mUnk_18 >> 12);
        if (v1 - 24 < -208) {
            v1 = -184;
        }
        if (v1 + 24 > -48) {
            v1 = -72;
        }
    }
    if (v2 + 24 >= 248) {
        v2 = 224;
    }
    if (v2 - 24 <= 8) {
        v2 = 32;
    }
    mUnk_4c0[a].mUnk_00 = v2 << 12;
    mUnk_4c0[a].mUnk_04 = v1 << 12;
    s32 v3;
    s32 v4;
    if (a == 0) {
        v3 = data_0208b4c8[a].mUnk_02 - v2;
        v4 = data_0208b4c8[a].mUnk_03 - v1;
    } else {
        v3 = 256 - data_0208b4c8[a].mUnk_02 - v2;
        v4 = -32 - data_0208b4c8[a].mUnk_03 - v1;
    }
    mUnk_4c0[a].mUnk_18 = v3 << 12;
    mUnk_4c0[a].mUnk_1c = v4 << 12;
    s32 v5 = mUnk_4c0[a].mUnk_0c - mUnk_4c0[a].mUnk_04;
    s32 v6 = mUnk_4c0[a].mUnk_08 - mUnk_4c0[a].mUnk_00;
    if (func_02046030((s64) v5 * v5 + (s64) v6 * v6) >> 12 < 8) {
        return;
    }
    mUnk_4c0[a].mUnk_08 = mUnk_4c0[a].mUnk_00;
    mUnk_4c0[a].mUnk_0c = mUnk_4c0[a].mUnk_04;
    if ((s64) v6 * mUnk_4c0[a].mUnk_10 < 0 || (s64) v5 * mUnk_4c0[a].mUnk_14 < 0) {
        if (a == data_020887f0) {
            func_ov130_021232a8(202);
        }
        mUnk_4c0[a].mUnk_24 = 10;
    }
    mUnk_4c0[a].mUnk_10 = v6;
    mUnk_4c0[a].mUnk_14 = v5;
}

void UnkStruct_020d3018::func_ov129_020d3910(s32 a) {
    if (data_0208b4c8[a].mUnk_00 == 0) {
        return;
    }
    mUnk_4c0[a].mUnk_2a = 1;
    s32 v2;
    s32 v1;
    if (a == 0) {
        v1 = data_0208b4c8[a].mUnk_02 - (mUnk_4c0[a].mUnk_00 >> 12);
        v2 = data_0208b4c8[a].mUnk_03 - (mUnk_4c0[a].mUnk_04 >> 12);
    } else {
        v1 = 256 - data_0208b4c8[a].mUnk_02;
        v1 -= mUnk_4c0[a].mUnk_00 >> 12;
        v2 = -32;
        v2 = (s32) (v2 - data_0208b4c8[a].mUnk_03);
        v2 -= mUnk_4c0[a].mUnk_04 >> 12;
    }
    mUnk_4c0[a].mUnk_18 = v1 << 12;
    mUnk_4c0[a].mUnk_1c = v2 << 12;
    if (mUnk_4c0[a].mUnk_24 == 0) {
        func_ov130_021232a8(347);
        mUnk_4c0[a].mUnk_24 = 10;
    }
    mUnk_4c0[a].mUnk_08 = mUnk_4c0[a].mUnk_00;
    mUnk_4c0[a].mUnk_0c = mUnk_4c0[a].mUnk_04;
    mUnk_4c0[a].mUnk_10 = 0;
    mUnk_4c0[a].mUnk_14 = 0;
}

// non-matching: size, frame: ldrsh r1, [r0, #2] and ldrsh r3, [r0] of data_02080304 inside the loop, not before it with
// str r0, [sp, #8] and [sp, #12]; mov sl, r0 at entry, not str r0, [sp, #16]; size 0x118 vs 0x128
void UnkStruct_020d3018::func_ov129_020d3a40() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_4c0[i].mUnk_29 != 0) {
            s32 v3 = mUnk_4c0[i].mUnk_00 >> 12;
            s32 v4 = mUnk_4c0[i].mUnk_04 >> 12;
            if (mUnk_672[data_020887f0] != 0) {
                v4 = -32 - v4;
                v3 = 256;
                v3 -= v3;
            }
            s32 v5[4];
            v5[0] = (s32) (((s64) data_02080304[1] * mUnk_4c0[i].mUnk_20 + 0x800) >> 12);
            v5[3] = v5[0];
            v5[1] = (s32) (((s64) data_02080304[0] * mUnk_4c0[i].mUnk_20 + 0x800) >> 12);
            v5[2] = -v5[1];
            func_ov127_0209a1a8(data_ov129_02121254[i], v3, v4, -1, 1, v5);
            func_ov127_0209a1a8(data_ov129_02121254[2], v3 + 3, v4 + 3, -1, 1, v5);
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3b68() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_4c0[i].mUnk_28 != 0) {
            if (mUnk_4c0[i].mUnk_24 != 0) {
                mUnk_4c0[i].mUnk_24--;
            }
            (this->*data_ov129_02121d48[mUnk_4c0[i].mUnk_2a])(i);
            func_ov129_020d35a4(i);
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3bf4() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_4c0[i].mUnk_28 = 1;
        mUnk_4c0[i].mUnk_29 = 1;
        mUnk_4c0[i].mUnk_2a = 0;
        mUnk_4c0[i].mUnk_00 = 0x80000;
        mUnk_4c0[i].mUnk_20 = 4096;
        mUnk_4c0[i].mUnk_24 = 0;
    }
    mUnk_4c0[0].mUnk_04 = 0x80000;
    mUnk_4c0[1].mUnk_04 = -0xa0000;
}

void UnkStruct_020d3018::func_ov129_020d3c58() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_4c0[i].mUnk_28 = 0;
        mUnk_4c0[i].mUnk_29 = 0;
        mUnk_4c0[i].mUnk_2a = 0;
        mUnk_4c0[i].mUnk_24 = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d3c88() {
    s32 v1 = 0;
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_c0[i].mUnk_30 != 0) {
            mUnk_640[i] = -1;
        } else {
            mUnk_640[i] = -2;
        }
    }
    while (true) {
        s32 v2 = 0;
        s32 v3;
        for (s32 i = 0; i < 8; i++) {
            if (mUnk_640[i] == -1) {
                v2++;
                v3 = mUnk_c0[i].mUnk_08;
                break;
            }
        }
        if (v2 == 0) {
            break;
        }
        for (s32 i = 0; i < 8; i++) {
            if (mUnk_c0[i].mUnk_08 < v3) {
                if (mUnk_640[i] == -1) {
                    v3 = mUnk_c0[i].mUnk_08;
                }
            }
        }
        for (s32 i = 0; i < 8; i++) {
            if (v3 == mUnk_c0[i].mUnk_08) {
                if (mUnk_640[i] == -1) {
                    mUnk_640[i] = v1;
                    v1++;
                }
            }
        }
    }
    mUnk_660 = v1;
}

void UnkStruct_020d3018::func_ov129_020d3d7c() {
    for (s32 i = 0; i < 8; i++) {
        mUnk_640[i] = -2;
    }
}

BOOL UnkStruct_020d3018::func_ov129_020d3d9c(s32 a) {
    s32 v1 = 0;
    if ((mUnk_c0[a].mUnk_04 >> 12) < -16) {
        mUnk_c0[a].mUnk_37 = 1;
    } else {
        mUnk_c0[a].mUnk_37 = 0;
    }
    s32 v3;
    s32 v4;
    s32 v2;
    for (s32 i = 0; i < 2; i++) {
        v3 = (mUnk_c0[a].mUnk_00 - mUnk_4c0[i].mUnk_00) >> 12;
        v4 = (mUnk_c0[a].mUnk_04 - mUnk_4c0[i].mUnk_04) >> 12;
        if (v3 <= 32 && v3 >= -32 && v4 <= 32 && v4 >= -32) {
            v2 = i;
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        s32 v5 = (mUnk_c0[a].mUnk_20 >> 4) * 2;
        s32 v6 = (s32) (((s64) data_02080304[v5 + 1] * mUnk_c0[a].mUnk_0c + 0x800) >> 12);
        s32 v7 = (s32) (((s64) data_02080304[v5] * mUnk_c0[a].mUnk_0c + 0x800) >> 12);
        mUnk_4c0[v2].mUnk_2b = 1;
        if (v3 < -8) {
            v6 -= mUnk_c0[a].mUnk_0c * 3;
        } else if (v3 > 8) {
            v6 += mUnk_c0[a].mUnk_0c * 3;
        }
        v7 <<= 2;
        if (v7 >= 0 && v7 < 1024) {
            v7 = 1024;
        } else if (v7 < 0 && v7 > -1024) {
            v7 = -1024;
        }
        if (mUnk_c0[a].mUnk_37 == 0) {
            if (v7 > 0) {
                v7 = -v7;
            }
        } else {
            if (v7 < 0) {
                v7 = -v7;
            }
        }
        mUnk_c0[a].mUnk_20 = func_02043b6c(v7, v6);
        s32 v8;
        if (v4 >= -8 && v4 <= 8) {
            v8 = mUnk_c0[a].mUnk_10 * 15 >> 3;
        } else {
            v8 = mUnk_c0[a].mUnk_10 * 19 >> 4;
        }
        if (v8 <= 4096) {
            v8 = 4096;
        }
        if (v8 >= 7168) {
            v8 = 7168;
        }
        mUnk_c0[a].mUnk_10 = -v8;
        mUnk_c0[a].mUnk_2f = 4;
        mUnk_c0[a].mUnk_2c = 0;
        mUnk_c0[a].mUnk_33 = 0;
        if (mUnk_672[data_020887f0] != 0) {
            func_ov130_02123270(201, 0x100000 - mUnk_c0[a].mUnk_00);
        } else {
            func_ov130_02123270(201, mUnk_c0[a].mUnk_00);
        }
        return FALSE;
    }
    func_ov129_020d43b8(a);
    mUnk_c0[a].mUnk_2f = 3;
    mUnk_c0[a].mUnk_2c = 4;
    mUnk_c0[a].mUnk_2d = 0;
    mUnk_c0[a].mUnk_24 = 0;
    mUnk_518[a].mUnk_0c = 0;
    mUnk_518[a].mUnk_0d = 0;
    mUnk_c0[a].mUnk_3d = 0;
    mUnk_c0[a].mUnk_34 = 1;
    if (mUnk_672[data_020887f0] != 0) {
        func_ov130_02123270(200, 0x100000 - mUnk_c0[a].mUnk_00);
    } else {
        func_ov130_02123270(200, mUnk_c0[a].mUnk_00);
    }
    return TRUE;
}

// non-matching: regs, order: v1 in r5, v3 in lr and v4 in ip, not lr, ip and r5; the add r6, r0, r1, lsl #6 base in r6,
// not r5; 44 words differ (first +0x20)
void UnkStruct_020d3018::func_ov129_020d4064(s32 a) {
    s32 v6;
    s32 v4;
    s32 v2;
    s32 v5;
    s32 v1;
    s32 v3;
    s32 v7;
    s32 v8;
    s32 v9;

    if (mUnk_c0[a].mUnk_31 == 0) {
        return;
    }
    v1 = mUnk_c0[a].mUnk_2c;
    v6 = mUnk_c0[a].mUnk_2d;
    v3 = 0;
    if (mUnk_c0[a].mUnk_2e != 0) {
        v2 = data_ov129_021195c0[v1][v6];
    } else {
        v2 = data_ov129_021195ac[v1][v6];
    }
    if (v1 == 0) {
        if (mUnk_c0[a].mUnk_35 != 0) {
            v2 -= 2;
        }
    }
    if (mUnk_672[data_020887f0] == 0) {
        v4 = mUnk_c0[a].mUnk_00 >> 12;
        v5 = (mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_08) >> 12;
    } else {
        v4 = 256 - (mUnk_c0[a].mUnk_00 >> 12);
        v5 = -32 - ((mUnk_c0[a].mUnk_04 - mUnk_c0[a].mUnk_08) >> 12);
    }
    if (v1 == 4) {
        v3 = 2;
    }
    if (v1 != 3 && v1 != 4) {
        v7 = (mUnk_c0[a].mUnk_08 >> 7) + 4096;
        v8 = data_02080304[1];
        v9 = data_02080304[0];
        if (mUnk_c0[a].mUnk_34 != 0) {
            v7 = 4096;
            v3 = 0;
        }
        if (v7 <= 2048) {
            v7 = 2048;
        }
        s32 v10[4];
        v10[0] = (s32) (((s64) v8 * v7 + 0x800) >> 12);
        v10[3] = v10[0];
        v10[1] = (s32) (((s64) v9 * v7 + 0x800) >> 12);
        v10[2] = -v10[1];
        func_ov127_0209a1a8(data_ov129_021196b0[v2], v4, v5, -1, v3, v10);
    } else {
        func_ov127_0209a024(data_ov129_021196b0[v2], v4, v5, -1, v3);
    }
}

void UnkStruct_020d3018::func_ov129_020d4204(s32 a) {
    mUnk_c0[a].mUnk_24++;
    s32 v1 = mUnk_c0[a].mUnk_2c;
    s32 v2 = mUnk_c0[a].mUnk_2d;
    if (v1 != 3 && v1 != 4 && v1 != 0) {
        s32 v3 = func_ov130_02123200(mUnk_c0[a].mUnk_00);
        mUnk_c0[a].mUnk_18 = func_ov130_02123120(mUnk_c0[a].mUnk_18, 1, 350, 4, 0, 0, v3, 0);
    }
    s32 v4 = data_ov129_021195d4[v1][v2];
    if (mUnk_c0[a].mUnk_08 < 0 && mUnk_c0[a].mUnk_08 > -163840) {
        if (mUnk_c0[a].mUnk_10 >= 1024) {
            v4 >>= 1;
        }
    }
    if (mUnk_c0[a].mUnk_24 >= v4) {
        mUnk_c0[a].mUnk_24 = 0;
        v2++;
        if (v1 == 4 && v2 == 23) {
            if (mUnk_672[data_020887f0] != 0) {
                func_ov130_02123270(356, 0x100000 - mUnk_c0[a].mUnk_00);
            } else {
                func_ov130_02123270(356, mUnk_c0[a].mUnk_00);
            }
        }
    }
    if (v2 >= data_ov129_021194cc[v1]) {
        if (v1 == 4) {
            if (mUnk_66c >= 32) {
                mUnk_66c = 32;
            }
            mUnk_c0[a].mUnk_30 = 0;
            mUnk_c0[a].mUnk_31 = 0;
            func_ov129_020d3304(mUnk_c0[a].mUnk_37);
        }
        if (v1 == 0) {
            if (mUnk_c0[a].mUnk_3b == 0) {
                mUnk_c0[a].mUnk_35 ^= 1;
            }
        }
        v2 = 0;
    }
    mUnk_c0[a].mUnk_2d = v2;
}

void UnkStruct_020d3018::func_ov129_020d43b8(s32 a) {
    s32 v1 = mUnk_c0[a].mUnk_10 * 63 >> 6;
    if (v1 <= 2048) {
        v1 = 2048;
    }
    mUnk_c0[a].mUnk_10 = -v1;
}

void UnkStruct_020d3018::func_ov129_020d43e4(s32 a) {
    s16 b;
    s16 c;
    mUnk_c0[a].mUnk_10 += mUnk_c0[a].mUnk_14;
    c = data_02080304[(mUnk_c0[a].mUnk_20 >> 4) * 2 + 1];
    mUnk_c0[a].mUnk_00 += (s32) ((s64) mUnk_c0[a].mUnk_0c * c + 0x800 >> 12);
    b = data_02080304[(mUnk_c0[a].mUnk_20 >> 4) * 2];
    mUnk_c0[a].mUnk_04 += (s32) ((s64) mUnk_c0[a].mUnk_0c * b + 0x800 >> 12);
    s32 v1 = mUnk_c0[a].mUnk_04 >> 12;
    if (v1 > 8 || v1 < -40 || mUnk_c0[a].mUnk_38 != 0 || mUnk_c0[a].mUnk_10 < 0) {
        mUnk_c0[a].mUnk_08 += mUnk_c0[a].mUnk_10;
    } else if (mUnk_c0[a].mUnk_10 >= 1024) {
        mUnk_c0[a].mUnk_10 = 1024;
    }
    if (mUnk_c0[a].mUnk_38 != 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_2f != 1) {
        return;
    }
    s32 v2 = mUnk_c0[a].mUnk_10;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (data_02080304[(mUnk_c0[a].mUnk_20 >> 4) * 2 + 1] >= 0) {
        mUnk_c0[a].mUnk_2a += v2 >> 3;
    } else {
        mUnk_c0[a].mUnk_2a -= v2 >> 3;
    }
}

void UnkStruct_020d3018::func_ov129_020d4564(s32 a) {
    func_ov129_020d43e4(a);
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    s32 v3 = 0;
    if (v1 + 12 > 232) {
        mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
        v3++;
        mUnk_c0[a].mUnk_00 = 0xdc000;
    } else if (v1 - 12 < 24) {
        mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
        v3++;
        mUnk_c0[a].mUnk_00 = 0x24000;
    }
    if (v2 - 12 < -208) {
        mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
        mUnk_c0[a].mUnk_04 = -0xc4000;
        v3++;
    } else if (v2 + 12 > 176) {
        mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
        mUnk_c0[a].mUnk_04 = 0xa4000;
        v3++;
    }
    if (v3 != 0) {
        func_ov130_021232a8(199);
    }
    if ((mUnk_c0[a].mUnk_08 >> 12) < 0) {
        return;
    }
    if (mUnk_676 != 0) {
        mUnk_c0[a].mUnk_30 = 0;
        mUnk_c0[a].mUnk_31 = 0;
        mUnk_518[a].mUnk_0c = 0;
        mUnk_518[a].mUnk_0d = 0;
        return;
    }
    if (func_ov129_020d3d9c(a)) {
        return;
    }
    mUnk_c0[a].mUnk_08 = 0;
    mUnk_c0[a].mUnk_2f = 1;
    mUnk_c0[a].mUnk_33 = 0;
    mUnk_c0[a].mUnk_39 = 1;
    mUnk_c0[a].mUnk_3a = 0;
}

void UnkStruct_020d3018::func_ov129_020d46c8(s32 a) {
    func_ov129_020d43e4(a);
    mUnk_c0[a].mUnk_08 = 0;
    mUnk_c0[a].mUnk_33 = 1;
    mUnk_c0[a].mUnk_26 = 0;
}

void UnkStruct_020d3018::func_ov129_020d46fc(s32 a) {
    (this->*data_ov129_02121d38[mUnk_c0[a].mUnk_33])(a);
}

void UnkStruct_020d3018::func_ov129_020d4740(s32 a) {}

void UnkStruct_020d3018::func_ov129_020d4744(s32 a) {
    if (mUnk_c0[a].mUnk_26 != 0) {
        mUnk_c0[a].mUnk_26--;
        if ((s16) mUnk_c0[a].mUnk_26 < 0) {
            mUnk_c0[a].mUnk_26 = 0;
        }
        return;
    }
    mUnk_c0[a].mUnk_2f = 3;
    mUnk_c0[a].mUnk_2c = 3;
    mUnk_c0[a].mUnk_2d = 0;
    mUnk_c0[a].mUnk_24 = 0;
    mUnk_518[a].mUnk_0c = 0;
    mUnk_518[a].mUnk_0d = 0;
    mUnk_c0[a].mUnk_3d = 0;
}

void UnkStruct_020d3018::func_ov129_020d47a8(s32 a) {
    func_ov129_020d43e4(a);
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    s32 v3 = 0;
    if (mUnk_c0[a].mUnk_38 == 0) {
        if (v1 + 12 > 232) {
            mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
            v3++;
            mUnk_c0[a].mUnk_00 = 0xdc000;
        } else if (v1 - 12 < 24) {
            mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
            v3++;
            mUnk_c0[a].mUnk_00 = 0x24000;
        }
        if (v2 - 12 < -208) {
            mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
            mUnk_c0[a].mUnk_04 = -0xc4000;
            v3++;
        } else if (v2 + 12 > 176) {
            mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
            mUnk_c0[a].mUnk_04 = 0xa4000;
            v3++;
        }
    }
    if (v3 != 0) {
        func_ov130_021232a8(199);
    }
    if ((mUnk_c0[a].mUnk_08 >> 12) < 0) {
        return;
    }
    if (mUnk_676 != 0) {
        mUnk_c0[a].mUnk_30 = 0;
        mUnk_c0[a].mUnk_31 = 0;
        mUnk_518[a].mUnk_0c = 0;
        mUnk_518[a].mUnk_0d = 0;
        return;
    }
    if (!func_ov129_020d3d9c(a)) {
        mUnk_c0[a].mUnk_38 = 0;
        mUnk_c0[a].mUnk_08 = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d4900(s32 a) {
    mUnk_c0[a].mUnk_31 = 1;
    mUnk_c0[a].mUnk_2d = 0;
    mUnk_c0[a].mUnk_2f = 1;
}

void UnkStruct_020d3018::func_ov129_020d491c() {
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_618[i] == 0) {
            v2 = i;
            v1++;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (v1 == 2) {
        mUnk_678 = 1;
    } else {
        mUnk_677 = v2;
    }
    mUnk_664 = 2;
    mUnk_66e = 128;
    func_ov130_02122d50();
}

void UnkStruct_020d3018::func_ov129_020d498c() {
    s32 v1 = 0;
    do {
        for (s32 i = 0; i < 8; i++) {
            if (v1 == mUnk_640[i]) {
                func_ov129_020d4064(i);
                v1++;
                break;
            }
        }
    } while (v1 < mUnk_660);
}

void UnkStruct_020d3018::func_ov129_020d49dc() {
    s32 v1 = 0;
    do {
        for (s32 i = 0; i < 8; i++) {
            if (v1 == mUnk_640[i]) {
                (this->*data_ov129_02121d70[mUnk_c0[i].mUnk_2f])(i);
                func_ov129_020d4204(i);
                v1++;
                break;
            }
        }
    } while (v1 < mUnk_660);
}
