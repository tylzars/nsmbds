#include "ov010/code_0211be18.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov010_0211be18(Unk02020608 *a) {
    a->mUnk_bad = 0x12;
    func_ov010_02117b80(a);
    data_ov000_020ca8c0 |= 4 << a->mUnk_11e;
    a->mUnk_b6a = func_ov010_0211c0a8(a);
    a->mUnk_b68 = 0x168;
}

void func_ov010_0211be68(Unk02020608 *a) {
    Unk02122710 *v2;
    s8 v3 = a->mUnk_11e;
    switch (a->mUnk_b6c) {
        case 1:
            v2 = &data_ov010_02122710;
            break;
        case 2:
            v2 = &data_ov010_0212285c[1 - a->mUnk_b6a];
            break;
        case 3:
            v2 = &data_ov010_02122924[2 - a->mUnk_b6a];
            break;
        case 4:
            v2 = &data_ov010_021229cc[3 - a->mUnk_b6a];
            break;
        case 5:
            v2 = &data_ov010_02122a34[4 - a->mUnk_b6a];
            break;
        case 6:
            v2 = &data_ov010_02122b2c[5 - a->mUnk_b6a];
            break;
        case 7:
            v2 = &data_ov010_02122b74[6 - a->mUnk_b6a];
            break;
        case 8:
            v2 = &data_ov010_02122bc8[7 - a->mUnk_b6a];
            break;
        case 9:
            v2 = &data_ov010_02122c28[8 - a->mUnk_b6a];
            break;
    }
    s32 v6 = v2->mUnk_08;
    u32 v4 = (v6 * (func_0200e6f4() & 0x7fff)) >> 15;
    s32 v5 = (u16) (s16) func_0200e6f4() >> 4;
    s32 v7 = data_02080304[v5 * 2];
    s32 v9 = data_02080304[v5 * 2 + 1];
    s32 v8 = v4 << 12;
    UnkStruct_02039208 v1(v2->mUnk_00 + data_020cae1c[v3] + (s32) (((s64) v9 * v8 + 0x800) >> 12),
                          v2->mUnk_04 - data_020cad94[v3] + (s32) (((s64) v7 * v8 + 0x800) >> 12), 0);
    func_ov010_020fdbcc(a, &v1);
    func_ov011_0212b838(a, 0x128, &a->mUnk_5c);
    func_02020300(v3, 4000);
}

s32 func_ov010_0211c0a8(Unk02020608 *a) {
    s32 v1 = (data_ov000_020ca8b4 + 0xfff) >> 12;
    s32 v2 = v1 % 100;
    s32 v3 = v1 % 10;
    switch (v2) {
        case 11:
        case 22:
        case 33:
        case 44:
        case 55:
        case 66:
        case 77:
        case 88:
        case 99:
            func_020210dc(0x1c);
            return v3;
        default:
            func_020210dc(4);
            return 0;
    }
}

