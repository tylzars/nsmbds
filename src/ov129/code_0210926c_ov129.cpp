#include "ov129/code_0210926c_ov129.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: regs, order: a in r7 and b in fp, with `mov r0, #20` stored to [sp] and `ldrne r9, [sp]` for b << 1, vs
// a at [sp] and b in r7 with `lslne r8, r7, #1`; &mUnk_260 in r8 vs sl, &v2 in sl vs r9, c in r9 vs r8; `add r0, sp,
// #8`, `add r0, sp, #20` and `add r0, sp, #24` vs `add r0, r9, #4`, `mov r0, fp` and `add r0, fp, #4`; 27 words differ
void UnkStruct_0210beb4::func_ov129_0210926c() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    s32 a = 177;
    s32 b = 10;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        if ((func_ov129_0210d2e4(mUnk_24c) != 0 && v1->mUnk_80.mUnk_02 < 0) ||
            (func_ov129_0210d2e4(mUnk_24c) == 0 && v1->mUnk_80.mUnk_02 >= 0)) {
            if (v1->mUnk_08 == data_ov129_0211b5e0) {
                UnkStruct_02039208 v2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &mUnk_260, (Vec3 *) &v1->mUnk_84.mUnk_04);
                s32 c = VEC_Mag((Vec3 *) (Unk02039208A *) &v2);
                if (c < 0x18000) {
                    if (func_020458b0((Unk02039208 *) &v2) != 0) {
                        func_02045abc((Unk02039208 *) &v2, 0x18000 - c);
                        mUnk_260.func_ov000_020a0aac_inline(v2);
                    }
                }
            } else if (v1->mUnk_08 == data_ov129_0211b5d8) {
                UnkStruct_02039208 v3 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &mUnk_260, (Vec3 *) &v1->mUnk_84.mUnk_04);
                if (VEC_Mag((Vec3 *) (Unk02039208A *) &v3) < 0x18000) {
                    if (func_020458b0((Unk02039208 *) &v3) != 0) {
                        func_ov130_021232a8(a);
                        s32 d = b;
                        if (data_02088804 == 3) {
                            if (func_ov129_0210d2e4(mUnk_24c) != 0) {
                                d = b << 1;
                            }
                        }
                        mUnk_250 = d;
                        if (data_020887f0 == mUnk_24c) {
                            func_ov129_02109510();
                        }
                        v1->func_ov129_02109bd0();
                    }
                }
            }
        }
        v1++;
    }
}

void func_ov129_02109480() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_02109e08();
        v1++;
    }
}

void func_ov129_021094c8() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_02109de8();
        v1++;
    }
}

void func_ov129_02109510() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    data_ov129_0212250c = 0;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 < 0) {
                v1->mUnk_a8 = 0;
            }
            v1++;
        }
    } else {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 > 0) {
                v1->mUnk_a8 = 0;
            }
            v1++;
        }
    }
}

void func_ov129_021095c4() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    data_ov129_0212250c = 1;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 < 0) {
                v1->mUnk_a8 = 1;
            }
            v1++;
        }
    } else {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 > 0) {
                v1->mUnk_a8 = 1;
            }
            v1++;
        }
    }
}

void func_ov129_02109678() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_02109824();
        v1++;
    }
}

void func_ov129_021096c0() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_021098e8();
        v1++;
    }
}

