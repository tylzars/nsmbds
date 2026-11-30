#include "ov129/code_020fe950_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02021108.h"
#include "code_02061d7c.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020fc7e8::func_ov129_020fcc9c() {
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mUnk_854[i][j].mUnk_28 > 0) {
                return;
            }
        }
    }
    if (mUnk_f4 > 0) {
        mUnk_f4--;
        if (mUnk_f4 != 0) {
            return;
        }
        for (s32 i = 0; i < data_02088804; i++) {
            if (mUnk_380.func_ov129_020bfb0c(i)) {
                func_ov129_020c029c(i, 4);
            }
        }
    } else if (mUnk_f8 > 0) {
        mUnk_f8--;
    } else {
        mUnk_c0 = data_ov129_0211b1c4;
    }
}

// non-matching: regs: this in r6, not r5 (mov r6, r0), the data_02088804 byte in r0, not r6 (ldrb at +0x10) and the
// first loop index in r5, not r7; the zero-fill loop uses r3 and r5, not r2 and r4; the sum loop index in r5, not r4;
// 62 words differ (first +0xc)
void UnkStruct_020fc7e8::func_ov129_020fcda0() {
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_108[i] = func_ov129_020c0370(i);
    }
    s32 v1 = data_02088804;
    s32 v2[5];
    s32 v3[9];
    for (s32 i = 0; i < 5; i++) {
        v2[i] = 0;
        v3[i] = 0;
    }
    for (s32 i = 0; i < v1; i++) {
        if (i == 0) {
            v3[i] = 0;
        } else {
            v3[i] = v3[i - 1] + mUnk_108[i - 1];
        }
    }
    v3[4] = v3[v1 - 1] + mUnk_108[v1 - 1];
    mUnk_f4 = 90;
    mUnk_f8 = 120;
    mUnk_fc = 0;
    mUnk_184 = 0;
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            s32 v4 = mUnk_854[i][j].mUnk_18;
            if (v4 >= 0) {
                s32 v5 = v3[v4] + v2[v4];
                s32 v6 = mUnk_e0;
                s32 v7 = (mUnk_e8 + (v5 / v6) * 16 + 8) << 12;
                mUnk_854[i][j].mUnk_0c.mUnk_04 = (mUnk_e4 + (v5 % v6) * 16 + 8) << 12;
                mUnk_854[i][j].mUnk_0c.mUnk_08 = v7;
                v2[v4]++;
            }
        }
    }
    func_ov130_021232a8(147);
    mUnk_c0 = data_ov129_0211b1cc;
}

void UnkStruct_020fc7e8::func_ov129_020fcf60() {
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mUnk_854[i][j].mUnk_28 > 0) {
                return;
            }
        }
    }
    mUnk_c0 = data_ov129_0211b1b4;
}

void UnkStruct_020fc7e8::func_ov129_020fcfd4() {
    func_ov127_020996ac(47);
    mUnk_100 = 0;
    func_ov130_02122d50();
    mUnk_c0 = data_ov129_0211b27c;
}

