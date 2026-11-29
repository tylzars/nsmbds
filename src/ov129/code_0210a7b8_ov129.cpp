#include "ov129/code_0210a7b8_ov129.h"

UnkStruct_02124a5cD data_ov129_02122554(0xe00a);
UnkStruct_021249ecD data_ov129_02122564(0xe006);
UnkStruct_021249ecD data_ov129_0212254c(0xe001);
UnkStruct_021249ecD data_ov129_02122574(0xe007);
UnkStruct_021249ecD data_ov129_02122534(0xe008);
UnkStruct_021249ecD data_ov129_0212251c(0xe005);
UnkStruct_021249ecD data_ov129_02122524(0xe002);
UnkStruct_021249ecD data_ov129_0212252c(0xe003);
UnkStruct_021249ecD data_ov129_02122544(0xe004);
UnkStruct_02124a5cD data_ov129_0212256c(0xe009);
UnkStruct_021249ecD data_ov129_0212255c(0xe000);
UnkStruct_02124a5cD data_ov129_0212253c(0xe00b);

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov129_0210a924_inline(UnkStruct_02039208 *a, const Unk02039208A &b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b, (Vec3 *) (Unk02039208A *) a);
}

void UnkStruct_0210a80c::func_ov129_0210a7b8() {
    mUnk_04.func_ov130_02124bf8(func_ov130_02124a00(&data_ov129_0212253c), 0, NULL);
    func_0205a010((Unk0205a094 *) mUnk_04.mUnk_04, 0x7fff);
    func_02059fd0((Unk0205a094 *) mUnk_04.mUnk_04, 0x418c);
    mUnk_44 = 0;
}

UnkStruct_0210a80c::~UnkStruct_0210a80c() {
    func_0204430c(&data_ov129_0212253c);
}

UnkStruct_0210a80c::UnkStruct_0210a80c() {
    mUnk_44 = 0;
}

void func_ov129_0210a8dc() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210ad74();
        }
        v1++;
    }
}

void func_ov129_0210a924() {
    s32 b;
    s32 c;
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210bb5c();
            s32 a = func_ov127_02099ae0();
            if (func_ov129_0210d2e4(v1->mUnk_24c) != 0) {
                b = -(-96 - (a >> 1)) << 12;
                c = -(-192 - (a >> 1)) << 12;
            } else {
                b = -((a >> 1) + 192) << 12;
                c = -((a >> 1) + 96) << 12;
            }
            v1->func_ov129_0210926c();
            if (v1->mUnk_008 != data_ov129_0211b618 && v1->mUnk_008 != data_ov129_0211b610) {
                s32 d = v1->mUnk_260.mUnk_08;
                if (d >= b) {
                    if (d <= c) {
                        c = d;
                    }
                    b = c;
                }
                v1->mUnk_260.mUnk_08 = b;
                s32 e = v1->mUnk_260.mUnk_04;
                if (e < -0x80000) {
                    e = -0x80000;
                } else if (e > 0x80000) {
                    e = 0x80000;
                }
                v1->mUnk_260.mUnk_04 = e;
            }
        }
        v1++;
    }
    UnkStruct_0210beb4 *v2 = data_ov129_021224f0;
    for (s32 i = 0; i < 3; i++) {
        UnkStruct_0210beb4 *v4 = v2 + 1;
        for (s32 j = i + 1; j < 4; j++) {
            if (func_ov129_0210d2e4(i) == func_ov129_0210d2e4(j)) {
                UnkStruct_02039208 v3 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &v2->mUnk_260, (Vec3 *) &v4->mUnk_260.mUnk_04);
                s32 f = VEC_Mag((Vec3 *) ((u8 *) &v3 + 4));
                if (f < 0x10000) {
                    s32 g = (0x10000 - f) >> 1;
                    if (func_020458b0((Unk02039208 *) &v3) != 0) {
                        func_02045abc((Unk02039208 *) &v3, g);
                        v2->mUnk_260.func_ov000_020a0aac_inline(v3);
                        func_ov129_0210a924_inline(&v4->mUnk_260, v3);
                    }
                }
            }
            v4++;
        }
        v2++;
    }
}

void func_ov129_0210ab84() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210bafc();
        }
        v1++;
    }
}

