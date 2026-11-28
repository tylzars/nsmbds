#include "ov010/code_0211e024.h"

// non-matching: the +0x64 load, its add and the str to +0x934 use r0, not r1, and the +0x60 load and str to +0x930 use
// r1, not r0, in each of the four blocks; 20 words differ (first +0x74)
BOOL func_ov010_0211e024(Unk02020608 *a, s32 b) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            switch (b) {
                case 3: {
                    a->mUnk_b68 = 0;
                    s32 v1 = a->mUnk_5c.mUnk_08;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_04;
                    a->mUnk_930.x = v3;
                    a->mUnk_930.y = v1 + 0x10000;
                    a->mUnk_930.z = v2;
                    a->mUnk_79c = 0x23;
                    break;
                }
                case 2: {
                    a->mUnk_b68 = 0;
                    s32 v4 = a->mUnk_5c.mUnk_08;
                    s32 v5 = a->mUnk_5c.mUnk_0c;
                    s32 v6 = a->mUnk_5c.mUnk_04;
                    a->mUnk_930.x = v6;
                    a->mUnk_930.y = v4 + 0x10000;
                    a->mUnk_930.z = v5;
                    a->mUnk_79c = 0x23;
                    break;
                }
                case 1: {
                    a->mUnk_b68 = 0;
                    s32 v7 = a->mUnk_5c.mUnk_08;
                    s32 v8 = a->mUnk_5c.mUnk_0c;
                    s32 v9 = a->mUnk_5c.mUnk_04;
                    a->mUnk_930.x = v9;
                    a->mUnk_930.y = v7 + 0x20000;
                    a->mUnk_930.z = v8;
                    a->mUnk_79c = 0;
                    break;
                }
                default: {
                    a->mUnk_b68 = 0;
                    s32 v10 = a->mUnk_5c.mUnk_08;
                    s32 v11 = a->mUnk_5c.mUnk_0c;
                    s32 v12 = a->mUnk_5c.mUnk_04;
                    a->mUnk_930.x = v12;
                    a->mUnk_930.y = v10 + 0x20000;
                    a->mUnk_930.z = v11;
                    a->mUnk_79c = 0x23;
                    break;
                }
            }
            func_ov010_0211e234(a);
            func_ov011_0212b908(a);
            break;
        case -1:
            func_ov000_020ae454((Unk020bbbdcA *) data_ov000_020cad40, a->mUnk_11e);
            a->mUnk_780 &= ~0x400000;
            a->mUnk_784 |= 2;
            func_ov010_0211f020(a);
            if ((a->mUnk_788 & 0x20) != 0) {
                a->mUnk_780 &= ~0x80000;
            }
            break;
        default:
            if (a->mUnk_bad == 1) {
                func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
                a->mUnk_bad++;
            }
            if (func_020433b0(&a->mUnk_b68) == 0) {
                if (func_ov010_0211753c(a, 0xc00, 0) != 0) {
                    func_ov010_0211efb0(a);
                }
            }
            break;
    }
    return 1;
}

void func_ov010_0211e234(Unk02020608 *a) {
    a->mUnk_77c &= ~8;
    a->mUnk_780 |= 1;
    a->mUnk_5c.mUnk_0c = -0x80000;
    a->mUnk_5c.mUnk_08 -= 0x2000;
}

BOOL func_ov010_0211e268(Unk02020608 *a, s32 b) {
    func_ov010_021207d8(a);
    if (a->mUnk_bad == -1) {
    } else if (a->mUnk_bad == 0) {
        a->mUnk_bad++;
        if ((a->mUnk_9bc & 0x10) != 0) {
            a->mUnk_b28 = 0;
        } else {
            a->mUnk_b28 = 0x4000;
        }
        func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
        a->mUnk_670 = 0x1000;
        func_ov010_02120a04(a, 0);
        a->mUnk_b4 = 0;
        a->mUnk_b8 = 0;
        a->mUnk_cc.mUnk_04 = 0;
        a->mUnk_cc.mUnk_08 = 0;
        a->mUnk_d8 = 0;
        a->mUnk_5c.mUnk_0c = -0x80000;
        a->mUnk_a0 = 0;
        a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
        func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
        func_ov011_0212b908(a);
        func_ov011_0212c130(a);
        data_ov000_020ca8d0 |= 0x2000;
        switch (b) {
            case 1:
                a->mUnk_b24 = -0x12000;
                break;
            default:
                a->mUnk_b24 = -0x22000;
                break;
        }
    } else {
        switch (a->mUnk_bad) {
            case 1:
                if (func_ov010_021175a0(a, 0x1000, a->mUnk_b28) != 0) {
                    a->mUnk_bad++;
                }
                break;
            case 2:
                if (func_ov010_0211753c(a, 0xc00, a->mUnk_b24) != 0) {
                    a->mUnk_bad++;
                    func_ov010_0211743c(a);
                    a->mUnk_77c |= 8;
                }
                break;
            case 3: {
                u16 v1;
                if (func_ov010_0211727c(a, &v1) != 0) {
                    a->mUnk_77c &= ~8;
                    func_ov010_0211e5a8(a, v1);
                    return 1;
                }
                break;
            }
        }
    }
    return 1;
}

BOOL func_ov010_0211e44c(Unk02020608 *a) {
    func_ov010_021207d8(a);
    if (a->mUnk_bad == -1) {
    } else if (a->mUnk_bad == 0) {
        a->mUnk_bad++;
        if ((a->mUnk_9bc & 0x10) != 0) {
            a->mUnk_b28 = 0;
        } else {
            a->mUnk_b28 = 0x4000;
        }
        func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
        a->mUnk_670 = 0x1000;
        func_ov010_02120a04(a, 0);
        a->mUnk_b4 = 0;
        a->mUnk_b8 = 0;
        a->mUnk_cc.mUnk_04 = 0;
        a->mUnk_cc.mUnk_08 = 0;
        a->mUnk_d8 = 0;
        a->mUnk_5c.mUnk_0c = -0x80000;
        a->mUnk_a0 = 0;
        a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
        func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
        func_ov011_0212b908(a);
        func_ov011_0212c130(a);
        data_ov000_020cacc0[a->mUnk_11e] = 1;
    } else if (a->mUnk_bad == 1) {
        if (func_ov010_021175a0(a, 0x1000, a->mUnk_b28) != 0) {
            a->mUnk_bad++;
        }
    } else {
        if (func_ov010_0211753c(a, 0xc00, -0x2000) != 0) {
            func_ov010_021195e8(a, 3);
        }
    }
    return 1;
}

void func_ov010_0211e5a8(Unk02020608 *a, u16 b) {
    s32 v1 = 0;
    func_ov010_021006ac(a, data_ov010_02128340, (s32) &v1);
    switch (b) {
        case 0:
            func_ov010_0211eda0(a, data_ov010_02128338, 1);
            break;
        case 1:
            func_ov010_0211eda0(a, data_ov010_02128330, 1);
            break;
        case 2:
            func_ov010_0211eda0(a, data_ov010_02128328, 1);
            break;
        case 3:
        default:
            func_ov010_0211eda0(a, data_ov010_02128320, 1);
            break;
    }
}
