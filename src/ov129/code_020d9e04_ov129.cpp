#include "ov129/code_020d9e04_ov129.h"

// non-matching: regs: mul r3, r5, r1 and the counter in r0, not mul r2, r5, r1 and the counter in r2; ldr into r2 and
// r1 from data_ov129_02121e04, not r1 and r0; 19 words differ (first +0xd0)
u8 func_ov129_020d9e04(void) {
    u8 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 52; i++) {
        if ((data_ov129_02121e04 & ((u64) 1 << i)) != 0) {
            v2++;
        }
    }
    if (v2 == 0) {
        data_ov129_02121e04 = data_ov129_02121dfc;
        data_ov129_02121dfc = 0;
        for (s32 j = 0; j < 52; j++) {
            if ((data_ov129_02121e04 & ((u64) 1 << j)) != 0) {
                v2++;
            }
        }
    }
    s32 v3 = ((func_0200e6f4() & 0x7fffffff) >> 19);
    u64 v5 = data_ov129_02121e04;
    s32 v4 = (v2 * v3) >> 12;
    for (s32 k = 0; k < 52; k++) {
        if ((v5 & ((u64) 1 << k)) != 0) {
            v4--;
        }
        if (v4 < 0) {
            data_ov129_02121e04 = v5 & ~((u64) 1 << k);
            v1 = k;
            break;
        }
    }
    return v1;
}

void func_ov129_020d9f68(s32 a) {
    for (s32 i = 0; i < 52; i++) {
        data_ov129_02121e04 |= (u64) 1 << i;
        data_ov129_02121dfc &= ~((u64) 1 << i);
    }
}

s32 UnkStruct_020d917c::func_vd3() {
    return 1;
}

s32 UnkStruct_020d917c::func_vd9() {
    mUnk_129c.func_ov129_020bc9b0();
    if (mUnk_1a18 != 0) {
        func_ov129_020b9018(mUnk_1a16, 237, 39, -1, -1);
    }
    mUnk_c0.func_ov127_0209dc5c();
    if ((data_0208b594 & 4) != 0) {
        func_ov129_020b8ef4(192, 184, data_ov129_021219a8, 1, -1, 2, 0);
        func_ov129_020b9194(176, 184, 1, -1);
    }
    if (mUnk_1a30 != 0) {
        void *v1 = data_ov129_0211bc44[10];
        s32 v2 = mUnk_1a32;
        if (v2 < 0) {
            v1 = data_ov129_0211bc44[16];
            v2 = -v2;
        }
        func_ov129_020b8ef4(144, 96, v2, 0, -1, 2, 0);
        func_ov127_02099e54(v1, 128, 96, 0);
        func_ov129_020b9194(112, 96, 0, -1);
    }
    func_ov129_020d9800();
    mUnk_118c.func_ov129_020bf8f0();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if ((data_0208b594 & 8) != 0 || mUnk_17c4[i].mUnk_68 != 1) {
                mUnk_17c4[i].func_ov129_020bc264();
            }
        }
    }
    s32 j;
    UnkStruct_020d9314 *v3 = mUnk_1620;
    for (j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            if (j == data_020887f0) {
                v3->func_v0(&mUnk_1a08);
            } else {
                v3->func_v0(&v3->mUnk_34);
            }
        }
        v3++;
    }
    mUnk_12b0.func_ov127_0209e8bc();
    return 1;
}