void func_ov129_02109708() {
    Unk0210926cA v1;
    Unk0210926cA v2[6];
    v2[0].mUnk_00 = 20;
    v2[0].mUnk_02 = 104;
    Unk0210926cA *w1 = &v2[1];
    w1->mUnk_00 = 128;
    w1->mUnk_02 = 128;
    Unk0210926cA *w2 = &v2[2];
    w2->mUnk_00 = 236;
    w2->mUnk_02 = 152;
    s32 x1 = func_ov127_02099ae0();
    Unk0210926cA *w3 = &v2[3];
    w3->mUnk_00 = 20;
    w3->mUnk_02 = -104 - x1;
    s32 x2 = func_ov127_02099ae0();
    Unk0210926cA *w4 = &v2[4];
    w4->mUnk_00 = 128;
    w4->mUnk_02 = -128 - x2;
    s32 x3 = func_ov127_02099ae0();
    Unk0210926cA *w5 = &v2[5];
    w5->mUnk_00 = 236;
    w5->mUnk_02 = -152 - x3;
    UnkStruct_02108954 *v3 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1.mUnk_00 = v2[i].mUnk_00;
        v1.mUnk_02 = v2[i].mUnk_02;
        v3->func_ov129_02109928(&v1);
        v3++;
    }
}

void func_ov129_02109808(UnkStruct_02108954 *a, s32 b) {
    data_ov129_021224f8 = a;
    data_ov129_02122514 = b;
}

void UnkStruct_02108954::func_ov129_02109824() {
    Unk0210926cA v1;
    if (mUnk_08 == data_ov129_0211b620) {
        if (mUnk_94.mUnk_04 == 0x10000) {
            return;
        }
    }
    v1.mUnk_00 = mUnk_80.mUnk_00;
    v1.mUnk_02 = mUnk_80.mUnk_02;
    func_ov129_0210c4cc(data_020887f0, &v1);
    mUnk_10.func_ov130_021257a8(v1.mUnk_00, v1.mUnk_02);
    if (mUnk_a8 == 0) {
        return;
    }
    if (mUnk_10.mUnk_1c != 0) {
        return;
    }
    mUnk_48.func_ov130_021257a8(v1.mUnk_00 + 16, v1.mUnk_02 - 12);
}

void UnkStruct_02108954::func_ov129_021098e8() {
    (this->*mUnk_08)();
    mUnk_10.func_ov130_021259e8();
    mUnk_48.func_ov130_021259e8();
}

void UnkStruct_02108954::func_ov129_02109928(Unk0210926cA *a) {
    mUnk_10.func_ov130_02125a7c(&data_ov129_0211e678, 2, 1, 1, 1);
    mUnk_10.mUnk_31 = 0;
    mUnk_10.mUnk_28 = func_ov127_02099ae0();
    mUnk_48.func_ov130_02125a7c(&data_ov129_0211e878, 2, 0, 1, 1);
    mUnk_48.mUnk_28 = func_ov127_02099ae0();
    mUnk_10.func_ov130_02125760(0);
    mUnk_80.mUnk_00 = a->mUnk_00;
    mUnk_80.mUnk_02 = a->mUnk_02;
    mUnk_94.mUnk_04 = 0x1000;
    mUnk_94.mUnk_08 = 0x1000;
    func_ov129_0210c440(&mUnk_80, &mUnk_84);
    func_ov129_02109e08();
    mUnk_a8 = 0;
    func_ov129_02109fb8();
}

void UnkStruct_02108954::func_ov129_021099e8() {
    BOOL v1 = func_02043464(&mUnk_94.mUnk_04, 0x1000, 0x200);
    mUnk_94.mUnk_08 = mUnk_94.mUnk_04;
    s32 v2 = mUnk_94.mUnk_08;
    s32 v3 = mUnk_94.mUnk_04;
    mUnk_10.mUnk_10 = v3;
    mUnk_10.mUnk_14 = v2;
    if (v1 != 0) {
        if (data_ov129_0212250c != 0 && ((func_ov129_0210d2e4(data_020887f0) != 0 && mUnk_80.mUnk_02 < 0) ||
                                         (func_ov129_0210d2e4(data_020887f0) == 0 && mUnk_80.mUnk_02 > 0))) {
            mUnk_a8 = 1;
        } else {
            mUnk_a8 = 0;
        }
        mUnk_a4 = 0;
        func_ov129_02109de8();
    } else {
        if (func_02043464(&mUnk_a4, 16, 1) != 0) {
            func_ov129_0210c200(&mUnk_84);
            mUnk_a4 = 0;
        }
    }
}

