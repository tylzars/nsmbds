#include "ov054/code_021621a8_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_0216ff78::func_ov054_021621a8() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_49c.func_ov010_020f9e64(this);
    if (data_02085a1c != 0 || func_02006790() != 0) {
        if (data_ov000_020ca2ac != 0) {
            *data_ov000_020ca2ac |= 1;
        }
        mUnk_49c.func_ov010_020f9d2c();
        return 0;
    }
    if (mUnk_0c == 0x9e) {
        mUnk_518 = func_ov000_0209ac8c(this, &mUnk_5c);
        if ((mUnk_08 & 1) != 0) {
            mUnk_5c.mUnk_04 += 0x8000;
        }
    } else {
        mUnk_518 = func_ov000_0209acd4(this, &mUnk_5c);
        if ((mUnk_08 & 1) != 0) {
            mUnk_5c.mUnk_08 += 0x8000;
        }
    }
    mUnk_519 = 0;
    mUnk_4bc.mUnk_00 = &mUnk_3f4;
    return 1;
}

BOOL UnkStruct_0216ff78::func_ov054_021622ac() {
    BOOL v2 = func_02020608(0)->mUnk_7a9 == 5;
    if (v2 != 0) {
        return 0;
    }
    u8 v1;
    if (mUnk_0c == 0x9e) {
        v1 = func_ov000_0209ac8c(this, &mUnk_5c);
    } else {
        v1 = func_ov000_0209acd4(this, &mUnk_5c);
    }
    return v1 != mUnk_518;
}

BOOL UnkStruct_0216ff78::func_v15() {
    void *v1 = func_02009cb4(0x5c5);
    void *v2 = func_02009cb4(0x5c4);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL func_ov054_0216236c(void) {
    func_02009c64(0x5c5, 0);
    func_02009c64(0x5c4, 0);
    return 1;
}

void func_ov054_021623a0(UnkStruct_02162628 *a) {
    UnkStruct_02039208 v1(a->mUnk_30);
    if (a->mUnk_56 != 0) {
        v1.mUnk_04 += data_020cae1c[0];
        v1.mUnk_08 -= data_020cad94[0];
        if ((a->mUnk_50 & 0x8000) == 0) {
            u16 v3 = a->mUnk_54;
            UnkStruct_020391f8 v2;
            v2.mUnk_04 = 0;
            v2.mUnk_06 = 0;
            v2.mUnk_08 = v3;
            func_ov000_020a04c0(&v1, &v2, 1);
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            a->mUnk_00->mUnk_60 = data_0208b6e8;
            a->mUnk_00->func_v3((Vec3 *) &a->mUnk_40.mUnk_04);
        }
    }
}

BOOL func_ov054_021624bc(UnkStruct_02162628 *a) {
    Unk02020608 *v1 = func_02020608(0);
    UnkStruct_02039208 v2;
    a->mUnk_00->mUnk_90.func_0201feb8();
    if (a->mUnk_50 != 0) {
        a->mUnk_50 -= 1;
        s32 v3 = a->mUnk_40.mUnk_04;
        if (a->mUnk_58 != 0) {
            v3 -= 0x80;
            if (v3 < 0xc00) {
                v3 = 0xc00;
            }
        } else {
            v3 += 0xe0;
            if (v3 > 0x1000) {
                a->mUnk_58 += 1;
                v3 = 0x1000;
            }
        }
        a->mUnk_40.mUnk_04 = v3;
        a->mUnk_40.mUnk_08 = v3;
        a->mUnk_40.mUnk_0c = v3;
        a->mUnk_30.mUnk_04 = (v1->mUnk_5c.mUnk_04 & data_02085aa4) - 0x10000 - data_020cae1c[0];
        {
            UnkStruct_02039208 v4 = func_ov011_0212bbdc((UnkStruct_0209a0f4 *) v1);
            a->mUnk_30.mUnk_08 = v4.mUnk_08 + 0x8000 + data_020cad94[0];
        }
        v2.mUnk_04 = func_ov000_020be490() << 12;
        v2.mUnk_08 = -(data_020cad8c[0] + 0x20000);
        v2.mUnk_0c = 0x200000;
        ((UnkStruct_0200abc4 *) &a->mUnk_04)->func_0200abc4((Unk0200abc4 *) &v2, (s32) &a->mUnk_30, 0x60000, 0x40);
        return 0;
    }
    if (((UnkStruct_0200abc4 *) &a->mUnk_04)->func_0200ab24((Unk0200abc4 *) &a->mUnk_30) != 0) {
        return 1;
    }
    return 0;
}

// non-matching: size: str r2, [r0, #4] and bx lr vs add r0, r4, #4 and bl _ZN18UnkStruct_02039208C1Ev with push {r4,
// lr} and pop {r4, pc}; size 0x4c vs 0x5c
UnkStruct_02162628::UnkStruct_02162628() {
    mUnk_40.mUnk_04 = 0x600;
    mUnk_40.mUnk_08 = 0x600;
    mUnk_40.mUnk_0c = 0x600;
    mUnk_54 = 0;
    mUnk_56 = 0;
    mUnk_50 = 0x30;
    mUnk_58 = 0;
    mUnk_30.mUnk_0c = 0x200000;
    mUnk_00 = 0;
}

UnkStruct_0216ff78 *func_ov054_02162684(void) {
    return new UnkStruct_0216ff78;
}

UnkStruct_0216ff78 *func_ov054_021626cc(void) {
    return new UnkStruct_0216ff78;
}

BOOL UnkStruct_02170098::func_v6() {
    if (mUnk_120.mUnk_90.func_0201fe34() != 0) {
        func_0204d08c((Unk0204ccec *) this);
    }
    mUnk_120.mUnk_90.func_0201feb8();
    *mUnk_1c8.mUnk_00.mUnk_14 = mUnk_120.mUnk_90.mUnk_04;
    return 1;
}

BOOL UnkStruct_02170098::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    return 1;
}