void UnkStruct_020fc7e8::func_ov129_020fd00c() {
    func_ov129_020fdd34();
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mUnk_854[i][j].mUnk_28 > 0) {
                return;
            }
        }
    }
    s32 v1 = 0;
    s32 v2 = mUnk_37b0;
    if (v2 == 224) {
        func_ov127_020996ac(47);
    } else if (v2 <= 152 && v2 >= 128) {
        if (mUnk_37c4 > 184) {
            mUnk_37c4--;
        }
    } else if (v2 <= 24) {
        if (mUnk_37c4 < 200) {
            mUnk_37c4++;
        }
    }
    if (mUnk_37b0 == 152) {
        func_ov130_021232a8(150);
    }
    if (mUnk_37b0 > 0) {
        mUnk_37b0--;
    }
    s32 v3 = mUnk_37b0;
    if (v3 > 192) {
    } else if (v3 == 192) {
        for (s32 i = 0; i < 5; i++) {
            if (mUnk_848[i] == 1) {
                mUnk_71c[i].func_ov130_02125a7c(&data_ov129_0211eab0, 0, 1, 1, 1);
                mUnk_834[i] = 4;
                func_ov130_021232a8(148);
                mUnk_84d[i] = 0;
            }
        }
    } else if (v3 > 160) {
    } else if (v3 == 160) {
        for (s32 i = 0; i < 5; i++) {
            if (mUnk_848[i] == 1) {
                mUnk_71c[i].func_ov130_02125a7c(&data_ov129_0211f3b0, 0, 0, 1, 1);
                mUnk_134[i].mUnk_08 = -0x60000;
                mUnk_71c[i].mUnk_2c -= 0x4000;
            }
        }
    } else if (v3 >= 96) {
        for (s32 i = 0; i < 5; i++) {
            if (mUnk_848[i] == 1) {
                mUnk_134[i].mUnk_08 += mUnk_37ac;
                if (mUnk_134[i].mUnk_08 >= 0x80000) {
                    mUnk_84d[i] = 1;
                }
                if (mUnk_134[i].mUnk_08 >= 0xa0000) {
                    v1 = 1;
                    mUnk_37ac = -mUnk_37ac;
                }
            }
        }
    } else if (v3 > 0) {
        mUnk_37ac += 0x400;
        if (mUnk_37ac > 0x4000) {
            mUnk_37ac = 0x4000;
        }
        for (s32 i = 0; i < 5; i++) {
            if (mUnk_848[i] == 1) {
                if (mUnk_37b0 >= 88) {
                    mUnk_71c[i].mUnk_2c += 0x800;
                }
                mUnk_134[i].mUnk_08 += mUnk_37ac;
                if (mUnk_134[i].mUnk_08 >= 0xa0000) {
                    mUnk_134[i].mUnk_08 = 0xa0000;
                    mUnk_848[i] = 0;
                    v1 = 1;
                }
            }
        }
    } else {
        for (s32 i = 0; i < 5; i++) {
            mUnk_848[i] = 0;
        }
        for (s32 i = 0; i < data_02088804; i++) {
            mUnk_37c8[i] = 0;
        }
        mUnk_c0 = data_ov129_0211b22c;
    }
    if (v1 != 0) {
        func_ov130_021232a8(144);
    }
}

void UnkStruct_020fc7e8::func_ov129_020fd3bc() {
    mUnk_c0 = data_ov129_0211b1ec;
    mUnk_37b0 = 288;
    mUnk_37ac = 0x4000;
    mUnk_37c4 = 208;
}

// non-matching: frame, regs, order: ldr r0, [sp, #44] at +0x158 with mov r9, #0 after it, not before it; ldr r0, [sp,
// #44] ahead of ldr r2, [sp, #48] at +0x23c, not behind it; mov r5, #1 and mov r6, #4 at +0x2cc, not mov r6, #1 and mov
// r5, #4; 25 words differ (first +0x158)
void UnkStruct_020fc7e8::func_ov129_020fd3f4() {
    if (mUnk_100 < 180) {
        mUnk_100++;
    }
    BOOL v1 = FALSE;
    if (data_0208b4c8[mUnk_c8].mUnk_00 != 0) {
        if (data_0208b4c8[mUnk_c8].mUnk_01 != 0) {
            v1 = TRUE;
        }
    }
    if (!v1) {
        return;
    }
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = data_0208b4c8[mUnk_c8].mUnk_02;
    v2.mUnk_08 = data_0208b4c8[mUnk_c8].mUnk_03;
    UnkStruct_020391e8 v3 = func_ov129_020fdc5c(v2);
    UnkStruct_020391e8 v4 = func_ov129_020fdc1c(v3);
    if (func_ov129_020fe2d0(v3.mUnk_04, v3.mUnk_08, mUnk_d0[mUnk_c8])) {
        for (s32 i = 0; i < 11; i++) {
            for (s32 j = 0; j < 11; j++) {
                mUnk_854[i][j].func_ov129_02100074();
            }
        }
        func_ov129_020fe904(v3.mUnk_04, v3.mUnk_08, mUnk_d0[mUnk_c8], 96);
        mUnk_188.mUnk_04 = v4.mUnk_04 - 8;
        mUnk_188.mUnk_08 = v4.mUnk_08 - 8;
        for (s32 i = 0; i < 2; i++) {
            for (s32 j = 0; j < 2; j++) {
                mUnk_194[i * 2 + j] =
                    (i * 32 + (u16 *) G2S_GetBG2ScrPtr() + (mUnk_188.mUnk_08 << 5) / 8 + mUnk_188.mUnk_04 / 8)[j];
            }
        }
        mUnk_55c.func_ov130_02125760(1);
        mUnk_55c.mUnk_31 = 1;
        mUnk_185 = 1;
        mUnk_6e4.func_ov130_02125a7c(&data_ov129_0211f728[mUnk_d0[mUnk_c8]], 1, 0, 1, 1);
        mUnk_174.mUnk_04 = v4.mUnk_04;
        mUnk_174.mUnk_08 = v4.mUnk_08;
        mUnk_180 = 96;
        func_ov129_020fe03c(v3.mUnk_04, v3.mUnk_08, mUnk_d0[mUnk_c8]);
        func_ov130_02123270(143, v4.mUnk_04 << 12);
        mUnk_100 = 0;
        mUnk_4ec.func_ov130_02125760(1);
        mUnk_4ec.mUnk_31 = 1;
        func_ov129_020fe018();
        s32 v6 = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            if (func_ov129_020fe764(i) > 0) {
                continue;
            }
            if (mUnk_d0[i] == 4) {
                continue;
            }
            mUnk_d0[i] = 4;
            mUnk_37c8[i] = 1;
            v6 = 1;
            if (i == data_020887f0) {
                s32 v7 = 0;
                for (s32 j = 0; j < data_02088804; j++) {
                    if (func_ov129_020fe764(j) <= 0) {
                        v7++;
                    }
                }
                if (v7 <= data_02088804 - 2) {
                    mUnk_37b8 = 1;
                }
            }
            for (s32 j = 0; j < 5; j++) {
                if (i == mUnk_834[j]) {
                    mUnk_848[j] = 1;
                }
            }
        }
        if (v6 != 0) {
            mUnk_c0 = data_ov129_0211b1fc;
        } else {
            mUnk_c0 = data_ov129_0211b1f4;
        }
    }
}