BOOL UnkStruct_020d917c::func_ov129_020da238() {
    if (data_ov129_02121df4 < data_02088804) {
        return TRUE;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_17c4[i].mUnk_40 == 0) {
                s32 v1 = data_ov129_021219a8;
                s32 v2 = mUnk_17c4[i].func_ov129_020bc254();
                if (v2 != v1) {
                    if (mUnk_17c4[i].func_ov129_020bc25c() != 0) {
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

void UnkStruct_020d917c::func_ov129_020da2f8() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    Unk02115608 v1 = data_ov129_02115618;
    s32 v2 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (i != data_020887f0) {
                s32 v3 = mUnk_17c4[data_020887f0].func_ov129_020bc25c();
                s32 v4 = mUnk_17c4[i].func_ov129_020bc25c();
                if (v3 != v4) {
                    v2 = 0;
                }
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    s32 v5 = mUnk_17c4[i].func_ov129_020bc25c();
                    s32 v6 = mUnk_17c4[j].func_ov129_020bc25c();
                    if (v5 < v6) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (v1.mUnk_00[k] != 0) {
                mUnk_17c4[k].mUnk_4c = 1;
            }
        }
    }
    if (v2 != 0) {
        func_ov129_020b91cc(12);
    } else {
        s32 v7 = 13;
        for (s32 m = 0; m < 4; m++) {
            if ((data_02088854[m] & 2) != 0 && m != data_020887f0) {
                s32 v8 = mUnk_17c4[data_020887f0].func_ov129_020bc25c();
                s32 v9 = mUnk_17c4[m].func_ov129_020bc25c();
                if (v8 < v9) {
                    v7++;
                }
            }
        }
        if (v7 == 13) {
            mUnk_12b0.func_ov127_0209de3c();
        } else {
            mUnk_12b0.func_ov127_0209df2c();
        }
        func_ov129_020b91cc(v7);
    }
    func_ov129_020da810();
}

void UnkStruct_020d917c::func_ov129_020da54c() {
    func_ov127_020996ac(47);
    Unk02115608 v1 = data_ov129_021155f8;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~12;
        data_0208b594 |= 1;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            u8 v4 = data_020887f0;
            if (i != v4) {
                mUnk_17c4[i].func_ov129_020bc25c();
                mUnk_17c4[v4].func_ov129_020bc25c();
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    s32 v2 = mUnk_17c4[i].func_ov129_020bc25c();
                    s32 v3 = mUnk_17c4[j].func_ov129_020bc25c();
                    if (v2 < v3) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (v1.mUnk_00[k] != 0) {
                mUnk_17c4[k].mUnk_4c = 1;
            }
        }
    }
    mUnk_1a1a = 60;
    mUnk_1a30 = 0;
    mUnk_97c = data_ov129_0211997c;
}

void UnkStruct_020d917c::func_ov129_020da6fc() {
    if (func_ov129_020d937c(mUnk_17c4) == 0) {
        return;
    }
    func_ov129_020da54c();
}

void UnkStruct_020d917c::func_ov129_020da728() {
    mUnk_1a18 = 0;
    func_ov127_020996ac(47);
    mUnk_1a30 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Unk020391e8 v1;
            v1.mUnk_00 = data_020391e8;
            v1.mUnk_04 = data_ov129_021199d4[i];
            v1.mUnk_08 = 0x8000;
            mUnk_17c4[i].func_ov129_020d93d8(&v1);
            v1.mUnk_00 = data_020391e8;
            mUnk_17c4[i].mUnk_50 = 0;
            mUnk_1620[i].func_ov129_020d97b8();
        }
    }
    func_ov130_02122d50();
    mUnk_97c = data_ov129_021199bc;
}

void UnkStruct_020d917c::func_ov129_020da80c() {}

void UnkStruct_020d917c::func_ov129_020da810() {
    mUnk_97c = data_ov129_02119984;
}

void UnkStruct_020d917c::func_ov129_020da82c() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    if (func_ov129_020d947c(mUnk_17c4, &mUnk_1a1c, &mUnk_1a1e) == 0) {
        return;
    }
    func_ov129_020da810();
}

void UnkStruct_020d917c::func_ov129_020da890() {
    mUnk_1a1a = 120;
    mUnk_1a1c = 60;
    mUnk_1a1e = 0;
    mUnk_97c = data_ov129_021199cc;
}

