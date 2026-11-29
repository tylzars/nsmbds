#include "ov129/code_0210fc14_ov129.h"
#include "code_020459ac.h"
#include "ov129/code_02111158_ov129.h"

Unk02110428FnB data_ov129_02122640[5] = {
    &UnkStruct_02110428::func_ov129_0211314c, &UnkStruct_02110428::func_ov129_0211312c,
    &UnkStruct_02110428::func_ov129_021130ec, &UnkStruct_02110428::func_ov129_02112f88,
    &UnkStruct_02110428::func_ov129_02112e48};

Unk02110428Fn data_ov129_02122690[8] = {
    &UnkStruct_02110428::func_ov129_021127b4, &UnkStruct_02110428::func_ov129_02112740,
    &UnkStruct_02110428::func_ov129_02112480, &UnkStruct_02110428::func_ov129_0211240c,
    &UnkStruct_02110428::func_ov129_0211234c, &UnkStruct_02110428::func_ov129_021122d8,
    &UnkStruct_02110428::func_ov129_02112108, &UnkStruct_02110428::func_ov129_02111ef0};

Unk02110428Fn data_ov129_02122668[5] = {
    &UnkStruct_02110428::func_ov129_021112a8, &UnkStruct_02110428::func_ov129_02111158,
    &UnkStruct_02110428::func_ov129_021110b0, &UnkStruct_02110428::func_ov129_02110f3c,
    &UnkStruct_02110428::func_ov129_02110e48};

Unk02110428Fn data_ov129_02122628[3] = {&UnkStruct_02110428::func_ov129_021107e0,
                                        &UnkStruct_02110428::func_ov129_02110630,
                                        &UnkStruct_02110428::func_ov129_02110608};