void UnkStruct_020fc7e8::func_ov129_020fd814() {
    mUnk_100 = 0;
    mUnk_c0 = data_ov129_0211b204;
}

void UnkStruct_020fc7e8::func_ov129_020fd838() {
    if (mUnk_f0 > 0) {
        mUnk_f0--;
    }
    if (mUnk_f0 > 0) {
        return;
    }
    if (func_ov129_020fe830()) {
        mUnk_c0 = data_ov129_0211b1e4;
        return;
    }
    if (func_ov129_020fe7cc()) {
        mUnk_c0 = data_ov129_0211b21c;
        return;
    }
    if (mUnk_ec >= data_02088804) {
        mUnk_c0 = data_ov129_0211b1d4;
        return;
    }
    if (func_ov129_020fe894(mUnk_c8)) {
        func_ov129_020fdfcc();
        mUnk_c0 = data_ov129_0211b28c;
    } else {
        mUnk_c0 = data_ov129_0211b284;
    }
}

void UnkStruct_020fc7e8::func_ov129_020fd938() {
    mUnk_c8++;
    if (mUnk_c8 >= data_02088804) {
        mUnk_c8 = 0;
    }
    if (func_ov129_020fe830()) {
        mUnk_f0 = 60;
    } else if (func_ov129_020fe7cc()) {
        mUnk_f0 = 60;
    } else if (func_ov129_020fe894(mUnk_c8)) {
        func_ov129_020fdcac(mUnk_c8);
        mUnk_ec++;
        mUnk_f0 = 60;
    } else {
        func_ov129_020fdcec(mUnk_c8);
        mUnk_ec = 0;
        mUnk_f0 = 5;
    }
    if (mUnk_c8 == data_020887f0 && mUnk_37b8 == 1) {
        mUnk_37b8 = 2;
        mUnk_37bc = 384;
        mUnk_37c0 = 0;
        func_ov130_021232a8(151);
    }
    mUnk_c0 = data_ov129_0211b234;
}

void UnkStruct_020fc7e8::func_ov129_020fda50() {
    func_ov129_020fdd34();
    if (mUnk_11c > 0) {
        return;
    }
    if (mUnk_120 > 0) {
        return;
    }
    if (mUnk_124 > 0) {
        return;
    }
    func_ov127_020996ac(47);
    mUnk_c0 = data_ov129_0211b23c;
}

void UnkStruct_020fc7e8::func_ov129_020fdaa4() {
    mUnk_100 = 0;
    mUnk_c0 = data_ov129_0211b244;
}

void UnkStruct_020fc7e8::func_ov129_020fdac8() {
    mUnk_c0 = data_ov129_0211b24c;
}

void UnkStruct_020fc7e8::func_ov129_020fdae4() {
    mUnk_c0 = data_ov129_0211b254;
}

void UnkStruct_020fc7e8::func_ov129_020fdb00() {
    mUnk_170 -= 0x1000;
    mUnk_37b4 = func_ov130_02123178(mUnk_37b4, 1, 149, 0);
    if (mUnk_170 >= 0) {
        return;
    }
    mUnk_170 = 0;
    mUnk_c0 = data_ov129_0211b25c;
}

void UnkStruct_020fc7e8::func_ov129_020fdb64() {
    mUnk_c0 = data_ov129_0211b264;
}

void UnkStruct_020fc7e8::func_ov129_020fdb80() {
    BOOL v1 = mUnk_3798.mUnk_00 < 0;
    if (v1) {
        mUnk_c0 = data_ov129_0211b26c;
    }
}