void func_ov129_0210abcc() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210b9f4();
        }
        v1++;
    }
}

void func_ov129_0210ac14() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210baa0();
        }
        v1++;
    }
}

void func_ov129_0210ac5c() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210bbb4();
            v1->mUnk_25c = 1;
        }
        v1++;
    }
}

void func_ov129_0210acb4(UnkStruct_0210beb4 *a, s32 b) {
    data_ov129_021224f0 = a;
    data_ov129_02122508 = b;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            a->func_ov129_0210bce8(i);
        }
        a++;
    }
}

void UnkStruct_0210beb4::func_ov129_0210ad10() {
    func_02044814(&data_0208b6e8, mUnk_260.mUnk_04, mUnk_260.mUnk_08, mUnk_260.mUnk_0c);
    func_020448b4(&data_0208b6e8, mUnk_290.mUnk_04);
    func_02044888(&data_0208b6e8, mUnk_290.mUnk_06);
    mUnk_10.mUnk_60 = data_0208b6e8;
}

// non-matching: size, frame: mov r4, #7 at +0x2d8 vs mov r0, #8 at +0x2d4 and sub r4, r0, #1 at +0x2dc before the
// do-while loop; size 0x360 vs 0x364
void UnkStruct_0210beb4::func_ov129_0210ad74() {
    u16 a = data_ov127_020b6f48;
    s32 b = func_ov129_0210d2e4(mUnk_24c);
    s32 c = b ^ func_ov129_0210d2e4(data_020887f0);
    if (a == 0 && c != 0) {
        return;
    }
    if (a == 1 && c == 0) {
        return;
    }
    if (mUnk_24c == data_020887f0) {
        mUnk_1a8.func_ov130_021257a8(mUnk_2a0.mUnk_00, mUnk_2a0.mUnk_02);
        mUnk_1e0.func_ov130_021257a8(mUnk_29c.mUnk_00, mUnk_29c.mUnk_02);
        if (mUnk_25c != 0) {
            Unk0210926cA v1;
            func_ov129_0210c39c(mUnk_24c, &mUnk_260, &v1);
            v1.mUnk_02 += 12;
            func_ov127_0209a024(data_ov129_0211ea68[mUnk_24c], v1.mUnk_00, v1.mUnk_02, -1, -1);
            v1.mUnk_02 += 8;
            func_ov129_020b90e4(mUnk_24c, v1.mUnk_00, v1.mUnk_02, -1, -1);
        }
    }
    func_ov129_0210ad10();
    Vec3 v2 = data_ov129_021160d4;
    if ((mUnk_254 & 15) < 8) {
        mUnk_10.func_v3(&v2);
        s32 v3 = 30;
        func_01ff8f20(20, &v3, 1);
        mUnk_dc.func_v4();
    }
    func_01ff9010();
    func_02044814(&data_0208b6e8, mUnk_260.mUnk_04, mUnk_260.mUnk_08, mUnk_260.mUnk_0c);
    MtxFx43 v4;
    MtxFx43 v5;
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v5);
    func_020449f8(&data_0208b6e8, 0xc00, 0xc00, 0xc00);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v4);
    s32 v6 = 2;
    func_01ff8f20(16, &v6, 1);
    func_01ff8f20(23, &v5, 12);
    s32 v7 = 1;
    func_01ff8f20(16, &v7, 1);
    func_01ff8f20(23, &v4, 12);
    Vec3 v8;
    v8.x = 0x100000;
    v8.y = 0x100000;
    v8.z = 0x100000;
    func_01ff8f20(27, &v8, 3);
    s32 v9 = 3;
    func_01ff8f20(16, &v9, 1);
    func_01ff8f20(21, NULL, 0);
    s32 v10 = 0;
    func_01ff8f20(42, &v10, 1);
    s32 v11 = 0;
    func_01ff8f20(43, &v11, 1);
    s32 v12 = 0x010c00c0;
    func_01ff8f20(41, &v12, 1);
    s32 v13 = 0xf294;
    func_01ff8f20(48, &v13, 1);
    s32 v14 = 0;
    func_01ff8f20(49, &v14, 1);
    s32 v15 = 2;
    func_01ff8f20(64, &v15, 1);
    u16 *v16 = data_ov129_0211617c;
    s32 i = 7;
    do {
        u32 v17[2];
        v17[0] = v16[0] | (v16[1] << 16);
        v17[1] = 0;
        func_01ff8f20(35, v17, 2);
        v16 += 3;
    } while (i-- != 0);
    func_01ff8f20(65, NULL, 0);
    func_01ff9010();
}

