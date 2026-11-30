#include "ov054/code_0215f208_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk021718b8 data_ov054_021718b8[5] = {
    {&UnkStruct_0215fe4c::func_ov054_0215f9dc, (Unk0215fe4cFn) &UnkStruct_0215fe4c::func_ov054_0215f974},
    {&UnkStruct_0215fe4c::func_ov054_0215f964, (Unk0215fe4cFn) &UnkStruct_0215fe4c::func_ov054_0215f92c},
    {0, (Unk0215fe4cFn) &UnkStruct_0215fe4c::func_ov054_0215f7e4},
    {0, (Unk0215fe4cFn) &UnkStruct_0215fe4c::func_ov054_0215f794},
    {&UnkStruct_0215fe4c::func_ov054_0215f748, (Unk0215fe4cFn) &UnkStruct_0215fe4c::func_ov054_0215f710}};
Unk0215fe4cFn data_ov054_021718a8[2] = {(Unk0215fe4cFn) &UnkStruct_0215fe4c::func_ov054_0215f6d8,
                                        (Unk0215fe4cFn) &UnkStruct_0215fe4c::func_ov054_0215f400};

inline UnkStruct_0204d23c::UnkStruct_0204d23c() {
    func_0204d2ac((Unk0204d2ac *) this);
}

inline UnkStruct_0204d23c::~UnkStruct_0204d23c() {
    func_0204d23c((Unk0204d2ac *) this);
}

static inline BOOL func_ov054_0215f7e4_inline(Unk02020608 *a) {
    return a->mUnk_7a9 == 5;
}

s32 UnkStruct_0215fe4c::func_v3() {
    data_ov054_021718a4 = 0;
    return TRUE;
}

s32 UnkStruct_0215fe4c::func_v9() {
    if (mUnk_7e != 0) {
        UnkStruct_020391e8 v1(data_0208770c, data_020876fc);
        s32 v2;
        for (v2 = 0; v2 < 5; v2++) {
            if ((mUnk_7e & (1 << v2)) != 0) {
                func_0200d87c(data_ov054_0216e29c, mUnk_64[v2].mUnk_00, mUnk_7a + mUnk_64[v2].mUnk_02, 0, 0, 0,
                              (s32 *) &v1, 0, 0, 0);
            }
        }
    }
    if (mUnk_7c != 0) {
        func_0200d87c(data_ov054_0216e294, mUnk_60, mUnk_62 + mUnk_78, 0, 0, 0, 0, 0, 0, 0);
        func_0200d87c(data_ov054_0216e298, mUnk_5c, mUnk_5e + mUnk_78, 0, 0, 0, 0, 0, 0, 0);
    }
    return TRUE;
}

s32 UnkStruct_0215fe4c::func_v6() {
    if (data_ov000_020ca870 != 0) {
        return TRUE;
    }
    if (mUnk_80 > 0) {
        mUnk_80 = mUnk_80 - 1;
    }
    if (mUnk_8c != 0) {
        (this->*mUnk_8c)();
    }
    if (mUnk_94 != 0) {
        (this->*mUnk_94)();
    }
    return TRUE;
}

// non-matching: size, frame: this in r5 vs r4; push {r4, r5, r6, r7, r8, lr} and sub sp, sp, #16 vs push {r4, r5, r6,
// r7, lr} and sub sp, sp, #20; ldrh r0, [r5, #126] at +0x34 vs ldrh r3, [r4, #126]; size 0x19c vs 0x1a0
void UnkStruct_0215fe4c::func_ov054_0215f400() {
    s8 v1 = mUnk_88;
    if ((u8) v1 < 5) {
        mUnk_7e = mUnk_7e & ~(1 << v1);
    }
    mUnk_88 = -1;
    u16 v10 = mUnk_7e;
    if (v10 != 0) {
        s32 v2 = data_020876fc;
        s32 v3 = data_02085a7c;
        s32 v4 = data_ov000_020cad94[v3];
        s32 v5 = data_ov000_020cae1c[v3];
        s32 v6 = data_ov000_020cadb4[v3];
        s32 v7 = -v4 + (0x8000 - MUL_FIXED12_ROUNDED(v2, 0x8000));
        s32 v8;
        for (v8 = 0; v8 < 5; v8++) {
            if ((v10 & (1 << v8)) != 0) {
                UnkStruct_02039208 v9(v5, v7, 0x100000);
                v9.mUnk_04 = v5 + MUL_FIXED12_ROUNDED(mUnk_64[v8].mUnk_00 << 12, v6);
                v9.mUnk_08 = v7 - MUL_FIXED12_ROUNDED(((mUnk_7a + mUnk_64[v8].mUnk_02) << 12) + 0x8000, v6);
                (this->*mUnk_9c)(&v9, v8);
                mUnk_88 = v8;
                return;
            }
        }
    } else {
        func_ov054_0215fa0c(2);
    }
}