BOOL func_ov010_0211c1b8(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_02120bb8(a, 0x90, 0, 0, 0x1800, 0);
            a->mUnk_b60 = 0x3c;
            func_ov010_0211c2e8(a);
            func_ov010_020d0cec(&a->mUnk_5c);
            func_ov011_0212b908(a);
            break;
        case -1:
            func_ov000_020ae454((Unk020bbbdcA *) data_ov000_020cad40, a->mUnk_11e);
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_b60 = 0x5f;
                        a->mUnk_cc.mUnk_08 = 0x1000;
                    }
                    break;
                case 2:
                    func_ov010_0210da18(a, 0);
                    a->mUnk_5c.mUnk_08 += a->mUnk_cc.mUnk_08;
                    ((UnkStruct_020a8140 *) a->mUnk_1d0)->func_ov000_020aa990(0);
                    if (func_ov010_02117ee4(a) != 0) {
                        func_ov010_0211ee7c(a);
                        return 1;
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

void func_ov010_0211c2e8(Unk02020608 *a) {
    a->mUnk_77c &= ~8;
    a->mUnk_780 |= 1;
    a->mUnk_2bd = 0;
    a->mUnk_a2 = -0x8000;
}

BOOL func_ov010_0211c318(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_0211810c(a);
            a->mUnk_79c = 0x23;
            func_ov010_0211c398(a);
            func_ov011_0212b908(a);
            break;
        case -1:
            break;
        default:
            if (func_ov010_021180c0(a, 0) != 0) {
                func_ov010_0211eedc(a);
                return 1;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

void func_ov010_0211c398(Unk02020608 *a) {
    a->mUnk_77c &= ~8;
    a->mUnk_780 |= 1;
    a->mUnk_2bd = 0;
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
}

BOOL func_ov010_0211c3d0(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            break;
        case -1:
            break;
        default:
            func_ov010_021195e8(a, 0);
            break;
    }
    return 1;
}

// non-matching: v1 in r2, not ip (ldrsb at +0x10, strb [sp, #8] at +0x1c); [r4, #100] in r1 and [r4, #96] in r2, not r2
// and r1 (add at +0x50, str at +0x54); ldrsb r0, [sp, #8] before the func_020200b4 call, not mov r0, ip; 8 words differ
// (first +0x10)
BOOL func_ov010_0211c434(Unk02020608 *a) {
    s8 v1 = a->mUnk_11e;
    UnkStruct_02039208 v2;
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            s32 v3 = a->mUnk_5c.mUnk_08;
            s32 v4 = a->mUnk_5c.mUnk_0c;
            s32 v7 = a->mUnk_5c.mUnk_04;
            a->mUnk_930.x = v7;
            a->mUnk_930.y = v3 + 0x30000;
            a->mUnk_930.z = v4;
            func_ov010_0211c5d4(a);
            func_ov011_0212b908(a);
            s32 v5 = a->mUnk_5c.mUnk_08;
            s32 v6 = a->mUnk_5c.mUnk_04;
            v2.mUnk_04 = v6;
            v2.mUnk_08 = v5;
            v2.mUnk_0c = 0;
            func_ov000_020a0b64(0x10b, 0, &v2, 0, 0, &v1);
            a->mUnk_5c.mUnk_08 += 0x8000;
            func_020200c4(v1, 1);
            break;
        case -1:
            a->mUnk_77c &= ~8;
            break;
        default:
            if ((a->mUnk_784 & 4) != 0) {
                return 1;
            }
            switch (a->mUnk_bad) {
                case 1:
                    if (func_020200b4(v1) == 2) {
                        a->mUnk_77c &= ~8;
                        func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
                        a->mUnk_bad++;
                    }
                    break;
                case 2:
                    if (func_ov010_0211753c(a, 0xc00, 0) != 0) {
                        func_ov010_0211efb0(a);
                        func_020200c4(v1, 3);
                        if (v1 == data_02085a7c) {
                            func_02011f04(func_0201e020(v1));
                        }
                    }
                    break;
            }
            break;
    }
    return 1;
}

void func_ov010_0211c5d4(Unk02020608 *a) {
    a->mUnk_77c |= 8;
    a->mUnk_7b5 = 0;
    a->mUnk_780 |= 1;
    a->mUnk_ae4 = 0x1000;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
    a->mUnk_b4 = 0;
    a->mUnk_5c.mUnk_0c = -0x80000;
}

BOOL func_ov010_0211c61c(Unk02020608 *a, s32 b) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_02120bb8(a, 0x62, 0, 0, 0x1000, 0);
            switch (b) {
                case 1:
                    func_ov010_0211c8dc(a);
                    break;
                case 2:
                    func_ov010_0211c8b8(a);
                    break;
                default:
                    func_ov010_0211c8f4(a);
                    break;
            }
            func_ov011_0212b908(a);
            break;
        case -1:
            a->mUnk_780 &= ~0x2000000;
            func_ov000_020ae454((Unk020bbbdcA *) data_ov000_020cad40, a->mUnk_11e);
            a->mUnk_784 |= 2;
            func_ov010_0211f020(a);
            if ((a->mUnk_788 & 0x20) != 0) {
                a->mUnk_780 &= ~0x80000;
            }
            break;
        default:
            func_ov010_02120a24(a);
            switch (a->mUnk_bad) {
                case 1:
                    switch (a->mUnk_b68) {
                        case 1:
                            a->mUnk_bad++;
                            a->mUnk_77c &= ~8;
                            break;
                        case 2:
                        default:
                            if (a->mUnk_7c4 != 0) {
                                if (func_ov054_02166bf0((Unk02166f24 *) a->mUnk_7c4) != 0) {
                                    a->mUnk_bad++;
                                    a->mUnk_77c &= ~8;
                                }
                            } else {
                                a->mUnk_bad++;
                                a->mUnk_77c &= ~8;
                            }
                            break;
                    }
                    break;
                case 2: {
                    BOOL v1 = ((UnkStruct_020e9170 *) ((u8 *) a + 0x6f4))->func_ov010_020e9018(data_ov000_020caa30, 16);
                    BOOL v2 = ((UnkStruct_020e9170 *) ((u8 *) a + 0x70c))->func_ov010_020e9018(data_ov000_020caa2c, 16);
                    if (v1 == 1) {
                        if (v2 == 1) {
                            a->mUnk_bad++;
                        }
                    }
                    break;
                }
                case 3:
                    switch (a->mUnk_b68) {
                        case 1:
                            a->mUnk_bad++;
                            break;
                        case 2:
                        default:
                            if (a->mUnk_7c4 != 0) {
                                if (func_ov054_02166b2c((Unk02166f24 *) a->mUnk_7c4) != 0) {
                                    a->mUnk_bad++;
                                    a->mUnk_780 &= ~0x2000000;
                                }
                            } else {
                                a->mUnk_bad++;
                            }
                            break;
                    }
                    break;
                default: {
                    s16 v3 = func_ov011_0212c27c(a, a->mUnk_2bd);
                    if (func_ov010_02105e7c(a, v3, 10) == 0) {
                        a->mUnk_a2 = v3;
                        func_ov010_0211efb0(a);
                    }
                    break;
                }
            }
            break;
    }
    return 1;
}

