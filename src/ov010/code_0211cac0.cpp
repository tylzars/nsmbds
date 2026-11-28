#include "ov010/code_0211cac0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0211cf44_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 5;
}

void func_ov010_0211cac0(Unk02020608 *a) {
    switch (a->mUnk_b68) {
        case 1:
            a->mUnk_bad++;
            break;
        case 2:
            if (a->mUnk_7c8 != 0) {
                if (func_ov054_02166b2c((Unk02166f24 *) a->mUnk_7c8) == 0) {
                    return;
                }
                a->mUnk_bad++;
                a->mUnk_780 &= ~0x4000000;
            } else {
                a->mUnk_bad++;
            }
            break;
        default:
            if (a->mUnk_7c4 != 0) {
                if (func_ov054_02166b2c((Unk02166f24 *) a->mUnk_7c4) == 0) {
                    return;
                }
                a->mUnk_bad++;
                a->mUnk_780 &= ~0x2000000;
            } else {
                a->mUnk_bad++;
            }
            break;
    }
}

void func_ov010_0211cb84(Unk02020608 *a) {
    s32 v1 = a->mUnk_930.x;
    s32 v2 = a->mUnk_5c.mUnk_04;
    s32 v3 = v2 - v1;
    if (v3 < 0x4000 && v3 > -0x4000) {
        func_ov010_02105e7c(a, -0x8000, 2);
        if (a->mUnk_5c.mUnk_04 < a->mUnk_930.x) {
            a->mUnk_5c.mUnk_04 += 0x1000;
            if (a->mUnk_5c.mUnk_04 > a->mUnk_930.x) {
                a->mUnk_5c.mUnk_04 = a->mUnk_930.x;
            }
        } else if (a->mUnk_5c.mUnk_04 > a->mUnk_930.x) {
            a->mUnk_5c.mUnk_04 -= 0x1000;
            if (a->mUnk_5c.mUnk_04 < a->mUnk_930.x) {
                a->mUnk_5c.mUnk_04 = a->mUnk_930.x;
            }
        }
        if (a->mUnk_76c != 0x62) {
            func_ov010_02120bb8(a, 0x62, 0, 0, 0x1000, 0);
        }
        BOOL v4 = ((UnkStruct_020e9170 *) ((u8 *) a + 0x6f4))->func_ov010_020e9018(0, 16);
        BOOL v5 = ((UnkStruct_020e9170 *) ((u8 *) a + 0x70c))->func_ov010_020e9018(0, 16);
        if (v4 == 1 && v5 == 1) {
            a->mUnk_bad++;
            a->mUnk_77c |= 8;
        }
    } else {
        if (v2 < v1) {
            func_ov010_02105e7c(a, func_ov011_0212c27c(a, 0), 2);
            a->mUnk_5c.mUnk_04 += 0x1000;
            if (a->mUnk_5c.mUnk_04 > a->mUnk_930.x) {
                a->mUnk_5c.mUnk_04 = a->mUnk_930.x;
            }
        } else {
            func_ov010_02105e7c(a, func_ov011_0212c27c(a, 1), 2);
            a->mUnk_5c.mUnk_04 -= 0x1000;
            if (a->mUnk_5c.mUnk_04 < a->mUnk_930.x) {
                a->mUnk_5c.mUnk_04 = a->mUnk_930.x;
            }
        }
        func_ov010_02120bb8(a, 2, 0, 1, 0x2000, 0);
    }
}

void func_ov010_0211cd50(Unk02020608 *a) {
    switch (a->mUnk_b68) {
        case 1:
            a->mUnk_bad++;
            break;
        case 2:
            if (a->mUnk_7c8 != 0) {
                if (func_ov054_02166bf0((Unk02166f24 *) a->mUnk_7c8) != 0) {
                    a->mUnk_bad++;
                }
            } else {
                a->mUnk_bad++;
            }
            break;
        default:
            if (a->mUnk_7c4 != 0) {
                if (func_ov054_02166bf0((Unk02166f24 *) a->mUnk_7c4) != 0) {
                    a->mUnk_bad++;
                }
            } else {
                a->mUnk_bad++;
            }
            break;
    }
}

