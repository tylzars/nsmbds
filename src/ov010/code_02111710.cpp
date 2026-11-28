#include "ov010/code_02111710.h"

static inline BOOL func_ov010_02111888_inline1(UnkStruct_020986e0 *a) {
    return a != 0;
}

static inline BOOL func_ov010_02111888_inline2(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov010_02111888_inline3(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

void func_ov010_02111710(Unk02020608 *a) {
    a->mUnk_b50 = 0;
    a->mUnk_ba0 = 0;
    func_ov010_020fd0f0(a);
    func_ov010_021145a8(a);
    a->mUnk_788 &= ~1;
    a->mUnk_78c &= ~1;
    a->mUnk_b4 += a->mUnk_b10;
    a->mUnk_754 = 0;
    a->mUnk_780 &= ~0x100000;
}

void func_ov010_02111774(Unk02020608 *a) {
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
    if ((a->mUnk_788 & 1) != 0) {
        func_ov010_021006ac(a, data_ov010_02128318, 0);
        return;
    }
    UnkStruct_020fc9f8 v1;
    v1.mUnk_04 = a->mUnk_cc.mUnk_08;
    v1.mUnk_08 = 0;
    v1.mUnk_09 = 1;
    v1.mUnk_0a = 0;
    func_ov010_021006ac(a, data_ov010_02127df8, (s32) &v1);
}

void func_ov010_02111804(Unk02020608 *a) {
    if ((a->mUnk_788 & 1) != 0) {
        if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a805c() != 0) {
            a->mUnk_b50 = 8;
            a->mUnk_b8 = func_ov010_0211184c(a);
        } else {
            a->mUnk_b8 = 0;
        }
    }
}

s32 func_ov010_0211184c(Unk02020608 *a) {
    if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6c68() == 0) {
        return 0;
    }
    return data_ov011_0212e230[func_ov000_020a7fd4((UnkStruct_020a6c28 *) &a->mUnk_1d0)] * 0x2c00;
}

