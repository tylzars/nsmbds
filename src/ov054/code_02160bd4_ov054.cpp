#include "ov054/code_02160bd4_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_02160bd4::func_ov054_02160bd4(u8 a, s32 b, u32 c, s32 d) {
    mUnk_14 = b;
    mUnk_18 = a;
    mUnk_08 = d;
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_0c, c | 0x40000000, 0, 0);
}

// non-matching: regs: add r3, r1, #128 and asr r2, ip, #8 vs add r2, r1, #128 and asr r3, ip, #8; orr r0, r2, r3, asr
// #8 vs orr r0, r3, r2, asr #8; 6 words differ (first +0x40)
s32 UnkStruct_02160bd4::func_ov054_02160c0c(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c) {
    UnkStruct_020391e8 v1 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(b, &a->mUnk_04);
    c->mUnk_04 = v1.mUnk_04;
    c->mUnk_08 = v1.mUnk_08;
    v1.mUnk_04 += 0x80;
    v1.mUnk_08 += 0x80;
    v1.mUnk_04 >>= 8;
    v1.mUnk_08 >>= 8;
    return v1.mUnk_04 | v1.mUnk_08;
}

BOOL UnkStruct_02160bd4::func_ov054_02160c7c(u32 a) {
    return func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(a)) != 0;
}

BOOL func_ov054_02160ca8(u32 a) {
    func_02009c64(a, 0);
    return 1;
}

void UnkStruct_02160bd4::func_ov054_02160cc4(UnkStruct_02039208 *a, Unk020cccf8 *b, Unk020cccf8 *c, s32 *d,
                                             Unk02160bd4A *e, s32 f) {
    Unk02160bd4A *v1 = func_ov054_02160d10(b, c, d, e, f);
    func_ov054_02160678(a, e, v1);
}

// non-matching: regs, sched: v3 in r7 vs r5 (add r7, r1, #28), v6 in r5 vs r6 (ldr r5, [sp, #40]), v4 in r6 vs r7 (add
// r6, r0, r1, asr #1), v8 in r7 vs r4 (add r7, r0, #136); umull ip, fp, r6, r0 vs umull ip, fp, r0, r7; 38 words differ
// (first +0x7c)
Unk02160bd4A *UnkStruct_02160bd4::func_ov054_02160d10(Unk020cccf8 *a, Unk020cccf8 *b, s32 *c, Unk02160bd4A *d, s32 e) {
    s32 v1 = e - (c[0] >> 1);
    Unk020cccf8 *v2;
    Unk020cccf8 *v3;
    do {
        v2 = func_ov010_020f4800(a, a + 3, mUnk_1c, 8, 0x200);
        s32 v4 = (c[0] >> 1) + (c[1] >> 1);
        s32 *v5 = mUnk_88;
        s32 v6 = 0;
        Unk020cccf8 *v7;
        for (v3 = mUnk_1c, v7 = v3 + 1; v7 < v2; v3++, v7++) {
            v6 += func_02045ddc((Unk020391e8 *) v3, &v7->mUnk_04);
            *v5++ = v6;
        }
        v3 = mUnk_1c;
        if (v6 < 0x100) {
            do {
                d->mUnk_04 = v3->mUnk_04;
                d->mUnk_08 = v3->mUnk_08;
                d->mUnk_0c = e;
                v3++;
                d++;
            } while (v3 < v2 - 1);
        } else {
            s32 *v8 = mUnk_88;
            d->mUnk_04 = v3->mUnk_04;
            d->mUnk_08 = v3->mUnk_08;
            d->mUnk_0c = e;
            v3++;
            d++;
            do {
                d->mUnk_04 = v3->mUnk_04;
                d->mUnk_08 = v3->mUnk_08;
                d->mUnk_0c = ((s32) (((s64) func_01ffc984(*v8, v6) * v4 + 0x80000000LL) >> 32)) + e;
                v3++;
                v8++;
                d++;
            } while (v3 < v2 - 1);
        }
        v1 += c[0];
        a++;
        e = v1 + (c[1] >> 1);
        c++;
    } while (a < b - 2);
    d->mUnk_04 = v3->mUnk_04;
    d->mUnk_08 = v3->mUnk_08;
    d->mUnk_0c = e;
    return d + 1;
}

