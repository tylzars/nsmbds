#include "ov129/code_020d74a4_ov129.h"

void UnkStruct_020d9000::func_ov129_020d74a4() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        return;
    }
    Unk021155a4 v1 = data_ov129_021155a4;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            u8 v5 = data_020887f0;
            if (i != v5) {
                if (mUnk_1cc0[v5].func_ov129_020bc25c() != mUnk_1cc0[i].func_ov129_020bc25c()) {
                    v4 = v2;
                }
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = v3; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    if (mUnk_1cc0[i].func_ov129_020bc25c() < mUnk_1cc0[j].func_ov129_020bc25c()) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1.mUnk_00[i] != 0) {
                mUnk_1cc0[i].mUnk_4c = 1;
            }
        }
    }
    if (v4 != 0) {
        func_ov129_020b91cc(12);
    } else {
        s32 v6 = 13;
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0 && i != data_020887f0) {
                if (mUnk_1cc0[data_020887f0].func_ov129_020bc25c() < mUnk_1cc0[i].func_ov129_020bc25c()) {
                    v6++;
                }
            }
        }
        if (v6 == 13) {
            mUnk_129c.func_ov127_0209de3c();
        } else {
            mUnk_129c.func_ov127_0209df2c();
        }
        func_ov129_020b91cc(v6);
    }
    func_ov129_020d7980();
}

void UnkStruct_020d9000::func_ov129_020d76e4() {
    func_ov127_020996ac(47);
    Unk021155a4 v1 = data_ov129_02115594;
    u8 v2 = data_0208b594;
    if ((v2 & 8) != 0) {
        data_0208b594 = v2 & ~8;
        data_0208b594 |= 1;
    }
    s32 v3 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            u8 v4 = data_020887f0;
            if (i != v4) {
                mUnk_1cc0[i].func_ov129_020bc25c();
                mUnk_1cc0[v4].func_ov129_020bc25c();
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = v3; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    if (mUnk_1cc0[i].func_ov129_020bc25c() < mUnk_1cc0[j].func_ov129_020bc25c()) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1.mUnk_00[i] != 0) {
                mUnk_1cc0[i].mUnk_4c = 1;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_1f38[i] = 0;
        mUnk_1f40[i] = 0;
    }
    mUnk_1f26 = 64;
    mUnk_97c = data_ov129_021197d8;
}

void UnkStruct_020d9000::func_ov129_020d78a4() {
    if (func_ov129_020d5434(mUnk_1cc0) == 0) {
        return;
    }
    func_ov129_020d76e4();
}

void UnkStruct_020d9000::func_ov129_020d78c8() {
    mUnk_1f20 = 0;
    func_ov127_020996ac(47);
    mUnk_1f14 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Unk020391e8 v1;
            v1.mUnk_00 = data_020391e8;
            v1.mUnk_04 = data_ov129_021197e8[i];
            v1.mUnk_08 = 32768;
            mUnk_1cc0[i].func_ov129_020d5490(&v1);
            v1.mUnk_00 = data_020391e8;
        }
    }
    func_ov130_02122d50();
    mUnk_97c = data_ov129_021197a8;
}

void UnkStruct_020d9000::func_ov129_020d797c() {}

void UnkStruct_020d9000::func_ov129_020d7980() {
    mUnk_97c = data_ov129_02119780;
}

void UnkStruct_020d9000::func_ov129_020d799c() {
    if (func_0204354c(&mUnk_1f26, 0, 1) != 0) {
        if (func_ov129_020d5544(mUnk_1cc0, &mUnk_1f22, &mUnk_1f24) != 0) {
            func_ov129_020d7980();
        }
    }
    if (mUnk_1f26 != 1) {
        return;
    }
    mUnk_1f14 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1bc0[i].func_ov129_020d5d54();
        }
    }
}

void UnkStruct_020d9000::func_ov129_020d7a48() {
    mUnk_1f26 = 120;
    mUnk_1f22 = 30;
    mUnk_1f24 = 60;
    mUnk_97c = data_ov129_02119798;
}