void func_ov010_0211cdf4(Unk02020608 *a, s32 b) {
    a->mUnk_bad++;
    a->mUnk_b4 = 0;
    a->mUnk_b8 = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
    a->mUnk_5c.mUnk_0c = 0x100000;
    func_ov010_02120bb8(a, 0x62, 0, 0, 0x1000, 0);
    a->mUnk_ae4 = 0x1000;
    a->mUnk_a0 = 0;
    func_ov011_0212b908(a);
    func_ov011_0212c130(a);
    a->mUnk_b68 = b;
    a->mUnk_b6a = 0;
    UnkStruct_02039208 v1(a->mUnk_930.x, a->mUnk_930.y, 0);
    if (a->mUnk_b68 != 1) {
        if (a->mUnk_b68 == 2) {
            Unk02166f24 *v2 = (Unk02166f24 *) a->mUnk_7c8;
            if (v2 != 0) {
                v2->mUnk_b4 = v1.mUnk_04;
                v2->mUnk_b8 = v1.mUnk_08;
                v2->mUnk_bc = v1.mUnk_0c;
                func_ov054_02166bf0((Unk02166f24 *) a->mUnk_7c8);
                a->mUnk_780 |= 0x4000000;
            }
        } else {
            Unk02166f24 *v3 = (Unk02166f24 *) a->mUnk_7c4;
            if (v3 != 0) {
                v3->mUnk_b4 = v1.mUnk_04;
                v3->mUnk_b8 = v1.mUnk_08;
                v3->mUnk_bc = v1.mUnk_0c;
                func_ov054_02166bf0((Unk02166f24 *) a->mUnk_7c4);
                a->mUnk_780 |= 0x2000000;
            }
        }
    }
    data_ov000_020cacc0[a->mUnk_11e] = 1;
}

BOOL func_ov010_0211cf44(Unk02020608 *a, s32 b) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if (func_ov010_0211cf44_inline(a)) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(a, 0x5d, 0, 0, 0x1000, 0);
            }
            switch (b) {
                case 3: {
                    s32 v1 = a->mUnk_5c.mUnk_04 + 0xc000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0x23;
                    break;
                }
                case 2: {
                    s32 v1 = a->mUnk_5c.mUnk_04 + 0xc000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0x23;
                    break;
                }
                case 1: {
                    s32 v1 = a->mUnk_5c.mUnk_04 + 0x18000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0;
                    break;
                }
                default: {
                    s32 v1 = a->mUnk_5c.mUnk_04 + 0x18000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0x23;
                    break;
                }
            }
            func_ov010_0211d1ac(a);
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
            a->mUnk_b0c = 0;
            break;
        default:
            if (a->mUnk_bad == 1) {
                func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
                a->mUnk_bad++;
            }
            if (func_020433b0(&a->mUnk_b68) == 0) {
                func_ov010_02120a24(a);
                if (func_ov010_0211761c(a, 0xc00) != 0) {
                    func_ov010_0211efb0(a);
                }
            }
            break;
    }
    return 1;
}

void func_ov010_0211d1ac(Unk02020608 *a) {
    a->mUnk_77c &= ~8;
    a->mUnk_780 |= 1;
    a->mUnk_2bd = 0;
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
    a->mUnk_5c.mUnk_0c = -0x80000;
}

BOOL func_ov010_0211d1f0(Unk02020608 *a) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if (func_ov010_0211cf44_inline(a)) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(a, 0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(a, 0);
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_5c.mUnk_0c = -0x80000;
            a->mUnk_a0 = 0;
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            data_ov000_020ca8d0 |= 0x2000;
            break;
        case -1:
            a->mUnk_b0c = 0;
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_02105e7c(a, func_ov011_0212c27c(a, a->mUnk_2bd), 10) == 0) {
                        func_ov010_02120a24(a);
                        if (func_ov010_0211761c(a, 0xc00) != 0) {
                            func_ov010_0211743c(a);
                            a->mUnk_77c |= 8;
                            a->mUnk_bad++;
                        }
                    }
                    break;
                case 2: {
                    u16 v1;
                    if (func_ov010_0211727c(a, &v1) != 0) {
                        a->mUnk_77c &= ~8;
                        func_ov010_0211e5a8(a, v1);
                        return 1;
                    }
                    break;
                }
            }
            break;
    }
    return 1;
}