void UnkStruct_020fc7e8::func_ov129_020fdbb4() {
    mUnk_c0 = data_ov129_0211b274;
}

void func_ov129_020fdbd0(s32 a, s32 b) {
    func_ov129_020c0428(a, (s16) b);
}

void func_ov129_020fdbe4(void) {
    if (data_ov129_02122468 != 0) {
        return;
    }
    data_ov129_02122468 = 1;
    func_ov130_021232a8(145);
}

UnkStruct_020391e8 UnkStruct_020fc7e8::func_ov129_020fdc1c(UnkStruct_020391e8 a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_e4 + (a.mUnk_04 - 1) * 16 + 8;
    v1.mUnk_08 = mUnk_e8 + (a.mUnk_08 - 1) * 16 + 8;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020fc7e8::func_ov129_020fdc5c(UnkStruct_020391e8 a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = (a.mUnk_04 - mUnk_e4) / 16 + 1;
    v1.mUnk_08 = (a.mUnk_08 - mUnk_e8) / 16 + 1;
    return v1;
}

void UnkStruct_020fc7e8::func_ov129_020fdcac(s32 a) {
    mUnk_cc = a;
    func_ov127_020996ac(47);
    func_ov127_0209987c(21, 128, 184, 0, -1, 4);
}

void UnkStruct_020fc7e8::func_ov129_020fdcec(s32 a) {
    mUnk_cc = a;
    func_ov127_020996ac(47);
    func_ov127_0209987c(mUnk_c8 + 28, 128, 184, 0, -1, 4);
}

void UnkStruct_020fc7e8::func_ov129_020fdd34() {
    if (mUnk_120 > 0) {
        mUnk_120--;
        mUnk_128.mUnk_08 += 0x200;
        UnkStruct_02125ae8D *v1 = &mUnk_71c[mUnk_118];
        v1->mUnk_2c -= 0x200;
        if (mUnk_128.mUnk_08 >= 0) {
            mUnk_71c[mUnk_118].mUnk_2f = 1;
        }
        UnkStruct_020030d8 *v2 = &mUnk_134[mUnk_118];
        v2->mUnk_04 += mUnk_128.mUnk_04;
        v2->mUnk_08 += mUnk_128.mUnk_08;
        if (mUnk_120 != 0) {
            return;
        }
        mUnk_11c = 48;
        func_ov130_021232a8(146);
        mUnk_834[mUnk_118] = mUnk_d0[func_ov129_020fe4e8(5)];
        mUnk_71c[mUnk_118].func_ov130_02125a7c(&data_ov129_0211f390[mUnk_834[mUnk_118]], 0, 0, 1, 1);
        mUnk_71c[mUnk_118].mUnk_2f = 0;
        UnkStruct_020030d8 *v3 = &mUnk_134[mUnk_118];
        v3->mUnk_04 = 0x150000;
        v3->mUnk_08 = 0xa0000;
        mUnk_118++;
        if (mUnk_118 >= 5) {
            mUnk_118 = 0;
        }
    } else if (mUnk_37b0 > 0) {
        return;
    } else if (mUnk_124 > 0) {
        mUnk_124--;
        if (mUnk_124 != 0) {
            return;
        }
        mUnk_11c = 48;
        mUnk_834[mUnk_118] = mUnk_d0[func_ov129_020fe4e8(5)];
        mUnk_71c[mUnk_118].func_ov130_02125a7c(&data_ov129_0211f390[mUnk_834[mUnk_118]], 0, 0, 1, 1);
        mUnk_71c[mUnk_118].mUnk_2f = 0;
        UnkStruct_020030d8 *v4 = &mUnk_134[mUnk_118];
        v4->mUnk_04 = 0x150000;
        v4->mUnk_08 = 0xa0000;
        mUnk_118++;
        if (mUnk_118 >= 5) {
            mUnk_118 = 0;
        }
    } else {
        if (mUnk_11c <= 0) {
            return;
        }
        mUnk_11c--;
        for (s32 i = 0; i < 5; i++) {
            mUnk_134[i].mUnk_04 -= 0x1000;
        }
    }
}

void UnkStruct_020fc7e8::func_ov129_020fdfcc() {
    mUnk_124 = 32;
    mUnk_71c[mUnk_118].func_ov130_02125a7c(&data_ov129_0211eab0, 0, 1, 1, 1);
}

void UnkStruct_020fc7e8::func_ov129_020fe018() {
    mUnk_120 = 64;
    mUnk_128.mUnk_04 = -0x1000;
    mUnk_128.mUnk_08 = -0x3000;
}
