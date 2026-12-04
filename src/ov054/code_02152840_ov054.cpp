#include "ov054/code_02152840_ov054.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216ee54_ov054.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"

Unk020ab18cA data_ov054_0216ced4 = {-0x8000, 0x10000, 0x8000, 0, NULL, NULL, NULL};

Unk0204c9a4V data_ov054_0216cca0 = {(UnkStruct_0201325c * (*) (void) ) func_ov054_02152e9c, 0xd, 0x14};
Unk0204c9a4W data_ov054_0216cd90 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02153954, 0x97, 0xaf},
                                    func_ov054_02153498};
Unk0204c9a4W data_ov054_0216cec8 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021543ec, 0x50, 0x5f}, 0};

extern "C" const u16 data_ov054_0216bfb0[4] = {0, 1, 0xe, 1};
extern "C" const u32 data_ov054_0216bfb8[3] = {0x1088, 0x1089, 0x1087};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0216cef8Fn data_ov054_02171728 = &UnkStruct_0216cef8::func_ov054_02154090;
Unk0216cef8Fn data_ov054_02171738 = &UnkStruct_0216cef8::func_ov054_02153ff8;
Unk0216cef8Fn data_ov054_02171730 = &UnkStruct_0216cef8::func_ov054_02153db4;

s32 UnkStruct_0216ccd8::func_v6() {
    if (func_01ffa9a0() - mUnk_64 > 0xee8f6) {
        func_020131fc(3, mUnk_08);
    }
    return 1;
}