BOOL func_ov010_0211d3c8(Unk02020608 *a) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if (func_ov010_0211cf44_inline(a)) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(a, 0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(a, 0);
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_5c.mUnk_0c = -0x80000;
            a->mUnk_a0 = 0;
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            data_ov000_020cacc0[a->mUnk_11e] = 1;
            break;
        case -1:
            a->mUnk_b0c = 0;
            break;
        default:
            if (func_ov010_02105e7c(a, func_ov011_0212c27c(a, a->mUnk_2bd), 10) == 0) {
                func_ov010_02120a24(a);
                if (func_ov010_0211761c(a, 0xc00) != 0) {
                    func_ov010_021195e8(a, 6);
                }
            }
            break;
    }
    return 1;
}

BOOL func_ov010_0211d53c(Unk02020608 *a, s32 b) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if (func_ov010_0211cf44_inline(a)) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(a, 0x5d, 0, 0, 0x1000, 0);
            }
            switch (b) {
                case 3: {
                    s32 v1 = a->mUnk_5c.mUnk_04 - 0xc000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0x23;
                    break;
                }
                case 2: {
                    s32 v1 = a->mUnk_5c.mUnk_04 - 0xc000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0x23;
                    break;
                }
                case 1: {
                    s32 v1 = a->mUnk_5c.mUnk_04 - 0x18000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0;
                    break;
                }
                default: {
                    s32 v1 = a->mUnk_5c.mUnk_04 - 0x18000;
                    s32 v2 = a->mUnk_5c.mUnk_0c;
                    s32 v3 = a->mUnk_5c.mUnk_08;
                    a->mUnk_930.x = v1;
                    a->mUnk_930.y = v3;
                    a->mUnk_930.z = v2;
                    a->mUnk_b68 = 0;
                    a->mUnk_79c = 0x23;
                    break;
                }
            }
            func_ov010_0211d7a4(a);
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
            a->mUnk_b0c = 0;
            break;
        default:
            if (a->mUnk_bad == 1) {
                func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
                a->mUnk_bad++;
            }
            if (func_020433b0(&a->mUnk_b68) == 0) {
                func_ov010_02120a24(a);
                if (func_ov010_0211761c(a, 0xc00) != 0) {
                    func_ov010_0211efb0(a);
                }
            }
            break;
    }
    return 1;
}

void func_ov010_0211d7a4(Unk02020608 *a) {
    a->mUnk_77c &= ~8;
    a->mUnk_780 |= 1;
    a->mUnk_2bd = 1;
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
    a->mUnk_5c.mUnk_0c = -0x80000;
}

BOOL func_ov010_0211d7e8(Unk02020608 *a) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if (func_ov010_0211cf44_inline(a)) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(a, 0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(a, 0);
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_5c.mUnk_0c = -0x80000;
            a->mUnk_a0 = 0;
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            data_ov000_020ca8d0 |= 0x2000;
            break;
        case -1:
            a->mUnk_b0c = 0;
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_02105e7c(a, func_ov011_0212c27c(a, a->mUnk_2bd), 10) == 0) {
                        func_ov010_02120a24(a);
                        if (func_ov010_0211761c(a, 0xc00) != 0) {
                            func_ov010_0211743c(a);
                            a->mUnk_77c |= 8;
                            a->mUnk_bad++;
                        }
                    }
                    break;
                case 2: {
                    u16 v1;
                    if (func_ov010_0211727c(a, &v1) != 0) {
                        a->mUnk_77c &= ~8;
                        func_ov010_0211e5a8(a, v1);
                        return 1;
                    }
                    break;
                }
            }
            break;
    }
    return 1;
}