// non-matching: size, frame: ldr r2, [r4, #100] and cmp r2, #0 vs ldr r0, [r4, #100] and cmp r0, #0; ldr r1, [r4, #8]
// then add r1, r1, r2 with no second load of [r4, #100] vs ldr r2, [r4, #8], ldr r1, [r4, #100], add r1, r2, r1; size
// 0x4d8 vs 0x4dc
void UnkStruct_0210d70c::func_ov129_0210fc14() {
    mUnk_4e = 0;
    mUnk_4d = 0;
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    if (mUnk_6c > 0) {
        mUnk_6c--;
    }
    func_ov129_0210fb08();
    if (mUnk_58 == 1) {
        if (mUnk_60.mUnk_04 != 0 || mUnk_60.mUnk_08 != 0) {
            mUnk_04.mUnk_04 += mUnk_60.mUnk_04;
            mUnk_04.mUnk_08 += mUnk_60.mUnk_08;
            s32 v1 = func_02045e10((Unk020391e8 *) &mUnk_60);
            if (v1 - 0x200 < 0) {
                mUnk_60.mUnk_04 = 0;
                mUnk_60.mUnk_08 = 0;
            } else if (func_02045cd0((Unk020391e8 *) &mUnk_60) == 0) {
                mUnk_60.mUnk_04 = 0;
                mUnk_60.mUnk_08 = 0;
            } else {
                func_02045f14((Unk020391e8 *) &mUnk_60, v1 - 0x200);
            }
        } else if (data_0208b4c8[mUnk_00].mUnk_00 != 0) {
            UnkStruct_020391e8 v2(0);
            mUnk_04.mUnk_04 = (data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04) << 12;
            mUnk_04.mUnk_08 = (data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08) << 12;
            v2.mUnk_04 = mUnk_04.mUnk_04 - mUnk_10.mUnk_04;
            v2.mUnk_08 = mUnk_04.mUnk_08 - mUnk_10.mUnk_08;
            s32 v3 = func_02045e10((Unk020391e8 *) &v2);
            if (mUnk_4c == 1 && v3 >= 0x10000) {
                if (func_02045cd0((Unk020391e8 *) &v2) != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else if (v3 >= 0x4000) {
                if (func_02045cd0((Unk020391e8 *) &v2) != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else {
                s32 v6 = (data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04) << 12;
                s32 v7 = (data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08) << 12;
                mUnk_04.mUnk_04 = v6;
                mUnk_04.mUnk_08 = v7;
                mUnk_4c = 1;
            }
            mUnk_4e = 1;
        }
    }
    if (mUnk_04.mUnk_04 < 0x10000) {
        mUnk_04.mUnk_04 = 0x10000;
    } else if (mUnk_04.mUnk_04 > 0xf0000) {
        mUnk_04.mUnk_04 = 0xf0000;
    }
    if (mUnk_04.mUnk_08 < 0x8000) {
        mUnk_04.mUnk_08 = 0x8000;
    } else if (mUnk_04.mUnk_08 > 0xa8000) {
        mUnk_04.mUnk_08 = 0xa8000;
    }
    func_ov129_0210f834();
}

void UnkStruct_0210d70c::func_ov129_021100f0(s32 a, UnkStruct_020391e8 *b) {
    mUnk_00 = a;
    UnkStruct_020391e8 *v1 = &mUnk_04;
    UnkStruct_020391e8 *v2 = &mUnk_10;
    mUnk_04.mUnk_04 = b->mUnk_04;
    mUnk_04.mUnk_08 = b->mUnk_08;
    mUnk_10.mUnk_04 = v1->mUnk_04;
    mUnk_10.mUnk_08 = v1->mUnk_08;
    mUnk_1c.mUnk_04 = v2->mUnk_04;
    mUnk_1c.mUnk_08 = v2->mUnk_08;
    mUnk_58 = 1;
    mUnk_50 = 0;
    mUnk_54 = 0;
    mUnk_4c = 0;
    mUnk_60.mUnk_04 = 0;
    mUnk_60.mUnk_08 = 0;
    mUnk_4d = 0;
    mUnk_6c = 0;
    mUnk_4e = 0;
    mUnk_5c = 3;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 14;
}

// non-matching: size, frame: push {r4, r5, lr}, sub sp, sp, #12 and str r3, [sp] before the func_02045fb8 call vs push
// {r4, lr}, sub sp, sp, #16 and str r1, [sp] after the cmp r2, #147456; size 0x80 vs 0x78
BOOL UnkStruct_0210d734::func_ov129_0211017c(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 v1(0);
    func_02045fb8((Unk020391e8 *) &v1, (Unk020391e8 *) &mUnk_00, &a->mUnk_04);
    s32 v2 = v1.mUnk_08;
    s32 v3 = v1.mUnk_04;
    s32 v4 = (s32) (((s64) v2 * v2 + 0x800) >> 12);
    s32 v5 = (s32) (((s64) v3 * v3 + 0x800) >> 12);
    return v4 + v5 <= 0x24000;
}

void UnkStruct_0210d734::func_ov129_021101f4() {
    if (mUnk_18 == 0) {
        return;
    }
    func_ov127_02099dc8((void *) data_ov127_020b53c8, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, -1);
}

void UnkStruct_0210d734::func_ov129_0211024c() {
    if (mUnk_18 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_0c.mUnk_08;
    if (mUnk_00.mUnk_04 < -0x10000 || mUnk_00.mUnk_04 >= 0x120000 || mUnk_00.mUnk_08 < -0x20000 ||
        mUnk_00.mUnk_08 > 0xe0000) {
        mUnk_18 = 0;
    }
}

void UnkStruct_0210d734::func_ov129_021102bc(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = b->mUnk_04;
    mUnk_0c.mUnk_08 = b->mUnk_08;
    mUnk_18 = 1;
}

void UnkStruct_0210d734::func_ov129_021102e8() {
    mUnk_00.mUnk_04 = 0;
    mUnk_00.mUnk_08 = 0;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 0;
    mUnk_18 = 0;
}

UnkStruct_0210d5cc *func_ov129_02110304() {
    return new UnkStruct_0210d5cc();
}

UnkStruct_0210d748::UnkStruct_0210d748() : mUnk_00(0), mUnk_10(0) {}

UnkStruct_0210d734::UnkStruct_0210d734() : mUnk_00(0), mUnk_0c(0) {}

UnkStruct_0210d70c::UnkStruct_0210d70c()
    : mUnk_04(0), mUnk_10(0), mUnk_1c(0), mUnk_28(0), mUnk_34(0), mUnk_40(0), mUnk_60(0) {}

UnkStruct_02110428::~UnkStruct_02110428() {
    func_02010d10(&mUnk_298);
}

void UnkStruct_02110428::func_ov129_021104a8() {
    if (mUnk_aa9 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov129_02120bf0[mUnk_aaa], mUnk_aa0 >> 12, mUnk_aa4 >> 12, -1, -1);
}

void UnkStruct_02110428::func_ov129_021104f4() {
    if (mUnk_aa8 == 0) {
        return;
    }
    mUnk_aab++;
    if (mUnk_aab < 6) {
        return;
    }
    mUnk_aab = 0;
    mUnk_aac++;
    if (mUnk_aac >= 8) {
        mUnk_aac = 0;
    }
    mUnk_aaa = data_ov129_021161f4[mUnk_aac];
}

void UnkStruct_02110428::func_ov129_02110550() {
    mUnk_aa8 = 1;
    mUnk_aa9 = 1;
    mUnk_aa0 = (((func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15 << 4) + 64) << 12;
    mUnk_aa4 = (((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15 << 4) + 48) << 12;
}

void UnkStruct_02110428::func_ov129_021105bc() {
    mUnk_aa8 = 0;
    mUnk_aa9 = 0;
    mUnk_aab = 0;
    mUnk_aac = 0;
    mUnk_aaa = 0;
}

void UnkStruct_02110428::func_ov129_021105d8() {
    mUnk_a8c[0].mUnk_12 = 0;
    mUnk_a8c[0].mUnk_10 = 0;
    func_ov129_021105bc();
    reg_GX_DISPCNT &= ~0xe000;
}

void UnkStruct_02110428::func_ov129_02110608(s32 a) {
    mUnk_a8c[a].mUnk_12 = 0;
    mUnk_a8c[a].mUnk_10 = 0;
    reg_GX_DISPCNT &= ~0xe000;
}

// non-matching: regs: mul lr, r1, r2 vs mul ip, r1, r2; ldrsh r3, [r1, r2] vs ldrsh r6, [r0, r2]; smull r8, r7, r5, r3
// vs smull r8, r7, r6, r5; the later adds, shifts and stores use shifted registers the same way; 61 words differ (first
// +0x8)
void UnkStruct_02110428::func_ov129_02110630(s32 a) {
    mUnk_a8c[a].mUnk_00 +=
        (s32) (((s64) mUnk_a8c[a].mUnk_08 * data_02080304[(mUnk_a8c[a].mUnk_0c >> 4) * 2 + 1] + 0x800) >> 12);
    mUnk_a8c[a].mUnk_04 +=
        (s32) (((s64) mUnk_a8c[a].mUnk_08 * data_02080304[(mUnk_a8c[a].mUnk_0c >> 4) * 2] + 0x800) >> 12);
    s32 v1 = mUnk_a8c[a].mUnk_00 >> 12;
    s32 v2 = mUnk_a8c[a].mUnk_04 >> 12;
    s32 v3 = 0;
    u16 v4 = mUnk_a8c[a].mUnk_0c;
    if (v1 - 0x40 > 0x100) {
        mUnk_a8c[a].mUnk_00 = 0x140000;
        v3++;
        v4 = 0x8000 - v4;
    } else if (v1 + 0x40 < 0) {
        mUnk_a8c[a].mUnk_00 = -0x40000;
        v3++;
        v4 = 0x8000 - v4;
    }
    if (v2 - 0x40 > 0xc0) {
        mUnk_a8c[a].mUnk_04 = 0x100000;
        v3++;
        v4 = -v4;
    } else if (v2 + 0x40 < 0) {
        mUnk_a8c[a].mUnk_04 = -0x40000;
        v3++;
        v4 = -v4;
    }
    mUnk_a8c[a].mUnk_0c = v4;
    if (v3 == 0) {
        return;
    }
    func_ov129_021105bc();
    if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
        func_ov129_02110550();
    }
}

void UnkStruct_02110428::func_ov129_021107e0(s32 a) {
    mUnk_a8c[a].mUnk_12 = 1;
    mUnk_a8c[a].mUnk_11 = 1;
}

void UnkStruct_02110428::func_ov129_021107f8() {
    if (mUnk_a8c[0].mUnk_12 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov129_02120bcc, mUnk_a8c[0].mUnk_00 >> 12, mUnk_a8c[0].mUnk_04 >> 12, -1, -1);
}

void UnkStruct_02110428::func_ov129_02110840() {
    if (mUnk_a8c[0].mUnk_10 == 0) {
        return;
    }
    (this->*data_ov129_02122628[mUnk_a8c[0].mUnk_11])(0);
}

// non-matching: size: orr r1, r1, #14336 after bic r1, r1, #16128 vs orr r1, r1, #6144 then orr r1, r1, #8192; size
// 0x27c vs 0x280
void UnkStruct_02110428::func_ov129_02110894() {
    mUnk_a8c[0].mUnk_10 = 1;
    mUnk_a8c[0].mUnk_12 = 0;
    mUnk_a8c[0].mUnk_11 = 0;
    mUnk_a8c[0].pad_13[0] = 0;
    if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
        mUnk_a8c[0].mUnk_00 = ((func_0200e6f4() >> 16 & 0x7fff) << 4 >> 15) << 16;
        if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mUnk_a8c[0].mUnk_04 = -0x40000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 1 << 12;
        } else {
            mUnk_a8c[0].mUnk_04 = 0x100000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 9 << 12;
        }
    } else {
        mUnk_a8c[0].mUnk_04 = ((func_0200e6f4() >> 16 & 0x7fff) * 12 >> 15) << 16;
        if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mUnk_a8c[0].mUnk_00 = -0x40000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 13 << 12;
        } else {
            mUnk_a8c[0].mUnk_00 = 0x140000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 3 << 12;
        }
    }
    if ((mUnk_a8c[0].mUnk_0c & 0x3fff) == 0) {
        if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mUnk_a8c[0].mUnk_0c += ((func_0200e6f4() >> 16 & 0x7fff) << 1 >> 15) + 1 << 28 >> 16;
        } else {
            mUnk_a8c[0].mUnk_0c -= ((func_0200e6f4() >> 16 & 0x7fff) << 1 >> 15) + 1 << 28 >> 16;
        }
    }
    mUnk_a8c[0].mUnk_08 = 0x4000;
    mUnk_a8c[0].mUnk_0e = 16;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f00) | 0x1800 | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
}

void UnkStruct_02110428::func_ov129_02110b14() {
    mUnk_a8c[0].mUnk_10 = 0;
    mUnk_a8c[0].mUnk_12 = 0;
    mUnk_a8c[0].mUnk_11 = 0;
}

void UnkStruct_02110428::func_ov129_02110b28() {
    mUnk_add = 0;
    mUnk_adc = 0;
}

void UnkStruct_02110428::func_ov129_02110b38() {
    mUnk_add = 1;
    mUnk_adc = 1;
}

void UnkStruct_02110428::func_ov129_02110b48() {
    if (mUnk_adc == 0) {
        return;
    }
    func_ov129_020b8c9c(128, 96, mUnk_ace, 1, 0, 0x800, 0, 0);
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 72, 0);
}