BOOL UnkStruct_02170098::func_ov054_021627ac() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_120.mUnk_90.func_0201fe74(0x40000000);
    func_0205a270((Unk0205a094 *) mUnk_120.mUnk_58, 1, 0x8000);
    func_02059e90((Unk0205a094 *) mUnk_120.mUnk_58, 0);
    func_0205a270((Unk0205a094 *) mUnk_120.mUnk_58, 1, 0x3f000000);
    func_0205a0d8((Unk0205a094 *) mUnk_120.mUnk_58, 0, 5);
    func_0205a0d8((Unk0205a094 *) mUnk_120.mUnk_58, 1, 6);
    return 1;
}

BOOL UnkStruct_02170098::func_v15() {
    void *v1 = func_02009cb4(0x4f8);
    void *v2 = func_02009cb4(0x4f6);
    if (mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    return ((UnkStruct_02018c3c *) &mUnk_1c8)
               ->func_02018e74((Unk02018e74B *) &mUnk_120.mUnk_04, func_02009cb4(0x4f7), 0, 0) != 0;
}

// non-matching: order: bl at +0x14 to _ZN18UnkStruct_02018f28D1Ev vs func_02018f58; 0 words differ
UnkStruct_02170098::~UnkStruct_02170098() {}

UnkStruct_02170098::UnkStruct_02170098() {}

BOOL func_ov054_02162968(void) {
    func_02009c64(0x4f8, 0);
    func_02009c64(0x4f6, 0);
    func_02009c64(0x4f7, 0);
    return 1;
}

UnkStruct_02170098 *func_ov054_021629ac(void) {
    return new UnkStruct_02170098;
}

UnkStruct_02170144::~UnkStruct_02170144() {}

void func_ov054_02162bdc(void) {}

s32 UnkStruct_02170144::func_ov054_02162be0(UnkStruct_02098c78 *a) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mUnk_d4e & (u16) (1 << i)) != 0 && a == (UnkStruct_02098c78 *) &mUnk_48c[i]) {
            return i;
        }
    }
    return -1;
}

static inline BOOL func_ov054_02162c44_inline(Unk021700e8 *a, Unk021700e8 *b) {
    BOOL v1 = 1;
    if (a->mUnk_00 == b->mUnk_00) {
        if (a->mUnk_04 == b->mUnk_04 || a->mUnk_00 == 0) {
            v1 = 0;
        }
    }
    return v1 == 0;
}