BOOL UnkStruct_0210beb4::func_v0(UnkStruct_0210a80c *a) {
    if (mUnk_008 == data_ov129_0211b638) {
        return 0;
    }
    if (func_ov129_0210d2e4(a->mUnk_4c) == func_ov129_0210d2e4(mUnk_24c) || mUnk_254 > 0) {
        return 0;
    }
    UnkStruct_02039208 v1 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&a->mUnk_10, (Vec3 *) &mUnk_260.mUnk_04);
    v1.mUnk_0c = 0;
    if (VEC_Mag((Vec3 *) ((u8 *) &v1 + 4)) >= 0x14000) {
        return 0;
    }
    Unk0210926cA v2;
    func_ov129_0210c39c(data_020887f0, &mUnk_260, &v2);
    func_ov129_0210c324(&v2, (s16) a->mUnk_4c, 5);
    func_ov129_0210b3f0();
    return 1;
}

BOOL UnkStruct_0210beb4::func_ov129_0210b1e8() {
    if (mUnk_258 & 8) {
        return 0;
    }
    return 1;
}

void UnkStruct_0210beb4::func_ov129_0210b1fc() {
    s16 a = 0;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        a = -0x8000;
    }
    func_020433f8(&mUnk_290.mUnk_06, a, 0x800);
}

void UnkStruct_0210beb4::func_ov129_0210b248(s32 a) {
    s32 b;
    switch (a) {
        case 0:
            b = (s32) data_ov129_02122524.mUnk_4;
            break;
        case 1:
            b = (s32) data_ov129_0212252c.mUnk_4;
            break;
        case 2:
        default:
            b = (s32) data_ov129_02122544.mUnk_4;
            break;
    }
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) b, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b628;
}

void UnkStruct_0210beb4::func_ov129_0210b2d8() {
    s16 a = 0;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        a = -0x8000;
    }
    func_020433f8(&mUnk_290.mUnk_06, a, 0x800);
}

void UnkStruct_0210beb4::func_ov129_0210b324() {
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_0212251c.mUnk_4, 0, 4, 0, 0x800, 0);
    func_ov130_021232a8(0x159);
    mUnk_008 = data_ov129_0211b5f0;
}

void UnkStruct_0210beb4::func_ov129_0210b388() {
    if (mUnk_10.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    s32 a = mUnk_24c;
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_03 >= 0x60) {
        func_ov129_0210b8ac();
        func_ov129_0210b718();
    } else {
        func_ov129_0210b9f4();
    }
}

void UnkStruct_0210beb4::func_ov129_0210b3f0() {
    Unk0210926cA v1;
    func_ov129_0210c39c(data_020887f0, &mUnk_260, &v1);
    mUnk_1a8.mUnk_32 = 0;
    mUnk_1e0.mUnk_32 = 0;
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122534.mUnk_4, 0, 4, 0x40000000, 0x800, 0);
    mUnk_254 = 90;
    func_ov129_0210c200(&mUnk_260);
    func_ov130_02123270(0x158, v1.mUnk_00 << 12);
    func_ov130_021232a8(175);
    mUnk_008 = data_ov129_0211b658;
}

