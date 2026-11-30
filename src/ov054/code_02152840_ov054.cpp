#include "ov054/code_02152840_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02123dc4::~UnkStruct_02123dc4() {}

Unk0216cef8Fn data_ov054_02171728 = &UnkStruct_0216cef8::func_ov054_02154090;
Unk0216cef8Fn data_ov054_02171738 = &UnkStruct_0216cef8::func_ov054_02153ff8;
Unk0216cef8Fn data_ov054_02171730 = &UnkStruct_0216cef8::func_ov054_02153db4;

BOOL UnkStruct_0216cef8::func_ov054_02153c88() {
    mUnk_520 = mUnk_08;
    mUnk_51c = mUnk_520 & 0xf;
    mUnk_52a = 0;
    mUnk_4a4.func_ov000_020ab7b8(this, &data_ov054_0216ced4, 0x20002, 0, 0);
    mUnk_4a4.func_ov000_020ab3b4();
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) == 0) {
        mUnk_528 = 0;
        func_ov054_02154360(this, &data_ov054_02171728);
    } else {
        mUnk_528 = 1;
        func_ov054_02154360(this, &data_ov054_02171738);
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_v3() {
    mUnk_4a4.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_v20() {
    mUnk_4a4.func_ov000_020ab350();
    func_ov054_02154318(this);
    func_ov000_0209adb0(0);
    if (mUnk_528 != 0) {
        mUnk_4a4.func_ov000_020ab2cc();
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_v9() {
    u16 v1 = mUnk_52a;
    if (v1 != 0) {
        func_0200d578(data_ov011_0212ee74[v1 - 1], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, 0, (u8) mUnk_530, 3,
                      (s32 *) &mUnk_510, 0, 0, 0);
    } else {
        if (mUnk_528 == 0) {
            return TRUE;
        }
        u8 v2 = data_ov010_02129438;
        u8 v3 = func_ov000_02098798(0);
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[v2 + 15], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, v3,
                      1, 3, 0, 0, 0, 0);
    }
    return TRUE;
}

UnkStruct_0216cef8::~UnkStruct_0216cef8() {}

UnkStruct_0216cda4 *func_ov054_02153954(void) {
    return new UnkStruct_0216cda4;
}

BOOL UnkStruct_0216cda4::func_ov054_02153860(Unk0216cda4Fn a, s32 b) {
    if (mUnk_4a4 != a) {
        if (mUnk_4a4 != 0) {
            mUnk_4eb = -1;
            (this->*mUnk_4a4)(b);
        }
        mUnk_4ac = mUnk_4a4;
        mUnk_4a4 = a;
        mUnk_4eb = 0;
        (this->*mUnk_4a4)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0216cda4::func_ov054_02153804(s32 a) {
    if (mUnk_340 != 0) {
        return TRUE;
    }
    mUnk_9c.mUnk_08 += 0x400;
    return (this->*mUnk_4a4)(a);
}

// non-matching: regs, sched: ldr r1, [r6, #8] and ldrb r3, [r6, #828] vs ldr r2 and ldrb r1; v3 in r5 (eor r3, r5, #1)
// vs r0 (eor r3, r0, #1); moveq r7, #1 and movne r7, #0 vs moveq r2, #1 and movne r2, #0, then and r5, r7, #255 vs and
// r5, r2, #255; 18 words differ (first +0xec)
BOOL UnkStruct_0216cda4::func_ov054_02153604(s32 a) {
    if (mUnk_4eb == 0) {
        mUnk_4eb = mUnk_4eb + 1;
    } else if (mUnk_4eb != -1) {
        for (s32 i = 0; i < func_020202a0(); i++) {
            Unk02020608 *v1 = func_02020608(i);
            if (v1 == 0) {
                continue;
            }
            BOOL v7 = v1->mUnk_7a9 == 5;
            if (v7) {
                continue;
            }
            mUnk_4cc[i].mUnk_04 = mUnk_4b4[i].mUnk_04;
            mUnk_4cc[i].mUnk_08 = mUnk_4b4[i].mUnk_08;
            func_ov054_021532bc(i);
            if (func_ov054_02153370(i) == 0) {
                continue;
            }
            func_ov010_020cdb80(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 1);
            func_02012398(0x17f, (Unk02012038 *) &mUnk_5c);
            func_ov000_0209ab90(4, 0, mUnk_8c.mUnk_04.y + mUnk_4cc[i].mUnk_08 + 0x18000, i);
            u8 v2 = (mUnk_08 & 0xf00000) >> 20;
            if (mUnk_33c != 0) {
                u8 v3 = (mUnk_08 & 0xf000) >> 12;
                BOOL v5 = v2 == 0;
                func_ov000_020995a4((u8) (mUnk_33c - 1), v2 == 0 ? 0x36 : 0, (u8) (v3 ^ 1), v3, (u8) v5);
            }
            u8 v4 = (mUnk_08 & 0xf0000) >> 16;
            if (v4 != 0) {
                data_ov000_020cac8c = v4;
                if (v2 != 0) {
                    data_ov000_020cacec = 0;
                    data_ov000_020cace4 = 0xffff;
                } else {
                    data_ov000_020cacec = 0x21c;
                    data_ov000_020cace4 = 0;
                }
            }
            func_ov054_02153860(data_ov054_0216cd88, 0);
            return TRUE;
        }
    }
    return TRUE;
}

void UnkStruct_0216cda4::func_ov054_021535cc(s16 *a, s16 b, s32 c) {
    s32 v1 = *a;
    if (v1 < b) {
        v1 += c;
        if (v1 > b) {
            v1 = b;
        }
    } else if (v1 > b) {
        v1 -= c;
        if (v1 < b) {
            v1 = b;
        }
    }
    *a = v1;
}

BOOL UnkStruct_0216cda4::func_ov054_021534cc(s32 a) {
    if (mUnk_4eb == 0) {
        mUnk_3e4 = 1;
        mUnk_4e8 = data_ov000_020c4ec4[mUnk_2bd ^ 1] * 0xd00;
        mUnk_4ea = 9;
        mUnk_4eb = mUnk_4eb + 1;
    } else if (mUnk_4eb != -1) {
        if (mUnk_3e4 != 0) {
            s32 v1 = mUnk_f0 - 0x120;
            if (v1 < 0) {
                func_ov000_02099884(mUnk_3e4);
                return TRUE;
            }
            mUnk_f0 = v1;
            mUnk_f4 = v1;
            mUnk_f8 = v1;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_4e8;
        s8 v2 = mUnk_4ea;
        if (v2 != 0) {
            mUnk_4ea = v2 - 1;
        } else {
            func_ov054_021535cc(&mUnk_4e8, data_ov000_020c4ec4[mUnk_2bd ^ 1] * 0x300, 0x20);
        }
    }
    return TRUE;
}

BOOL func_ov054_02153498(void) {
    func_02009c64(0x5a5, 0);
    func_02009c64(0x5a6, 0);
    return TRUE;
}

BOOL UnkStruct_0216cda4::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5a5), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_484.mUnk_00)
            ->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, func_02009cb4(0x5a6), 0, (u32) mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    ((UnkStruct_02018c3c *) &mUnk_484.mUnk_00)->func_02018e28(0, 0);
    return TRUE;
}

// non-matching: sched: movle r0, #1 before movgt r0, #0 at +0x7c vs movgt r0, #0 before movle r0, #1; 2 words differ
// (first +0x7c)
BOOL UnkStruct_0216cda4::func_ov054_02153370(s32 a) {
    BOOL v5 = func_02020608(a)->mUnk_7ac == 3;
    s32 v1 = 0x10000;
    s32 v2 = 0x18000;
    if (v5) {
        v1 += 0x10000;
        v2 += 0x10000;
    }
    s32 v3 = mUnk_4b4[a].mUnk_04;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > v1) {
        return FALSE;
    }
    s32 v4 = mUnk_4b4[a].mUnk_08;
    if (v4 < 0) {
        v4 = -v4;
    }
    BOOL v6;
    if (v4 > v2) {
        v6 = FALSE;
    } else {
        v6 = TRUE;
    }
    return v6;
}

// non-matching: size: bne 0x34 over mov r0, #12, mla r0, r5, r0, r4, mvn r1, #-2147483648, two str and pop {r4, r5, r6,
// pc} vs each of them with eq (moveq, mlaeq, mvneq, streq, popeq) and no bne; size 0xb8 vs 0xb4
void UnkStruct_0216cda4::func_ov054_021532bc(s32 a) {
    Unk02020608 *v1 = func_02020608(a);
    if (v1 == 0) {
        mUnk_4b4[a].mUnk_04 = 0x7fffffff;
        mUnk_4b4[a].mUnk_08 = 0x7fffffff;
        return;
    }
    UnkStruct_02039208 *v2 = &v1->mUnk_5c;
    UnkStruct_02039208 *v3 = &v1->mUnk_8c;
    mUnk_4b4[a].mUnk_04 = v2->mUnk_04 + v3->mUnk_04;
    mUnk_4b4[a].mUnk_04 &= data_02085aa4;
    mUnk_4b4[a].mUnk_04 -= mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x;
    mUnk_4b4[a].mUnk_08 = (v2->mUnk_08 + v3->mUnk_08) - (mUnk_5c.mUnk_08 + mUnk_8c.mUnk_04.y);
}

BOOL UnkStruct_0216cda4::func_ov054_02153174() {
    UnkStruct_02039208 a;
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    if (func_ov010_020cdc4c(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08) != 0) {
        return FALSE;
    }
    if (mUnk_08 & 0x10) {
        mUnk_5c.mUnk_04 += 0x8000;
    }
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_f0 = 0x2000;
    mUnk_f4 = 0x2000;
    mUnk_f8 = 0x2000;
    mUnk_8c.mUnk_04.y = 0x18000;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_5c.mUnk_0c = 0x100000;
    for (s32 i = 0; i < func_020202a0(); i++) {
        func_ov054_021532bc(i);
        mUnk_4cc[i].mUnk_04 = mUnk_4b4[i].mUnk_04;
        mUnk_4cc[i].mUnk_08 = mUnk_4b4[i].mUnk_08;
    }
    *mUnk_484.mUnk_00.mUnk_14 = 0x1000;
    func_ov054_02153860(data_ov054_0216cd80, 0);
    return TRUE;
}

BOOL UnkStruct_0216cda4::func_v20() {
    func_ov054_02153804(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

// non-matching: order: bl at +0x48 to _ZN18UnkStruct_02018f28D1Ev vs func_02018f58; 0 words differ
UnkStruct_0216cda4::~UnkStruct_0216cda4() {}

BOOL UnkStruct_0216cda4::func_v9() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_08 += mUnk_8c.mUnk_04.y;
    b.mUnk_04 = mUnk_9c.mUnk_04;
    b.mUnk_06 = mUnk_9c.mUnk_06;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

void UnkStruct_0216cda4::func_v12() {}

BOOL UnkStruct_0216cda4::func_v3() {
    return TRUE;
}

UnkStruct_0216ccd8 *func_ov054_02152e9c(void) {
    return new UnkStruct_0216ccd8();
}

UnkStruct_0216ccd8::UnkStruct_0216ccd8() {}

UnkStruct_0216ccd8::~UnkStruct_0216ccd8() {}

void func_ov054_02152ec4(UnkStruct_0216ccd8 *a) {
    func_ov054_0215f0c4(a);
    func_ov054_0215eea0(a->mUnk_08);
}

s32 UnkStruct_0216ccd8::func_ov054_02152b08() {
    data_02085974 |= 0x20;
    data_02088b54 |= 1;
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    func_02061274();
    func_02061260();
    func_0206123c();
    func_02061218();
    func_02061204();
    func_020611f0();
    func_020611dc();
    func_020611c8();
    func_020611b4();
    func_0206118c();
    func_02061164();
    func_02061588(6);
    func_02061ac4(8);
    func_02061494(0x10);
    func_02061958(1);
    func_02061844(0x40);
    func_0206178c(0x20);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
    func_02060d78(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    data_02085a88 = 0x10;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    GX_LoadBGPltt(data_ov054_02171724, 0, 2);
    void *v1 = func_020087f0(0x77a);
    u32 v2 = func_02044cc8((Unk02044cc8 *) data_0208b730, (s32) v1);
    mUnk_6c = func_02045040((Unk02044cc8 *) data_0208b730, v2, -4);
    MI_CpuCopy8(v1, mUnk_6c, v2);
    func_020087c0(v1);
    data_0208588c[0] = (Unk02003bf8E *) mUnk_6c;
    func_0200b87c();
    data_02087700 = 0x1c000;
    func_0200b83c(2);
    void *v3 = func_0204c0c4(0x200);
    func_02008784(0x73a, v3);
    func_02007684(v3, 0x200);
    GX_LoadOBJPltt(v3, 0, 0x200);
    func_0204c0ac(v3);
    GXS_LoadBGPltt(data_ov054_02171720, 0, 2);
    mUnk_64 = func_01ffa9a0();
    data_02088f48.func_02007bd8();
    data_02085c28 = 0x10;
    func_02004cb8((void (*)(u32)) func_ov054_02152ec4, (u32) this, 0x11, 0, 0x2000);
    return 1;
}

s32 UnkStruct_0216ccd8::func_ov054_02152a88() {
    if (func_02004c30() == 0) {
        return 0;
    }
    data_02088b54 &= ~1;
    data_02085974 &= ~0x20;
    func_02044b20(data_0208b730, mUnk_6c);
    if (data_0203bd30 != 3) {
        func_ov054_0215e444();
    }
    data_02088f48.func_02007bfc();
    return 1;
}

void UnkStruct_0216ccd8::func_ov054_02152a84() {}

s32 UnkStruct_0216ccd8::func_ov054_02152884() {
    Unk0216efe4 a;
    func_0200421c(30, data_ov054_0216cd24[data_02088bdc.mUnk_20], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(31, data_ov054_0216cd20[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(29, &data_ov054_0216f054, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    Unk0216efe4 *v1 = &data_ov054_0216efe4;
    if (func_02020260(0) == 1) {
        v1 = &data_ov054_0216f01c;
    }
    s32 v2 = func_02020570(0);
    s32 v3 = v2 / 10;
    MI_CpuCopy8(v1, &a, 0x38);
    a.mUnk_04 = data_ov054_0216cca8[v2 % 10]->mUnk_04;
    if (v3 > 0) {
        a.mUnk_0c = data_ov054_0216cca8[v3]->mUnk_04;
    } else {
        a.mUnk_0a = 0x100;
    }
    func_0200421c(32, &a, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    return 1;
}

s32 UnkStruct_0216ccd8::func_ov054_02152840() {
    if (func_01ffa9a0() - mUnk_64 > 0xee8f6) {
        func_020131fc(3, mUnk_08);
    }
    return 1;
}
