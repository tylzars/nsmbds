#include "ov129/code_020d5f98_ov129.h"

void UnkStruct_020d9000::func_ov129_020d5f98() {
    func_ov129_020d6098();
    u8 v1 = (mUnk_bc + (data_ov129_02121d9c & 255)) & 3;
    if (v1 != data_020887f0) {
        return;
    }
    if (mUnk_1bc0[data_020887f0].func_ov129_020d5d14() == 0) {
        return;
    }
    if (mUnk_1bc0[data_020887f0].mUnk_20 != 0) {
        return;
    }
    if (func_ov129_020d8840() == 0) {
        return;
    }
    if (mUnk_1bc0[data_020887f0].func_ov129_020d5d44(2) == 0) {
        func_ov127_02099dc8((void *) data_ov127_020b3320.mUnk_00, 128, 48, -1, -1);
    } else {
        func_ov127_02099dc8((void *) data_ov127_020b3320.mUnk_04, 128, 48, -1, -1);
    }
}

// non-matching: size: data_ov129_02119848 is loaded inside the loop (ldr r0, [pc, #52] at +0x60), not into fp before it; the
// mask test is in r0 (movne r0, r7), not in r1 followed by mov r0, r7 before the cmp; size 0xa0 vs 0x98
void UnkStruct_020d9000::func_ov129_020d6098() {
    s32 v1 = 176;
    for (s32 i = 0; i < 6; i++) {
        BOOL v2 = (mUnk_1f14 & (1 << i)) != 0;
        s32 v3 = 0;
        if (v2 != 0) {
            if ((data_0208b668 & 8) != 0) {
                v3 = 1;
            }
        }
        func_ov127_02099dc8(data_ov129_02119848[i][v3], 20, v1, -1, -1);
        v1 -= 16;
    }
}

s32 UnkStruct_020d53d0::func_v2() {
    return -393216;
}

// non-matching: size: v2.mUnk_00 = data_020391e8 loads its own pool word (ldr r0, [pc, #304] at +0x78), not the word the ldr
// at +0x40 uses; size 0x1c0 vs 0x1bc
void UnkStruct_020d53d0::func_v0(UnkStruct_020391e8 a) {
    if (mUnk_45 == 0) {
        return;
    }
    if (mUnk_3c != 0) {
        if ((data_0208b668 & 8) != 0) {
            return;
        }
    }
    UnkStruct_020391e8 v1(0);
    if (mUnk_38->mUnk_3a == data_020887f0) {
        Unk020391e8 v2;
        func_02045ff4(&v2, (Unk020391e8 *) &mUnk_04, &a.mUnk_04);
        v1.mUnk_04 = v2.mUnk_04;
        v1.mUnk_08 = v2.mUnk_08;
        v2.mUnk_00 = data_020391e8;
    } else {
        v1.mUnk_04 = (s32) (((s64) (mUnk_04.mUnk_04 - 180224) * 3277 + 2048) >> 12) + 180224;
        v1.mUnk_08 = mUnk_04.mUnk_08;
        v1.mUnk_04 += a.mUnk_04;
        v1.mUnk_08 += a.mUnk_08;
    }
    s32 v3 = (mUnk_42 + 1) * 5;
    s32 v4 = (v1.mUnk_04 >> 12) + 24;
    s32 v5 = (v1.mUnk_08 >> 12) + 24;
    if (mUnk_38->mUnk_3a == data_020887f0 || mUnk_38->mUnk_2c != 0) {
        v3 += mUnk_34 >> 12;
    }
    if (mUnk_38->mUnk_34 == 0) {
        func_ov127_02099dc8(data_ov129_02121db8[data_ov129_02119880[v3]], v4, v5, -1, 1);
    } else {
        func_ov127_02099ea8(data_ov129_02121db8[data_ov129_02119880[v3]], v4, v5, -1, 1);
    }
}