void func_ov010_0211c8b8(Unk02020608 *a) {
    a->mUnk_b68 = 2;
    a->mUnk_780 |= 0x4000000;
    func_ov010_0211c918(a);
}

void func_ov010_0211c8dc(Unk02020608 *a) {
    a->mUnk_b68 = 1;
    func_ov010_0211c918(a);
}

void func_ov010_0211c8f4(Unk02020608 *a) {
    a->mUnk_b68 = 0;
    a->mUnk_780 |= 0x2000000;
    func_ov010_0211c918(a);
}

void func_ov010_0211c918(Unk02020608 *a) {
    a->mUnk_77c |= 8;
    a->mUnk_780 |= 1;
    if (a->mUnk_7c4 != 0) {
        UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0);
        Unk02166f24 *v2 = (Unk02166f24 *) a->mUnk_7c4;
        v2->mUnk_b4 = v1.mUnk_04;
        v2->mUnk_b8 = v1.mUnk_08;
        v2->mUnk_bc = v1.mUnk_0c;
        func_ov054_02166bf0((Unk02166f24 *) a->mUnk_7c4);
    }
    a->mUnk_a2 = 0;
    a->mUnk_ae4 = 0x1000;
    a->mUnk_6f8[0] = 0;
    a->mUnk_6f8[1] = 0;
    a->mUnk_6f8[2] = 0;
    a->mUnk_6fe = -1;
    a->mUnk_700[0] = -1;
    a->mUnk_700[1] = -1;
    a->mUnk_710[0] = 0;
    a->mUnk_710[1] = 0;
    a->mUnk_710[2] = 0;
    a->mUnk_716[0] = -1;
    a->mUnk_716[1] = -1;
    a->mUnk_716[2] = -1;
    a->mUnk_79c = 0x23;
}

BOOL func_ov010_0211c9f0(Unk02020608 *a, s32 b) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            func_ov010_0211cdf4(a, b);
            break;
        case -1:
            break;
        default:
            func_ov010_02120a24(a);
            switch (a->mUnk_bad) {
                case 1:
                    func_ov010_02105e7c(a, -0x8000, 2);
                    func_ov010_0211cd50(a);
                    break;
                case 2:
                    func_ov010_0211cb84(a);
                    break;
                case 3:
                    func_ov010_02105e7c(a, -0x8000, 2);
                    func_ov010_0211cac0(a);
                    break;
                default:
                    func_ov010_021195e8(a, 2);
                    break;
            }
            break;
    }
    return 1;
}
