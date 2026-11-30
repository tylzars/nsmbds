#include "ov128/code_020f4f64_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "main/code_0200da60.h"
#include "main/code_02021108.h"
#include "main/unk_types.h"
#include "registers.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020f55ac::func_ov128_020f5df0() {
    mUnk_3734 = data_ov128_02100a04;
    func_ov128_020ba26c(18);
}

void UnkStruct_020f55ac::func_ov128_020f5e1c() {
    mUnk_36a0--;
    if (mUnk_36a0 <= 0) {
        mUnk_3734 = data_ov128_021009f4;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_2520.func_ov128_020f6f14();
    }
}

void UnkStruct_020f55ac::func_ov128_020f5e90() {
    mUnk_b2 = 0;
    mUnk_3734 = data_ov128_021009fc;
    mUnk_36a0 = 60;
}

// non-matching: regs, sched: the +0x528 load goes through r1 into r2 (sub r2, r2, r7), not r0 into r0; str fp, [sp,
// #16] comes before add r0, r0, #6144, and cmp r5, #32768 comes after sub r1, r1, r6, not right after asr r5, r0, #1;
// 11 words differ (first +0x2b8)
void UnkStruct_020f55ac::func_ov128_020f5ec0() {
    mUnk_3694++;
    if (mUnk_3694 >= 999999) {
        mUnk_3694 = 999999;
    }
    func_ov128_020b949c(mUnk_3694);
    mUnk_2520.func_ov128_020f717c();
    if (mUnk_2520.mUnk_58 == 1 && mUnk_2520.mUnk_68 <= 0) {
        for (s32 i = 0; i < 64; i++) {
            if (mUnk_258c[i].mUnk_18 != 0 && mUnk_258c[i].func_ov128_020f76d8(&mUnk_2520.mUnk_04) != 0) {
                mUnk_2520.func_ov128_020f6ef4();
                break;
            }
        }
        for (s32 i = 0; i < 64; i++) {
            if (mUnk_2c8c[i].mUnk_24 != 0 && mUnk_2c8c[i].func_ov128_020f6b38(&mUnk_2520.mUnk_04) != 0) {
                mUnk_2520.func_ov128_020f6ef4();
                break;
            }
        }
    }
    if (mUnk_2520.mUnk_58 != 1) {
        mUnk_3734 = data_ov128_02100a2c;
    }
    mUnk_3698 = (mUnk_3694 / 120 + 10) / 2;
    if (mUnk_3698 > 400) {
        mUnk_3698 = 400;
    }
    mUnk_369c += mUnk_3698;
    if (mUnk_369c >= 200) {
        s32 v1 = 272;
        s32 v2 = 208;
        s32 v3 = 0x8000;
        s32 v4 = 0;
        do {
            mUnk_369c -= 200;
            s32 v5 = v4;
            for (; v5 < 64; v5++) {
                if (mUnk_258c[v5].mUnk_18 == 0) {
                    s32 v7;
                    s32 v6;
                    switch ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) {
                        case 0:
                            v7 = ((func_0200e6f4() >> 16 & 0x7fff) * 288 >> 15) - 16;
                            v6 = -16;
                            break;
                        case 1:
                            v7 = ((func_0200e6f4() >> 16 & 0x7fff) * 288 >> 15) - 16;
                            v6 = v2;
                            break;
                        case 2:
                            v7 = -16;
                            v6 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) - 16;
                            break;
                        case 3:
                            v7 = v1;
                            v6 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) - 16;
                            break;
                    }
                    v7 <<= 12;
                    v6 <<= 12;
                    func_0200e6f4();
                    s32 v8 = (mUnk_3694 + 6144) / 2;
                    UnkStruct_020391e8 v9(0);
                    if (v8 >= 0x8000) {
                        v8 = 0x8000;
                    }
                    v9.mUnk_04 = mUnk_2520.mUnk_04.mUnk_04 - v7;
                    v9.mUnk_08 = mUnk_2520.mUnk_04.mUnk_08 - v6;
                    if (func_02045cd0((Unk020391e8 *) &v9) != 0) {
                        func_02045f14((Unk020391e8 *) &v9, v8);
                    }
                    UnkStruct_020391e8 v10(v7, v6);
                    mUnk_258c[v5].func_ov128_020f7818(&v10, &v9);
                    break;
                }
            }
        } while (mUnk_369c >= 200);
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_258c[i].func_ov128_020f77a8();
    }
}

void UnkStruct_020f55ac::func_ov128_020f626c() {
    mUnk_3734 = data_ov128_02100a0c;
}

void UnkStruct_020f55ac::func_ov128_020f628c() {
    mUnk_368c--;
    if (mUnk_368c == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_368c == 120 || mUnk_368c == 180 || mUnk_368c == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_368c <= 0) {
        func_ov127_020996ac(13);
        mUnk_3734 = data_ov128_02100a14;
    }
    mUnk_2520.func_ov128_020f7064();
}

void UnkStruct_020f55ac::func_ov128_020f634c() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_3734 = data_ov128_02100a1c;
    mUnk_368c = 241;
}

