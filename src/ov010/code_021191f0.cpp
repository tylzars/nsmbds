#include "ov010/code_021191f0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021284e8::func_ov010_021191f0(u8 b) {
    static Unk02020608Fn0 v1[22] = {
        data_ov010_021282a8, data_ov010_021282a0, data_ov010_02128298, data_ov010_02128290, data_ov010_02128288,
        data_ov010_02128280, data_ov010_02128278, data_ov010_02128270, data_ov010_02128268, data_ov010_02128260,
        data_ov010_02128258, data_ov010_02127d40, data_ov010_02128248, data_ov010_02127d38, data_ov010_02128238,
        data_ov010_02127d30, data_ov010_02128228, data_ov010_02128220, data_ov010_02128218, data_ov010_02128210,
        data_ov010_02128208, data_ov010_02128200,
    };
    (this->*v1[b])();
}

void UnkStruct_021284e8::func_ov010_02119468(s32 b) {
    switch (b) {
        case 5:
        case 6:
        case 18:
        case 19: {
            BOOL v1 = mUnk_7ac == 5;
            if (v1) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(0x5d, 0, 0, 0x1000, 0);
            }
            break;
        }
        case 2:
        case 14:
        case 15:
            func_ov010_02120bb8(0x62, 0, 0, 0x1000, 0);
            mUnk_6f4.mUnk_04[0] = 0;
            mUnk_6f4.mUnk_04[1] = 0;
            mUnk_6f4.mUnk_04[2] = 0;
            mUnk_6f4.mUnk_0a[0] = -1;
            mUnk_6f4.mUnk_0a[1] = -1;
            mUnk_6f4.mUnk_0a[2] = -1;
            mUnk_70c.mUnk_04[0] = 0;
            mUnk_70c.mUnk_04[1] = 0;
            mUnk_70c.mUnk_04[2] = 0;
            mUnk_70c.mUnk_0a[0] = -1;
            mUnk_70c.mUnk_0a[1] = -1;
            mUnk_70c.mUnk_0a[2] = -1;
            break;
        default:
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            break;
    }
}

void UnkStruct_021284e8::func_ov010_021195e8(s32 b) {
    s32 v1 = data_0208b0a0[mUnk_11e]->mUnk_13;
    if (v1 != 0) {
        if (v1 != 0xff) {
            data_02088bdc.mUnk_28 = v1 - 1;
        }
        func_ov000_020a189c(0);
        return;
    }
    s32 v2 = data_02085a94;
    s32 v3 = data_0208b09c;
    if (v3 == v2) {
        data_ov000_020ca8d0 |= 0x2000;
        func_ov010_0211eda0(data_ov010_021282c8, 0);
        return;
    }
    if (v3 == 0xff) {
        data_0208b09c = v2;
        func_ov010_0211eda0(data_ov010_021282c0, 0);
        return;
    }
    func_0201e744();
    mUnk_7a8 = 1;
}

