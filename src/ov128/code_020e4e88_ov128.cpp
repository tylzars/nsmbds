#include "ov128/code_020e4e88_ov128.h"

// non-matching: size, regs, order: lsl r2, #2 in r7, not r6; ldrb r6 and ldrb r3 both before the first str; ldr r6,
// [pc, #644] reloaded at +0xb8; 128 - x in sl and the func_02046030 result in r8, not r8 and sl; ldr r2, [r0, #1312]
// before ldr r1, [r0, #1316] ahead of the mla; size 0x34c vs 0x35c
void UnkStruct_020e1544::func_ov128_020e4e88(s32 a) {
    s32 v1;
    s32 v4;
    s32 v2;
    s32 v3;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        mUnk_2520B[a].mUnk_00 = mUnk_2520B[a].mUnk_10 + (data_0208b4c8[data_0208b4c4].mUnk_02 << 12);
        mUnk_2520B[a].mUnk_04 = mUnk_2520B[a].mUnk_14 + (data_0208b4c8[data_0208b4c4].mUnk_03 << 12);
        v1 = mUnk_2520B[a].mUnk_00 >> 12;
        v2 = mUnk_2520B[a].mUnk_04 >> 12;
        if (v1 >= 248) {
            mUnk_2520B[a].mUnk_00 = 0xF8000;
        }
        if (v1 <= 8) {
            mUnk_2520B[a].mUnk_00 = 0x8000;
        }
        if (v2 >= 184) {
            mUnk_2520B[a].mUnk_04 = 0xB8000;
        }
        if (v2 <= 8) {
            mUnk_2520B[a].mUnk_04 = 0x8000;
        }
        mUnk_2520B[a].mUnk_10 = ((mUnk_2520B[a].mUnk_00 >> 12) - data_0208b4c8[data_0208b4c4].mUnk_02) << 12;
        mUnk_2520B[a].mUnk_14 = ((mUnk_2520B[a].mUnk_04 >> 12) - data_0208b4c8[data_0208b4c4].mUnk_03) << 12;
        v1 = func_02046030((128 - (mUnk_2520B[a].mUnk_00 >> 12)) * (128 - (mUnk_2520B[a].mUnk_00 >> 12)) +
                           (32 - (mUnk_2520B[a].mUnk_04 >> 12)) * (32 - (mUnk_2520B[a].mUnk_04 >> 12)));
        v2 = mUnk_2520B[a].mUnk_2c;
        mUnk_2520B[a].mUnk_2c = v1;
        if (v1 > v2) {
            if (v1 > v2 + 10) {
                mUnk_2520B[a].mUnk_28 = func_ov130_02123178(mUnk_2520B[a].mUnk_28, 1, 0x122, 0);
            } else {
                mUnk_2520B[a].mUnk_28 = func_ov130_02123178(mUnk_2520B[a].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        mUnk_2520B[a].mUnk_39 = 2;
        v1 = 32 - (mUnk_2520B[a].mUnk_04 >> 12);
        v2 = 128 - (mUnk_2520B[a].mUnk_00 >> 12);
        v3 = v2 * v2 + v1 * v1;
        v4 = func_02046030(v3);
        if (v4 >= 16) {
            mUnk_2520B[a].mUnk_34 = func_02043b6c(v1, v2);
            mUnk_2520B[a].mUnk_20 = func_02046030(v3) << 8;
            mUnk_2520B[a].mUnk_20 += mUnk_2520B[a].mUnk_20 >> 3;
            mUnk_2520B[a].mUnk_20 += 6144;
            if (mUnk_2520B[a].mUnk_20 >= 37888) {
                mUnk_2520B[a].mUnk_20 = 37888;
            }
            mUnk_352c = mUnk_2520B[a].mUnk_20 >> 11;
            mUnk_352c += mUnk_352c >> 1;
            if (mUnk_352c == 0) {
                mUnk_352c = 1;
            }
            mUnk_2520B[a].mUnk_08 =
                (s32) (((s64) data_02080304[(mUnk_2520B[a].mUnk_34 >> 4) * 2 + 1] * mUnk_2520B[a].mUnk_20 + 0x800) >>
                       12);
            mUnk_2520B[a].mUnk_0c =
                (s32) (((s64) data_02080304[(mUnk_2520B[a].mUnk_34 >> 4) * 2] * mUnk_2520B[a].mUnk_20 + 0x800) >> 12);
            mUnk_2520B[a].mUnk_36 = 0;
            mUnk_2520B[a].mUnk_32 = mUnk_2520B[a].mUnk_08 >> 2;
            if (v4 >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_2520B[a].mUnk_00 = 0x80000;
            mUnk_2520B[a].mUnk_04 = 0x28000;
            mUnk_2520B[a].mUnk_39 = 0;
        }
    }
    func_ov128_020e4764();
}

// non-matching: regs, order: add r6, r4, r1, lsl #6 and add r5, r6, #9472, not add r5, add ip; add #8192 pointer in lr,
// not r5; mov ip, #2048, not mov lr, #2048; at +0x1d4 ldr r3, [pc, #180], not ldr r2; 50 words differ (first +0x8)
void UnkStruct_020e1544::func_ov128_020e51e4(s32 a) {
    s32 v3;
    s32 v2;
    s32 v1;
    if (data_02080304[(mUnk_2520B[a].mUnk_34 >> 4) * 2] <= 0) {
        mUnk_2520B[a].mUnk_00 +=
            (s32) (((s64) data_02080304[(mUnk_2520B[a].mUnk_34 >> 4) * 2 + 1] * mUnk_2520B[a].mUnk_20 + 0x800) >> 12);
        mUnk_2520B[a].mUnk_04 +=
            (s32) (((s64) data_02080304[(mUnk_2520B[a].mUnk_34 >> 4) * 2] * mUnk_2520B[a].mUnk_20 + 0x800) >> 12);
        mUnk_2520B[a].mUnk_24 += 16;
        mUnk_2520B[a].mUnk_20 -= mUnk_2520B[a].mUnk_24;
        if (mUnk_2520B[a].mUnk_24 >= 1536) {
            mUnk_2520B[a].mUnk_24 = 1536;
        }
        if (mUnk_2520B[a].mUnk_20 < 0) {
            mUnk_2520B[a].mUnk_39 = 3;
            mUnk_2520B[a].mUnk_20 = 0;
            mUnk_2520B[a].mUnk_24 = 0;
            mUnk_2520B[a].mUnk_0c = 0;
            mUnk_2520B[a].mUnk_08 = 0;
        }
    } else {
        mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
        mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
        mUnk_2520B[a].mUnk_24 += 16;
        mUnk_2520B[a].mUnk_0c += mUnk_2520B[a].mUnk_24;
        if (mUnk_2520B[a].mUnk_08 > 0) {
            v1 = mUnk_2520B[a].mUnk_08 - 512;
            if (v1 <= 0) {
                v1 = 0;
            }
        } else if (mUnk_2520B[a].mUnk_08 < 0) {
            v1 = mUnk_2520B[a].mUnk_08 + 512;
            if (v1 >= 0) {
                v1 = 0;
            }
        } else {
            mUnk_2520B[a].mUnk_39 = 3;
            mUnk_2520B[a].mUnk_20 = 0;
            mUnk_2520B[a].mUnk_24 = 0;
            mUnk_2520B[a].mUnk_08 = 0;
            return;
        }
        mUnk_2520B[a].mUnk_08 = v1;
    }
    v2 = mUnk_2520B[a].mUnk_04 >> 12;
    v3 = mUnk_2520B[a].mUnk_00 >> 12;
    mUnk_2520B[a].mUnk_30 += mUnk_2520B[a].mUnk_32;
    if (v2 <= -320 || v2 >= 208) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    if (v3 >= 320 || v3 <= -64) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    func_ov128_020e4640();
    if (mUnk_3536 == 0) {
        return;
    }
    func_ov128_020e4764();
}

void UnkStruct_020e1544::func_ov128_020e5478(s32 a) {
    s32 v2;
    s32 v1;
    mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
    mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
    mUnk_2520B[a].mUnk_24 += 32;
    mUnk_2520B[a].mUnk_0c += mUnk_2520B[a].mUnk_24;
    mUnk_2520B[a].mUnk_30 += mUnk_2520B[a].mUnk_32;
    if (mUnk_2520B[a].mUnk_0c >= 32768) {
        mUnk_2520B[a].mUnk_0c = 32768;
    }
    v2 = mUnk_2520B[a].mUnk_00 >> 12;
    v1 = mUnk_2520B[a].mUnk_04 >> 12;
    if (v1 <= -320) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    if (v2 >= 320 || v2 <= -64) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    if (v1 < 168) {
        return;
    }
    func_ov128_020e4c20(a);
}

void UnkStruct_020e1544::func_ov128_020e5584(s32 a) {
    s32 v1;
    mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
    v1 = mUnk_2520B[a].mUnk_0c;
    mUnk_2520B[a].mUnk_0c += 512;
    if (v1 < 0 && mUnk_2520B[a].mUnk_0c >= 0) {
        mUnk_2520B[a].mUnk_30 = 0;
        if ((mUnk_2520B[a].mUnk_00 >> 12) > 128) {
            mUnk_2520B[a].mUnk_3e = 1;
            mUnk_2520B[a].mUnk_3c = 5;
            mUnk_2520B[a].mUnk_08 = 4096;
        } else if ((mUnk_2520B[a].mUnk_00 >> 12) < 128) {
            mUnk_2520B[a].mUnk_3e = 0;
            mUnk_2520B[a].mUnk_3c = 1;
            mUnk_2520B[a].mUnk_08 = -4096;
        } else if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) != 0) {
            mUnk_2520B[a].mUnk_3e = 1;
            mUnk_2520B[a].mUnk_3c = 5;
            mUnk_2520B[a].mUnk_08 = 4096;
        } else {
            mUnk_2520B[a].mUnk_3e = 0;
            mUnk_2520B[a].mUnk_3c = 1;
            mUnk_2520B[a].mUnk_08 = -4096;
        }
    }
    if ((mUnk_2520B[a].mUnk_04 >> 12) >= 168) {
        mUnk_2520B[a].mUnk_04 = 0xA8000;
        mUnk_2520B[a].mUnk_39 = 5;
    }
}

void UnkStruct_020e1544::func_ov128_020e56d4(s32 a) {
    s32 v1;
    mUnk_2520B[a].mUnk_36++;
    if (mUnk_2520B[a].mUnk_36 >= 4) {
        mUnk_2520B[a].mUnk_36 = 0;
        mUnk_2520B[a].mUnk_3d++;
        if (mUnk_2520B[a].mUnk_3d >= 4) {
            mUnk_2520B[a].mUnk_3d = 0;
        }
    }
    mUnk_2520B[a].mUnk_3c = data_ov128_020fb98c[mUnk_2520B[a].mUnk_3d];
    if (mUnk_2520B[a].mUnk_3e != 0) {
        mUnk_2520B[a].mUnk_3c += 4;
    }
    mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
    v1 = mUnk_2520B[a].mUnk_00 >> 12;
    if (v1 < 272 && v1 > -16) {
        return;
    }
    mUnk_2520B[a].mUnk_39 = 6;
}

void UnkStruct_020e1544::func_ov128_020e57d8(s32 a) {
    mUnk_2520B[a].mUnk_38 = 0;
    mUnk_2520B[a].mUnk_3a = 0;
}

void UnkStruct_020e1544::func_ov128_020e57f0(s32 a) {
    mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
    mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
    mUnk_2520B[a].mUnk_24 += 16;
    mUnk_2520B[a].mUnk_0c += mUnk_2520B[a].mUnk_24;
    if (mUnk_2520B[a].mUnk_0c >= 32768) {
        mUnk_2520B[a].mUnk_0c = 32768;
    }
    if (mUnk_2520B[a].mUnk_36 != 0) {
        mUnk_2520B[a].mUnk_36--;
        if (mUnk_2520B[a].mUnk_36 == 32) {
            func_ov128_020e2310(mUnk_2520B[a].mUnk_00, mUnk_2520B[a].mUnk_04, func_ov128_020b952c() + 1);
            func_ov128_020b949c(func_ov128_020b952c() + 1);
        }
    }
    if ((mUnk_2520B[a].mUnk_04 >> 12) < 168) {
        return;
    }
    func_ov128_020e4c20(a);
}

// non-matching: size, regs: v1 in r4 with push {r4, lr} and pop {r4, pc}, not in lr with stmfd sp!, {lr}, sub sp, sp,
// #4 at entry and add sp, sp, #4 before each ldmfd; size 0xe8 vs 0x104
void UnkStruct_020e1544::func_ov128_020e5914() {
    s32 v1;
    if (mUnk_352c == 0) {
        return;
    }
    mUnk_352c--;
    if ((s16) mUnk_352c > 0) {
        return;
    }
    mUnk_352c = 0;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 == 0) {
            mUnk_2520B[v1].mUnk_38 = 1;
            mUnk_2520B[v1].mUnk_3a = 1;
            mUnk_2520B[v1].mUnk_39 = 0;
            mUnk_2520B[v1].mUnk_24 = 0;
            mUnk_2520B[v1].mUnk_00 = 0x80000;
            mUnk_2520B[v1].mUnk_04 = 0x28000;
            mUnk_2520B[v1].mUnk_10 = 0;
            mUnk_2520B[v1].mUnk_14 = 0;
            mUnk_2520B[v1].mUnk_3b = 0;
            mUnk_2520B[v1].mUnk_08 = 0;
            mUnk_2520B[v1].mUnk_0c = 0;
            mUnk_2520B[v1].mUnk_36 = 0;
            mUnk_2520B[v1].mUnk_30 = 0;
            mUnk_2520B[v1].mUnk_32 = 0;
            mUnk_2520B[v1].mUnk_3c = 0;
            mUnk_2520B[v1].mUnk_3d = 0;
            mUnk_2520B[v1].mUnk_3e = 0;
            mUnk_2520B[v1].mUnk_28 = 0;
            mUnk_2520B[v1].mUnk_2c = 4;
            mUnk_3536 = v1 + 1;
            if (mUnk_3530 == 0) {
                mUnk_3530 = 1;
                return;
            }
            func_ov130_021232a8(0x13b);
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e5a18() {
    s32 v1;
    s32 v2;
    mUnk_3520 = 0;
    for (v1 = 0; v1 < 48; v1++) {
        mUnk_2520B[v1].mUnk_00 = 0;
        mUnk_2520B[v1].mUnk_04 = 0;
        mUnk_2520B[v1].mUnk_18 = 0;
        mUnk_2520B[v1].mUnk_1c = 0;
        mUnk_2520B[v1].mUnk_20 = 0;
        mUnk_2520B[v1].mUnk_24 = 0;
        mUnk_2520B[v1].mUnk_34 = 0;
        mUnk_2520B[v1].mUnk_36 = 0;
        mUnk_2520B[v1].mUnk_38 = 0;
        mUnk_2520B[v1].mUnk_39 = 0;
        mUnk_2520B[v1].mUnk_3a = 0;
    }
    for (v2 = 0; v2 < 16; v2++) {
        mUnk_31e0[v2].mUnk_16 = 0;
        mUnk_31e0[v2].mUnk_14 = 0;
    }
    mUnk_352e = 0;
    mUnk_3532 = 0;
    mUnk_3537 = 0;
    mUnk_3538 = 0;
    mUnk_3539 = 0;
    mUnk_353a = 0;
    mUnk_3530 = 0;
    func_ov128_020b949c(0);
    func_ov128_020e44d4();
    func_ov128_020e2134();
}

void UnkStruct_020e6064::func_v3(s32 a) {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    v1->mUnk_3520 = 0;
    if (a == 16) {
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
    func_ov127_020996ac(47);
    v1->func_ov128_020e5a18();
}

BOOL UnkStruct_020e6064::func_vd9() {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    v1->func_ov128_020e2528();
    v1->func_ov128_020e24f8();
    v1->func_ov128_020e4578();
    v1->func_ov128_020e23a4();
    v1->func_ov128_020e2214();
    v1->func_ov128_020e4c9c();
    v1->func_ov128_020e26c0();
    v1->func_ov128_020e15bc();
    return 1;
}

BOOL UnkStruct_020e6064::func_vd6() {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    switch (v1->mUnk_3520) {
        case 0:
            v1->func_ov128_020e2160();
            v1->func_ov128_020e4458();
            v1->func_ov128_020e20cc();
            v1->mUnk_352c = 16;
            v1->mUnk_3520 = 1;
            break;
        case 1:
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
            v1->func_ov128_020e45a8();
            v1->func_ov128_020e4da4();
            v1->func_ov128_020e5914();
            v1->func_ov128_020e4d40();
            v1->func_ov128_020e43e8();
            v1->func_ov128_020e2068();
            v1->func_ov128_020e240c();
            v1->func_ov128_020e44fc();
            break;
        case 2:
            v1->func_ov128_020e4d40();
            v1->func_ov128_020e43e8();
            v1->func_ov128_020e2068();
            v1->func_ov128_020e240c();
            v1->func_ov128_020e25a8();
            v1->func_ov128_020e227c();
            break;
        case 3:
            v1->func_ov128_020e4d40();
            v1->func_ov128_020e43e8();
            v1->func_ov128_020e2068();
            v1->func_ov128_020e227c();
            if (v1->mUnk_352e != 0) {
                v1->mUnk_352e--;
                if ((s16) v1->mUnk_352e <= 0) {
                    func_ov128_020ba26c(16);
                    mUnk_b2 = 0;
                }
            }
            break;
    }
    return 1;
}

// non-matching: regs, sched: after the inner loop's MIi_CpuClear16 call the C runs add r8, r8, #1 (v2), add sl, sl, #1
// (v3), add r6, r6, #2, not add sl, add r6, add r8; 3 words differ (first +0x190)
BOOL UnkStruct_020e6064::func_ov128_020e5ccc() {
    UnkStruct_020e1544 *v4 = (UnkStruct_020e1544 *) this;
    void *a;
    void *b;
    void *c;
    s32 v3;
    s32 v1;
    s32 v2;
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    a = func_020087f0(0xeb06);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb07);
    GX_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb08);
    func_0206368c(a, 0, 2048);
    func_020087c0(a);
    b = func_020087f0(0xdd00);
    c = func_020087f0(0xdd01);
    func_02067258((const u8 *) b, (u16 *) 0x06400000);
    GX_LoadOBJPltt(c, 0, 256);
    data_0208b590 |= 13;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x418;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    v3 = 0;
    for (v1 = 0; v1 < 24; v1++) {
        for (v2 = 0; v2 < 32; v3++, v2++) {
            MIi_CpuClear16((u16) v3, (u16 *) G2S_GetBG2ScrPtr() + v2 + v1 * 32, 2);
        }
    }
    func_ov127_020992bc(0, 2, 0);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x208;
    a = func_020087f0(0xeb03);
    func_02067258((const u8 *) a, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb04);
    GXS_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb05);
    func_02063624(a, 0, 2048);
    func_020087c0(a);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x608;
    a = func_020087f0(0xeb00);
    func_0206382c(a, 0, 2048);
    func_020087c0(a);
    func_02067258((const u8 *) b, (u16 *) 0x06600000);
    GXS_LoadOBJPltt(c, 0, 256);
    func_020087c0(b);
    func_020087c0(c);
    v4->func_ov128_020e5a18();
    v4->func_ov128_020e2160();
    v4->func_ov128_020e4458();
    v4->func_ov128_020e20cc();
    func_ov127_02099af0(32);
    mUnk_68 = 1;
    v4->mUnk_352c = 16;
    v4->mUnk_3520 = 1;
    return 1;
}