void UnkStruct_020f55ac::func_v3(s32 a) {
    func_ov128_020b949c(0);
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_020391e8 v1(0x80000, 0x80000);
        mUnk_2520.func_ov128_020f7654(0, &v1);
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_258c[i].func_ov128_020f7844();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_2c8c[i].func_ov128_020f6d94();
    }
    mUnk_368c = 0;
    mUnk_36a0 = 0;
    mUnk_3734 = data_ov128_02100a24;
    mUnk_3698 = 10;
    mUnk_369c = 0;
    mUnk_36a4 = 0;
    mUnk_36a8 = 0;
    mUnk_3694 = 0;
    mUnk_3690 = 0;
    mUnk_36b4 = 0x80000;
    func_02023b94(128 - mUnk_36b4 / 4096, 0);
    func_02023b80(128 - mUnk_36b4 / 4096, 0);
    do {
        mUnk_36b8 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
    } while (mUnk_36b8 > mUnk_36b4 - 0x20000 && mUnk_36b8 < mUnk_36b4 + 0x20000);
    mUnk_36bc = 0;
    mUnk_36c4.func_ov130_02125a7c(data_ov127_020b4ca0, 0, 1, 1, 1);
    mUnk_36c4.mUnk_31 = 1;
    mUnk_36c4.mUnk_28 = func_ov127_02099ae0();
    mUnk_36fc.func_ov130_02125a7c(data_ov127_020b5494, 0, 1, 1, 1);
    mUnk_36fc.mUnk_31 = 0;
    mUnk_36fc.mUnk_28 = func_ov127_02099ae0();
    mUnk_36ac = 0;
    mUnk_36b0 = -1;
    mUnk_36c0 = 0;
}

void UnkStruct_020f55ac::func_ov128_020f65d0() {
    if (mUnk_368c > 240 || mUnk_368c <= 60) {
        return;
    }
    s32 v1 = mUnk_368c / 60;
    if (v1 >= 4) {
        v1 = 3;
    }
    func_ov128_020b8cac(128, 96, v1, -1, -1, 2048, 0);
}

BOOL UnkStruct_020f55ac::func_vd9() {
    func_ov128_020baeb4(func_ov128_020b952c(), 6);
    func_ov128_020bae54(func_ov128_020b9588());
    func_ov128_020f65d0();
    mUnk_2520.func_ov128_020f6da0();
    for (s32 i = 0; i < 64; i++) {
        mUnk_258c[i].func_ov128_020f7750();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_2c8c[i].func_ov128_020f6bb0();
    }
    mUnk_36fc.mUnk_2f = 1;
    mUnk_36c4.mUnk_2f = 1;
    if (mUnk_36b0 >= 0) {
        if (mUnk_36b0 < 3) {
            mUnk_36fc.func_ov130_021257a8(mUnk_36b4 / 4096 - 32, 116);
        } else {
            mUnk_36fc.func_ov130_021257a8(mUnk_36b4 / 4096 + 32, 116);
        }
    }
    mUnk_36c4.func_ov130_021257a8(mUnk_36b4 / 4096, 64);
    return 1;
}

BOOL UnkStruct_020f55ac::func_vd6() {
    mUnk_36c4.func_ov130_021259e8();
    mUnk_36fc.func_ov130_021259e8();
    func_ov128_020f5a08();
    func_ov128_020f589c();
    func_ov128_020f5734();
    for (s32 i = 0; i < 64; i++) {
        mUnk_2c8c[i].func_ov128_020f6c28();
    }
    if (mUnk_3734 != 0) {
        (this->*mUnk_3734)();
    }
    return 1;
}

BOOL UnkStruct_020f55ac::func_ov128_020f681c() {
    s32 a;
    u32 b;
    func_ov127_02099af0(64);
    *((vu16 *) 0x04000008) = *((vu16 *) 0x04000008) & ~3 | 3;
    *((vu16 *) 0x04000008) = *((vu16 *) 0x04000008) & 0x43 | 0x1210;
    void *v1 = func_020087f0(0xe403);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & ~3 | 2;
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & 0x43 | 0x5410;
    v1 = func_020087f0(0xe404);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    b = G2_GetBG2ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, (void *) b, 0x800);
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & ~3 | 1;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & 0x43 | 0x5610;
    v1 = func_020087f0(0xe405);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    a = G2_GetBG3ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, (void *) a, 0x800);
    v1 = func_020087f0(0xe406);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe407);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    G2x_SetBlendAlpha_(&(*((vu16 *) 0x04000050)), 4, 1, 6, 10);
    data_0208b594 |= 13;
    data_0208b590 |= 8;
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & ~3 | 3;
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & 0x43 | 0x1210;
    v1 = func_020087f0(0xe400);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe402);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe401);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe408);
    func_02067258((u8 *) v1, (u16 *) 0x06400000);
    func_02067258((u8 *) v1, (u16 *) 0x06600000);
    func_020087c0(v1);
    v1 = func_020087f0(0xe409);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    func_v3(-1);
    return 1;
}