void UnkStruct_02108954::func_ov129_02109acc() {
    Unk0210926cA v1;
    s32 a;
    func_ov129_0210c4cc(data_020887f0, &v1);
    if (v1.mUnk_00 > 32) {
        a = 20;
    } else if (v1.mUnk_00 < -32) {
        a = 64;
    } else {
        a = 108;
    }
    mUnk_94.mUnk_04 = 0x10000;
    mUnk_94.mUnk_08 = 0x10000;
    mUnk_10.func_ov130_02125760(0);
    mUnk_10.mUnk_31 = 0;
    func_ov129_0210c200(&mUnk_84);
    func_ov130_02123314(1, 178, 4, 0, 0, a);
    mUnk_a8 = 0;
    mUnk_a4 = 0;
    mUnk_08 = data_ov129_0211b690;
}

void UnkStruct_02108954::func_ov129_02109b7c() {
    func_02043464(&mUnk_94.mUnk_04, 0x10000, 0x200);
    mUnk_94.mUnk_08 = mUnk_94.mUnk_04;
    s32 v1 = mUnk_94.mUnk_08;
    s32 v2 = mUnk_94.mUnk_04;
    mUnk_10.mUnk_10 = v2;
    mUnk_10.mUnk_14 = v1;
    if (func_02043464(&mUnk_a4, 0, 1) != 0) {
        func_ov129_02109acc();
    }
}

void UnkStruct_02108954::func_ov129_02109bd0() {
    mUnk_a4 = 480;
    mUnk_08 = data_ov129_0211b630;
}

void UnkStruct_02108954::func_ov129_02109bf4() {}

void UnkStruct_02108954::func_ov129_02109bf8() {
    Unk0210926cA v1;
    s32 a;
    func_ov129_0210c4cc(data_020887f0, &v1);
    if (v1.mUnk_00 > 32) {
        a = 20;
    } else if (v1.mUnk_00 < -32) {
        a = 64;
    } else {
        a = 108;
    }
    mUnk_10.mUnk_31 = 1;
    func_ov129_0210c200(&mUnk_84);
    func_ov130_02123314(1, 174, 4, 0, 0, a);
    mUnk_a8 = 0;
    mUnk_08 = data_ov129_0211b5d0;
}

void UnkStruct_02108954::func_ov129_02109c8c() {
    for (s32 i = 0; i < 4; i++) {
        if (func_ov129_0210d2e4(i) == 0 && mUnk_80.mUnk_02 < 0) {
            continue;
        }
        if (func_ov129_0210d2e4(i) != 0 && mUnk_80.mUnk_02 >= 0) {
            continue;
        }
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        s32 a = data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0;
        if (a == 0) {
            continue;
        }
        Unk0210926cA v1;
        UnkStruct_02039208 v2;
        v1.mUnk_00 = data_0208b4c8[i].mUnk_02;
        v1.mUnk_02 = data_0208b4c8[i].mUnk_03;
        func_ov129_0210c3cc(i, &v1, &v2);
        UnkStruct_02039208 v3 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
            &v2, (Vec3 *) (Unk02039208A *) &mUnk_84);
        if (VEC_Mag((Vec3 *) ((u8 *) &v3 + 4)) < 0xa000) {
            func_ov129_02109bf8();
        } else {
            if (func_ov129_0210d2e4(i) != 0) {
                v3.mUnk_08 += 0x10000;
            } else {
                v3.mUnk_08 -= 0x10000;
            }
            if (VEC_Mag((Vec3 *) ((u8 *) &v3 + 4)) < 0x8000) {
                func_ov129_02109bf8();
            }
        }
    }
}

void UnkStruct_02108954::func_ov129_02109de8() {
    mUnk_08 = data_ov129_0211b650;
}