BOOL func_ov010_0211d9c0(Unk02020608 *a) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if (func_ov010_0211cf44_inline(a)) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(a, 0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(a, 0);
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_5c.mUnk_0c = -0x80000;
            a->mUnk_a0 = 0;
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            data_ov000_020cacc0[a->mUnk_11e] = 1;
            break;
        case -1:
            a->mUnk_b0c = 0;
            break;
        default:
            if (func_ov010_02105e7c(a, func_ov011_0212c27c(a, a->mUnk_2bd), 10) == 0) {
                func_ov010_02120a24(a);
                if (func_ov010_0211761c(a, 0xc00) != 0) {
                    func_ov010_021195e8(a, 5);
                }
            }
            break;
    }
    return 1;
}

// non-matching: [r4, #100] loaded into r2 and [r4, #104] into r1, not r1 and r2; sub r2, r2, r3 and str r2 at +0xd0,
// not r1; str r1 at +0xd8, not str r2; 5 words differ (first +0xbc)
BOOL func_ov010_0211db34(Unk02020608 *a, s32 b) {
    switch (a->mUnk_bad) {
        case 0: {
            a->mUnk_bad++;
            func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            if (b == 1) {
                a->mUnk_b68 = 0;
                a->mUnk_79c = 0;
            } else {
                a->mUnk_b68 = 0;
                a->mUnk_79c = 0x23;
            }
            s32 v1;
            switch (a->mUnk_7ac) {
                case 0:
                    v1 = 0x14000;
                    break;
                case 4:
                    v1 = 0xc000;
                    break;
                default:
                    v1 = a->mUnk_6bc->mUnk_34;
                    break;
            }
            s32 v2 = a->mUnk_5c.mUnk_08 - v1;
            s32 v3 = a->mUnk_5c.mUnk_0c;
            s32 v4 = a->mUnk_5c.mUnk_04;
            a->mUnk_930.x = v4;
            a->mUnk_930.y = v2;
            a->mUnk_930.z = v3;
            func_ov010_0211dcdc(a);
            func_ov011_0212b908(a);
            break;
        }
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

void func_ov010_0211dcdc(Unk02020608 *a) {
    a->mUnk_77c &= ~8;
    a->mUnk_780 |= 1;
    a->mUnk_5c.mUnk_08 += 0x2000;
    a->mUnk_5c.mUnk_0c = -0x80000;
}

BOOL func_ov010_0211dd10(Unk02020608 *a) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if ((a->mUnk_9bc & 0x10) != 0) {
                a->mUnk_b28 = 0;
            } else {
                a->mUnk_b28 = 0x4000;
            }
            func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            a->mUnk_670 = 0x1000;
            func_ov010_02120a04(a, 0);
            a->mUnk_5c.mUnk_0c = -0x80000;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_a0 = 0;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            data_ov000_020ca8d0 |= 0x2000;
            break;
        case -1:
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_021175a0(a, 0x1000, a->mUnk_b28) != 0) {
                        a->mUnk_bad++;
                    }
                    break;
                case 2:
                    if (func_ov010_0211753c(a, 0xc00, 0) != 0) {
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
            break;
    }
    return 1;
}

BOOL func_ov010_0211decc(Unk02020608 *a) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            if ((a->mUnk_9bc & 0x10) != 0) {
                a->mUnk_b28 = 0;
            } else {
                a->mUnk_b28 = 0x4000;
            }
            func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            a->mUnk_670 = 0x1000;
            func_ov010_02120a04(a, 0);
            a->mUnk_5c.mUnk_0c = -0x80000;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_a0 = 0;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            data_ov000_020cacc0[a->mUnk_11e] = 1;
            break;
        case -1:
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_021175a0(a, 0x1000, a->mUnk_b28) != 0) {
                        a->mUnk_bad++;
                    }
                    break;
                default:
                    if (func_ov010_0211753c(a, 0xc00, 0x2000) != 0) {
                        func_ov010_021195e8(a, 4);
                    }
                    break;
            }
            break;
    }
    return 1;
}
