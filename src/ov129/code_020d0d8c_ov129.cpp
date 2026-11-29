#include "ov129/code_020d0d8c_ov129.h"

// non-matching: frame, regs, order: `sub sp, sp, #4` and `mov fp, r0` at entry, not `sub sp, sp, #12` and `str r0, [sp]`;
// `and r5, r1, #1` before the loop, not `ands r6, r2, #1` inside it;
// 55 words differ (first +0x4)
void UnkStruct_020d0b14::func_ov129_020d0d8c(s32 a) {
    if (mUnk_1790[a].mUnk_0c != 0) {
        return;
    }
    s32 v1 = a & 4;
    s32 v2 = a & 2;
    s32 v4 = a & 3;
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_38 != 0 && mUnk_c0[i].mUnk_37 == 5 && (v1 != 0 ? 1 : 0) == mUnk_c0[i].mUnk_40 &&
            mUnk_c0[i].mUnk_36 == (v2 != 0 ? 1 : 0)) {
            if ((v4 & 1) != 0) {
                if (mUnk_c0[i].mUnk_04 >= 0x60000) {
                    mUnk_c0[i].mUnk_37 = 6;
                    mUnk_c0[i].mUnk_3b = 0;
                }
            } else {
                if (mUnk_c0[i].mUnk_04 <= 0x60000) {
                    mUnk_c0[i].mUnk_37 = 6;
                    mUnk_c0[i].mUnk_3b = 0;
                }
            }
        }
    }
    func_ov130_021232a8(113);
    mUnk_1790[a].mUnk_0c = 1;
    mUnk_1790[a].mUnk_08 = 0;
    mUnk_1790[a].mUnk_0d = 0;
}

void UnkStruct_020d0b14::func_ov129_020d0ea4() {
    for (s32 i = 0; i < 8; i++) {
        (this->*data_ov129_02121c90[mUnk_1790[i].mUnk_0c])(i);
    }
}

void UnkStruct_020d0b14::func_ov129_020d0efc() {
    for (s32 i = 0; i < 8; i++) {
        mUnk_1790[i].mUnk_00 = data_ov129_02115190[i];
        mUnk_1790[i].mUnk_04 = data_ov129_021151b0[i];
        mUnk_1790[i].mUnk_08 = 0;
        mUnk_1790[i].mUnk_0c = 0;
    }
}