void UnkStruct_02108954::func_ov129_02109e04() {}

void UnkStruct_02108954::func_ov129_02109e08() {
    mUnk_08 = data_ov129_0211b5c0;
}

BOOL UnkStruct_02108954::func_v0(UnkStruct_0210a80c *a) {
    if (mUnk_08 != data_ov129_0211b5b8) {
        return 0;
    }
    if ((func_ov129_0210d2e4(a->mUnk_4c) != 0 && mUnk_80.mUnk_02 < 0) ||
        (func_ov129_0210d2e4(a->mUnk_4c) == 0 && mUnk_80.mUnk_02 >= 0)) {
        return 0;
    }
    UnkStruct_02039208 v1 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&a->mUnk_10, (Vec3 *) &mUnk_84.mUnk_04);
    v1.mUnk_0c = 0;
    if (VEC_Mag((Vec3 *) ((u8 *) &v1 + 4)) >= 0x16000) {
        return 0;
    }
    Unk0210926cA v2;
    v2.mUnk_00 = mUnk_80.mUnk_00;
    v2.mUnk_02 = mUnk_80.mUnk_02;
    func_ov129_0210c4cc(data_020887f0, &v2);
    func_ov129_0210c324(&v2, (s16) a->mUnk_4c, 1);
    func_ov129_02109bf8();
    return 1;
}

UnkStruct_02108954::UnkStruct_02108954() : mUnk_08(*(Unk02108954Fn *) &data_020848dc), mUnk_94(0) {}

void UnkStruct_02108954::func_ov129_02109fb8() {
    UnkStruct_02108954 **a = &data_ov129_02122518;
    UnkStruct_02108954 *b = data_ov129_02122518;
    while (b != NULL) {
        if (b == this) {
            break;
        }
        a = &b->mUnk_04;
        b = b->mUnk_04;
    }
    *a = this;
    mUnk_04 = NULL;
}

void func_ov129_02109ff4() {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        if (v1->mUnk_44 != 0) {
            v1->func_ov129_0210a1ac();
        }
        v1++;
    }
}

void func_ov129_0210a048() {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        if (v1->mUnk_44 != 0) {
            v1->func_ov129_0210a590();
        }
        v1++;
    }
}

void func_ov129_0210a09c() {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        v1->mUnk_44 = 0;
        v1++;
    }
}

void func_ov129_0210a0e0(UnkStruct_0210a80c *a, s32 b) {
    data_ov129_02122504 = a;
    data_ov129_021224f4 = b;
    data_ov129_02122518 = NULL;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        a->func_ov129_0210a7b8();
        a++;
    }
}

void func_ov129_0210a138(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c) {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        if (v1->mUnk_44 == 0) {
            v1->func_ov129_0210a650(a, b, c);
            return;
        }
        v1++;
    }
}

