#include "ov010/code_02111f78.h"

static inline BOOL func_ov010_02111f78_inline(Unk02020608 *a, s32 b) {
    return a->mUnk_7ac == b;
}

BOOL func_ov010_02111f78(Unk02020608 *a, s32 b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_bc8 = 0;
            a->mUnk_bc9 = 0;
            a->mUnk_ba0 = 0;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_bc = 0;
            a->mUnk_b52 = 0;
            if (b != 0) {
                func_ov010_021128b4(a);
            } else {
                func_ov010_02112980(a);
            }
            func_ov010_021004fc(a, data_ov010_02128020);
            a->mUnk_77c |= 0x20000;
            a->mUnk_780 |= 0x84;
            a->mUnk_780 &= ~0x400002;
            break;
        case -1:
            a->mUnk_c0 = -0x4000;
            a->mUnk_778 &= ~0xc00000;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_780 &= ~0x1000084;
            break;
        default:
            func_020433b0(&a->mUnk_b50);
            if ((a->mUnk_790 & 0x200) != 0) {
                a->mUnk_780 &= ~0x80;
            }
            if (a->mUnk_b9e >= 4 && (a->mUnk_788 & 1) != 0) {
                if (func_ov010_0210180c(a) != 0) {
                    return TRUE;
                }
            }
            switch (a->mUnk_b9e) {
                case 1:
                    if (func_ov010_02120a14(a) != 0) {
                        func_ov010_021128b4(a);
                    }
                    break;
                case 2:
                    if (a->mUnk_b50 == 0) {
                        func_ov010_0211287c(a);
                        func_ov010_021126a0(a);
                    }
                    break;
                case 3:
                    if ((a->mUnk_788 & 1) != 0) {
                        if (func_ov011_0212c8dc(a) == 0) {
                            if (!func_ov010_02111f78_inline(a, 3)) {
                                a->mUnk_780 &= ~0x1000000;
                            }
                        }
                        if ((a->mUnk_788 & 0x1000000) != 0) {
                            func_ov010_020fecd4(a);
                            func_ov010_021006ac(a, data_ov010_02128018, 1);
                            return TRUE;
                        }
                        if (a->mUnk_b52 == 0 && a->mUnk_754 == 0) {
                            func_ov010_020fecd4(a);
                            switch (a->mUnk_7ac) {
                                case 3:
                                    func_ov010_020f97dc(2, a->mUnk_2be, a->mUnk_11e);
                                    func_ov000_0209e038();
                                    if (data_ov000_020ca2b0 == 0) {
                                        func_ov011_0212b838(a, 0x14e, &a->mUnk_5c);
                                    }
                                    break;
                                case 4:
                                    if (data_ov000_020ca2b0 == 0) {
                                        func_ov011_0212b838(a, 0x14f, &a->mUnk_5c);
                                    }
                                    break;
                                default:
                                    if (data_ov000_020ca2b0 == 0) {
                                        func_ov011_0212b838(a, 0x14d, &a->mUnk_5c);
                                    }
                                    break;
                            }
                        }
                        if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6b7c() != 0) {
                            a->mUnk_778 &= ~0x800000;
                            if ((u32) ((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a805c() >= 2) {
                                a->mUnk_b4 = ((s32(*)(Unk02020608 *, s32)) func_ov010_0210f858)(
                                    a, (u8) func_ov000_020a7fd4((UnkStruct_020a6c28 *) &a->mUnk_1d0));
                            } else {
                                a->mUnk_b4 = ((s32(*)(Unk02020608 *, s32)) func_ov010_0210f858)(
                                                 a, (u8) func_ov000_020a7fd4((UnkStruct_020a6c28 *) &a->mUnk_1d0)) >>
                                             1;
                            }
                            if (func_ov010_02111f78_inline(a, 5)) {
                                s32 v1 = a->mUnk_b4;
                                a->mUnk_b4 = v1 < 0 ? -0x2c00 : 0x2c00;
                                func_ov010_021006ac(a, data_ov010_02128010, 0);
                            } else {
                                func_ov010_021006ac(a, data_ov010_02128008, 0);
                            }
                            return TRUE;
                        }
                        if (func_ov011_0212c8dc(a) == 0 || (a->mUnk_788 & 0x800000) != 0) {
                            if (func_ov010_021126e0(a) != 0) {
                                return TRUE;
                            }
                        } else if (a->mUnk_b52 > 0) {
                            if (func_ov010_021126e0(a) != 0) {
                                return TRUE;
                            }
                        } else {
                            a->mUnk_b52++;
                            a->mUnk_cc.mUnk_08 = 0;
                            a->mUnk_bc = 0;
                        }
                    } else {
                        if (func_ov011_0212c8dc(a) != 0) {
                            func_ov010_021126a0(a);
                        }
                        if (a->mUnk_b50 == 0) {
                            a->mUnk_bc = *a->mUnk_7cc;
                        }
                        a->mUnk_b52 = 0;
                        if (func_ov011_0212c8ec(a) != 0) {
                            func_ov010_021006ac(a, data_ov010_02128000, 0);
                            return TRUE;
                        }
                    }
                    break;
                case 4:
                    if (func_ov011_0212c610(a) == 0) {
                        if (func_ov010_02111f78_inline(a, 5)) {
                            func_ov010_021006ac(a, data_ov010_02127f38, 0);
                            return TRUE;
                        }
                        if (func_ov010_02120a14(a) != 0) {
                            func_ov010_02120bb8(a, 0x15, 0, 0, 0x1000, 0);
                            a->mUnk_b9e = 6;
                            break;
                        }
                    } else if ((a->mUnk_788 & 1) == 0) {
                        func_ov010_0211287c(a);
                        a->mUnk_cc.mUnk_08 = 0;
                    }
                    func_ov010_021127b0(a);
                    {
                        u32 v2 = a->mUnk_788;
                        if ((v2 & 1) != 0) {
                            if ((v2 & 0x800000) != 0) {
                                if (func_ov010_02120a14(a) != 0) {
                                    func_ov010_02120bb8(a, 0x15, 0, 0, 0x1000, 0);
                                    a->mUnk_b9e = 6;
                                    break;
                                }
                            } else if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6b7c() != 0) {
                                a->mUnk_778 &= ~0x800000;
                                a->mUnk_b4 = ((s32(*)(Unk02020608 *, s32)) func_ov010_0210f858)(
                                                 a, (u8) func_ov000_020a7fd4((UnkStruct_020a6c28 *) &a->mUnk_1d0)) >>
                                             1;
                                if (func_ov010_02111f78_inline(a, 5)) {
                                    s32 v1 = a->mUnk_b4;
                                    a->mUnk_b4 = v1 < 0 ? -0x2c00 : 0x2c00;
                                    func_ov010_021006ac(a, data_ov010_02127fd0, 0);
                                } else {
                                    func_ov010_021006ac(a, data_ov010_02127fe8, 0);
                                }
                                return TRUE;
                            }
                            func_ov010_02115f10(a, 0);
                        }
                    }
                    break;
                case 5:
                    if ((u32) func_ov010_021209f4(a) > 17) {
                        a->mUnk_b9e = 6;
                    }
                    func_ov010_02115f10(a, 0);
                    break;
                case 0:
                case 6:
                default:
                    if (func_ov010_02100b60(a, 1) != 0) {
                        return TRUE;
                    }
                    if (func_ov010_02120a14(a) != 0) {
                        s32 v3 = 1;
                        func_ov010_021006ac(a, data_ov010_02127ff0, (s32) &v3);
                        return TRUE;
                    }
                    func_ov010_02115f10(a, 0);
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return TRUE;
}