void UnkStruct_0210beb4::func_ov129_0210b494() {
    mUnk_1e0.func_ov130_021259e8();
    func_020433f8(&mUnk_290.mUnk_06, mUnk_2a4, 0x800);
    if (mUnk_10.mUnk_90.func_0201fd1c(6) != 0) {
        s32 a;
        if (func_ov129_0210d298(mUnk_24c) != 0) {
            a = 183;
        } else {
            a = 182;
        }
        Unk0210926cA v1;
        func_ov129_0210c39c(data_020887f0, &mUnk_260, &v1);
        func_ov130_021232a8(176);
        func_ov130_02123270(a, v1.mUnk_00 << 12);
        func_ov129_0210a138(&mUnk_260, &mUnk_280, mUnk_24c);
        func_02043464(&mUnk_250, 0, 1);
    }
    if (mUnk_10.mUnk_90.func_0201fe34() != 0) {
        mUnk_1e0.mUnk_32 = 0;
        s32 b = mUnk_24c;
        if (data_0208b4c8[b].mUnk_00 != 0 && data_0208b4c8[b].mUnk_03 >= 0x60) {
            func_ov129_0210b8ac();
            func_ov129_0210b718();
            return;
        }
        func_ov129_0210b9f4();
        return;
    }
    if ((((u32) mUnk_10.mUnk_90.mUnk_04 << 4) >> 16) <= 6) {
        return;
    }
    s32 c = mUnk_24c;
    s32 d = 0;
    if (data_0208b4c8[c].mUnk_00 != 0) {
        if (data_0208b4c8[c].mUnk_01 != 0) {
            d = 1;
        }
    }
    if (d == 0) {
        return;
    }
    if (data_0208b4c8[c].mUnk_03 >= 0x60) {
        return;
    }
    if (mUnk_250 <= 0) {
        return;
    }
    func_ov129_0210b634();
}

// non-matching: regs, sched: a in ip vs r2; strh r3, [r0, #156] before the second ldrb vs both ldrb before strh r2,
// [r0, #156] and strh r3, [r0, #158]; 10 words differ (first +0xc)
void UnkStruct_0210beb4::func_ov129_0210b634() {
    s32 a = mUnk_24c;
    mUnk_29c.mUnk_00 = data_0208b4c8[a].mUnk_02;
    mUnk_29c.mUnk_02 = data_0208b4c8[a].mUnk_03;
    func_ov129_0210c3cc(mUnk_24c, &mUnk_29c, &mUnk_280);
    func_ov129_0210c508(mUnk_24c, &mUnk_29c);
    UnkStruct_02039208 v1 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_280, (Vec3 *) &mUnk_260.mUnk_04);
    mUnk_2a4 = func_02043b6c(v1.mUnk_04, -v1.mUnk_08);
    mUnk_1e0.mUnk_32 = 1;
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122574.mUnk_4, 0, 2, 0x40000000, 0x800, 0);
    mUnk_10.mUnk_90.mUnk_04 = 0;
    mUnk_008 = data_ov129_0211b648;
}

// non-matching: order: strh r2, [r0, #160] before the second ldrb vs both ldrb before strh r1, [r0, #160] and strh r2,
// [r0, #162]; add r0, r4, #512 at +0x28 vs +0x34, and add r2, r4, #624 before the ldrsh vs after the second add r0, r4,
// #512; 8 words differ (first +0x28)
void UnkStruct_0210beb4::func_ov129_0210b718() {
    s32 a = mUnk_24c;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        mUnk_2a0.mUnk_00 = data_0208b4c8[a].mUnk_02;
        mUnk_2a0.mUnk_02 = data_0208b4c8[a].mUnk_03;
        s16 d = mUnk_2a0.mUnk_02;
        if (d < 96) {
            d = 96;
        }
        mUnk_2a0.mUnk_02 = d;
        func_ov129_0210c3cc(mUnk_24c, &mUnk_2a0, &mUnk_270);
        func_ov129_0210c508(mUnk_24c, &mUnk_2a0);
        mUnk_1a8.func_ov130_021259e8();
        mUnk_1a8.mUnk_32 = 1;
        if (func_02045a40((Unk02039208 *) &mUnk_260, (Vec3 *) &mUnk_270.mUnk_04) != 0) {
            UnkStruct_02039208 v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &mUnk_270, (Vec3 *) &mUnk_260.mUnk_04);
            func_02043e30((Unk02039208 *) &mUnk_260, (Unk02039208 *) &mUnk_270, 0x2800);
            mUnk_2a4 = func_02043b6c(v1.mUnk_04, -v1.mUnk_08);
            func_020433f8(&mUnk_290.mUnk_06, mUnk_2a4, 0x800);
        }
        Unk0210926cA v2;
        func_ov129_0210c39c(data_020887f0, &mUnk_260, &v2);
        s32 b;
        if (func_ov129_0210d298(mUnk_24c) != 0) {
            b = 180;
        } else {
            b = 179;
        }
        mUnk_248 = func_ov130_02123120(mUnk_248, 1, b, 2, 0, func_ov130_02123200(v2.mUnk_00 << 12), 0, 0);
    } else {
        mUnk_270.mUnk_04 = mUnk_260.mUnk_04;
        mUnk_270.mUnk_08 = mUnk_260.mUnk_08;
        mUnk_270.mUnk_0c = mUnk_260.mUnk_0c;
        mUnk_1a8.mUnk_32 = 0;
        func_ov129_0210b9f4();
    }
}