// non-matching: size, frame: two stores of r8 to [sp] and [sp, #4] before the first loop, not four of r9 to [sp, #4], [sp,
// #12], [sp, #8], [sp]; strne r0, [ip, r8, lsl #2] without a preceding ldrne r0, [sp]; sub sp, sp, #28, not #36; size
// 0x25c vs 0x284
void UnkStruct_020d917c::func_ov129_020da8c8() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    Unk02115608 v1 = data_ov129_02115608;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_17c4[i].mUnk_40 != 0) {
            v1.mUnk_00[i] = 0;
        } else {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j && mUnk_17c4[j].mUnk_40 == 0) {
                    u8 v2 = mUnk_1620[i].mUnk_4c;
                    u8 v3 = mUnk_1620[j].mUnk_4c;
                    u8 v4 = v2 == 0 ? 12 : v2 - 1;
                    u8 v5 = v3 == 0 ? 12 : v3 - 1;
                    if (v4 < v5) {
                        v1.mUnk_00[i] = 0;
                        break;
                    }
                    if (v4 == v5 && mUnk_1620[i].mUnk_4d < mUnk_1620[j].mUnk_4d) {
                        v1.mUnk_00[i] = 0;
                        break;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (v1.mUnk_00[k] != 0) {
                mUnk_1620[k].mUnk_4a = 1;
            }
        }
    }
    s32 v6;
    if (v1.mUnk_00[data_020887f0] != 0) {
        s32 v7 = data_ov129_021219b0;
        v6 = v7 - mUnk_17c4[data_020887f0].func_ov129_020bc254();
        mUnk_12b0.func_ov127_0209de3c();
        func_ov130_021232a8(251);
    } else {
        v6 = -mUnk_17c4[data_020887f0].func_ov129_020bc254();
        mUnk_12b0.func_ov127_0209df2c();
        func_ov130_021232a8(252);
    }
    mUnk_1a30 = 1;
    mUnk_1a32 = v6;
    func_ov129_020b91cc(0);
    for (s32 m = 0; m < 4; m++) {
        data_ov129_021219b8[m] = v1.mUnk_00[m];
    }
    func_ov129_020da890();
}

void UnkStruct_020d917c::func_ov129_020dab4c() {
    mUnk_1a1a = 120;
    mUnk_97c = data_ov129_02119994;
}

void UnkStruct_020d917c::func_ov129_020dab74() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    func_ov129_020dab4c();
}

void UnkStruct_020d917c::func_ov129_020daba8() {
    mUnk_1a1a = 60;
    mUnk_1620[data_020887f0].mUnk_4f = 1;
    UnkStruct_020d9314 *v1 = &mUnk_1620[data_020887f0];
    v1->mUnk_40 = 0;
    v1->mUnk_50 = 1;
    func_ov130_021232a8(267);
    mUnk_1620[data_020887f0].mUnk_4e = 6;
    mUnk_97c = data_ov129_0211996c;
}

void UnkStruct_020d917c::func_ov129_020dac40() {
    func_ov129_020daba8();
}

void UnkStruct_020d917c::func_ov129_020dac4c() {
    mUnk_1a14++;
    mUnk_97c = data_ov129_021199a4;
}

void UnkStruct_020d917c::func_ov129_020dac78() {
    if (func_02043464(&mUnk_1a08.mUnk_08, -0x70000, 0x6000) == 0) {
        return;
    }
    func_ov129_020dac4c();
}

void UnkStruct_020d917c::func_ov129_020dacb0() {
    mUnk_97c = data_ov129_021199b4;
}

// non-matching: size, frame: push {r4, r5, r6, r7, r8, r9, sl, fp, lr} and sub sp, sp, #4, not push {r4, r5, r6, r7, r8, lr};
// str r0, [sp] before the loop and ldr r1, [sp] before str r1, [r2, #2040], not rsb r2, r0, #0 at the store; mov r6, #0
// and mov r7, #1 before the loop, not mov r1, #0 and moveq r1, #1 at each use; size 0x250 vs 0x228
void UnkStruct_020d917c::func_ov129_020daccc() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    while (data_ov129_02121df8 < 4) {
        u8 v1 = (mUnk_bc + (u8) data_ov129_02121df8) & 3;
        if ((data_02088854[v1] & 2) != 0) {
            s32 *v6 = &mUnk_17c4[v1].mUnk_38;
            if (*v6 == 0) {
                UnkStruct_020d977c *v7 = &mUnk_17c4[v1];
                if (v7->func_ov129_020bc25c() == 0 && (data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE) != 0) {
                    mUnk_17c4[v1].mUnk_3c = 0;
                    mUnk_17c4[v1].mUnk_48 = 0;
                    func_ov129_020daef4();
                    return;
                }
                mUnk_17c4[v1].mUnk_48 = 1;
                *v6 = 1;
                mUnk_17c4[v1].mUnk_60 = 0;
                mUnk_17c4[v1].mUnk_6c = 0;
                mUnk_17c4[v1].mUnk_34 = -0xc0000;
                s32 v2 = data_ov129_021219a8;
                if (v7->func_ov129_020bc254() < v2) {
                    mUnk_17c4[v1].mUnk_44 = 1;
                } else {
                    mUnk_17c4[v1].mUnk_44 = 0;
                }
            }
            s32 *v8 = &mUnk_17c4[v1].mUnk_3c;
            if (*v8 != 0) {
                *v6 = 0;
                if ((data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE) == 0) {
                    return;
                }
                *v8 = 0;
                mUnk_17c4[v1].mUnk_48 = 0;
                if (func_ov129_020daef4() == 0) {
                    return;
                }
                if (mUnk_17c4[v1].mUnk_40 != 0) {
                    return;
                }
                func_ov130_021232a8(277);
                return;
            }
        } else {
            func_ov129_020daef4();
        }
    }
    if (func_ov129_020da238() != 0) {
        data_ov129_02121df8 = -1;
        func_ov129_020daef4();
    } else {
        data_ov129_02121df8 = 0;
        func_ov129_020dacb0();
    }
}