BOOL UnkStruct_020f5720::func_ov128_020f6b38(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 v1 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_00, &a->mUnk_04);
    s32 v2 = (s32) (((s64) v1.mUnk_04 * v1.mUnk_04 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) v1.mUnk_08 * v1.mUnk_08 + 0x800) >> 12);
    return v2 + v3 <= 3211264;
}

void UnkStruct_020f5720::func_ov128_020f6bb0() {
    if (mUnk_24 == 0) {
        return;
    }
    s32 v1 = func_01ffc9c0(4096, mUnk_1c);
    func_ov127_0209a0c0((void *) data_ov127_020b53bc, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, 1,
                        (void *) v1, mUnk_22);
}

void UnkStruct_020f5720::func_ov128_020f6c28() {
    if (mUnk_24 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_10.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_10.mUnk_08;
    if (mUnk_10.mUnk_04 >= 0) {
        if (mUnk_00.mUnk_04 > mUnk_0c) {
            mUnk_00.mUnk_04 = mUnk_0c;
            mUnk_10.mUnk_04 = 0;
        }
    } else if (mUnk_00.mUnk_04 < mUnk_0c) {
        mUnk_00.mUnk_04 = mUnk_0c;
        mUnk_10.mUnk_04 = 0;
    }
    mUnk_1c += (func_0200e6f4() >> 16 & 0x7fff) * 256 >> 15;
    if (mUnk_1c >= 8192) {
        mUnk_1c = 8192;
    }
    mUnk_22 += mUnk_20;
    if (mUnk_00.mUnk_08 >= 917504) {
        mUnk_24 = 0;
    }
}

void UnkStruct_020f5720::func_ov128_020f6cf0(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c) {
    if (mUnk_24 == 1) {
        return;
    }
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c = b;
    mUnk_10.mUnk_04 = c->mUnk_04;
    mUnk_10.mUnk_08 = c->mUnk_08;
    mUnk_10.mUnk_04 = mUnk_10.mUnk_08 * ((mUnk_0c - mUnk_00.mUnk_04) / 128) / 4096;
    mUnk_20 = ((func_0200e6f4() >> 16 & 0x7fff) * 4096 >> 15) + 256;
    mUnk_1c = 1024;
    mUnk_22 = 0;
    mUnk_24 = 1;
}

void UnkStruct_020f5720::func_ov128_020f6d94() {
    mUnk_24 = 0;
}

void UnkStruct_020f6f14::func_ov128_020f6da0() {
    if ((mUnk_68 > 0) & (mUnk_68 % 10 < 5)) {
        return;
    }
    switch (mUnk_58) {
        case 0:
            break;
        case 1:
            func_ov127_02099dc8(data_ov127_020b4c68[mUnk_54 + mUnk_00 * 2], mUnk_04.mUnk_04 / 4096,
                                mUnk_04.mUnk_08 / 4096, -1, -1);
            break;
        case 2:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_00 * 2 + 1], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096,
                                -1, -1);
            break;
        case 3:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_54 + 8], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096, -1,
                                -1);
            break;
    }
}

void UnkStruct_020f6f14::func_ov128_020f6ef4() {
    if (mUnk_58 == 1) {
        mUnk_50 = 0;
        mUnk_54 = 0;
        mUnk_58 = 2;
    }
}

void UnkStruct_020f6f14::func_ov128_020f6f14() {
    switch (mUnk_58) {
        case 1:
            mUnk_50++;
            if (mUnk_50 < 8) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_4e == 1) {
                func_ov130_02123270(190, mUnk_04.mUnk_04);
                mUnk_4e = 0;
            }
            if (mUnk_54 >= 2) {
                mUnk_54 = 0;
            }
            break;
        case 2:
            mUnk_50++;
            if (mUnk_50 < 12) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            func_ov130_02123270(356, mUnk_04.mUnk_04);
            mUnk_58 = 3;
            break;
        case 3:
            mUnk_50++;
            if (mUnk_50 < 6) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_54 < 5) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            mUnk_68 = 240;
            mUnk_58 = 0;
            break;
        case 0:
            if (mUnk_68 > 180) {
                return;
            }
            mUnk_04.mUnk_04 = mUnk_1c.mUnk_04;
            mUnk_04.mUnk_08 = mUnk_1c.mUnk_08;
            UnkStruct_020391e8 *v1 = &mUnk_04;
            mUnk_10.mUnk_04 = v1->mUnk_04;
            mUnk_10.mUnk_08 = v1->mUnk_08;
            mUnk_58 = 1;
            break;
    }
}

void UnkStruct_020f6f14::func_ov128_020f7064() {
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    func_ov128_020f708c();
    func_ov128_020f6f14();
}

void UnkStruct_020f6f14::func_ov128_020f708c() {
    mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
    mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
    if (mUnk_4c == 0) {
        s32 v1 = mUnk_00;
        BOOL v2 = 0;
        if (data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
        if (v2 != 0) {
            mUnk_34.mUnk_04 = data_0208b4c8[v1].mUnk_02 - mUnk_40.mUnk_04;
            mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08;
            mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
            mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
        }
    } else if (data_0208b4c8[mUnk_00].mUnk_00 == 0) {
        mUnk_4c = 0;
    } else {
        mUnk_34.mUnk_04 = data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04;
        mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08;
    }
}