// non-matching: regs, sched: the index is in r0 and the 1 stored by strhne is in r5 (mov r5, #1 after the asr pair),
// not index in r1 and 1 in r6 (mov r6, #1 before the second mul at +0x334); v15 in r2 and v14 in r1, not r3 and r5; the
// rsb/lsl/asr rows are in a different order; 24 words differ (first +0x334)
void UnkStruct_020d9000::func_ov129_020d7a80() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        return;
    }
    Unk021155a4 v1 = data_ov129_021155b4;
    s32 v2 = 0;
    s32 v5;
    s32 v3;
    s32 v4;
    v3 = data_02088804;
    v4 = 0;
    v5 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1bc0[i].mUnk_30 = v2;
        }
    }
    s32 v6 = 0;
    s32 v7 = 0;
    s32 v8 = 0;
    s32 v9 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1bc0[i].mUnk_24 != 0) {
                v5 = v8;
                v1.mUnk_00[i] = v8;
                v3--;
                v4++;
            } else {
                for (s32 j = v7; j < 4; j++) {
                    if ((data_02088854[j] & 2) != 0 && i != j) {
                        if (mUnk_1bc0[j].mUnk_24 == 0 && mUnk_1bc0[j].mUnk_30 == 0) {
                            s32 v10 = mUnk_1bc0[i].func_ov129_020d59f8(&mUnk_1bc0[j]);
                            if (v10 == -1 || mUnk_1bc0[i].mUnk_3b == 0) {
                                v1.mUnk_00[i] = v6;
                                v5 = v6;
                                v3--;
                                if (mUnk_1bc0[j].mUnk_3b > v2) {
                                    v2 = mUnk_1bc0[j].mUnk_3b;
                                }
                                v4++;
                                mUnk_1bc0[i].mUnk_30 = v9;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && v1.mUnk_00[i] != 0) {
            mUnk_1f14 = mUnk_1bc0[i].func_ov129_020d59b0();
            break;
        }
    }
    if (v5 != 0) {
        func_ov130_021232a8(253);
    } else if (v1.mUnk_00[data_020887f0] != 0) {
        func_ov130_021232a8(251);
        mUnk_129c.func_ov127_0209de3c();
    } else {
        func_ov130_021232a8(252);
        mUnk_129c.func_ov127_0209df2c();
    }
    func_ov129_020b91cc(0);
    s32 v11 = data_ov129_02115564[v2];
    for (s32 i = 0; i < 4; i++) {
        data_ov129_021219b8[i] = v1.mUnk_00[i];
        if ((data_02088854[i] & 2) != 0 && v5 == 0 && v1.mUnk_00[i] == 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && v1.mUnk_00[j] != 0) {
                    mUnk_1cc0[i].func_ov129_020bc1c4(v11);
                }
            }
        }
    }
    s16 v15 = v11 * v4;
    s16 v14 = -(v11 * v3);
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1.mUnk_00[i] != 0) {
                mUnk_1f38[i] = 1;
                mUnk_1f40[i] = v15;
            } else {
                mUnk_1f38[i] = 1;
                mUnk_1f40[i] = v14;
            }
        }
    }
    func_ov129_020d7a48();
}

// non-matching: regs: v3 in r8, v1 in r6 and v2 in r7, not v3 in r6, v1 in r7 and v2 in r8; 9 words differ (first
// +0x18)
void UnkStruct_020d9000::func_ov129_020d7e50() {
    mUnk_1f10 = 1;
    s32 i = 0;
    UnkStruct_020d5ee8 *v3 = mUnk_1bc0;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            UnkStruct_020391e8 *v4 = &v3->mUnk_04;
            s32 v2 = (v4->mUnk_04 >> 12) + 128;
            s32 v1 = (v4->mUnk_08 >> 12) + 120;
            if (i != data_020887f0) {
                v1 += 64;
            }
            func_ov127_0209987c(v3->func_ov129_020d5a0c() + 39, v2, v1, mUnk_1bc0[i].mUnk_34, -1, 4);
        }
        v3++;
    }
    mUnk_1f26 = 120;
    mUnk_97c = data_ov129_02119790;
}

void UnkStruct_020d9000::func_ov129_020d7f28() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        return;
    }
    func_ov129_020d7e50();
}

void UnkStruct_020d9000::func_ov129_020d7f5c() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i != data_020887f0) {
            mUnk_1bc0[i].func_ov129_020d5a2c();
        }
    }
    func_ov130_021232a8(267);
    mUnk_1f26 = 60;
    mUnk_97c = data_ov129_021197d0;
}

void UnkStruct_020d9000::func_ov129_020d7fe4() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1bc0[i].func_ov129_020d5d44(8) == 0) {
                return;
            }
        }
    }
    func_ov129_020d7f5c();
}

