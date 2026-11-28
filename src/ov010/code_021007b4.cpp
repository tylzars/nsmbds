#include "ov010/code_021007b4.h"

static inline BOOL func_ov010_02100814_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_021007b4_inline(Unk02020608 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

static inline BOOL func_ov010_02100fe0_inline(s32 a, s32 b) {
    return a >= b;
}

static inline BOOL func_ov010_02100b60_inline(Unk02020608 *a) {
    return a->mUnk_688 != 0;
}

BOOL func_ov010_021007b4(Unk02020608 *a) {
    if (a->mUnk_b4 > 0 || (a->mUnk_790 & 0x2000) == 0) {
        u32 v1 = a->mUnk_788;
        if ((v1 & 0x20) == 0 && (v1 & 0x100000) != 0) {
            func_ov010_021006ac(a, data_ov010_02127b08, 0);
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_02100814(Unk02020608 *a) {
    if ((a->mUnk_788 & 0x1000000) != 0) {
        func_ov010_021006ac(a, data_ov010_021281f0, 0);
        return 1;
    }
    if (func_ov010_021007b4(a) != 0) {
        return 1;
    }
    if (func_ov010_021007b4_inline(a, data_ov010_02127b10) != 0) {
        return 0;
    }
    if (func_ov010_021007b4_inline(a, data_ov010_02127f88) == 0) {
        if (func_ov010_02100f60(a) != 0) {
            return 1;
        }
        if (func_ov010_021007b4_inline(a, data_ov010_02128230) == 0) {
            u32 v1 = a->mUnk_788;
            if ((v1 & 1) == 0) {
                if ((v1 & 0x20) != 0) {
                    a->mUnk_cc.mUnk_08 = 0;
                    if (a->mUnk_9b8 == 0) {
                        func_ov010_021006ac(a, data_ov010_02127908, 0);
                        return 1;
                    }
                } else {
                    a->mUnk_cc.mUnk_08 = 0;
                    if (a->mUnk_9b8 == 0) {
                        func_ov010_021006ac(a, data_ov010_02127900, 0);
                        return 1;
                    }
                }
            }
        }
    }
    if (func_ov010_021007b4_inline(a, data_ov010_021279c8) == 0) {
        if (!(func_ov010_02100814_inline(a->mUnk_bb0, 1) != 0 &&
              func_ov010_021007b4_inline(a, data_ov010_021279b0) != 0)) {
            if (func_ov011_0212c61c(a) != 0 && a->mUnk_2bd != a->mUnk_b9c) {
                func_ov010_021006ac(a, data_ov010_021282f8, 0);
                return 1;
            }
        }
        if (func_ov010_02100b60(a, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_02100b60(Unk02020608 *a, s32 b) {
    if (func_ov010_021007b4_inline(a, data_ov010_02127ad0) == 0) {
        if ((a->mUnk_788 & 0x20) == 0 && ((UnkStruct_020a6c28 *) a->mUnk_1d0)->func_ov000_020a6b7c() != 0) {
            if (func_ov010_021007b4_inline(a, data_ov010_02127978) != 0) {
                if (func_ov011_0212c610(a) != 0) {
                    switch (a->mUnk_7ac) {
                        case 5:
                            func_ov010_02104c9c(a);
                            func_ov010_021006ac(a, data_ov010_02127ab8, 0);
                            return 1;
                        case 3:
                            if (a->mUnk_b4 > 0 || (a->mUnk_790 & 0x2000) == 0) {
                                func_ov010_021006ac(a, data_ov010_02127d08, 0);
                                return 1;
                            }
                            break;
                        default:
                            if (a->mUnk_b4 <= 0 && (a->mUnk_790 & 0x2000) != 0) {
                                func_ov010_021006ac(a, data_ov010_02127d00, b);
                            } else {
                                func_ov010_021006ac(a, data_ov010_02127cc8, 0);
                            }
                            return 1;
                    }
                }
                if (((UnkStruct_020a6c28 *) a->mUnk_1d0)->func_ov000_020a805c() == 4) {
                    s32 v2 = a->mUnk_b4;
                    if ((v2 < 0 ? -v2 : v2) < 0x1800) {
                        switch (a->mUnk_7ac) {
                            case 5:
                                func_ov010_02104c9c(a);
                                func_ov010_021006ac(a, data_ov010_02127958, 0);
                                a->mUnk_bc4 = 9;
                                return 1;
                            case 3:
                                if (v2 > 0 || (a->mUnk_790 & 0x2000) == 0) {
                                    func_ov010_021006ac(a, data_ov010_02127a78, 0);
                                    a->mUnk_bc4 = 9;
                                    return 1;
                                }
                                break;
                            default:
                                if (v2 <= 0 && (a->mUnk_790 & 0x2000) != 0) {
                                    func_ov010_021006ac(a, data_ov010_02127c78, b);
                                } else {
                                    func_ov010_021006ac(a, data_ov010_02127c70, 0);
                                    a->mUnk_bc4 = 9;
                                }
                                return 1;
                        }
                    }
                }
            }
        } else if ((a->mUnk_788 & 0x830000) == 0 &&
                   !(a->mUnk_bc7 != 0 && ((UnkStruct_020ab0d4 *) a->mUnk_1d0)->func_ov000_020a7c34(0) != 0) &&
                   (a->mUnk_77c & 0x100000) == 0 && func_ov011_0212c610(a) != 0) {
            switch (a->mUnk_7ac) {
                case 5:
                    func_ov010_02104c9c(a);
                    func_ov011_0212b838(a, 0x15a, &a->mUnk_5c);
                    func_ov010_021006ac(a, data_ov010_02127a40, 0);
                    break;
                case 4:
                    if ((a->mUnk_788 & 0x400000) != 0) {
                        a->mUnk_780 = a->mUnk_780 & ~0x400000;
                    }
                    return 0;
                case 3:
                    return 0;
                default:
                    if (func_ov010_02100b60_inline(a) != 0) {
                        return 0;
                    }
                    func_ov010_021006ac(a, data_ov010_02127c00, b);
                    break;
            }
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_02100f60(Unk02020608 *a) {
    s32 v1 = 0;
    u32 v2 = a->mUnk_788;
    if ((v2 & 1) != 0 && (v2 & 0x1000000) == 0) {
        if ((v2 & 0x20) != 0) {
            if (func_ov011_0212c63c(a) != 0) {
                func_ov010_021006ac(a, data_ov010_02127988, (s32) &v1);
                return 1;
            }
        } else if (func_ov010_0210180c(a) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_02100fe0(Unk02020608 *a) {
    if (func_ov010_02100814_inline(a->mUnk_7ac, 2) != 0 && func_ov010_02100b60_inline(a) == 0 &&
        func_ov010_02100fe0_inline(data_ov010_02129480[a->mUnk_11e], 2) == 0) {
        if (func_ov010_021007b4_inline(a, data_ov010_021279a8) != 0 ||
            func_ov010_021007b4_inline(a, data_ov010_02127de0) != 0 ||
            (func_ov010_021007b4_inline(a, data_ov010_02127dd0) != 0 && a->mUnk_ba0 != 2)) {
            if (func_ov011_0212c648(a) != 0) {
                func_ov010_021006ac(a, data_ov010_02127990, 0);
                return 1;
            }
        }
    }
    return 0;
}

BOOL func_ov010_021011b8(Unk02020608 *a) {
    if (func_02020220(a->mUnk_11e) == 0) {
        u32 v1 = a->mUnk_788;
        if ((v1 & 0x20) != 0 && (v1 & 1) == 0 && (a->mUnk_780 & 0x80) == 0) {
            if (func_ov011_0212c63c(a) != 0) {
                s32 v2 = 0;
                func_ov010_021006ac(a, data_ov010_021279b8, (s32) &v2);
            } else {
                func_ov010_021006ac(a, data_ov010_02127b38, 0);
            }
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_0210125c(Unk02020608 *a) {
    if (func_ov010_02100814_inline(a->mUnk_7ac, 3) != 0) {
        return 0;
    }
    if ((a->mUnk_778 & 0x10000) != 0) {
        if (func_ov010_021007b4_inline(a, data_ov010_021279d8) == 0) {
            if (func_ov010_0210180c(a) != 0) {
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            }
        }
        return 1;
    }
    if (func_ov010_02100b60_inline(a) == 0 && (a->mUnk_780 & 2) != 0 && a->mUnk_cc.mUnk_08 <= 0 &&
        func_ov011_0212c8ec(a) != 0 && (a->mUnk_788 & 0xc0) != 0 &&
        (a->mUnk_27b == 0 ? (a->mUnk_790 & 0xc00) : 1) != 0) {
        func_ov010_021006ac(a, data_ov010_021279d0, 0);
        return 1;
    }
    if (func_ov010_021007b4_inline(a, data_ov010_02127b68) != 0) {
        return 1;
    }
    if (a->mUnk_bbd == 0 && func_ov010_02100b60_inline(a) == 0 && (a->mUnk_788 & 0x10000000) != 0 &&
        a->mUnk_cc.mUnk_08 <= 0) {
        func_ov010_021006ac(a, data_ov010_021279c0, 0);
        return 1;
    }
    return 0;
}

BOOL func_ov010_02101484(Unk02020608 *a) {
    u32 v1 = a->mUnk_788;
    if ((v1 & 1) != 0) {
        a->mUnk_778 = a->mUnk_778 & ~4;
    } else if (a->mUnk_7bf != 1 && a->mUnk_bbf == 0 && func_ov010_02100814_inline(a->mUnk_7ac, 3) == 0 &&
               (a->mUnk_778 & 0x40010004) == 0 && (a->mUnk_780 & 0x20004) == 0 && func_ov010_02100b60_inline(a) == 0 &&
               (v1 & 0x08000020) == 0) {
        s32 v2 = func_ov011_0212c61c(a);
        if (v2 != 0) {
            u8 v3 = a->mUnk_2bd;
            if ((a->mUnk_788 & data_ov010_021226a8[v3]) != 0 && data_ov011_0212e224[v2] == v3) {
                if (a->mUnk_cc.mUnk_08 < 0) {
                    func_ov010_021006ac(a, data_ov010_02127f40, 0);
                    return 1;
                }
                if ((a->mUnk_78c & 1) == 0 && func_ov011_0212c63c(a) != 0) {
                    func_ov010_021006ac(a, data_ov010_02127f20, 0);
                    return 1;
                }
            }
        }
        if ((a->mUnk_78c & 1) == 0 && func_ov011_0212c63c(a) != 0) {
            if (a->mUnk_bbb != 0) {
                a->mUnk_2bd = 1;
                func_ov010_021006ac(a, data_ov010_021279e8, 0);
                return 1;
            }
            if (a->mUnk_bbc != 0) {
                a->mUnk_2bd = 0;
                func_ov010_021006ac(a, data_ov010_021279e0, 0);
                return 1;
            }
        }
    }
    return 0;
}

BOOL func_ov010_02101658(Unk02020608 *a) {
    if (func_ov010_02100814_inline(a->mUnk_7ac, 3) == 0 && func_ov010_02100814_inline(a->mUnk_7a9, 3) == 0 &&
        (a->mUnk_788 & 1) != 0 && (a->mUnk_788 & 0x20) == 0 && func_ov010_02100b60_inline(a) == 0 &&
        (a->mUnk_780 & 8) == 0 && func_ov010_021007b4_inline(a, data_ov010_02127938) == 0 &&
        func_ov010_021017a4(a) != 0) {
        a->mUnk_b70 = a->mUnk_b70 + 1;
        if (a->mUnk_b70 < 60) {
            return 0;
        }
        a->mUnk_b70 = 60;
        func_ov010_021006ac(a, data_ov010_02127f50, 0);
        return 1;
    }
    a->mUnk_b70 = 0;
    return 0;
}

BOOL func_ov010_021017a4(Unk02020608 *a) {
    u8 v1 = a->mUnk_2bd;
    if ((data_ov011_0212e238[v1] & func_ov011_0212c90c(a)) != 0) {
        if (v1 == 0) {
            if ((a->mUnk_778 & 0x40000) != 0) {
                return 1;
            }
        } else if ((a->mUnk_778 & 0x20000) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_0210180c(Unk02020608 *a) {
    if (func_ov011_0212c63c(a) != 0 && (a->mUnk_788 & 2) == 0) {
        if (func_ov010_02104ea0(a) == 0) {
            UnkStruct_020fc9f8 v1;
            v1.mUnk_08 = 1;
            v1.mUnk_09 = 1;
            v1.mUnk_0a = 0;
            v1.mUnk_0b = 0;
            if ((a->mUnk_778 & 0x400000) != 0) {
                if (func_ov010_021007b4_inline(a, data_ov010_02127fe0) == 0) {
                    func_ov010_021006ac(a, data_ov010_02128170, 0);
                }
                func_ov010_02111710(a);
            } else if ((a->mUnk_788 & 0x800000) != 0) {
                v1.mUnk_04 = a->mUnk_6bc->mUnk_20;
                func_ov010_021006ac(a, data_ov010_02127fb8, (s32) &v1);
                a->mUnk_b82 = a->mUnk_7c0;
            } else {
                v1.mUnk_04 = 0;
                func_ov010_021006ac(a, data_ov010_02127f90, (s32) &v1);
            }
        }
        return 1;
    }
    return 0;
}

BOOL func_ov010_02101968(Unk02020608 *a) {
    u8 v1 = a->mUnk_7a9;
    if (func_ov010_02100814_inline(v1, 5) == 0 && func_ov010_02100814_inline(v1, 4) == 0) {
        if (a->mUnk_bb2 != 0) {
            switch (a->mUnk_bb3) {
                case 4:
                    return func_ov010_02104a74(a, 0, 0, 0, 2);
                case 5:
                    return func_ov010_02104a74(a, 0, 0, 0, 4);
                case 6:
                    if (func_ov010_02100814_inline(a->mUnk_7ac, 3) != 0) {
                        func_ov010_0210200c(a);
                        return 1;
                    }
                    return func_ov010_02104a74(a, 0, 0, 0, 5);
                default:
                    return ((UnkStruct_020986e0 *) a)->func_v25(0, 0, 0, 0);
            }
        }
        return 0;
    }
    return 1;
}

void func_ov010_02101a94(Unk02020608 *a) {
    u8 v1 = a->mUnk_7a9;
    if (func_ov010_02100814_inline(v1, 5) != 0) {
        return;
    }
    if (func_ov010_02100814_inline(v1, 4) != 0) {
        return;
    }
    if (func_ov010_02101968(a) != 0) {
        return;
    }
    if ((a->mUnk_77c & 2) != 0) {
        return;
    }
    if (func_ov010_0210125c(a) != 0) {
        return;
    }
    if (func_ov010_02101658(a) != 0) {
        return;
    }
    if (func_ov010_02101484(a) != 0) {
        return;
    }
    if (func_ov010_02100fe0(a) != 0) {
        return;
    }
    func_ov010_021011b8(a);
}

BOOL func_ov010_02101b30(Unk02020608 *a, s32 b, s32 c) {
    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) a)) {
        case 1:
            a->mUnk_b4 = b;
            if (func_ov010_021007b4_inline(a, data_ov010_02127a30) != 0) {
                a->mUnk_b8 = a->mUnk_b4 < 0 ? -0x2c00 : 0x2c00;
            } else {
                func_ov010_021006ac(a, data_ov010_02127a38, 0);
            }
            return 1;
        case 2:
            if (c != 0) {
                ((UnkStruct_020986e0 *) a)->func_ov000_0209e13c(0, 0);
                a->mUnk_b8 = 0;
                a->mUnk_b4 = a->mUnk_b4 >> 1;
                if (func_ov010_021007b4_inline(a, data_ov010_02127c38) == 0) {
                    func_ov010_021006ac(a, data_ov010_02127c18, 0);
                }
                return 1;
            }
            break;
    }
    return 0;
}