// non-matching: size: ldrb r1, [r1, #58] with no second ldrb lr, [r1, #58] at +0x304, not ldrb r2, [r1, #58] with it; ldr r3,
// [pc, #148] at +0x304, not ldr r1, [pc, #148] at +0x30c; size 0x3ac vs 0x3b0
void UnkStruct_020d53d0::func_v1() {
    if (mUnk_45 == 0) {
        return;
    }
    if (mUnk_45 == 1) {
        if (mUnk_40 != 0) {
            func_0204354c(&mUnk_40, 0, 1);
            return;
        }
        BOOL v1 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) != 0 && v1 != 0) {
            if (mUnk_38->mUnk_3a == data_020887f0) {
                func_ov130_021232a8(264);
            }
            mUnk_45 = 2;
            mUnk_46 = 1;
        }
    }
    if (mUnk_46 != 0) {
        func_02043464(&mUnk_34, 16384, 512);
    } else {
        func_02043464(&mUnk_34, 0, 512);
    }
    if (mUnk_45 == 3) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08 - 65536, 8192);
    } else if (mUnk_45 == 5) {
        BOOL v2 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) != 0 && v2 != 0) {
            func_ov130_021232a8(264);
            mUnk_45 = 2;
            mUnk_46 = 1;
        }
    } else if (mUnk_45 == 2) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, 16384);
    } else if (mUnk_45 == 4 && mUnk_34 == 0) {
        if (func_02043464(&mUnk_04.mUnk_08, func_v2(), 32768) != 0) {
            mUnk_04.mUnk_04 = 524288;
            mUnk_45 = 6;
            data_ov129_02121da0[mUnk_42]++;
            mUnk_42 = func_ov129_020d707c();
        }
    } else if (mUnk_45 == 7) {
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, 24576) != 0) {
            mUnk_45 = 8;
        }
    } else if (mUnk_45 == 9) {
        func_02043464(&mUnk_04.mUnk_08, 524288, 24576);
    } else if (mUnk_45 == 10) {
        if (func_0204354c(&mUnk_40, 0, 1) != 0) {
            func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
        }
    }
    UnkStruct_020d5ee8 *v3 = mUnk_38;
    if (v3->mUnk_1c != 0) {
        if (mUnk_45 == 3) {
            mUnk_45 = 4;
            mUnk_46 = 0;
        }
        return;
    }
    if (v3->mUnk_20 != 0) {
        return;
    }
    if (v3->mUnk_28 == 0) {
        return;
    }
    BOOL v5 = 0;
    if (data_0208b4c8[v3->mUnk_3a].mUnk_00 != 0) {
        if (data_0208b4c8[v3->mUnk_3a].mUnk_01 != 0) {
            v5 = 1;
        }
    }
    if (v5 == 0) {
        return;
    }
    u8 v6 = mUnk_45;
    if ((u8) (v6 + 254) > 1) {
        return;
    }
    if (mUnk_34 != 16384) {
        return;
    }
    s32 v7 = data_0208b4c8[v3->mUnk_3a].mUnk_02 - (mUnk_04.mUnk_04 >> 12);
    s32 v8 = data_0208b4c8[v3->mUnk_3a].mUnk_03 - (mUnk_04.mUnk_08 >> 12);
    if (v7 > 7 && v7 < 41 && v8 > -1 && v8 < 49) {
        if (v6 == 2) {
            func_ov130_021232bc(275);
            mUnk_45 = 3;
        } else {
            func_ov130_021232bc(276);
            mUnk_45 = 2;
        }
    }
}

void UnkStruct_020d53d0::func_ov129_020d66a8() {
    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 524288;
    Unk020391e8 v1;
    func_02045fb8(&v1, (Unk020391e8 *) &mUnk_10, &mUnk_04.mUnk_04);
    Unk020391e8 v2;
    func_02045f60(&v2, &v1, 256);
    mUnk_1c.mUnk_04 = v2.mUnk_04;
    mUnk_1c.mUnk_08 = v2.mUnk_08;
    v2.mUnk_00 = data_020391e8;
    v1.mUnk_00 = data_020391e8;
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_45 = 0;
    mUnk_34 = 0;
    mUnk_46 = 0;
    mUnk_40 = 0;
    mUnk_47 = 0;
    mUnk_42 = func_ov129_020d707c();
    mUnk_3c = 0;
}