void UnkStruct_020d9000::func_ov129_020d8040() {
    BOOL v1 = FALSE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1bc0[i].func_ov129_020d5a8c() != 0) {
                v1 = TRUE;
            }
        }
    }
    if (v1 != 0) {
        func_ov130_021232a8(278);
    }
    mUnk_97c = data_ov129_021197e0;
}

void UnkStruct_020d9000::func_ov129_020d80c8() {
    s32 i = 0;
    UnkStruct_020d5ee8 *v1 = mUnk_1bc0;
    for (; i < 4; i++) {
        if (func_02045e2c((Unk020391e8 *) &v1->mUnk_04, &v1->mUnk_10.mUnk_04) != 0) {
            return;
        }
        v1++;
    }
    func_ov129_020d8040();
}

void UnkStruct_020d9000::func_ov129_020d8108() {
    mUnk_1f1c++;
    mUnk_97c = data_ov129_021197a0;
}

void UnkStruct_020d9000::func_ov129_020d8134() {
    s32 i = 0;
    UnkStruct_020d5ee8 *v1 = mUnk_1bc0;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_02045e2c((Unk020391e8 *) &v1->mUnk_10, &v1->mUnk_04.mUnk_04) != 0) {
                return;
            }
        }
        v1++;
    }
    data_ov129_02121d9c = 0;
    func_ov129_020d8108();
}

void UnkStruct_020d9000::func_ov129_020d81a8() {
    mUnk_1f10 = 0;
    data_0208b594 &= ~4;
    mUnk_97c = data_ov129_02119788;
}

// non-matching: regs: v2 in r6 and v1 in r4, not v2 in r4 and v1 in r6; 5 words differ (first +0x1c)
void UnkStruct_020d9000::func_ov129_020d81e4() {
    UnkStruct_020d5ee8 *v2 = mUnk_1bc0;
    s32 i = 0;
    u8 v1 = (mUnk_bc + (data_ov129_02121d9c & 255)) & 3;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i == v1) {
            if (v2->func_ov129_020d5a9c(&mUnk_129c) != 0) {
                mUnk_1cc0[i].mUnk_48 = 0;
                data_ov129_02121d9c++;
                func_ov129_020d8418();
                return;
            }
        }
        v2++;
    }
}

void UnkStruct_020d9000::func_ov129_020d82a4() {
    mUnk_97c = data_ov129_021197b0;
}

// non-matching: regs: v2 in r0 and the loaded data_02088854 pointer in r1 (ldr r1, [r0] at +0x30), not v2 in r1 and the
// pointer in r0; 24 words differ (first +0x30)
void UnkStruct_020d9000::func_ov129_020d82c0() {
    if (func_ov129_020d8840() == 0) {
        return;
    }
    s32 v1 = data_ov129_02121d9c;
    while (v1 < 4) {
        u8 v2 = (mUnk_bc + (v1 & 255)) & 3;
        if ((data_02088854[v2] & 2) != 0) {
            if (mUnk_1bc0[v2].mUnk_28 == 0) {
                mUnk_1bc0[v2].mUnk_28 = 1;
                mUnk_1cc0[v2].mUnk_48 = 1;
            }
            if (mUnk_1bc0[v2].func_ov129_020d5b7c() == 0) {
                return;
            }
            func_ov129_020d82a4();
            return;
        }
        v1 = data_ov129_02121d9c + 1;
        data_ov129_02121d9c = v1;
        v2 = (mUnk_bc + (v1 & 255)) & 3;
        if ((data_02088854[v2] & 2) != 0) {
            func_ov129_020d8418();
            return;
        }
    }
    s32 i = 0;
    UnkStruct_020d5ee8 *v3 = mUnk_1bc0;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_02045e2c((Unk020391e8 *) &v3->mUnk_10, &v3->mUnk_04.mUnk_04) != 0) {
                return;
            }
        }
        v3++;
    }
    func_ov129_020d87a0();
    data_ov129_02121d9c = -1;
    func_ov129_020d81a8();
}

// non-matching: size: v2 in lr (and lr, r0, #255 at +0x30), with the data_02088854 and data_020887f0 loads in r0, not
// v2 in r0 with those loads in r1; size 0xe8 vs 0xec
void UnkStruct_020d9000::func_ov129_020d8418() {
    func_ov127_020996ac(47);
    s32 v1 = data_ov129_02121d9c;
    u8 v2 = (mUnk_bc + (v1 & 255)) & 3;
    if (v1 < 4 && (data_02088854[v2] & 2) != 0) {
        u8 v3 = data_020887f0;
        if (v2 == v3) {
            data_0208b594 |= 4;
            mUnk_1f10 = 1;
        } else {
            mUnk_1f10 = 0;
            data_0208b594 &= ~4;
            func_ov127_0209987c(v2 + 28, 128, 96, 0, -1, 4);
        }
    }
    mUnk_97c = data_ov129_02119770;
}

