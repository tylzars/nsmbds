#include "ov010/code_0210dd94.h"

static inline BOOL func_ov010_0210dd94_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_0210dd94_inline2(Unk02020608 *a) {
    return a->mUnk_688 != 0;
}

// non-matching: v1 = 1 is mov r2, #1 with mov r4, #0 stored by strb r4, [sp, #14], not mov r4, #1 with mov r2, #0
// stored by strb r2, [sp, #14]; the return is mov r0, #1, not mov r0, r4; 8 words differ (first +0x2dc)
BOOL func_ov010_0210dd94(Unk02020608 *a, s32 *b) {
    a->mUnk_7b7 = 0;
    switch (a->mUnk_b9e) {
        case 0:
            if ((a->mUnk_788 & 0x20) != 0) {
                if ((a->mUnk_78c & 0x20) == 0) {
                    a->mUnk_780 |= 0x80000;
                }
            }
            a->mUnk_b50 = 0;
            a->mUnk_b52 = 0;
            if ((a->mUnk_77c & 1) != 0) {
                func_ov010_0210e580(a);
                if (b != 0) {
                    if (*b == 1) {
                        a->mUnk_cc.mUnk_08 = 0;
                    } else {
                        a->mUnk_cc.mUnk_08 = 0x1400;
                    }
                }
            } else if (b != 0) {
                if (*b == 1) {
                    a->mUnk_cc.mUnk_08 = 0;
                    if (func_ov011_0212c630(a) != 0) {
                        func_ov010_0210e5fc(a, 1);
                    } else {
                        func_ov010_0210e70c(a, 1);
                    }
                } else {
                    a->mUnk_cc.mUnk_08 = 0x1400;
                    if (func_ov011_0212c630(a) != 0) {
                        func_ov010_0210e5fc(a, 1);
                    } else {
                        func_ov010_0210e630(a, 1);
                    }
                }
            } else {
                if (func_ov011_0212c630(a) != 0) {
                    func_ov010_0210e5fc(a, 1);
                } else {
                    func_ov010_0210e70c(a, 1);
                }
            }
            a->mUnk_780 |= 0x8000084;
            a->mUnk_788 &= ~1;
            break;
        case -1:
            a->mUnk_780 &= ~0x8080084;
            break;
        default: {
            if (func_ov010_0210ec8c(a) != 0) {
                return 1;
            }
            if ((a->mUnk_788 & 0x20) != 0 && (a->mUnk_790 & 2) == 0) {
                func_ov010_0210e404(a);
            }
            BOOL v1;
            if ((a->mUnk_77c & 1) != 0) {
                if (a->mUnk_5c.mUnk_08 + a->mUnk_8c.mUnk_08 > a->mUnk_768 - 0x10000) {
                    if (a->mUnk_b52 == 0) {
                        a->mUnk_b52 = func_ov011_0212c63c(a);
                    }
                } else {
                    a->mUnk_b52 = 0;
                }
                if ((a->mUnk_788 & 0x20) == 0 && a->mUnk_cc.mUnk_08 >= 0 && a->mUnk_b52 != 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                func_ov010_0210e580(a);
            } else {
                a->mUnk_b52 = 0;
                if ((a->mUnk_788 & 0x20) == 0 && a->mUnk_cc.mUnk_08 >= 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            }
            u32 v2 = a->mUnk_788 & 1;
            if (v2 == 0 && v1 != 0) {
                UnkStruct_020fc9f8 v3;
                switch (a->mUnk_7ac) {
                    case 4:
                        v3.mUnk_04 = 0x2a00;
                        break;
                    case 3:
                        v3.mUnk_04 = a->mUnk_7bf == 1 ? 0x37b0 : 0x4200;
                        break;
                    default:
                        v3.mUnk_04 = a->mUnk_7bf == 1 ? 0x2f40 : 0x3800;
                        break;
                }
                v1 = 1;
                v3.mUnk_0a = 0;
                v3.mUnk_08 = v1;
                v3.mUnk_09 = v1;
                func_ov010_021006ac(a, data_ov010_02127e20, (s32) &v3);
                a->mUnk_780 |= 0x40000;
                a->mUnk_780 |= 0x20000;
                return v1;
            }
            if ((data_02085abc & 8) == 0 && v2 != 0) {
                s32 v4;
                if (func_ov010_0210dd94_inline1(a->mUnk_7ac, 3)) {
                    if (func_ov010_0210e518(a) == 0) {
                        func_ov010_020febfc(a);
                        v4 = 1;
                        func_ov010_021006ac(a, data_ov010_02127e18, (s32) &v4);
                        return 1;
                    }
                } else {
                    func_ov010_020fec84(a);
                    v4 = 1;
                    func_ov010_021006ac(a, data_ov010_02127e10, (s32) &v4);
                    return 1;
                }
            }
            func_ov010_02114dd8(a, 0);
            if ((a->mUnk_788 & 0x20) != 0) {
                if (func_ov011_0212c63c(a) != 0) {
                    if ((data_02085abc & 8) != 0) {
                        a->mUnk_cc.mUnk_08 -= 0x1400;
                        if (a->mUnk_cc.mUnk_08 < -0x2000) {
                            a->mUnk_cc.mUnk_08 = -0x2000;
                        }
                    } else {
                        a->mUnk_cc.mUnk_08 += 0x1400;
                        if (a->mUnk_cc.mUnk_08 > 0x2000) {
                            a->mUnk_cc.mUnk_08 = 0x2000;
                        }
                    }
                    func_ov011_0212b838(a, 0x153, &a->mUnk_5c);
                    a->mUnk_b50 = 1;
                }
                if ((a->mUnk_788 & 2) != 0) {
                    if ((a->mUnk_790 & 4) != 0) {
                        a->mUnk_cc.mUnk_08 = -0x1e00;
                    }
                }
            }
            u32 v5 = a->mUnk_780;
            if ((v5 & 0x80000) != 0) {
                if (a->mUnk_cc.mUnk_08 >= -0x400) {
                    a->mUnk_780 = v5 & ~0x80000;
                }
            }
            if (a->mUnk_b50 != 0) {
                if (a->mUnk_76c == 0x25) {
                    if ((u32) func_ov010_021209f4(a) > 9) {
                        func_ov010_02120a04(a, 0);
                        a->mUnk_b50 = 0;
                    }
                } else {
                    func_ov010_0210e630(a, 0);
                    a->mUnk_b50 = 0;
                }
            }
            switch (a->mUnk_b9e) {
                case 1:
                    if (func_ov011_0212c630(a) != 0) {
                        func_ov010_0210e5fc(a, 0);
                    }
                    break;
                case 2:
                    if (func_ov010_02120a14(a) != 0) {
                        if (func_ov011_0212c630(a) != 0) {
                            func_ov010_0210e5fc(a, 0);
                        } else {
                            func_ov010_0210e5c8(a);
                        }
                    }
                    break;
                case 3:
                    func_ov010_021209e0(a, func_ov010_0210dd94_inline1(a->mUnk_7ac, 3) ? 0x800 : 0x1000);
                    if (func_ov011_0212c630(a) == 0) {
                        func_ov010_0210e5c8(a);
                    }
                    break;
                case 4:
                    if (func_ov010_02120a14(a) != 0) {
                        func_ov010_0210e70c(a, 0);
                    }
                    break;
                case 5:
                    if (!func_ov010_0210dd94_inline2(a)) {
                        if (func_ov011_0212c630(a) != 0) {
                            func_ov010_0210e5fc(a, 0);
                        } else {
                            func_ov010_0210e70c(a, 0);
                        }
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
        }
    }
    return 1;
}