void UnkStruct_020d53d0::func_ov129_020d675c(UnkStruct_020391e8 *a, UnkStruct_020d5ee8 *b) {
    mUnk_38 = b;
    mUnk_04.mUnk_04 = a->mUnk_04;
    UnkStruct_020391e8 *v3 = &mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_10.mUnk_04 = v3->mUnk_04;
    mUnk_10.mUnk_08 = v3->mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 524288;
    Unk020391e8 v1;
    func_02045fb8(&v1, (Unk020391e8 *) &mUnk_10, &mUnk_04.mUnk_04);
    Unk020391e8 v2;
    func_02045f60(&v2, &v1, 256);
    mUnk_1c.mUnk_04 = v2.mUnk_04;
    mUnk_1c.mUnk_08 = v2.mUnk_08;
    v2.mUnk_00 = data_020391e8;
    v1.mUnk_00 = data_020391e8;
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_34 = 0;
    mUnk_46 = 0;
    mUnk_42 = func_ov129_020d707c();
}

void UnkStruct_020d53d0::func_ov129_020d6814() {
    for (s32 i = 0; i < 5; i++) {
        this[i].mUnk_45 = 9;
    }
}

// non-matching: regs, sched: v2 in r6, v4 in r5, v5 in lr, this in fp, not v2 in r5, v4 in lr, v5 in ip, this in r6; 87 words differ
// (first +0x8)
s32 UnkStruct_020d53d0::func_ov129_020d6834() {
    s16 v1[6] = {0, 0, 0, 0, 0, 0};
    s32 v2 = 0;
    s32 v4 = 6;
    s32 v3 = 0;
    s32 v5 = 6;
    for (s16 i = 0; i < 5; i++) {
        v1[this[i].mUnk_42]++;
    }
    for (s16 j = 0; j < 6; j++) {
        s32 v6 = v1[j];
        if (v2 <= v6) {
            v3 = v2;
            v5 = v4;
            v2 = v6;
            v4 = j;
        } else if (v3 <= v6) {
            v3 = v6;
            v5 = j;
        }
    }
    if (v2 == v3 && v2 > 1 && v3 > 1) {
        for (s32 i = 0; i < 5; i++) {
            s32 v7 = this[i].mUnk_42;
            if (v4 == v7) {
                break;
            }
            if (v5 == v7) {
                s32 v8 = v5;
                v5 = v4;
                v4 = v8;
                break;
            }
        }
    }
    Unk021155c4 v9 = data_ov129_021155c4;
    for (s32 v10 = 4; v10 > 0; v10--) {
        for (s32 k = 0; k < v10; k++) {
            s32 v11 = v9.mUnk_00[k];
            s32 v12 = v9.mUnk_00[k + 1];
            s32 v13 = this[v11].mUnk_42;
            s32 v14 = this[v12].mUnk_42;
            s32 v15;
            if (v13 == v4 && v2 > 1) {
                v15 = -2;
            } else if (v13 == v5 && v3 > 1) {
                v15 = -1;
            } else {
                v15 = 0;
            }
            s32 v16;
            if (v14 == v4 && v2 > 1) {
                v16 = -2;
            } else if (v14 == v5 && v3 > 1) {
                v16 = -1;
            } else {
                v16 = 0;
            }
            if (v15 > v16) {
                v9.mUnk_00[k] = v12;
                v9.mUnk_00[k + 1] = v11;
            }
        }
    }
    for (s32 i = 0; i < 5; i++) {
        s32 v17 = this[i].mUnk_42;
        if ((v4 == v17 && v2 > 1) || (v5 == v17 && v3 > 1)) {
            this[i].mUnk_47 = 1;
        } else {
            this[i].mUnk_47 = 0;
        }
    }
    for (s32 i = 0; i < 5; i++) {
        this[v9.mUnk_00[i]].func_ov129_020d5f70(i);
    }
    for (s32 i = 0; i < 5; i++) {
        if (i != v9.mUnk_00[i]) {
            return 1;
        }
    }
    return 0;
}

s32 UnkStruct_020d53d0::func_ov129_020d6ad8(s16 *a) {
    s32 v1 = 0;
    s16 v2[6] = {0, 0, 0, 0, 0, 0};
    s32 v3 = 0;
    s32 v4 = 0;
    s16 v5 = 6;
    s16 v6 = 6;
    for (s32 i = 0; i < 5; i++) {
        v2[this[i].mUnk_42]++;
    }
    for (s32 j = 0; j < 6; j++) {
        s32 v7 = v2[j];
        if (v3 <= v7) {
            v4 = v3;
            v6 = v5;
            v3 = v7;
            v5 = j;
        } else if (v4 <= v7) {
            v4 = v7;
            v6 = j;
        }
    }
    if (v3 == v4) {
        if (v5 < v6) {
            s16 v8 = v5;
            v5 = v6;
            v6 = v8;
        }
    }
    switch (v3) {
        case 2:
            if (v4 == 2) {
                v1 = 2;
            } else {
                v1 = 1;
            }
            break;
        case 3:
            if (v4 == 2) {
                v1 = 4;
            } else {
                v1 = 3;
            }
            break;
        case 4:
            v1 = 5;
            break;
        case 5:
            v1 = 6;
            break;
    }
    if (a != 0) {
        if (v3 > 1) {
            a[0] = v5;
        }
        if (v4 > 1) {
            a[1] = v6;
        }
    }
    return v1;
}