void UnkStruct_0215fe4c::func_ov054_0215f5a0(UnkStruct_02039208 *a, s32 b) {
    UnkStruct_02039208 v1(0, 0x6000, 0x100000);
    func_ov054_0215f62c(&v1, a, b);
    func_ov010_020d0d18(a, &v1);
}

void UnkStruct_0215fe4c::func_ov054_0215f5fc(UnkStruct_02039208 *a, s32 b) {
    func_ov000_020a0b64(0x1f, 0x1887, a, 0, 0, 0);
}

void UnkStruct_0215fe4c::func_ov054_0215f62c(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c) {
    UnkStruct_02039208 v1(0, 0x1000, 0x100000);
    Unk02020608 *v2 = (Unk02020608 *) func_020205ec();
    if (v2 != 0) {
        s32 v3 = v2->mUnk_5c.mUnk_04 - b->mUnk_04;
        if (v3 > 0) {
            v1.mUnk_04 = v1.mUnk_04 + 1;
        } else if (v3 < 0) {
            v1.mUnk_04 = v1.mUnk_04 - 1;
        }
        v1.mUnk_08 = v1.mUnk_08 + ((c - 1) << 10);
    }
    a->mUnk_04 = v1.mUnk_04;
    a->mUnk_08 = v1.mUnk_08;
    a->mUnk_0c = v1.mUnk_0c;
}

void UnkStruct_0215fe4c::func_ov054_0215f6d8() {
    mUnk_7a = mUnk_78;
    if (mUnk_80 != 0) {
        return;
    }
    mUnk_88 = -1;
    func_ov054_0215fa0c(1);
}

void UnkStruct_0215fe4c::func_ov054_0215f710() {
    if (mUnk_80 > 0) {
        mUnk_7c = (mUnk_7c + 1) & 1;
        return;
    }
    func_ov054_0215fa4c(0);
}

BOOL UnkStruct_0215fe4c::func_ov054_0215f748() {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        mUnk_9c = data_ov054_0216e2a0;
    } else {
        mUnk_9c = data_ov054_0216e2d8;
    }
    return TRUE;
}

void UnkStruct_0215fe4c::func_ov054_0215f794() {
    if (mUnk_80 != 0) {
        return;
    }
    if (mUnk_78 > -20) {
        mUnk_78 = mUnk_78 - 2;
    }
    if (mUnk_78 != -20) {
        return;
    }
    func_ov054_0215fa4c(0);
}

// non-matching: size: this in r5, v1 in r4, v2 in r6 vs r6, r5, r4; no mov r4, #0 before the ands at +0x44; mov r6, #1
// and mov r6, #0 with a b between them vs mov r4, #1 before the bne and moveq r4, #0 after the cmp; size 0x150 vs 0x148
void UnkStruct_0215fe4c::func_ov054_0215f7e4() {
    if (!func_ov054_0215f7e4_inline((Unk02020608 *) func_020205ec())) {
        s32 v1 = func_02020114((s8) data_02085a7c);
        s32 v2 = 0;
        if ((data_ov000_020ca8c0 & 3) != 0) {
            if (((Unk02020608 *) func_020205ec())->mUnk_7ac != 3) {
                v2 = 1;
            }
        }
        BOOL v3 = func_0202013c((s8) data_02085a7c) == 0;
        v2 = v2 || v3;
        if (mUnk_82 < v1) {
            s32 v5 = 5;
            if (v2 != 0) {
                v5 = 15;
            }
            mUnk_82 = mUnk_82 + v5;
            if (mUnk_82 > v1) {
                mUnk_82 = v1;
            }
        }
        func_ov054_0215fb2c();
        if (v2 == 0) {
            return;
        }
        if (mUnk_80 == 0) {
            mUnk_80 = 30;
        }
        if (mUnk_82 != v1) {
            return;
        }
        if (func_ov054_0215fabc() != 0) {
            func_ov054_0215fa4c(4);
            func_ov054_0215fa0c(0);
        } else {
            func_ov054_0215fa4c(3);
        }
    } else {
        func_ov054_0215fa4c(3);
    }
}

void UnkStruct_0215fe4c::func_ov054_0215f92c() {
    if (mUnk_78 < 0) {
        mUnk_78 = mUnk_78 + 2;
    }
    if (mUnk_78 != 0) {
        return;
    }
    func_ov054_0215fa4c(2);
}

BOOL UnkStruct_0215fe4c::func_ov054_0215f964() {
    mUnk_7c = 1;
    return TRUE;
}

void UnkStruct_0215fe4c::func_ov054_0215f974() {
    if (func_0202013c((s8) data_02085a7c) <= 0) {
        return;
    }
    if (func_ov054_0215f7e4_inline((Unk02020608 *) func_020205ec())) {
        return;
    }
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    func_ov054_0215fa4c(1);
}