void UnkStruct_020d9000::func_ov129_020d8504() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        if (mUnk_1f26 == 1) {
            func_ov127_020996ac(mUnk_1f1c + 32);
        } else if (mUnk_1f26 == 119) {
            func_ov127_0209987c(mUnk_1f1c + 32, 128, 96, 0, -1, 4);
        }
    }
    if (mUnk_129c.func_ov127_0209e7d0() != 0) {
        mUnk_1f26 = 16;
        func_ov129_020d8418();
        return;
    }
    if (mUnk_1f2a <= 0) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 |= 8;
        data_0208b594 &= ~1;
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_1bc0[i].func_ov129_020d5ce8(mUnk_1f2a);
    }
}

void UnkStruct_020d9000::func_ov129_020d861c() {
    data_0208b594 &= ~4;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~8;
        data_0208b594 |= 1;
    }
    mUnk_1f2a = 0;
    mUnk_129c.func_ov127_0209e6a8(4, 5, &mUnk_1f2a);
    mUnk_129c.mUnk_2ea = 1;
    mUnk_129c.mUnk_24 = 2;
    mUnk_1f26 = 120;
    mUnk_1f10 = 0;
    mUnk_1f14 = 0;
    mUnk_97c = data_ov129_021197c0;
}

void UnkStruct_020d9000::func_ov129_020d86d4() {
    if (mUnk_1f26 == 1) {
        mUnk_160c.func_ov129_020bcaf0(mUnk_bc);
        mUnk_1f26 = 0;
        return;
    }
    BOOL v1 = mUnk_160c.mUnk_00 < 0 ? TRUE : FALSE;
    if (v1 != 0) {
        func_ov129_020d861c();
    }
}

void UnkStruct_020d9000::func_ov129_020d8738() {
    data_0208b594 &= ~4;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~8;
        data_0208b594 |= 1;
    }
    mUnk_1f10 = 0;
    mUnk_1f14 = 0;
    mUnk_1f26 = 1;
    mUnk_97c = data_ov129_021197b8;
}

static inline u8 *func_ov129_020d87a0_inline() {
    return (u8 *) HW_DB_OBJ_VRAM;
}

void func_ov129_020d87a0(void) {
    u8 *v1 = func_ov129_020d87a0_inline() + 0x3000;
    for (s32 i = 0; i < 4; i++) {
        void *v2 = func_020087f0(data_ov129_02115584[i]);
        func_02067258((const u8 *) v2, (u16 *) v1);
        v1 += 1024;
        func_020087c0(v2);
    }
}

void func_ov129_020d87f0(void) {
    u8 *v1 = func_ov129_020d87a0_inline() + 0x3000;
    for (s32 i = 0; i < 4; i++) {
        void *v2 = func_020087f0(data_ov129_02115574[i]);
        func_02067258((const u8 *) v2, (u16 *) v1);
        v1 += 1024;
        func_020087c0(v2);
    }
}

BOOL UnkStruct_020d9000::func_ov129_020d8840() {
    if (mUnk_97c != data_ov129_02119778) {
        return FALSE;
    }
    s32 i = 0;
    UnkStruct_020d5ee8 *v1 = mUnk_1bc0;
    for (; i < 4; i++) {
        if (func_02045e2c((Unk020391e8 *) &v1->mUnk_04, &v1->mUnk_10.mUnk_04) != 0) {
            return FALSE;
        }
        v1++;
    }
    return TRUE;
}

s32 UnkStruct_020d9000::func_vd6() {
    mUnk_1f34++;
    mUnk_160c.func_ov129_020bc9f4();
    mUnk_129c.func_ov127_0209eb84();
    mUnk_118c.func_ov129_020bba38();
    (this->*mUnk_97c)();
    for (s32 i = 0; i < 4; i++) {
        mUnk_1bc0[i].func_ov129_020d5de0();
        mUnk_1cc0[i].func_ov129_020bc63c();
    }
    return 1;
}

s32 UnkStruct_020d9000::func_v19(s32 a) {}