BOOL func_ov010_02111888(Unk02020608 *a, s32 b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            if (b == 1) {
                if (a->mUnk_7ac == 3) {
                    func_ov010_02120bb8(a, 0x80, 0, 0, 0x1000, 0);
                } else {
                    func_ov010_02120bb8(a, 0x37, 0, 2, 0x1000, 4);
                }
            } else {
                func_ov010_02120bb8(a, 0x37, 0, 0, 0x1000, 0);
            }
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            func_ov011_0212b838(a, 0x159, &a->mUnk_5c);
            a->mUnk_b76 = 0;
            a->mUnk_780 |= 4;
            func_ov010_021004fc(a, data_ov010_02127f48);
            break;
        case -1:
            if (a->mUnk_b52 != 0) {
                a->mUnk_b52 = 0;
            }
            a->mUnk_b76 = 0;
            a->mUnk_780 &= ~4;
            break;
        default:
            if (func_ov010_02111888_inline1(a->mUnk_688) != 0) {
                BOOL v1;
                if (func_ov010_02111888_inline2(a->mUnk_688) != 0) {
                    v1 = func_ov011_0212c6e4(a);
                } else {
                    v1 = func_ov011_0212c6b0(a) == 0;
                }
                if (v1 != 0) {
                    func_ov010_02104c9c(a);
                }
            }
            switch (a->mUnk_7ac) {
                case 5:
                    func_ov010_021006ac(a, data_ov010_02127f70, 0);
                    return 1;
                case 4:
                    func_ov010_021006ac(a, data_ov010_02127998, 0);
                    return 1;
            }
            if (func_ov010_021007b4(a) != 0) {
                return 1;
            }
            if ((a->mUnk_788 & 0x30000) != 0) {
                func_ov010_02111e80(a);
                return 1;
            }
            if ((a->mUnk_788 & 1) != 0) {
                a->mUnk_77c &= ~0x40;
                func_ov010_02111f08(a);
                if ((a->mUnk_78c & 1) == 0) {
                    if (func_ov010_02111888_inline3(a) != 0) {
                        func_ov010_020f97dc(1, a->mUnk_2be, a->mUnk_11e);
                    }
                    if ((a->mUnk_788 & 0x1000000) != 0) {
                        func_ov010_021006ac(a, data_ov010_02127f30, 1);
                        return 1;
                    }
                }
                if ((a->mUnk_788 & 0x1000000) != 0) {
                    func_ov010_021006ac(a, data_ov010_021278e0, 0);
                    return 1;
                }
                if ((a->mUnk_788 & 0x800000) != 0) {
                    func_ov010_02111e80(a);
                    return 1;
                }
                if (func_ov011_0212c63c(a) != 0) {
                    if (func_ov010_02104ea0(a) != 0) {
                        return 1;
                    }
                    if (func_ov010_02111dec(a) != 0) {
                        return 1;
                    }
                } else {
                    if (func_ov010_02111d78(a) != 0) {
                        return 1;
                    }
                    if (a->mUnk_b4 != 0 && (a->mUnk_788 & 0x20) == 0) {
                        if ((a->mUnk_788 & 0x4000) == 0) {
                            func_ov010_020ff0a0(a);
                        }
                        func_ov011_0212b864(a, 0x14b, &a->mUnk_5c);
                    }
                    if ((a->mUnk_780 & 0x200000) != 0) {
                        if (func_ov011_0212c610(a) == 0) {
                            func_ov010_02111e80(a);
                            return 1;
                        }
                    } else if (func_ov010_02115f10(a, 0) != 0) {
                        if (func_ov011_0212c610(a) == 0) {
                            func_ov010_02111e80(a);
                            return 1;
                        }
                    }
                }
                a->mUnk_780 &= ~0x400000;
            } else {
                a->mUnk_b90 = 0;
                func_ov010_02114dd8(a, 0);
                if (a->mUnk_cc.mUnk_08 < 0) {
                    if (func_ov011_0212c610(a) == 0) {
                        UnkStruct_020fc9f8 v2;
                        v2.mUnk_04 = a->mUnk_cc.mUnk_08;
                        v2.mUnk_08 = 0;
                        v2.mUnk_09 = 1;
                        v2.mUnk_0a = 0;
                        func_ov010_021041b4(a);
                        func_ov010_021006ac(a, data_ov010_02127f98, (s32) &v2);
                        return 1;
                    }
                }
            }
            if (a->mUnk_b9e == 1) {
                if (func_ov010_02120a14(a) != 0) {
                    a->mUnk_b9e++;
                    func_ov010_02120bb8(a, 0x11, 0, 0, 0x1000, 0);
                }
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02111d78(Unk02020608 *a) {
    if (a->mUnk_b4 > 0 || (a->mUnk_790 & 0x2000) == 0) {
        if (func_ov011_0212c610(a) != 0 && (a->mUnk_788 & 0x20) == 0 &&
            ((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6b7c() != 0) {
            func_ov010_021006ac(a, data_ov010_02127960, 0);
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_02111dec(Unk02020608 *a) {
    if ((a->mUnk_788 & 0x20) != 0) {
        s32 v1 = 0;
        func_ov010_021006ac(a, data_ov010_02128100, (s32) &v1);
        return 1;
    }
    a->mUnk_b76 = 0;
    func_ov010_021145a8(a);
    func_ov010_020fd0f0(a);
    a->mUnk_788 &= ~1;
    a->mUnk_77c |= 0x40;
    func_ov010_0211436c(a);
    a->mUnk_754 = 0;
    a->mUnk_780 &= ~0x100000;
    return 0;
}

void func_ov010_02111e80(Unk02020608 *a) {
    if (a->mUnk_76c != 0x37) {
        func_ov010_02120bb8(a, 0x37, 0, 0, 0x1000, 0);
        func_ov010_02120a04(a, (u16) (((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))->func_ov011_0212ccac() - 1));
    }
    func_ov010_021209e0(a, -0x1000);
    s32 v1 = 1;
    func_ov010_021006ac(a, data_ov010_02128088, (s32) &v1);
}

void func_ov010_02111f08(Unk02020608 *a) {
    s32 v1 = a->mUnk_758;
    s32 v2 = (s32) (((s64) v1 * 0x4000 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) v1 * 0x8000 + 0x800) >> 12);
    func_ov000_020a7560(a->mUnk_5c.mUnk_04 - v2, a->mUnk_5c.mUnk_08 + v3 + 0x1000, v2 * 2, 0x48990000);
}