void UnkStruct_02110428::func_ov129_02110bb4() {
    if (mUnk_add == 0) {
        return;
    }
    mUnk_ad0++;
    if (mUnk_ad0 < 60) {
        return;
    }
    mUnk_ad0 = 0;
    mUnk_ace--;
    if (mUnk_ace == 0) {
        mUnk_add = 0;
        func_ov130_021232a8(74);
        return;
    }
    s16 v1 = mUnk_ace;
    if (v1 >= 11) {
        return;
    }
    if (v1 >= 7) {
        func_ov130_021232a8(73);
    } else if (v1 >= 4) {
        func_ov130_021232a8(72);
    } else {
        func_ov130_021232a8(71);
    }
}

void UnkStruct_02110428::func_ov129_02110c74() {
    mUnk_add = 0;
    if (data_02088804 == 2) {
        mUnk_ace = 20;
    } else if (data_02088804 == 3) {
        mUnk_ace = 15;
    } else {
        mUnk_ace = 10;
    }
    mUnk_ad0 = 0;
}

void UnkStruct_02110428::func_ov129_02110cc8() {
    if (mUnk_ad8 >= 8) {
        return;
    }
    mUnk_acc++;
    if (mUnk_acc >= data_ov129_021161bc[mUnk_ad8]) {
        mUnk_ad8++;
        mUnk_acc = 0;
        if (mUnk_ad8 & 1) {
            func_02023b80(0, 0);
        } else {
            func_02023b80(0, 0x100);
        }
    }
    if (mUnk_ad8 >= 8) {
        func_02023b80(0, 0);
    }
}