// non-matching: frame, regs, order: one add r4, r5, #28 shared by the func_ov127_0209987c argument and the
// data_ov129_02119968 store, not add r0, r4, #28 and add r2, r4, #28; push {r4, r5, r6, lr} and sub sp, sp, #8, not
// push {r4, r5, lr} and sub sp, sp, #12; this in r6 and v2 in r5, not r5 and r4; 33 words differ (first +0x0)
BOOL UnkStruct_020d917c::func_ov129_020daef4() {
    if (func_ov129_020da238() != 0) {
        s32 v1 = data_ov129_02121df8 + 1;
        data_ov129_02121df8 = v1;
        u8 v2 = (mUnk_bc + (u8) v1) & 3;
        if (v1 < 4 && (data_02088854[v2] & 2) != 0) {
            func_ov127_020996ac(data_ov129_02119968);
            data_ov129_02121df4++;
            func_ov127_0209987c(v2 + 28, 128, 119, 0, -1, 4);
            data_ov129_02119968 = v2 + 28;
            mUnk_1a1a = 20;
            if (mUnk_97c == data_ov129_0211999c) {
                mUnk_17c4[v2].mUnk_64 = 4;
            } else {
                mUnk_17c4[v2].mUnk_64 = 5;
            }
        }
        mUnk_97c = data_ov129_021199ac;
        return FALSE;
    }
    data_ov129_02121df8 = 0;
    func_ov127_020996ac(data_ov129_02119968);
    func_ov129_020dacb0();
    return TRUE;
}

void UnkStruct_020d917c::func_ov129_020db06c() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        if (mUnk_1a1a == 1) {
            func_ov127_020996ac(47);
        } else if (mUnk_1a1a == 119) {
            func_ov127_0209987c(mUnk_1a14 + 32, 128, 96, 0, -1, 4);
        }
    }
    if (mUnk_12b0.func_ov127_0209e7d0() != 0) {
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0) {
                mUnk_17c4[i].func_ov129_020bc0ac(1);
            }
        }
        data_ov129_02121df8 = -1;
        data_ov129_02119968 = 47;
        func_ov129_020daef4();
        return;
    }
    if (mUnk_1a22 <= 0) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 |= 12;
        data_0208b594 &= ~1;
    }
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            mUnk_1620[j].mUnk_4e = 1;
        }
    }
    mUnk_1a22--;
}

void UnkStruct_020d917c::func_ov129_020db1f8() {
    mUnk_1a22 = 0;
    mUnk_12b0.func_ov127_0209e6a8(4, 1, &mUnk_1a22);
    mUnk_12b0.mUnk_2ea = 1;
    mUnk_12b0.mUnk_24 = 2;
    mUnk_1a1a = 120;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~12;
        data_0208b594 |= 1;
    }
    mUnk_97c = data_ov129_021199c4;
}

void UnkStruct_020d917c::func_ov129_020db294() {
    if (mUnk_1a1a == 1) {
        mUnk_129c.func_ov129_020bcaf0(mUnk_bc);
        mUnk_1a1a = 0;
        return;
    }
    if ((mUnk_129c.mUnk_00 < 0 ? TRUE : FALSE) == 0) {
        return;
    }
    func_ov129_020db1f8();
}

void UnkStruct_020d917c::func_ov129_020db2f8() {
    data_0208b594 &= ~4;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~8;
        data_0208b594 |= 1;
    }
    mUnk_1a1a = 1;
    mUnk_97c = data_ov129_0211998c;
}