s32 UnkStruct_020d53d0::func_ov129_020d6c10(UnkStruct_020d53d0 *a) {
    s16 v1[6] = {0, 0, 0, 0, 0, 0};
    s16 v2[6] = {0, 0, 0, 0, 0, 0};
    s32 v3 = 0;
    s32 v4 = 0;
    s16 v5 = 6;
    s16 v6 = 6;
    s32 v7 = 0;
    s32 v8 = 0;
    s16 v9 = 6;
    s16 v10 = 6;
    s32 i = 0;
    UnkStruct_020d53d0 *v11 = this;
    UnkStruct_020d53d0 *v12 = a;
    for (; i < 5; i++) {
        v1[v11->mUnk_42]++;
        v11++;
        v2[v12->mUnk_42]++;
        v12++;
    }
    for (s32 j = 0; j < 6; j++) {
        s32 v13 = v1[j];
        if (v3 <= v13) {
            v4 = v3;
            v6 = v5;
            v3 = v13;
            v5 = j;
        } else if (v4 <= v13) {
            v4 = v13;
            v6 = j;
        }
        s32 v14 = v2[j];
        if (v7 <= v14) {
            v8 = v7;
            v10 = v9;
            v7 = v14;
            v9 = j;
        } else if (v8 <= v14) {
            v8 = v14;
            v10 = j;
        }
    }
    if (v3 == v4) {
        if (v5 < v6) {
            s16 v15 = v5;
            v5 = v6;
            v6 = v15;
        }
    }
    if (v7 == v8) {
        if (v9 < v10) {
            s16 v16 = v9;
            v9 = v10;
            v10 = v16;
        }
    }
    s32 v17;
    if (v3 > v7) {
        v17 = 1;
    } else if (v3 < v7) {
        v17 = -1;
    } else if (v4 > v8) {
        v17 = 1;
    } else if (v4 < v8) {
        v17 = -1;
    } else if (v3 == 1 && v7 == 1) {
        v17 = 0;
    } else if (v5 > v9) {
        for (s32 i = 0; i < 5; i++) {
            if (v5 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
        }
        v17 = 1;
    } else if (v5 < v9) {
        for (s32 i = 0; i < 5; i++) {
            if (v9 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
        }
        v17 = -1;
    } else if (v4 == 1 && v8 == 1) {
        for (s32 i = 0; i < 5; i++) {
            if (v5 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
            if (v9 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
        }
        v17 = 0;
    } else if (v6 > v10) {
        for (s32 i = 0; i < 5; i++) {
            if (v5 == this[i].mUnk_42 || v6 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
        }
        v17 = 1;
    } else if (v6 < v10) {
        for (s32 i = 0; i < 5; i++) {
            if (v9 == a[i].mUnk_42 || v10 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
        }
        v17 = -1;
    } else {
        for (s32 i = 0; i < 5; i++) {
            if (v9 == a[i].mUnk_42 || v10 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
            if (v5 == this[i].mUnk_42 || v6 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
        }
        v17 = 0;
    }
    UnkStruct_020d53d0 *v18 = 0;
    if (v17 == -1) {
        v18 = this;
    } else if (v17 == 1) {
        v18 = a;
    }
    if (v18 != 0) {
        for (s32 i = 0; i < 5; i++) {
            v18[i].mUnk_3c = 0;
        }
    }
    return v17;
}

BOOL UnkStruct_020d53d0::func_ov129_020d6fcc() {
    for (s32 i = 0; i < 5; i++) {
        if (this[i].mUnk_34 < 16384) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_020d53d0::func_ov129_020d6ff8(s32 a) {
    for (s32 i = 0; i < 5; i++) {
        if (a != this[i].mUnk_45) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_020d53d0::func_ov129_020d7024(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 5; i++) {
        if (a == this[i].mUnk_45) {
            v1++;
        }
    }
    return v1;
}

s32 UnkStruct_020d53d0::func_ov129_020d7050(s32 a) {
    for (s32 i = 0; i < 5; i++) {
        if (a == this[i].mUnk_45) {
            return i;
        }
    }
    return -1;
}

// non-matching: regs: in the reset loop mov r0, ip and the loads in r1 (ldr r1, [r3, ip, lsl #2]), not mov r1, ip and the
// loads in r0; v3 in r3 and the index in r4 in the last loop, not r4 and r3; 6 words differ (first +0x40)
u8 func_ov129_020d707c(void) {
    u8 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 6; i++) {
        v2 += data_ov129_02119830[i];
    }
    if (v2 == 0) {
        for (s32 i = 0; i < 6; i++) {
            data_ov129_02119830[i] = data_ov129_02121da0[i];
            v2 += data_ov129_02119830[i];
            data_ov129_02121da0[i] = 0;
        }
    }
    s32 v3 = (s32) ((func_0200e6f4() & 0x7fffffff) >> 19) * v2 >> 12;
    for (s32 i = 0; i < 6; i++) {
        v3 -= data_ov129_02119830[i];
        if (v3 < 0) {
            data_ov129_02119830[i]--;
            v1 = i;
            break;
        }
    }
    return v1;
}

void func_ov129_020d713c(s32 a) {
    for (s32 i = 0; i < 6; i++) {
        data_ov129_02119830[i] = a;
        data_ov129_02121da0[i] = 0;
    }
}

s32 UnkStruct_020d9000::func_vd3() {
    return 1;
}

// non-matching: regs: v17 in r4, the pointer to mUnk_1bc0 in r5 and the loop index in r6, not v17 in r6, the pointer in r4
// and the index in r5; 10 words differ (first +0x270)
s32 UnkStruct_020d9000::func_vd9() {
    mUnk_160c.func_ov129_020bc9b0();
    if (mUnk_1f20 != 0) {
        func_ov129_020b9018(mUnk_1f1e, 237, 17, -1, -1);
    }
    mUnk_c0.func_ov127_0209dc5c();
    Unk02115534 v1 = data_ov129_02115534;
    Unk02115534 v2 = data_ov129_02115540;
    s32 v3 = v2.mUnk_00[data_02088804 - 2];
    s32 v4 = v1.mUnk_00[data_02088804 - 2];
    s32 v5 = 144;
    s32 v6 = 96;
    s32 v7 = 0;
    s32 v8 = 232;
    s32 v9 = 1;
    s32 v10 = 2;
    s32 v11 = 0;
    u8 v17;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_1f38[i] != 0) {
            s32 v14;
            s32 v15;
            s32 v16;
            s32 v12 = mUnk_1f40[i];
            void *v13 = data_ov129_0211bc44[10];
            if (v12 < 0) {
                v12 = -v12;
                v13 = data_ov129_0211bc44[16];
            }
            if (i == data_020887f0) {
                v14 = v5;
                v15 = v6;
                v16 = v7;
            } else {
                UnkStruct_020391e8 v18 = mUnk_1cc0[i].func_v2();
                v15 = v4 + 160;
                v14 = v8;
                v16 = v9;
                v4 += v3;
                if (v12 < 10) {
                    if (v12 > -10) {
                        v14 += 16;
                    }
                }
            }
            func_ov129_020b8ef4(v14, v15, v12, v16, -1, v10, v11);
            func_ov127_02099a64(v13, v14 - 16, v15, v16, -1);
            func_ov129_020b9194(v14 - 32, v15, v16, -1);
        }
    }
    func_ov129_020d5f98();
    mUnk_118c.func_ov129_020bf8f0();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if ((data_0208b594 & 8) != 0 || mUnk_1cc0[i].mUnk_68 != 1) {
                mUnk_1cc0[i].func_ov129_020bc264();
            }
        }
    }
    v17 = (mUnk_bc + (data_ov129_02121d9c & 255)) & 3;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && v17 == i) {
            mUnk_1bc0[i].func_ov129_020d5d80();
            break;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && v17 != i) {
            mUnk_1bc0[i].func_ov129_020d5d80();
        }
    }
    mUnk_129c.func_ov127_0209e8bc();
    return 1;
}