void UnkStruct_02161f04::func_ov054_02160f00(UnkStruct_02039208 *a, Unk020cccf8 *b, Unk020cccf8 *c, s32 *d,
                                             Unk02161f04A *e, s32 f) {
    Unk02161f04A *v1 = func_ov054_021612c8(b, c, d, e);
    Unk02161f04A *v2 = func_ov054_02160f58(e, v1, f);
    func_ov054_021618f0(a, e, v2);
}

Unk02161f04A *UnkStruct_02161f04::func_ov054_02160f58(Unk02161f04A *a, Unk02161f04A *b, s32 c) {
    if (a->mUnk_0c < 0x20000) {
        Unk02161f04A *v1 = b - 1;
        do {
            a->mUnk_10 = 0;
            s32 v2 = a[1].mUnk_0c;
            if (v2 == 0x20000) {
                a++;
                goto L_second;
            }
            if (v2 > 0x20000) {
                UnkStruct_020391e8 v3(0);
                v3.mUnk_04 = a[1].mUnk_04;
                v3.mUnk_08 = a[1].mUnk_08;
                v3.mUnk_04 = v3.mUnk_04 - a->mUnk_04;
                v3.mUnk_08 = v3.mUnk_08 - a->mUnk_08;
                v3.mUnk_04 = MUL_FIXED12_ROUNDED(v3.mUnk_04, 0x20000 - a->mUnk_0c);
                v3.mUnk_04 = func_01ffc9c0(v3.mUnk_04, v2 - a->mUnk_0c);
                v3.mUnk_08 = MUL_FIXED12_ROUNDED(v3.mUnk_08, 0x20000 - a->mUnk_0c);
                v3.mUnk_08 = func_01ffc9c0(v3.mUnk_08, v2 - a->mUnk_0c);
                v3.mUnk_04 = v3.mUnk_04 + a->mUnk_04;
                v3.mUnk_08 = v3.mUnk_08 + a->mUnk_08;
                if (func_ov054_02161540(&v3, (UnkStruct_020391e8 *) &a[1]) == 0) {
                    a++;
                } else if (func_ov054_02161540(&v3, (UnkStruct_020391e8 *) a) != 0) {
                    a++;
                    func_ov054_02161288(a, b);
                    b++;
                    a->mUnk_04 = v3.mUnk_04;
                    a->mUnk_08 = v3.mUnk_08;
                }
                a->mUnk_0c = 0x20000;
                goto L_second;
            }
            a++;
        } while (a != v1);
        a->mUnk_10 = 0;
        return b;
    }
L_second:
    s32 v4 = c * 2;
    if (a->mUnk_0c < v4 - 0x20000) {
        Unk02161f04A *v5 = b - 1;
        do {
            a->mUnk_10 = 1;
            s32 v6 = a[1].mUnk_0c;
            if (v6 == v4 - 0x20000) {
                a++;
                goto L_end;
            }
            if (v6 > v4 - 0x20000) {
                UnkStruct_020391e8 v7(0);
                v7.mUnk_04 = a[1].mUnk_04;
                v7.mUnk_08 = a[1].mUnk_08;
                v7.mUnk_04 = v7.mUnk_04 - a->mUnk_04;
                v7.mUnk_08 = v7.mUnk_08 - a->mUnk_08;
                v7.mUnk_04 = MUL_FIXED12_ROUNDED(v7.mUnk_04, v4 - 0x20000 - a->mUnk_0c);
                v7.mUnk_04 = func_01ffc9c0(v7.mUnk_04, v6 - a->mUnk_0c);
                v7.mUnk_08 = MUL_FIXED12_ROUNDED(v7.mUnk_08, v4 - 0x20000 - a->mUnk_0c);
                v7.mUnk_08 = func_01ffc9c0(v7.mUnk_08, v6 - a->mUnk_0c);
                v7.mUnk_04 = v7.mUnk_04 + a->mUnk_04;
                v7.mUnk_08 = v7.mUnk_08 + a->mUnk_08;
                if (func_ov054_02161540(&v7, (UnkStruct_020391e8 *) &a[1]) == 0) {
                    a++;
                } else if (func_ov054_02161540(&v7, (UnkStruct_020391e8 *) a) != 0) {
                    a++;
                    func_ov054_02161288(a, b);
                    b++;
                    a->mUnk_04 = v7.mUnk_04;
                    a->mUnk_08 = v7.mUnk_08;
                }
                a->mUnk_0c = v4 - 0x20000;
                goto L_end;
            }
            a++;
        } while (a != v5);
        a->mUnk_10 = 1;
        return b;
    }
L_end:
    do {
        a->mUnk_10 = 2;
        a++;
    } while (a < b);
    return b;
}