void UnkStruct_02110428::func_ov129_02110d58() {
    if (mUnk_a89 == 0) {
        return;
    }
    func_ov127_02099ea8((void *) data_ov127_020b45ac, mUnk_a80 >> 12, mUnk_a84 >> 12, -1, -1);
}

void UnkStruct_02110428::func_ov129_02110da0() {}

void UnkStruct_02110428::func_ov129_02110da4() {
    mUnk_a80 = 0x50000;
    mUnk_a84 = 0x40000;
    mUnk_a88 = 1;
    mUnk_a89 = 1;
}

void UnkStruct_02110428::func_ov129_02110dc4() {
    mUnk_a88 = 0;
    mUnk_a89 = 0;
}

void UnkStruct_02110428::func_ov129_02110dd4() {
    if (mUnk_a60[0].mUnk_19 == 0) {
        return;
    }
    func_ov130_02125c28(0, data_ov127_020b45e0[mUnk_a60[0].mUnk_18], mUnk_a60[0].mUnk_00 >> 12,
                        mUnk_a60[0].mUnk_04 >> 12, -1, 0, 0x1000, 0x1000, mUnk_a60[0].mUnk_10, -1);
}

void UnkStruct_02110428::func_ov129_02110e48(s32 a) {
    if (mUnk_a60[a].mUnk_14 != 0) {
        mUnk_a60[a].mUnk_14--;
        if (mUnk_a60[a].mUnk_14 == 0) {
            data_0208b594 |= 4;
        }
        return;
    }
    mUnk_a60[a].mUnk_19 = 0;
    mUnk_a60[a].mUnk_1c = 0;
    func_ov129_02110dc4();
    data_0208b590 |= 1;
    func_ov130_021232a8(0x179);
    mUnk_ab0 = 2;
    func_ov129_0211270c(this);
    func_ov127_0209987c(13, 128, 96, 1, -1, 16);
    func_ov130_021232a8(0x178);
    mUnk_1bc.func_ov129_020bd1cc(-1);
    func_02023b80(0, 0x100);
    func_ov129_02110894();
}