// non-matching: regs, sched: `mov r7, #1` before the loop, not `mov r6, #1`; `movne r3, r7` at +0x88 and +0xa4, not
// `moveq r3, r7` and `moveq r3, r5`; `moveq r3, r6` at +0x8c, not `movne r3, r6`; 7 words differ (first +0x18)
void UnkStruct_020d0b14::func_ov129_020d0f54() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1750[i].mUnk_0d != 0) {
            s32 v2 = mUnk_1750[i].mUnk_00 >> 12;
            s32 v3 = mUnk_1750[i].mUnk_04 >> 12;
            u8 v5 = mUnk_1750[i].mUnk_0e;
            void *v1 = (i & 1) != 0 ? data_ov127_020b2e48[v5] : data_ov127_020b2eb8[v5];
            s32 v4;
            if (mUnk_1826[data_020887f0] == 0) {
                v4 = mUnk_1750[i].mUnk_0f == 0 ? 0 : 1;
            } else {
                v4 = mUnk_1750[i].mUnk_0f == 1 ? 0 : 1;
            }
            func_ov127_02099a00(v1, v2, v3, v4, 2);
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d1028() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1750[i].mUnk_0c != 0) {
            mUnk_1750[i].mUnk_08++;
            if (mUnk_1750[i].mUnk_08 >= 4) {
                mUnk_1750[i].mUnk_08 = 0;
                mUnk_1750[i].mUnk_0e++;
                mUnk_1750[i].mUnk_0e &= 3;
            }
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d10a4(s32 a, u16 b) {
    mUnk_1750[a].mUnk_0c = 1;
    mUnk_1750[a].mUnk_0d = 1;
    mUnk_1750[a].mUnk_00 = 0x80000;
    mUnk_1750[a].mUnk_04 = data_ov129_02115180[a] << 12;
    mUnk_1750[a].mUnk_08 = 0;
    mUnk_1750[a].mUnk_0e = 0;
    mUnk_1750[a].mUnk_0f = b;
}

void UnkStruct_020d0b14::func_ov129_020d10f8() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1750[i].mUnk_0c = 0;
        mUnk_1750[i].mUnk_0d = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d1120(s32 a, s32 b) {
    s32 v1 = a;
    if (b != 0) {
        v1 += 2;
    }
    if (mUnk_1710[v1].mUnk_0c != 0) {
        return;
    }
    mUnk_1710[v1].mUnk_0c = 1;
    func_ov130_021232a8(0x165);
    if ((v1 & 1) != 0) {
        return;
    }
    func_ov129_020d10a4(v1, mUnk_1710[v1].mUnk_0a);
}

// non-matching: regs, sched: `mov r7, #1` before the loop, not `mov r6, #1`; `movne r3, r7` at +0x88 and +0xa4, not
// `moveq r3, r7` and `moveq r3, r5`; `moveq r3, r6` at +0x8c, not `movne r3, r6`; 7 words differ (first +0x18)
void UnkStruct_020d0b14::func_ov129_020d1190() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1710[i].mUnk_0e != 0) {
            s32 v2 = mUnk_1710[i].mUnk_00 >> 12;
            s32 v3 = mUnk_1710[i].mUnk_04 >> 12;
            u8 v5 = mUnk_1710[i].mUnk_0f;
            void *v1 = (i & 1) != 0 ? data_ov127_020b3654[v5] : data_ov127_020b3748[v5];
            s32 v4;
            if (mUnk_1826[data_020887f0] == 0) {
                v4 = mUnk_1710[i].mUnk_0a == 0 ? 0 : 1;
            } else {
                v4 = mUnk_1710[i].mUnk_0a == 1 ? 0 : 1;
            }
            func_ov127_02099a00(v1, v2, v3, v4, 2);
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d1264(s32 a) {
    if (mUnk_1710[a].mUnk_0f != 0) {
        mUnk_1710[a].mUnk_08++;
        if (mUnk_1710[a].mUnk_08 >= 3) {
            mUnk_1710[a].mUnk_08 = 0;
            mUnk_1710[a].mUnk_0f--;
        }
    } else {
        mUnk_1710[a].mUnk_0c = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d12d4() {}

void UnkStruct_020d0b14::func_ov129_020d12d8(s32 a) {
    mUnk_1710[a].mUnk_08++;
    if (mUnk_1710[a].mUnk_08 < 5) {
        return;
    }
    mUnk_1710[a].mUnk_08 = 0;
    mUnk_1710[a].mUnk_0f++;
    s32 v1 = a & 1;
    if (v1 == 0) {
        if (mUnk_1710[a].mUnk_0f == 2 || mUnk_1710[a].mUnk_0f == 4) {
            if ((a & 2) != 0) {
                mUnk_1750[2].mUnk_04 += 0x8000;
            } else {
                mUnk_1750[0].mUnk_04 += 0x8000;
            }
        }
    }
    if (mUnk_1710[a].mUnk_0f == 3 && v1 != 0) {
        func_ov129_020d10a4(a, mUnk_1710[a].mUnk_0a);
    }
    if (mUnk_1710[a].mUnk_0f >= 4) {
        mUnk_1710[a].mUnk_0c = 2;
    }
}

void UnkStruct_020d0b14::func_ov129_020d13d0(s32 a) {
    mUnk_1710[a].mUnk_08 = 0;
}

void UnkStruct_020d0b14::func_ov129_020d13e4() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1710[i].mUnk_0d != 0) {
            (this->*data_ov129_02121ce0[mUnk_1710[i].mUnk_0c])(i);
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d1448() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1710[i].mUnk_0d = 1;
        mUnk_1710[i].mUnk_0e = 1;
        mUnk_1710[i].mUnk_0c = 0;
        mUnk_1710[i].mUnk_00 = data_ov129_02115150[i] << 12;
        mUnk_1710[i].mUnk_04 = data_ov129_02115160[i] << 12;
        mUnk_1710[i].mUnk_0f = 0;
        mUnk_1710[i].mUnk_08 = 0;
        if ((i & 2) != 0) {
            mUnk_1710[i].mUnk_0a = 1;
        } else {
            mUnk_1710[i].mUnk_0a = 0;
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d14c4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1710[i].mUnk_0d = 0;
        mUnk_1710[i].mUnk_0e = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d14ec(s32 a) {
    mUnk_1822[mUnk_c0[a].mUnk_3f] = 0;
    mUnk_c0[a].mUnk_37 = 1;
    mUnk_c0[a].mUnk_32 += 64;
    mUnk_c0[a].mUnk_3f = 255;
    func_ov129_020d16c4(a);
    func_ov129_020d15ac(a);
}

void UnkStruct_020d0b14::func_ov129_020d1550(s32 a) {
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_38 != 0 && i != a && mUnk_c0[i].mUnk_40 == mUnk_c0[a].mUnk_40) {
            mUnk_c0[i].mUnk_37 = 3;
            mUnk_c0[i].mUnk_30 = 32;
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d15ac(s32 a) {
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    if (mUnk_c0[a].mUnk_36 != 0) {
        if (v1 >= 56) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        if (mUnk_182a == 0) {
            mUnk_182b = mUnk_c0[a].mUnk_40;
        }
        mUnk_182a = 1;
        mUnk_c0[a].mUnk_32 = 0;
        mUnk_c0[a].mUnk_37 = 4;
        mUnk_c0[a].mUnk_34 = 3;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        func_ov129_020d1550(a);
    } else {
        if (v1 <= 200) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        if (mUnk_182a == 0) {
            mUnk_182b = mUnk_c0[a].mUnk_40;
        }
        mUnk_182a = 1;
        mUnk_c0[a].mUnk_32 = 0;
        mUnk_c0[a].mUnk_37 = 4;
        mUnk_c0[a].mUnk_34 = 3;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        func_ov129_020d1550(a);
    }
}

void UnkStruct_020d0b14::func_ov129_020d16c4(s32 a) {
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    if (mUnk_c0[a].mUnk_36 != 0) {
        if (v1 <= 200) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        mUnk_c0[a].mUnk_37 = 5;
        mUnk_c0[a].mUnk_34 = 0;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        mUnk_c0[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_c0[a].mUnk_00);
    } else {
        if (v1 >= 56) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        mUnk_c0[a].mUnk_37 = 5;
        mUnk_c0[a].mUnk_34 = 0;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        mUnk_c0[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_c0[a].mUnk_00);
    }
}

void UnkStruct_020d0b14::func_ov129_020d17b4(s32 a) {
    if (mUnk_182a != 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = 0;
        if (data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0) {
            v1 = 1;
        }
        if (v1 != 0 && (data_02088854[i] & 2) != 0 && mUnk_c0[i].mUnk_3f == 255 && mUnk_1826[i] == mUnk_c0[a].mUnk_40 &&
            mUnk_1822[i] == 0) {
            s32 v2 = data_0208b4c8[i].mUnk_02 - (mUnk_c0[a].mUnk_00 >> 12);
            s32 v3 = data_0208b4c8[i].mUnk_03 - (mUnk_c0[a].mUnk_04 >> 12);
            if (v2 <= 12 && v2 >= -12 && v3 <= 15 && v3 >= -15) {
                mUnk_1822[i] = 1;
                mUnk_c0[a].mUnk_3f = i;
                mUnk_c0[a].mUnk_34 = 1;
                mUnk_c0[a].mUnk_37 = 2;
                mUnk_c0[a].mUnk_08 = v2 << 12;
                mUnk_c0[a].mUnk_0c = v3 << 12;
                func_ov130_02123270(0x15b, mUnk_c0[a].mUnk_00);
                return;
            }
        }
    }
}

// non-matching: regs: the mul result is in r2, not ip (`mul r2, r1, r2`), the add r0, #192 base in r7, not r4, and the
// ldr at +0x18 loads into r3, not r2; same instructions in the same order; 99 words differ (first +0xc)
void UnkStruct_020d0b14::func_ov129_020d1918(s32 a) {
    s32 v4 = 0;
    s32 *v9 = &mUnk_c0[a].mUnk_00;
    s32 *v10 = &mUnk_c0[a].mUnk_04;
    s32 v2 = *v9 >> 12;
    s32 v3 = *v10 >> 12;
    if (v2 + 12 > 256) {
        mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        *v9 = 999424;
    } else if (v2 - 12 < 0) {
        mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        *v9 = 49152;
    }
    if (v3 + 12 > 184) {
        mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        *v10 = 704512;
    } else if (v3 - 12 < 8) {
        mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        *v10 = 81920;
    }
    s32 v5 = *v9 >> 12;
    s32 v6 = *v10 >> 12;
    if (v5 - 12 < 56 && v6 - 12 < 72) {
        s32 v7 = v5 - 8;
        s32 v8 = v6 - 24;
        if (v7 > v8) {
            *v9 = 278528;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            *v10 = 344064;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            *v9 = 278528;
            *v10 = 344064;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 1;
    }
    if (v5 - 12 < 56 && v6 + 12 > 136) {
        s32 v7 = v5 - 8;
        s32 v8 = 184 - v6;
        if (v7 > v8) {
            *v9 = 278528;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            *v10 = 507904;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            *v9 = 278528;
            *v10 = 507904;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 2;
    }
    if (v5 + 12 > 200 && v6 - 12 < 72) {
        s32 v7 = 248 - v5;
        s32 v8 = v6 - 24;
        if (v7 > v8) {
            *v9 = 770048;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            *v10 = 344064;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            *v9 = 770048;
            *v10 = 344064;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 3;
    }
    if (v5 + 12 > 200 && v6 + 12 > 136) {
        s32 v7 = 248 - v5;
        s32 v8 = 184 - v6;
        if (v7 > v8) {
            *v9 = 770048;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            *v10 = 507904;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            *v9 = 770048;
            *v10 = 507904;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 4;
    }
    if (v4 == 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_37 != 2) {
        return;
    }
    v4--;
    if (mUnk_c0[a].mUnk_3f != 0) {
        v4 += 4;
    }
    if (mUnk_1790[v4].mUnk_0c == 0) {
        return;
    }
    func_ov129_020d14ec(a);
}

void UnkStruct_020d0b14::func_ov129_020d1c74(s32 a) {
    mUnk_c0[a].mUnk_2e++;
    s32 v2 = mUnk_c0[a].mUnk_34;
    u16 *v1 = &mUnk_c0[a].mUnk_2e;
    s32 v3 = mUnk_c0[a].mUnk_35;
    u8 *v4 = &mUnk_c0[a].mUnk_35;
    if (v2 != 3 && v2 != 0 && mUnk_182a == 0) {
        mUnk_c0[a].mUnk_24 =
            func_ov130_02123120(mUnk_c0[a].mUnk_24, 1, 0x15e, 4, 0, 0, func_ov130_02123200(mUnk_c0[a].mUnk_00), 0);
    }
    if (*v1 >= data_ov129_0211938c[v2][v3]) {
        *v1 = 0;
        v3++;
        if (v2 != 3 && mUnk_c0[a].mUnk_37 != 2 && (v2 != 0 || mUnk_c0[a].mUnk_37 != 5) && mUnk_182a == 0 &&
            mUnk_c0[a].mUnk_38 == 1) {
            if (mUnk_c0[a].mUnk_36 != 0) {
                func_ov130_02123270(348, mUnk_c0[a].mUnk_00);
            } else {
                func_ov130_02123270(0x15d, mUnk_c0[a].mUnk_00);
            }
        }
        if (v2 == 3 && v3 == 1) {
            func_ov130_02123270(356, mUnk_c0[a].mUnk_00);
        }
    }
    if (v3 >= data_ov129_0211929c[v2]) {
        if (v2 == 3) {
            mUnk_c0[a].mUnk_38 = 0;
            mUnk_c0[a].mUnk_39 = 0;
        }
        v3 = 0;
    }
    *v4 = v3;
}

void UnkStruct_020d0b14::func_ov129_020d1e00(s32 a) {
    mUnk_c0[a].mUnk_37 = 0;
    mUnk_c0[a].mUnk_3b = 0;
    mUnk_c0[a].mUnk_3f = 255;
    mUnk_c0[a].mUnk_32 = 512;
    mUnk_c0[a].mUnk_2c = ((func_0200e6f4() >> 16 & 0x7fff) * 32 >> 15) << 11;
}

void UnkStruct_020d0b14::func_ov129_020d1e60(s32 a) {
    mUnk_c0[a].mUnk_04 += mUnk_c0[a].mUnk_10;
    mUnk_c0[a].mUnk_10 += 256;
    if (mUnk_c0[a].mUnk_04 >= mUnk_c0[a].mUnk_18) {
        mUnk_c0[a].mUnk_04 = mUnk_c0[a].mUnk_18;
        mUnk_c0[a].mUnk_3b++;
    }
}

void UnkStruct_020d0b14::func_ov129_020d1ebc(s32 a) {
    mUnk_c0[a].mUnk_04 -= mUnk_c0[a].mUnk_10;
    mUnk_c0[a].mUnk_10 += 256;
    if (mUnk_c0[a].mUnk_04 >> 12 >= -24) {
        return;
    }
    if (mUnk_182a != 0) {
        mUnk_c0[a].mUnk_38 = 0;
        mUnk_c0[a].mUnk_39 = 0;
        return;
    }
    mUnk_c0[a].mUnk_3b++;
    s32 v2 = (((func_0200e6f4() >> 16 & 0x7fff) * 15 >> 15) + 1) << 4;
    s32 v3 = (((func_0200e6f4() >> 16 & 0x7fff) * 11 >> 15) + 1) << 4;
    if (v3 <= 80 || v3 >= 128) {
        if (v2 <= 64) {
            v2 += 64;
        }
        if (v2 >= 192) {
            v2 -= 64;
        }
    }
    mUnk_c0[a].mUnk_00 = v2 << 12;
    mUnk_c0[a].mUnk_04 = (v3 - 208) << 12;
    mUnk_c0[a].mUnk_18 = v3 << 12;
    mUnk_c0[a].mUnk_10 = 0x2000;
    mUnk_c0[a].mUnk_40 ^= 1;
}

void UnkStruct_020d0b14::func_ov129_020d1fdc(s32 a) {
    mUnk_c0[a].mUnk_10 = 0x4000;
    mUnk_c0[a].mUnk_3b++;
}

void UnkStruct_020d0b14::func_ov129_020d2004(s32 a) {
    (this->*data_ov129_02121cc0[mUnk_c0[a].mUnk_3b])(a);
}

// non-matching: regs, sched: the mul result is in lr, not r4 (`mul lr, r1, r2`), the ldrsh result in r4, not r6, and
// the add r3, r0, #192 base in r3, not ip; same instructions in the same order; 74 words differ (first +0x8)
void UnkStruct_020d0b14::func_ov129_020d204c(s32 a) {
    mUnk_c0[a].mUnk_00 +=
        (s32) (((s64) data_02080304[(mUnk_c0[a].mUnk_2c >> 4) * 2 + 1] * mUnk_c0[a].mUnk_10 + 0x800) >> 12);
    mUnk_c0[a].mUnk_04 +=
        (s32) (((s64) data_02080304[(mUnk_c0[a].mUnk_2c >> 4) * 2] * mUnk_c0[a].mUnk_10 + 0x800) >> 12);
    s32 v2 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v3 = mUnk_c0[a].mUnk_04 >> 12;
    if (mUnk_c0[a].mUnk_36 != 0) {
        if (v2 - 12 < 200) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 868352;
        }
        if (v2 + 12 > 256) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 999424;
        }
        if (v3 - 12 < 8) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 81920;
        } else if (v3 + 12 > 184) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 704512;
        } else if (v3 < 96 && v3 + 12 > 72) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 245760;
        } else if (v3 > 96 && v3 - 12 < 136) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 606208;
        }
    } else {
        if (v2 + 12 > 56) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 180224;
        }
        if (v2 - 12 < 0) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 49152;
        }
        if (v3 - 12 < 8) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 81920;
        } else if (v3 + 12 > 184) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 704512;
        } else if (v3 < 96 && v3 + 12 > 72) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 245760;
        } else if (v3 > 96 && v3 - 12 < 136) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 606208;
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d22e4() {}