void UnkStruct_02161f04::func_ov054_02161288(Unk02161f04A *a, Unk02161f04A *b) {
    Unk02161f04A *v1 = b + 1;
    if (b <= a) {
        return;
    }
    do {
        b--;
        v1--;
        v1->mUnk_04 = b->mUnk_04;
        v1->mUnk_08 = b->mUnk_08;
        v1->mUnk_0c = b->mUnk_0c;
        v1->mUnk_10 = b->mUnk_10;
    } while (b > a);
}

// non-matching: frame, regs, order: this in r9 vs sl (mov r9, r0), d in r8 vs r9 (ldr r8, [sp, #88]), v5 in r4 vs r5,
// v2 in fp vs r8 (str fp, [sp]); the v1 slot at [sp, #48] vs [sp, #44]; mov fp, #0 at +0x8 vs str r3, [sp, #12]; 98
// words differ (first +0x8)
Unk02161f04A *UnkStruct_02161f04::func_ov054_021612c8(Unk020cccf8 *a, Unk020cccf8 *b, s32 *c, Unk02161f04A *d) {
    Unk02161f04A *v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0 - c[0];
    Unk020cccf8 *v4;
    Unk020cccf8 *v5;
    do {
        v4 = func_ov010_020f4800(a, a + 3, mUnk_20, 8, 0x200);
        s32 v6 = c[0] + c[1];
        s32 *v7 = mUnk_8c;
        s32 v8 = 0;
        Unk020cccf8 *v9;
        for (v5 = mUnk_20, v9 = v5 + 1; v9 < v4; v5++, v9++) {
            v8 += func_02045ddc((Unk020391e8 *) v5, &v9->mUnk_04);
            *v7++ = v8;
        }
        v5 = mUnk_20;
        if (v8 < 0x100) {
            do {
                d = func_ov054_021614c8(d, v5, &v1, v2);
                v5++;
            } while (v5 < v4 - 1);
        } else {
            v7 = mUnk_8c;
            d = func_ov054_021614c8(d, v5, &v1, v2);
            v5++;
            do {
                d = func_ov054_021614c8(d, v5, &v1,
                                        ((s32) (((s64) func_01ffc984(*v7, v8) * v6 + 0x80000000LL) >> 32)) + v2);
                v5++;
                v7++;
            } while (v5 < v4 - 1);
        }
        v3 += c[0] * 2;
        a++;
        v2 = v3 + c[1];
        c++;
    } while (a < b - 2);
    d = func_ov054_021614c8(d, v5, &v1, v2);
    return d;
}

Unk02161f04A *UnkStruct_02161f04::func_ov054_021614c8(Unk02161f04A *a, Unk020cccf8 *b, Unk02161f04A **c, s32 d) {
    if (*c == 0) {
        a->mUnk_04 = b->mUnk_04;
        a->mUnk_08 = b->mUnk_08;
        *c = a;
        a->mUnk_0c = d;
        a++;
    } else if (func_ov054_02161540((UnkStruct_020391e8 *) b, (UnkStruct_020391e8 *) *c) != 0) {
        a->mUnk_04 = b->mUnk_04;
        a->mUnk_08 = b->mUnk_08;
        *c = a;
        a->mUnk_0c = d;
        a++;
    }
    return a;
}

// non-matching: regs: add r3, r0, #128 and asr r2, r1, #8 vs add r2, r0, #128 and asr r3, r1, #8; orr r0, r2, r3, asr
// #8 vs orr r0, r3, r2, asr #8; 6 words differ (first +0x28)
s32 UnkStruct_02161f04::func_ov054_02161540(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(b, &a->mUnk_04);
    v1.mUnk_04 += 0x80;
    v1.mUnk_08 += 0x80;
    v1.mUnk_04 >>= 8;
    v1.mUnk_08 >>= 8;
    return v1.mUnk_04 | v1.mUnk_08;
}

void UnkStruct_02160bd4::func_ov054_0216159c(UnkStruct_02039208 *a, s32 b) {
    func_ov054_0216171c(b);
    Unk020cccf8 *v1 = func_ov054_02161664(b);
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov054_02160cc4(a, mUnk_268, v1, &mUnk_2b0, mUnk_a8, 0);
}

void UnkStruct_02160bd4::func_ov054_0216160c(u8 a, s32 b) {
    func_02066e98(0, (u32 *) mUnk_238, 0x30);
    func_02066e98(0, (u32 *) mUnk_2a4, 12);
    func_ov054_02160bd4(a, b, 0x10000, 2);
}