void UnkStruct_02110428::func_ov129_02110f3c(s32 a) {
    if (mUnk_a60[a].mUnk_1e == 0) {
        mUnk_a60[a].mUnk_14++;
        mUnk_a60[a].mUnk_04 += mUnk_a60[a].mUnk_0c;
        mUnk_a84 += mUnk_a60[a].mUnk_0c;
        if (mUnk_a60[a].mUnk_0c >= 0x800) {
            mUnk_a60[a].mUnk_0c -= 32;
        }
        if (mUnk_a60[a].mUnk_14 < 16) {
            return;
        }
        mUnk_a60[a].mUnk_14 = 0;
        mUnk_a60[a].mUnk_1e++;
        mUnk_a60[a].mUnk_0c = 0;
    } else if (mUnk_a60[a].mUnk_1e == 1) {
        mUnk_a60[a].mUnk_14++;
        if (mUnk_a60[a].mUnk_14 == 16) {
            mUnk_a60[a].mUnk_0c = -0x1000;
        }
        mUnk_a60[a].mUnk_04 += mUnk_a60[a].mUnk_0c;
        mUnk_a84 += mUnk_a60[a].mUnk_0c;
        if (mUnk_a60[a].mUnk_0c <= -0x800) {
            mUnk_a60[a].mUnk_0c += 32;
        }
        if (mUnk_a60[a].mUnk_14 < 32) {
            return;
        }
        mUnk_a60[a].mUnk_14 = 32;
        mUnk_a60[a].mUnk_1e = 0;
        mUnk_a60[a].mUnk_1a = 4;
    }
}

void UnkStruct_02110428::func_ov129_021110b0(s32 a) {
    mUnk_a60[a].mUnk_12++;
    if (mUnk_a60[a].mUnk_12 < 8) {
        return;
    }
    mUnk_a60[a].mUnk_12 = 0;
    mUnk_a60[a].mUnk_1d++;
    if (mUnk_a60[a].mUnk_1d < 8) {
        mUnk_a60[a].mUnk_18 = data_ov129_021161ac[mUnk_a60[a].mUnk_1d];
        return;
    }
    mUnk_a60[a].mUnk_1d = 0;
    mUnk_a60[a].mUnk_18 = 0;
    mUnk_a60[a].mUnk_1a = 3;
    mUnk_a60[a].mUnk_14 = 0;
    mUnk_a60[a].mUnk_0c = 0x1000;
    func_ov130_021232a8(0x17c);
}