void UnkStruct_0210beb4::func_ov129_0210b8ac() {
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_0212254c.mUnk_4, 0, 4, 0, 0x1000, 0);
    mUnk_248 = 0;
    mUnk_008 = data_ov129_0211b660;
}

void UnkStruct_0210beb4::func_ov129_0210b90c() {
    if (data_0208b4c8[mUnk_24c].mUnk_00 == 0) {
        return;
    }
    if (mUnk_25c != 0) {
        mUnk_25c = 0;
    }
    s32 a = mUnk_24c;
    if (data_0208b4c8[a].mUnk_03 >= 0x60) {
        func_ov129_0210b8ac();
        func_ov129_0210b718();
        return;
    }
    s32 b = data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0;
    if (b == 0) {
        return;
    }
    if (mUnk_250 > 0) {
        func_ov129_0210b634();
        func_ov129_0210b494();
        return;
    }
    if (mUnk_258 == 0) {
        mUnk_258 = 48;
    }
    if (mUnk_24c == data_020887f0) {
        func_ov130_021232a8(181);
    }
}

void UnkStruct_0210beb4::func_ov129_0210b9f4() {
    if (mUnk_250 == 0 && mUnk_24c == data_020887f0) {
        func_ov129_021095c4();
    }
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122564.mUnk_4, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b668;
}

void UnkStruct_0210beb4::func_ov129_0210ba74() {
    if (func_02043e30((Unk02039208 *) &mUnk_260, (Unk02039208 *) &mUnk_270, 0x2000) != 0) {
        func_ov129_0210bafc();
    }
}

void UnkStruct_0210beb4::func_ov129_0210baa0() {
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_0212254c.mUnk_4, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b670;
}

void UnkStruct_0210beb4::func_ov129_0210baf8() {}

void UnkStruct_0210beb4::func_ov129_0210bafc() {
    mUnk_1a8.mUnk_32 = 0;
    mUnk_1e0.mUnk_32 = 0;
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122564.mUnk_4, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b678;
}

void UnkStruct_0210beb4::func_ov129_0210bb5c() {
    (this->*mUnk_008)();
    func_02043464(&mUnk_254, 0, 1);
    func_02043464(&mUnk_258, 0, 1);
    mUnk_10.func_ov130_02124e34();
}

void UnkStruct_0210beb4::func_ov129_0210bbb4() {
    mUnk_254 = 0;
    if (data_02088804 == 3 && func_ov129_0210d2e4(mUnk_24c) != 0) {
        mUnk_250 = 20;
    } else {
        mUnk_250 = 10;
    }
    Unk0211b72c *v1 = &data_ov129_0211b72c[data_ov129_02122510[mUnk_24c]];
    mUnk_260.mUnk_04 = v1->mUnk_00;
    mUnk_260.mUnk_08 = v1->mUnk_04;
    mUnk_260.mUnk_0c = v1->mUnk_08;
    mUnk_270.mUnk_04 = mUnk_260.mUnk_04;
    mUnk_270.mUnk_08 = mUnk_260.mUnk_08;
    mUnk_270.mUnk_0c = mUnk_260.mUnk_0c;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        mUnk_290.mUnk_04 = 0x6000;
    } else {
        mUnk_290.mUnk_04 = 0x2000;
    }
    if (func_ov129_0210d2e4(mUnk_24c) != 0) {
        mUnk_290.mUnk_06 = 0;
        if (data_02088804 != 2) {
            mUnk_260.mUnk_08 += 0x60000;
        }
    } else {
        mUnk_290.mUnk_06 = -0x8000;
        if (data_02088804 != 2) {
            mUnk_260.mUnk_08 -= 0x60000;
        }
    }
    func_ov129_0210bafc();
}