BOOL UnkStruct_0215fe4c::func_ov054_0215f9dc() {
    mUnk_82 = 0;
    mUnk_84 = 0;
    mUnk_7c = 0;
    mUnk_87 = 0;
    func_ov054_0215fc74();
    mUnk_86 = 0;
    return TRUE;
}

// non-matching: size: blt over the data_020848dc copy and a bx lr after it vs ldrge, strge and bxge on that copy; size
// 0x44 vs 0x40
void UnkStruct_0215fe4c::func_ov054_0215fa0c(s32 a) {
    if (a >= 2) {
        mUnk_94 = 0;
        return;
    }
    mUnk_94 = data_ov054_021718a8[a];
}

void UnkStruct_0215fe4c::func_ov054_0215fa4c(s32 a) {
    Unk021718b8 *v1 = data_ov054_021718b8 + a;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_00 != 0) {
        if ((this->*v1->mUnk_00)() == 0) {
            return;
        }
    }
    mUnk_8c = v1->mUnk_08;
}

// non-matching: sched: add r1, r0, #126 before mov ip, #1 and the ble vs after that ble; 3 words differ (first +0x3c)
BOOL UnkStruct_0215fe4c::func_ov054_0215fabc() {
    s32 v1 = mUnk_82 / 200;
    s32 v2 = 0;
    if (v1 > 5) {
        v1 = 5;
    }
    s32 v3 = 0;
    if (v1 > 0) {
        u16 *v4 = &mUnk_7e;
        v2 = 1;
        for (; v3 < v1; v3++) {
            *v4 = *v4 | (v2 << v3);
        }
    }
    return v2;
}

// non-matching: regs, order: v0 in r4 vs r3, v1 in lr vs ip, data_ov054_0216e294 address in r3 vs r5; cmp lr, #5 before
// the second smull vs after the first add; 42 words differ (first +0x8)
void UnkStruct_0215fe4c::func_ov054_0215fb2c() {
    s32 v0 = mUnk_82;
    if (mUnk_84 == v0) {
        return;
    }
    s32 v1 = v0 / 200;
    s32 v2 = (v0 - v1 * 200) / 10;
    Unk0216e294 *v3 = (Unk0216e294 *) data_ov054_0216e294;
    Unk0216e294 *v4 = data_ov054_0216e358[20];
    if (v1 > 5) {
        v1 = 5;
    }
    s32 v5;
    for (v5 = 0; v5 < v1; v5++) {
        v3->t = v4->t;
        v3->l = v4->l;
        v3++;
    }
    if (v1 < 5) {
        Unk0216e294 *v6 = data_ov054_0216e358[v2];
        v3->t = v6->t;
        v3->l = v6->l;
    }
    mUnk_84 = mUnk_82;
}

void UnkStruct_0215fe4c::func_ov054_0215fc74() {
    Unk0216e294 *v1 = (Unk0216e294 *) data_ov054_0216e294;
    Unk0216e294 *v2 = data_ov054_0216e358[0];
    s32 v3;
    for (v3 = 0; v3 < 5; v3++) {
        v1->t = v2->t;
        v1->l = v2->l;
        v1++;
    }
}

s32 UnkStruct_0215fe4c::func_v0() {
    data_ov054_021718a4 = this;
    Unk02003bf8D v1;
    func_0200429c(&v1, 3);
    mUnk_5c = v1.x;
    mUnk_5e = v1.y;
    Unk02003bf8D v2;
    func_0200429c(&v2, 4);
    mUnk_60 = v2.x;
    mUnk_62 = v2.y;
    s32 v4;
    s32 v3 = (s16) (mUnk_5c - 46);
    for (v4 = 0; v4 < 5; v4++) {
        mUnk_64[v4].mUnk_00 = v3;
        mUnk_64[v4].mUnk_02 = mUnk_5e;
        v3 += 23;
    }
    mUnk_78 = -20;
    mUnk_7a = 0;
    func_ov054_0215fa4c(0);
    func_ov054_0215fa0c(2);
    mUnk_7e = 0;
    mUnk_80 = 0;
    return TRUE;
}

UnkStruct_0215fe4c::~UnkStruct_0215fe4c() {
    func_0207ff4c(mUnk_64, 5, 4, (void (*)(void *)) func_02003878);
}

// non-matching: order: ldr r1 and str r1, [r4] before the func_0204d2ac call vs after it; 4 words differ (first +0x8)
UnkStruct_0215fe4c::UnkStruct_0215fe4c() {
    func_02080050(mUnk_64, 5, 4, (void *) func_ov054_0215fea4, (void *) func_02003878);
}

void func_ov054_0215fea4(void *a) {}

UnkStruct_0215fe4c *func_ov054_0215fea8(void) {
    return new UnkStruct_0215fe4c;
}