// non-matching: size, frame: ldr r3, [r0, #1160] and cmp r3, ip vs add r4, r0, r2 and ldr r4, [r4, #4] and cmp r4, r3
// in each of the two compares; mov r3, #2097152 vs mov ip, #2097152 and ldr r4, [pc, #420] vs ldr r5, [pc, #452] at
// entry; push {r4, r5, lr} and sub sp, sp, #68 vs push {r4, r5, r6, lr} and sub sp, sp, #64; size 0x1d8 vs 0x1fc
void UnkStruct_02170144::func_ov054_02162c44(s32 a) {
    UnkStruct_02039208 v1;
    UnkStruct_020391e8 v2(0);
    UnkStruct_020391e8 v3(0);
    Unk021700e8 v4 = data_ov054_021700e8;
    s32 v5 = data_02085a7c;
    v1.mUnk_0c = 0x200000;
    if (func_ov054_02162c44_inline(&mUnk_484, &v4)) {
        v2.mUnk_04 = data_ov000_020caf20[v5].mUnk_00;
        v2.mUnk_08 = data_ov000_020caf40[v5].mUnk_00;
        v3.mUnk_04 = data_ov000_020caf24[v5].mUnk_00;
        v3.mUnk_08 = data_ov000_020caf44[v5].mUnk_00;
    }
    Unk021700e8 v7 = data_ov054_02170118;
    if (func_ov054_02162c44_inline(&mUnk_484, &v7)) {
        v1.mUnk_04 = v2.mUnk_04 + (mUnk_b6c[a].mUnk_04 - v3.mUnk_04);
        v1.mUnk_08 = -(v2.mUnk_08 - (mUnk_b6c[a].mUnk_08 + v3.mUnk_08));
    } else {
        v1.mUnk_04 = mUnk_b6c[a].mUnk_04;
        v1.mUnk_08 = mUnk_b6c[a].mUnk_08;
    }
    func_ov010_020e653c(0x17, &v1, 0, 0, -1, (u16) (mUnk_d4c & (u16) (1 << a)) != 0);
}

void UnkStruct_02170144::func_ov054_02162e40() {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mUnk_d4e & (u16) (1 << i)) != 0 && (u16) (mUnk_d50 & (u16) (1 << i)) == 0) {
            func_ov054_02162c44(i);
            func_ov000_020a4658(mUnk_48c[i].mUnk_00);
            mUnk_d50 |= (u16) (1 << i);
            mUnk_d4e &= (u16) ~(1 << i);
        }
    }
    func_0204d08c((Unk0204ccec *) this);
}

s32 func_ov054_02162f00(UnkStruct_02039208 *a, u8 b) {
    Unk0200ace4 v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0x8000;
    v1.mUnk_0c = 0x8000;
    if (func_0200aed8((Unk0200ace4 *) a, &v1, b) != 0) {
        return 0;
    }
    func_02012398(0x43, (Unk02012038 *) a);
    return func_020a0b64(0x79, 0, (s32) a, 0, 0, 0);
}

BOOL UnkStruct_02170144::func_v3() {
    s32 i;
    for (i = 0; i < 10; i++) {
        func_ov000_020a4658(mUnk_48c[i].mUnk_00);
    }
    return 1;
}

void UnkStruct_02170144::func_v12() {}