// non-matching: size, frame: no mov r1, r4 inside the loop and str r0, [r4, #8] before add r4, r4, #12 vs str r0, [r1,
// #8] after it; mla r2, r1, r2, r4 with sub r1, r2, #12 vs mla r0, r1, r2, r4 with sub r2, r0, #12; size 0xb4 vs 0xb8
Unk020cccf8 *UnkStruct_02160bd4::func_ov054_02161664(s32 a) {
    Unk020cccf8 *v1 = mUnk_268;
    Unk020cccf8 *v2 = mUnk_238;
    Unk020cccf8 *v3 = v1 + 1;
    Unk020cccf8 *v4 = v3 + a - 1;
    v1->mUnk_04 = v2->mUnk_04;
    v1->mUnk_08 = v2->mUnk_08;
    do {
        v3->mUnk_04 = v2->mUnk_04;
        (v3++)->mUnk_08 = v2->mUnk_08;
        v2++;
    } while (v3 < v4);
    UnkStruct_020391e8 v5 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
        (UnkStruct_020391e8 *) v2, &v2[-1].mUnk_04);
    v5.mUnk_04 = v5.mUnk_04 << 1;
    v5.mUnk_08 = v5.mUnk_08 << 1;
    UnkStruct_020391e8 v6 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(&v5, &v2[-1].mUnk_04);
    v3->mUnk_04 = v6.mUnk_04;
    v3->mUnk_08 = v6.mUnk_08;
    return v3 + 1;
}

void UnkStruct_02160bd4::func_ov054_0216171c(s32 a) {
    s32 *v4 = &mUnk_2b0;
    s32 *v1 = v4 + 1;
    mUnk_2b0 = 0;
    s32 *v2 = mUnk_2a4;
    s32 *v3 = v1 + a - 1;
    do {
        *v1++ = *v2++;
    } while (v1 < v3);
    v1[-1] = v1[-1] << 1;
}

void UnkStruct_02161f04::func_ov054_02161758(UnkStruct_02039208 *a, s32 b, s32 c) {
    func_ov054_021618b4(c);
    Unk020cccf8 *v1 = func_ov054_021617fc(c);
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov054_02160f00(a, mUnk_2f8, v1, &mUnk_340, mUnk_ac, b);
}

void UnkStruct_02161f04::func_ov054_021617c8() {
    func_02066e98(0, (u32 *) mUnk_2c8, 0x30);
    func_02066e98(0, (u32 *) mUnk_334, 12);
    func_ov054_02161f04();
}

// non-matching: size, frame: no mov r1, r4 inside the loop and str r0, [r4, #8] before add r4, r4, #12 vs str r0, [r1,
// #8] after it; mla r2, r1, r2, r4 with sub r1, r2, #12 vs mla r0, r1, r2, r4 with sub r2, r0, #12; size 0xb4 vs 0xb8
Unk020cccf8 *UnkStruct_02161f04::func_ov054_021617fc(s32 a) {
    Unk020cccf8 *v1 = mUnk_2f8;
    Unk020cccf8 *v2 = mUnk_2c8;
    Unk020cccf8 *v3 = v1 + 1;
    Unk020cccf8 *v4 = v3 + a - 1;
    v1->mUnk_04 = v2->mUnk_04;
    v1->mUnk_08 = v2->mUnk_08;
    do {
        v3->mUnk_04 = v2->mUnk_04;
        (v3++)->mUnk_08 = v2->mUnk_08;
        v2++;
    } while (v3 < v4);
    UnkStruct_020391e8 v5 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(
        (UnkStruct_020391e8 *) v2, &v2[-1].mUnk_04);
    v5.mUnk_04 = v5.mUnk_04 << 1;
    v5.mUnk_08 = v5.mUnk_08 << 1;
    UnkStruct_020391e8 v6 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(&v5, &v2[-1].mUnk_04);
    v3->mUnk_04 = v6.mUnk_04;
    v3->mUnk_08 = v6.mUnk_08;
    return v3 + 1;
}

void UnkStruct_02161f04::func_ov054_021618b4(s32 a) {
    s32 *v4 = &mUnk_340;
    s32 *v1 = v4 + 1;
    mUnk_340 = 0;
    s32 *v2 = mUnk_334;
    s32 *v3 = v1 + a - 1;
    do {
        *v1++ = *v2++;
    } while (v1 < v3);
    v1[-1] = v1[-1] << 1;
}