UnkStruct_020e6064 *func_ov128_020e6064(void) {
    return new UnkStruct_020e6064();
}

UnkStruct_020e6094::~UnkStruct_020e6094() {}

void UnkStruct_020e6094::func_ov128_020e60dc() {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mUnk_2568[v1].mUnk_15 != 0) {
            func_ov127_0209a024(data_ov128_021000fc[mUnk_2568[v1].mUnk_12], mUnk_2568[v1].mUnk_00 >> 12,
                                mUnk_2568[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e6144() {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mUnk_2568[v1].mUnk_10 != 0) {
            if (mUnk_2568[v1].mUnk_11 == 0) {
                mUnk_2568[v1].mUnk_00 += mUnk_2568[v1].mUnk_08;
                mUnk_2568[v1].mUnk_04 += mUnk_2568[v1].mUnk_0c;
                mUnk_2568[v1].mUnk_0c -= 768;
                if (mUnk_2568[v1].mUnk_08 > 0) {
                    mUnk_2568[v1].mUnk_08 += 3072;
                } else {
                    mUnk_2568[v1].mUnk_08 -= 3072;
                }
            }
            mUnk_2568[v1].mUnk_14++;
            if (mUnk_2568[v1].mUnk_14 >= 4) {
                mUnk_2568[v1].mUnk_13++;
                if (mUnk_2568[v1].mUnk_13 >= 5) {
                    mUnk_2568[v1].mUnk_10 = 0;
                    mUnk_2568[v1].mUnk_15 = 0;
                }
            }
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e6204(s32 a, s32 b, s32 c) {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mUnk_2568[v1].mUnk_10 == 0) {
            mUnk_2568[v1].mUnk_10 = 1;
            mUnk_2568[v1].mUnk_15 = 1;
            mUnk_2568[v1].mUnk_14 = 0;
            mUnk_2568[v1].mUnk_12 = 0;
            mUnk_2568[v1].mUnk_13 = 0;
            mUnk_2568[v1].mUnk_11 = c;
            mUnk_2568[v1].mUnk_08 = 0;
            mUnk_2568[v1].mUnk_0c = 0;
            mUnk_2568[v1].mUnk_00 = a;
            mUnk_2568[v1].mUnk_04 = b;
            if (c != 0) {
                mUnk_2568[v1].mUnk_16 = 0;
            } else {
                mUnk_2568[v1].mUnk_16 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
            }
            if (a >= 0x80000) {
                mUnk_2568[v1].mUnk_08 = -256;
            } else {
                mUnk_2568[v1].mUnk_08 = 256;
            }
            return;
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e62e8() {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        mUnk_2568[v1].mUnk_10 = 0;
        mUnk_2568[v1].mUnk_15 = 0;
    }
}