// non-matching: size, frame: ldr r1, [sl, #1160] and cmp r1, r5 vs add r2, sl, r0 and ldr r2, [r2, #4] and cmp r2, r1
// in the first compare; ldr r6, [r1] and ldr r5, [r1, #4] vs ldr r4, [r1] and ldr r2, [r1, #4] at entry; size 0x364 vs
// 0x394
BOOL UnkStruct_02170144::func_v9() {
    Unk021700e8 v1 = data_ov054_021700f8;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    UnkStruct_020391e8 v4(0);
    UnkStruct_020391e8 v5(0);
    UnkStruct_020391e8 v6(0);
    s32 v7 = data_02085a7c;
    if (func_ov054_02162c44_inline(&mUnk_484, &v1)) {
        return 1;
    }
    Unk021700e8 v9 = data_ov054_02170100;
    if (func_ov054_02162c44_inline(&mUnk_484, &v9)) {
        v5.mUnk_04 = data_ov000_020caf20[v7].mUnk_00;
        v5.mUnk_08 = data_ov000_020caf40[v7].mUnk_00;
        v6.mUnk_04 = data_ov000_020caf24[v7].mUnk_00;
        v6.mUnk_08 = data_ov000_020caf44[v7].mUnk_00;
    }
    s32 i;
    for (i = 0; i < 10; i++) {
        u16 v13 = 1 << i;
        if ((u16) (mUnk_d50 & v13) == 0) {
            Unk021700e8 v11 = data_ov054_02170110;
            if (func_ov054_02162c44_inline(&mUnk_484, &v11)) {
                v4.mUnk_04 = mUnk_b6c[i].mUnk_04 - v6.mUnk_04 + v5.mUnk_04;
                v4.mUnk_08 = -(v5.mUnk_08 - (mUnk_b6c[i].mUnk_08 + v6.mUnk_08));
                func_0200d578(&data_ov054_0216f838, v4.mUnk_04, v4.mUnk_08, mUnk_d5c[i], 0, 0, (s32 *) &mUnk_c5c[i],
                              (u16) mUnk_cd4[i].mUnk_04, 0, 0);
            } else {
                v2.mUnk_04 = mUnk_b6c[i].mUnk_04;
                v2.mUnk_08 = mUnk_b6c[i].mUnk_08;
                v2.mUnk_0c = 0x80000;
                v3.mUnk_04 = mUnk_cd4[i].mUnk_04;
                v3.mUnk_06 = mUnk_cd4[i].mUnk_06;
                v3.mUnk_08 = mUnk_cd4[i].mUnk_08;
                mUnk_f0 = mUnk_c5c[i].mUnk_04;
                mUnk_f4 = mUnk_c5c[i].mUnk_04;
                mUnk_f8 = mUnk_c5c[i].mUnk_04;
                func_ov000_020a04c0(&v2, &v3, 1);
                func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
                func_020448e0(&data_0208b6e8, v3.mUnk_04, v3.mUnk_06, v3.mUnk_08);
                mUnk_3f4.mUnk_60 = data_0208b6e8;
                mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02170144::func_v20() {
    func_ov054_021643c8();
    return 1;
}

BOOL UnkStruct_02170144::func_ov054_0216335c() {
    UnkStruct_020391e8 v1(0);
    UnkStruct_020391e8 v2(0);
    s32 v3 = data_02085a7c;
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    mUnk_d5b = func_ov000_020a069c(0, 0)->mUnk_11e;
    v1.mUnk_04 = data_ov000_020caf20[v3].mUnk_00;
    v1.mUnk_08 = data_ov000_020caf40[v3].mUnk_00;
    v2.mUnk_04 = data_ov000_020caf24[v3].mUnk_00;
    v2.mUnk_08 = data_ov000_020caf44[v3].mUnk_00;
    mUnk_5c.mUnk_04 = v2.mUnk_04 + (mUnk_5c.mUnk_04 - v1.mUnk_04);
    mUnk_5c.mUnk_08 = -(v2.mUnk_08 - (mUnk_5c.mUnk_08 + v1.mUnk_08));
    func_ov054_0216441c(data_ov054_02170120);
    return 1;
}

BOOL UnkStruct_02170144::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x60a), 0, 0) != 0;
}

BOOL func_ov054_021634c8(void) {
    func_02009c64(0x60a, 0);
    func_0200b83c(0x14);
    return 1;
}

static inline BOOL func_ov054_021634f4_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov054_021634f4_inline2(Unk02020608 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

// non-matching: regs, sched: ldr r3, [pc, #332] and str r3, [sp, #4] vs ldr lr, [pc, #332] and str lr, [sp, #4]; mla
// r2, r0, r1, lr and add lr, r5, r1 vs mla r3, r0, r1, r2 and add r2, r5, r1; ldr r0, [r2, #4] before ldr r2, [r2, #8]
// vs ldr ip, [r3, #8] before ldr r3, [r3, #4]; 17 words differ (first +0xa4)
BOOL func_ov054_021634f4(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_02170144 *v2 = (UnkStruct_02170144 *) a->mUnk_04;
    Unk02020608 *v1 = (Unk02020608 *) b->mUnk_04;
    if (v1->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v2->mUnk_5c.mUnk_08, a, v1->mUnk_11e) != 0) {
            return 1;
        }
        if (func_ov054_021634f4_inline(v1) || func_ov054_021634f4_inline2(v1)) {
            s32 v3 = v2->func_ov054_02162be0(a);
            if (v3 != -1) {
                UnkStruct_020030d8 *v5 = &v2->mUnk_b6c[v3];
                UnkStruct_02039208 v4;
                v2->mUnk_d52 |= (u16) (1 << v3);
                v4.mUnk_04 = v5->mUnk_04;
                v4.mUnk_08 = v5->mUnk_08;
                v4.mUnk_0c = 0x80000;
                func_02012398(0x178, (Unk02012038 *) &v4);
                func_02012398(0x42, (Unk02012038 *) &v4);
                v4.mUnk_04 -= v2->mUnk_5c.mUnk_04;
                v4.mUnk_08 -= v2->mUnk_5c.mUnk_08;
                v2->func_ov000_0209ab90(1, v4.mUnk_04, v4.mUnk_08, v1->mUnk_11e);
            }
            a->mUnk_a6 |= 2;
            return 1;
        }
        ((UnkStruct_020986e0 *) v1)->func_v25(v2, 0, 0x4000, 0);
    } else if (v1->mUnk_11c == 2) {
        if (v1->mUnk_0c == 0xf0 || v1->mUnk_0c == 0x95) {
            s32 v3 = v2->func_ov054_02162be0(a);
            if (v3 != -1) {
                v2->mUnk_d52 |= (u16) (1 << v3);
                func_02012398(0x42, (Unk02012038 *) &v2->mUnk_5c);
            }
        }
    }
    return 1;
}
