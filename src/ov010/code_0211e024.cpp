#include "ov010/code_0211e024.h"

BOOL Unk02020608::func_ov010_0211e024(s32 b) {
    s32 c;
    s32 d;
    u32 e;
    s32 f;
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            switch (b) {
                case 3: {
                    mUnk_b68 = 0;
                    s32 v1 = mUnk_5c.mUnk_08;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_04;
                    d = v1 + 0x10000;
                    mUnk_930.x = v3;
                    mUnk_930.y = d;
                    mUnk_930.z = v2;
                    mUnk_79c = 0x23;
                    break;
                }

                case 2: {
                    mUnk_b68 = 0;
                    s32 v4 = mUnk_5c.mUnk_08;
                    s32 v5 = mUnk_5c.mUnk_0c;
                    s32 v6 = mUnk_5c.mUnk_04;
                    c = v4 + 0x10000;
                    mUnk_930.x = v6;
                    mUnk_930.y = c;
                    mUnk_930.z = v5;
                    mUnk_79c = 0x23;
                    break;
                }

                case 1: {
                    mUnk_b68 = 0;
                    s32 v7 = mUnk_5c.mUnk_08;
                    s32 v8 = mUnk_5c.mUnk_0c;
                    s32 v9 = mUnk_5c.mUnk_04;
                    f = v7 + 0x20000;
                    mUnk_930.x = v9;
                    mUnk_930.y = f;
                    mUnk_930.z = v8;
                    mUnk_79c = 0;
                    break;
                }

                default: {
                    mUnk_b68 = 0;
                    s32 v10 = mUnk_5c.mUnk_08;
                    s32 v11 = mUnk_5c.mUnk_0c;
                    s32 v12 = mUnk_5c.mUnk_04;
                    e = v10 + 0x20000;
                    mUnk_930.x = v12;
                    mUnk_930.y = e;
                    mUnk_930.z = v11;
                    mUnk_79c = 0x23;
                    break;
                }
            }

            func_ov010_0211e234();
            func_ov011_0212b908();
            break;

        case -1:
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020ae454(mUnk_11e);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            func_ov010_0211f020();
            if ((mUnk_788 & 0x20) != 0) {
                mUnk_780 &= ~0x80000;
            }
            break;

        default:
            if (mUnk_bad == 1) {
                func_ov011_0212b838(0x16a, &mUnk_5c);
                mUnk_bad++;
            }
            if (func_020433b0(&mUnk_b68) == 0) {
                if (func_ov010_0211753c(0xc00, 0) != 0) {
                    func_ov010_0211efb0();
                }
            }
            break;
    }

    return 1;
}

void Unk02020608::func_ov010_0211e234() {
    mUnk_77c &= ~8;
    mUnk_780 |= 1;
    mUnk_5c.mUnk_0c = -0x80000;
    mUnk_5c.mUnk_08 -= 0x2000;
}

BOOL Unk02020608::func_ov010_0211e268(s32 b) {
    func_ov010_021207d8();
    if (mUnk_bad == -1) {
    } else if (mUnk_bad == 0) {
        mUnk_bad++;
        if ((mUnk_9bc & 0x10) != 0) {
            mUnk_b28 = 0;
        } else {
            mUnk_b28 = 0x4000;
        }
        func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
        mUnk_670 = 0x1000;
        func_ov010_02120a04(0);
        mUnk_b4 = 0;
        mUnk_b8 = 0;
        mUnk_cc.mUnk_04 = 0;
        mUnk_cc.mUnk_08 = 0;
        mUnk_d8 = 0;
        mUnk_5c.mUnk_0c = -0x80000;
        mUnk_a0 = 0;
        mUnk_a2 = func_ov011_0212c27c(mUnk_2bd);
        func_ov011_0212b838(0x16a, &mUnk_5c);
        func_ov011_0212b908();
        func_ov011_0212c130();
        data_ov000_020ca8d0 |= 0x2000;
        switch (b) {
            case 1:
                mUnk_b24 = -0x12000;
                break;
            default:
                mUnk_b24 = -0x22000;
                break;
        }
    } else {
        switch (mUnk_bad) {
            case 1:
                if (func_ov010_021175a0(0x1000, mUnk_b28) != 0) {
                    mUnk_bad++;
                }
                break;
            case 2:
                if (func_ov010_0211753c(0xc00, mUnk_b24) != 0) {
                    mUnk_bad++;
                    func_ov010_0211743c();
                    mUnk_77c |= 8;
                }
                break;
            case 3: {
                u16 v1;
                if (func_ov010_0211727c(&v1) != 0) {
                    mUnk_77c &= ~8;
                    func_ov010_0211e5a8(v1);
                    return 1;
                }
                break;
            }
        }
    }
    return 1;
}

BOOL Unk02020608::func_ov010_0211e44c() {
    func_ov010_021207d8();
    if (mUnk_bad == -1) {
    } else if (mUnk_bad == 0) {
        mUnk_bad++;
        if ((mUnk_9bc & 0x10) != 0) {
            mUnk_b28 = 0;
        } else {
            mUnk_b28 = 0x4000;
        }
        func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
        mUnk_670 = 0x1000;
        func_ov010_02120a04(0);
        mUnk_b4 = 0;
        mUnk_b8 = 0;
        mUnk_cc.mUnk_04 = 0;
        mUnk_cc.mUnk_08 = 0;
        mUnk_d8 = 0;
        mUnk_5c.mUnk_0c = -0x80000;
        mUnk_a0 = 0;
        mUnk_a2 = func_ov011_0212c27c(mUnk_2bd);
        func_ov011_0212b838(0x16a, &mUnk_5c);
        func_ov011_0212b908();
        func_ov011_0212c130();
        data_ov000_020cacc0[mUnk_11e] = 1;
    } else if (mUnk_bad == 1) {
        if (func_ov010_021175a0(0x1000, mUnk_b28) != 0) {
            mUnk_bad++;
        }
    } else {
        if (func_ov010_0211753c(0xc00, -0x2000) != 0) {
            func_ov010_021195e8(3);
        }
    }
    return 1;
}

void Unk02020608::func_ov010_0211e5a8(u16 b) {
    s32 v1 = 0;
    func_ov010_021006ac(data_ov010_02128340, (s32) &v1);
    switch (b) {
        case 0:
            func_ov010_0211eda0(data_ov010_02128338, 1);
            break;
        case 1:
            func_ov010_0211eda0(data_ov010_02128330, 1);
            break;
        case 2:
            func_ov010_0211eda0(data_ov010_02128328, 1);
            break;
        case 3:
        default:
            func_ov010_0211eda0(data_ov010_02128320, 1);
            break;
    }
}