// non-matching: frame: q stored at [sp, #192] vs [sp, #288]; the stores of v5, v6, v7 at [sp, #204], [sp, #220], [sp,
// #236] vs [sp, #192], [sp, #208], [sp, #224]; the three func_02045b24 results at [sp, #252], [sp, #268], [sp, #284] vs
// [sp, #240], [sp, #256], [sp, #272]; 43 words differ (first +0x110)
void UnkStruct_0210a80c::func_ov129_0210a1ac() {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 k;
    u32 m[2];
    u32 n[2];
    u32 p[2];
    Vec3 v1 = data_ov129_021160c8;
    func_02058148();
    UnkStruct_02039208 v2(mUnk_10);
    MtxFx43 v4;
    MtxFx43 v3;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        v2.mUnk_08 -= 0x4000;
    } else {
        v2.mUnk_08 += 0x4000;
    }
    func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
    mUnk_04.func_ov130_02124b88(&data_0208b6e8, 1, &v1, 0, 0);
    func_01ff9010();
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v3);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v4);
    a = 2;
    func_01ff8f20(0x10, &a, 1);
    func_01ff8f20(0x17, &v3, 12);
    b = 1;
    func_01ff8f20(0x10, &b, 1);
    func_01ff8f20(0x17, &v4, 12);
    s32 q[3];
    q[0] = 0x100000;
    q[1] = 0x100000;
    q[2] = 0x100000;
    func_01ff8f20(0x1b, q, 3);
    c = 3;
    func_01ff8f20(0x10, &c, 1);
    func_01ff8f20(0x15, NULL, 0);
    d = 0;
    func_01ff8f20(0x2a, &d, 1);
    e = 0;
    func_01ff8f20(0x2b, &e, 1);
    f = 0x010a00c0;
    func_01ff8f20(0x29, &f, 1);
    g = 0xd210;
    func_01ff8f20(0x30, &g, 1);
    h = 0;
    func_01ff8f20(0x31, &h, 1);
    k = 0;
    func_01ff8f20(0x40, &k, 1);
    {
        UnkStruct_02039208 v5;
        UnkStruct_02039208 v6;
        UnkStruct_02039208 v7;
        v5 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_20, -mUnk_40);
        v6 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_30, -0x2000);
        v7 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_30, 0x2000);
        m[0] = (u16) ((v6.mUnk_04 << 8) >> 16) | ((u16) ((v6.mUnk_08 << 8) >> 16) << 16);
        m[1] = (u16) ((v6.mUnk_0c << 8) >> 16);
        func_01ff8f20(0x23, m, 2);
        n[0] = (u16) ((v7.mUnk_04 << 8) >> 16) | ((u16) ((v7.mUnk_08 << 8) >> 16) << 16);
        n[1] = (u16) ((v7.mUnk_0c << 8) >> 16);
        func_01ff8f20(0x23, n, 2);
        p[0] = (u16) ((v5.mUnk_04 << 8) >> 16) | ((u16) ((v5.mUnk_08 << 8) >> 16) << 16);
        p[1] = (u16) ((v5.mUnk_0c << 8) >> 16);
        func_01ff8f20(0x23, p, 2);
    }
    func_01ff8f20(0x41, NULL, 0);
    func_01ff9010();
}

void UnkStruct_0210a80c::func_ov129_0210a590() {
    if (func_02043464(&mUnk_48, 0, 1) != 0 || func_ov129_0210a5f4() != 0) {
        mUnk_44 = 0;
    }
    mUnk_10.func_ov000_020a0aac_inline(mUnk_20);
    func_02043464(&mUnk_40, 0xc000, 0xc00);
}

BOOL UnkStruct_0210a80c::func_ov129_0210a5f4() {
    UnkStruct_02108954 *v1 = data_ov129_02122518;
    while (v1 != NULL) {
        if (v1->func_v0(this) != 0) {
            return 1;
        }
        v1 = v1->mUnk_04;
    }
    return 0;
}

// non-matching: order: the pool word at +0x15c is _ZN18UnkStruct_02039208D1Ev vs _ZN18UnkStruct_02003080D1Ev; 1 words
// differ (first +0x15c)
void UnkStruct_0210a80c::func_ov129_0210a650(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c) {
    static UnkStruct_02039208 v1(0, 0, 0x1000);
    mUnk_10 = *a;
    mUnk_20 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(b, (Vec3 *) &a->mUnk_04);
    func_020458b0((Unk02039208 *) &mUnk_20);
    mUnk_30 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_020459ac)(&mUnk_20, (Vec3 *) &v1.mUnk_04);
    mUnk_40 = 0;
    func_02045abc((Unk02039208 *) &mUnk_20, 0x7000);
    mUnk_44 = 1;
    mUnk_48 = 120;
    mUnk_4c = c;
    mUnk_10.mUnk_0c += 0x8000;
    mUnk_10.func_ov000_020a0aac_inline(
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_20, 0x4000));
}