s32 UnkStruct_0216ccd8::func_v9() {
    Unk0216efe4 a;
    func_0200421c(30, data_ov054_0216cd24[data_02088bdc.mUnk_20], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(31, data_ov054_0216cd20[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(29, &data_ov054_0216f054, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    Unk0216efe4 *v1 = (Unk0216efe4 *) data_ov054_0216efe4;
    if (func_02020260(0) == 1) {
        v1 = (Unk0216efe4 *) data_ov054_0216f01c;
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

void UnkStruct_0216ccd8::func_v12() {}

s32 UnkStruct_0216ccd8::func_v3() {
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

s32 UnkStruct_0216ccd8::func_v0() {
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
    u32 v2 = func_02044cc8(data_0208b730, (s32) v1);
    mUnk_6c = func_02045040(data_0208b730, v2, -4);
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

UnkStruct_0216ccd8::~UnkStruct_0216ccd8() {}

UnkStruct_0216ccd8::UnkStruct_0216ccd8() {}

UnkStruct_0216ccd8 *func_ov054_02152e9c(void) {
    return new UnkStruct_0216ccd8();
}

void func_ov054_02152ec4(UnkStruct_0216ccd8 *a) {
    a->func_ov054_0215f0c4();
    func_ov054_0215eea0(a->mUnk_08);
}

UnkStruct_0216cda4::~UnkStruct_0216cda4() {}

s32 UnkStruct_0216cda4::func_v3() {
    return TRUE;
}

void UnkStruct_0216cda4::func_v12() {}

s32 UnkStruct_0216cda4::func_v9() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    a.x = mUnk_5c.x;
    a.y = mUnk_5c.y;
    a.z = mUnk_5c.z;
    a.y += mUnk_8c.y;
    b.mUnk_04 = mUnk_9c.mUnk_04;
    b.mUnk_06 = mUnk_9c.mUnk_06;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3(&mUnk_ec);
    return TRUE;
}

BOOL UnkStruct_0216cda4::func_v20() {
    func_ov054_02153804(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0216cda4::func_v0() {
    UnkStruct_02039208 a;
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    if (func_ov010_020cdc4c(mUnk_5c.x, mUnk_5c.y) != 0) {
        return FALSE;
    }
    if (mUnk_08 & 0x10) {
        mUnk_5c.x += 0x8000;
    }
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_ec.x = 0x2000;
    mUnk_ec.y = 0x2000;
    mUnk_ec.z = 0x2000;
    mUnk_8c.y = 0x18000;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_5c.z = 0x100000;
    for (s32 i = 0; i < func_020202a0(); i++) {
        func_ov054_021532bc(i);
        mUnk_4cc[i].mUnk_04 = mUnk_4b4[i].mUnk_04;
        mUnk_4cc[i].mUnk_08 = mUnk_4b4[i].mUnk_08;
    }
    *mUnk_484.mUnk_00.mUnk_14 = 0x1000;
    func_ov054_02153860(data_ov054_0216cd80, 0);
    return TRUE;
}

void UnkStruct_0216cda4::func_ov054_021532bc(s32 a) {
    UnkStruct_021284e8 *v1 = func_02020608(a);
    if (v1 != 0) {
        UnkStruct_02039208 *v2 = &v1->mUnk_5c;
        UnkStruct_02039208 *v3 = &v1->mUnk_8c;
        mUnk_4b4[a].mUnk_04 = v2->x + v3->x;
        mUnk_4b4[a].mUnk_04 &= data_02085aa4;
        mUnk_4b4[a].mUnk_04 -= mUnk_5c.x + mUnk_8c.x;
        mUnk_4b4[a].mUnk_08 = (v2->y + v3->y) - (mUnk_5c.y + mUnk_8c.y);
        return;
    }
    mUnk_4b4[a].mUnk_04 = 0x7fffffff;
    mUnk_4b4[a].mUnk_08 = 0x7fffffff;
}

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
        return 0;
    }
    s32 v4 = mUnk_4b4[a].mUnk_08;
    if (v4 < 0) {
        v4 = -v4;
    }
    if (v4 > v2) {
        return 0;
    } else {
        return 1;
    }
}

s32 UnkStruct_0216cda4::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5a5), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_484.mUnk_00)
            ->func_02018e74(&mUnk_3f4.mUnk_04, func_02009cb4(0x5a6), 0, mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    ((UnkStruct_02018c3c *) &mUnk_484.mUnk_00)->func_02018e28(0, 0);
    return TRUE;
}

BOOL func_ov054_02153498(void) {
    func_02009c64(0x5a5, 0);
    func_02009c64(0x5a6, 0);
    return TRUE;
}

BOOL UnkStruct_0216cda4::func_ov054_021534cc(s32 a) {
    if (mUnk_4eb == 0) {
        mUnk_3e4 = 1;
        mUnk_4e8 = data_ov000_020c4ec4[mUnk_2bd ^ 1] * 0xd00;
        mUnk_4ea = 9;
        mUnk_4eb = mUnk_4eb + 1;
    } else if (mUnk_4eb != -1) {
        if (mUnk_3e4 != 0) {
            s32 v1 = mUnk_ec.x - 0x120;
            if (v1 < 0) {
                func_ov000_02099884(mUnk_3e4);
                return TRUE;
            }
            mUnk_ec.x = v1;
            mUnk_ec.y = v1;
            mUnk_ec.z = v1;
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

BOOL UnkStruct_0216cda4::func_ov054_02153604(s32 a) {
    if (mUnk_4eb == 0) {
        mUnk_4eb = mUnk_4eb + 1;
    } else if (mUnk_4eb != -1) {
        for (s32 i = 0; i < func_020202a0(); i++) {
            UnkStruct_021284e8 *v1 = func_02020608(i);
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
            func_ov010_020cdb80(mUnk_5c.x, mUnk_5c.y, 1);
            func_02012398(0x17f, &mUnk_5c);
            func_ov000_0209ab90(4, 0, mUnk_8c.y + mUnk_4cc[i].mUnk_08 + 0x18000, i);
            u8 v2 = (mUnk_08 & 0xf00000) >> 20;
            if (mUnk_33c != 0) {
                s32 v5;
                u8 v3 = (mUnk_08 & 0xf000) >> 12;
                v5 = mUnk_33c - 1;
                s32 v8 = v3 ^ 1;
                u8 v6 = v2 != 0 ? UNK_020986e0_A_0 : UNK_020986e0_A_1;
                u8 v9 = v5;
                func_ov000_020995a4(v9, v2 != 0 ? 0 : 0x36, (u8) v8, v3, v6);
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

BOOL UnkStruct_0216cda4::func_ov054_02153804(s32 a) {
    if (mUnk_340 != 0) {
        return TRUE;
    }
    mUnk_9c.mUnk_08 += 0x400;
    return (this->*mUnk_4a4)(a);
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

UnkStruct_0216cda4 *func_ov054_02153954(void) {
    return new UnkStruct_0216cda4;
}

UnkStruct_0216cef8::~UnkStruct_0216cef8() {}

s32 UnkStruct_0216cef8::func_v9() {
    u16 v1 = mUnk_52a;
    if (v1 != 0) {
        func_0200d578(data_ov011_0212ee74[v1 - 1], mUnk_5c.x, mUnk_5c.y + 0x8000, 0, mUnk_530, 3, (s32 *) &mUnk_510, 0,
                      0, 0);
    } else {
        if (mUnk_528 == 0) {
            return TRUE;
        }
        u8 v2 = data_ov010_02129438;
        u8 v3 = func_ov000_02098798(0);
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[v2 + 15], mUnk_5c.x, mUnk_5c.y + 0x8000, v3, 1, 3, 0, 0,
                      0, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_v20() {
    mUnk_4a4.func_ov000_020ab350();
    func_ov054_02154318();
    func_ov000_0209adb0(0);
    if (mUnk_528 != 0) {
        mUnk_4a4.func_ov000_020ab2cc();
    }
    return TRUE;
}

s32 UnkStruct_0216cef8::func_v3() {
    mUnk_4a4.func_ov000_020ab350();
    return TRUE;
}

s32 UnkStruct_0216cef8::func_v0() {
    mUnk_520 = mUnk_08;
    mUnk_51c = mUnk_520 & 0xf;
    mUnk_52a = 0;
    mUnk_4a4.func_ov000_020ab7b8(this, &data_ov054_0216ced4, 0x20002, 0, 0);
    mUnk_4a4.func_ov000_020ab3b4();
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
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
        func_ov054_02154360(&data_ov054_02171728);
    } else {
        mUnk_528 = 1;
        func_ov054_02154360(&data_ov054_02171738);
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_ov054_02153db4() {
    if (mUnk_534 == 0) {
        mUnk_534 = mUnk_534 + 1;
        mUnk_524 = 0;
        mUnk_526 = 0;
        mUnk_532 = 0;
        mUnk_533 = 0;
        mUnk_dc.y = -0x4000;
        mUnk_bc = -0x300;
        mUnk_cc.y = 0x3000;
        mUnk_510.mUnk_04 = 0x1000;
        mUnk_510.mUnk_08 = 0x1000;
        mUnk_52c = 5;
        mUnk_52e = 0;
        mUnk_530 = 0;
        mUnk_36c.mUnk_04 = 0x10;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x10;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x20;
    } else if (mUnk_534 != -1) {
        if (mUnk_524 == 0) {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_cc.y <= -0x1800) {
                mUnk_526 = 8;
                mUnk_524 = 1;
            }
        } else if (mUnk_524 == 1) {
            if (mUnk_526 != 0) {
                mUnk_526 = mUnk_526 - 1;
            }
            if (mUnk_526 == 0) {
                if (mUnk_52a == 8) {
                    mUnk_524 = 2;
                } else {
                    this->func_0204d08c();
                }
            }
        }
        if (mUnk_52a == 8) {
            if (mUnk_532 == 0) {
                mUnk_510.mUnk_04 += 0x8f;
                if (mUnk_510.mUnk_04 >= 0x1664) {
                    mUnk_510.mUnk_04 = 0x1664;
                    mUnk_532 = 1;
                    if (mUnk_533 == 1) {
                        func_ov054_0215410c();
                    }
                }
            } else {
                mUnk_510.mUnk_04 -= 0x8f;
                if (mUnk_510.mUnk_04 <= 0x1000) {
                    mUnk_510.mUnk_04 = 0x1000;
                    mUnk_532 = 0;
                    mUnk_533 = mUnk_533 + 1;
                    if (mUnk_533 >= 4) {
                        this->func_0204d08c();
                    }
                }
            }
            mUnk_510.mUnk_08 = mUnk_510.mUnk_04;
            if (mUnk_52c != 0) {
                mUnk_52c = mUnk_52c - 1;
            }
            if (mUnk_52c == 0) {
                mUnk_52c = 5;
                mUnk_52e = mUnk_52e + 1;
                if (mUnk_52e >= 4) {
                    mUnk_52e = 0;
                }
                mUnk_530 = data_ov054_0216bfb0[mUnk_52e];
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_ov054_02153ff8() {
    if (mUnk_534 == 0) {
        mUnk_534 = mUnk_534 + 1;
    } else if (mUnk_534 != -1) {
        if (func_ov054_02154208() == 0) {
            if ((*(u64 *) &mUnk_334 & data_0208af3c) == 0) {
                data_ov000_020ca2d4[mUnk_51c] = 0;
                mUnk_528 = 0;
                func_ov054_02154360(&data_ov054_02171728);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_ov054_02154090() {
    if (mUnk_534 == 0) {
        mUnk_534 = mUnk_534 + 1;
    } else if (mUnk_534 != -1) {
        if ((*(u64 *) &mUnk_334 & data_0208af3c) != 0) {
            mUnk_528 = 1;
            func_ov054_02154360(&data_ov054_02171738);
        }
    }
    return TRUE;
}

void UnkStruct_0216cef8::func_ov054_0215410c() {
    UnkStruct_02039208 v1(0, 0, 0);
    UnkStruct_021284e8 *v2 = func_02020608(0);
    UnkStruct_02039208 *v6 = &v2->mUnk_5c;
    UnkStruct_02039208 v3 = *v6;
    v1.x = v3.x & data_02085aa4;
    v1.y = -0x2000 - data_ov000_020cad94[0];
    s32 v4;
    s8 v5 = v2->mUnk_7ac;
    if (v5 == 0 || v5 == 4) {
        v4 = 0;
    } else if (v5 == 1) {
        v4 = 1;
    } else {
        v4 = 2;
    }
    if (v4 == 2) {
        func_02012398(0x17e, &mUnk_5c);
    }
    func_ov000_020a0b64(0x1f, data_ov054_0216bfb8[v4], &v1, 0, 0, 0);
}

BOOL UnkStruct_0216cef8::func_ov054_02154208() {
    if ((mUnk_4a4.mUnk_64 & 0x400000) != 0) {
        func_02020354(func_020205ec()->mUnk_11e);
        data_ov000_020ca2d4[mUnk_51c] = data_ov000_020ca2d4[mUnk_51c] + 1;
        UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y + 0x8000, 0x200000);
        func_02022b64(0xea, &v1);
        mUnk_52a = data_ov000_020ca2d4[mUnk_51c];
        if (mUnk_52a >= 8) {
            mUnk_52a = 8;
        }
        func_02012354(0x129, &mUnk_5c, (u8) mUnk_52a);
        if (data_ov000_020ca2d4[mUnk_51c] >= 8) {
            data_ov000_020ca2d4[mUnk_51c] = 0;
        }
        func_ov054_02154360(&data_ov054_02171730);
        return TRUE;
    }
    mUnk_4a4.func_ov000_020ab3b4();
    return FALSE;
}

void UnkStruct_0216cef8::func_ov054_02154318() {
    if (mUnk_4a0 == 0) {
        func_ov054_02154360(&data_ov054_02171738);
    }
    (this->*(*mUnk_4a0))();
}

BOOL UnkStruct_0216cef8::func_ov054_02154360(Unk0216cef8Fn *b) {
    if (mUnk_4a0 != b) {
        if (mUnk_4a0 != 0) {
            mUnk_534 = -1;
            (this->*(*mUnk_4a0))();
        }
        mUnk_4a0 = b;
        mUnk_534 = 0;
        (this->*(*mUnk_4a0))();
    }
    return TRUE;
}

UnkStruct_0216cef8 *func_ov054_021543ec(void) {
    return new UnkStruct_0216cef8;
}