BOOL UnkStruct_021284e8::func_ov010_021196b0() {
    UnkStruct_02039208 v1;
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov011_0212b908();
            mUnk_bc = 0;
            mUnk_b4 = 0;
            mUnk_94c.x = 0;
            mUnk_94c.y = 0;
            mUnk_94c.z = 0;
            mUnk_cc.y = 0;
            mUnk_9c.mUnk_06 = 0;
            mUnk_5c.z = 0x180000;
            s32 v2 = -(data_ov000_020cad94[mUnk_11e] + data_ov000_020cad8c[mUnk_11e]);
            s32 v3 = mUnk_5c.z;
            s32 v4 = mUnk_5c.x;
            v1.x = v4;
            v1.y = v2;
            v1.z = v3;
            func_ov011_0212b838(0x152, &v1);
            func_ov010_0210f8c0(5);
            func_ov010_02119c8c();
            mUnk_b68 = 0x78;
            mUnk_77c |= 8;
            mUnk_7b5 = 0;
            break;
        case -1:
            mUnk_77c &= ~8;
            break;
        default:
            func_ov010_0211ecec();
            if (func_020433b0(&mUnk_b68) == 0) {
                func_ov010_021041e8();
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021197fc() {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0: {
            mUnk_bad++;
            func_ov011_0212b908();
            BOOL v1 = mUnk_7ac == 3;
            if (v1) {
                func_ov010_0211ebe4();
            }
            break;
        }
        case -1:
            mUnk_2c4.mUnk_3c3 &= ~8;
            break;
        default:
            func_ov010_0211ecec();
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_0211f83c() == 0) {
                        mUnk_bad++;
                        func_ov010_02117204();
                        func_ov011_0212b838(0x152, &mUnk_5c);
                        func_ov011_0212b7bc(0);
                        func_ov010_02119c8c();
                    }
                    break;
                case 2:
                    if (func_ov010_021171fc() != 0) {
                        mUnk_bad++;
                        mUnk_b60 = 30;
                        func_ov010_0210f8c0(5);
                    }
                    break;
                case 3:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        func_ov010_021170ec(0);
                    }
                    break;
                default:
                    if (func_ov010_0211706c() != 0) {
                        func_ov010_021041e8();
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211997c() {
    switch (mUnk_bad) {
        case 0: {
            mUnk_bad++;
            func_ov011_0212b908();
            BOOL v1 = mUnk_7ac == 3;
            if (v1) {
                func_ov010_0211ebe4();
            }
            break;
        }
        case -1:
            mUnk_2c4.mUnk_3c3 &= ~8;
            break;
        default:
            func_ov010_0211ecec();
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_0211f83c() == 0) {
                        mUnk_bad++;
                        func_ov010_02117204();
                        func_ov011_0212b838(0x152, &mUnk_5c);
                        func_ov010_0210f8c0(5);
                        func_ov010_02119c8c();
                    }
                    break;
                case 2:
                    if (func_ov010_021171fc() != 0) {
                        mUnk_bad++;
                        mUnk_b60 = 30;
                    }
                    break;
                case 3:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        mUnk_2c4.mUnk_3c3 &= ~8;
                        func_ov010_021170ec(1);
                        func_ov011_0212b838(data_ov010_02122700[mUnk_7aa], &mUnk_5c);
                        mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                    }
                    break;
                default:
                    if (func_ov010_0211706c() != 0) {
                        func_ov010_021041e8();
                    }
                    func_ov010_020fe908();
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02119b24(s32 b) {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov011_0212b908();
            mUnk_b68 = b != 0;
            func_ov010_02117204();
            func_ov011_0212b810(data_ov010_021226a0[mUnk_7aa]);
            func_ov011_0212b838(0x152, &mUnk_5c);
            func_ov011_0212b7bc(0);
            func_ov010_02119c8c();
            break;
        case -1:
            mUnk_2c4.mUnk_3c3 &= ~8;
            break;
        default:
            func_ov010_0211ecec();
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_021171fc() != 0) {
                        mUnk_bad++;
                        mUnk_b60 = 30;
                        func_ov010_0210f8c0(5);
                    }
                    break;
                case 2:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        func_ov010_021170ec(0);
                    }
                    break;
                default:
                    if (func_ov010_0211706c() != 0) {
                        func_ov010_021041e8();
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_02119c8c() {
    s8 v1 = mUnk_11e;
    data_ov000_020ca898 |= 8;
    data_ov000_020caca0[v1] = 1;
    func_02020230(v1, 1);
    mUnk_7a9 = 5;
    func_02020150(mUnk_11e, 0);
    data_0208b350[mUnk_11e] = 0;
    data_0208b344[mUnk_11e] = 0;
    func_ov011_0212b954();
    func_ov011_0212b984();
    mUnk_7b5 = 1;
    func_ov011_0212c130();
    data_02088b8c[v1] = 1;
    if (func_02020570(v1) > 1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209e13c(1, 0);
    }
    mUnk_7ac = 0;
}

BOOL UnkStruct_021284e8::func_ov010_02119d74() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov010_02118410();
            func_ov011_0212b908();
            func_ov011_0212c130();
            break;
        case -1:
            break;
        default:
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_0211831c() != 0) {
                        mUnk_bad++;
                        func_ov010_021182e8();
                    }
                    break;
                case 2:
                    if (func_ov010_021182a8() != 0) {
                        mUnk_bad++;
                        func_ov010_02118218();
                    }
                    break;
                default:
                    func_ov010_02118174();
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02119e30() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov010_02115fb0(0);
            func_ov011_0212b908();
            break;
        case -1:
            break;
        default:
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02119e7c() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov010_02115fb0(0);
            func_ov011_0212b908();
            break;
        case -1:
            break;
        default:
            func_ov010_02114dd8(0);
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL func_ov010_02119ed4(UnkStruct_021284e8 *a, Unk02119ed4 *b) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            a->func_ov010_02120bb8(0x3d, 0, 0, 0x800, 0);
            if (b != 0) {
                a->mUnk_a8.mUnk_04 = b->mUnk_08;
                a->mUnk_a8.mUnk_06 = b->mUnk_0a;
                a->mUnk_cc.y = MUL_FIXED12_ROUNDED(b->mUnk_00, data_02080304[((u16) a->mUnk_a8.mUnk_04 >> 4) * 2]);
                a->mUnk_b4 = MUL_FIXED12_ROUNDED(b->mUnk_00, data_02080304[((u16) a->mUnk_a8.mUnk_04 >> 4) * 2 + 1]);
                a->mUnk_cc.x = MUL_FIXED12_ROUNDED(a->mUnk_b4, data_02080304[((u16) a->mUnk_a8.mUnk_06 >> 4) * 2]);
                a->mUnk_cc.z = MUL_FIXED12_ROUNDED(a->mUnk_b4, data_02080304[((u16) a->mUnk_a8.mUnk_06 >> 4) * 2 + 1]);
            }
            a->mUnk_9c.mUnk_04 = a->mUnk_a8.mUnk_04;
            a->mUnk_9c.mUnk_06 = a->mUnk_a8.mUnk_06;
            a->mUnk_b68 = 60;
            a->mUnk_b6a = 79;
            a->mUnk_b04 = 0;
            a->mUnk_bc = 0;
            a->mUnk_c0 = -0x4000;
            a->func_ov011_0212b908();
            a->mUnk_7b2 = 6;
            data_ov000_020caccc[a->mUnk_11e] = 1;
            break;
        case -1:
            a->mUnk_77c &= ~8;
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                case 2:
                    a->mUnk_a8.mUnk_04 = func_02043b6c(a->mUnk_cc.y, a->mUnk_b4);
                    a->mUnk_9c.mUnk_04 = a->mUnk_a8.mUnk_04;
                    ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
                    if (func_020433b0(&a->mUnk_b68) == 0) {
                        if (a->mUnk_cc.y < 0x1000) {
                            a->mUnk_bc = -0x100;
                        } else {
                            a->mUnk_bc = -0x200;
                        }
                    }
                    a->mUnk_b04 += a->mUnk_cc.z;
                    a->mUnk_cc.y += a->mUnk_bc;
                    a->mUnk_ae4 = (a->mUnk_b04 >> 8) + 0x1000;
                    if (func_020433b0(&a->mUnk_b6a) != 0) {
                        s16 v1 = (a->mUnk_b04 >> 8) + 0x2000;
                        a->mUnk_a90 = func_02022890(a->mUnk_a90, 0x7f, a->mUnk_5c, 0, 0, &v1, 0);
                    }
                    if (a->mUnk_ae4 < 0) {
                        a->mUnk_ae4 = 0;
                    }
                    switch (a->mUnk_bad) {
                        case 1:
                            if (a->mUnk_cc.y < -0x2400) {
                                a->mUnk_bad++;
                                a->mUnk_77c |= 8;
                                a->mUnk_b60 = 2;
                            }
                            break;
                        case 2:
                            if (a->func_ov010_02117ee4() != 0) {
                                a->mUnk_bad++;
                                a->mUnk_b60 = 30;
                            }
                            break;
                    }
                    break;
                case 3:
                    if (a->func_ov010_02117ee4() != 0) {
                        UnkStruct_02039208 v2(a->mUnk_5c.x + 0x3000, a->mUnk_5c.y, a->mUnk_5c.z);
                        a->mUnk_bad++;
                        a->mUnk_b60 = 90;
                        func_02022b64(0x7e, &a->mUnk_5c);
                        a->func_ov011_0212b838(0x1a1, &a->mUnk_5c);
                    }
                    break;
                case 4:
                    if (a->func_ov010_02117ee4() != 0) {
                        a->mUnk_bad++;
                        func_ov000_020a189c(9);
                    }
                    break;
            }
            a->func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211a2b0(u8 *b) {
    switch (mUnk_bad) {
        case 0:
            if (b != 0) {
                if (*b != 0) {
                    mUnk_77c &= ~8;
                } else {
                    mUnk_77c |= 8;
                }
            } else {
                mUnk_77c &= ~8;
            }
            if ((mUnk_77c & 8) != 0) {
                mUnk_7b5 = 0;
            } else {
                mUnk_7b5 = 1;
            }
            mUnk_bad++;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_b4 = 0;
            func_ov011_0212b908();
            break;
        case -1:
            mUnk_77c &= ~8;
            break;
        default:
            func_ov010_02120a24();
            break;
    }
    return 1;
}
