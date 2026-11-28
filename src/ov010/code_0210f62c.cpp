#include "ov010/code_0210f62c.h"

static inline BOOL func_ov010_0210ff04_inline1(s8 a) {
    return a == 0;
}

static inline BOOL func_ov010_0210ff04_inline2(s8 a) {
    return a == 4;
}

static inline BOOL func_ov010_021103b8_inline1() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_021103b8_inline2(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

void func_ov010_0210f62c(Unk02020608 *a) {
    a->mUnk_b9e++;
    a->mUnk_b4 = 0;
    a->mUnk_b8 = 0;
    func_ov010_02120bb8(a, 0x15, 0, 0, 0x1000, 0);
    func_ov011_0212b838(a, 0x11d, &a->mUnk_5c);
}

void func_ov010_0210f688(Unk02020608 *a, s32 b, s32 c, s32 d) {
    if (func_ov011_0212c8cc((UnkStruct_020986e0 *) a) != 0 && a->mUnk_2bd != 1 && a->mUnk_b4 > 0) {
        a->mUnk_2bd = 1;
        a->mUnk_a2 = func_ov011_0212c27c(a, 0);
        func_ov010_021006ac(a, data_ov010_02127eb0, 0);
    } else if (func_ov011_0212c8bc((UnkStruct_020986e0 *) a) != 0 && a->mUnk_2bd != 0 && a->mUnk_b4 < 0) {
        a->mUnk_2bd = 0;
        a->mUnk_a2 = func_ov011_0212c27c(a, 1);
        func_ov010_021006ac(a, data_ov010_02127ea8, 0);
    } else {
        func_ov010_021006ac(a, data_ov010_02127ea0, (s32) &b);
    }
}

BOOL func_ov010_0210f77c(Unk02020608 *a) {
    if ((a->mUnk_788 & 1) != 0) {
        if (a->mUnk_bc4 == 0) {
            switch (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a805c()) {
                case 0:
                    if (func_ov011_0212c8dc(a) == 0) {
                        if ((a->mUnk_7a0 & 0x70) != 0) {
                            return 1;
                        }
                    }
                    break;
                case 4:
                    break;
                default:
                    if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a805c() != 4) {
                        if (func_ov011_0212c8dc(a) == 0) {
                            u16 v2 = a->mUnk_7a0;
                            if ((v2 & data_ov011_0212e248[func_ov000_020a7fd4((UnkStruct_020a6c28 *) &a->mUnk_1d0)]) !=
                                    0 ||
                                func_ov011_0212c8ec(a) != 0) {
                                return 1;
                            }
                        }
                    }
                    break;
            }
        }
    }
    return 0;
}

s32 func_ov010_0210f858(Unk02020608 *a) {
    if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6c68() != 0) {
        if (a->mUnk_7bf == 1) {
            return a->mUnk_6bc->mUnk_18 * data_ov011_0212e230[func_ov000_020a7fd4((UnkStruct_020a6c28 *) &a->mUnk_1d0)];
        }
        return data_ov011_0212e230[func_ov000_020a7fd4((UnkStruct_020a6c28 *) &a->mUnk_1d0)] << 14;
    }
    return 0;
}

void func_ov010_0210f8c0(Unk02020608 *a, s32 b) {
    if (a->mUnk_11e != data_02085a7c) {
        return;
    }
    func_020210dc(b);
}

BOOL func_ov010_0210f8f8(Unk02020608 *a) {
    s32 v1 = a->mUnk_b9e;
    s32 v2;
    if (v1 != -1) {
        if (v1 == 0) {
            a->mUnk_b9e = v1 + 1;
            func_ov010_02120bb8(a, 0x7f, 1, 0, 0x1000, 0);
        } else {
            if (func_ov010_02120a14(a) != 0) {
                v2 = 1;
                func_ov010_021006ac(a, data_ov010_02127ec0, (s32) &v2);
                return 1;
            }
            if ((u32) func_ov010_021209f4(a) > 20) {
                if (func_ov011_0212c61c(a) != 0) {
                    v2 = 1;
                    func_ov010_021006ac(a, data_ov010_02127eb8, (s32) &v2);
                    return 1;
                }
                if (func_ov010_02100814(a) != 0) {
                    return 1;
                }
            }
            func_ov010_02120a24(a);
        }
    }
    return 1;
}

BOOL func_ov010_0210f9f8(Unk02020608 *a) {
    s32 v1;
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov011_0212b838(a, data_ov010_021226c0[a->mUnk_7aa], &a->mUnk_5c);
            func_ov010_02120bb8(a, 0x7e, 0, 0, 0x1000, 0);
            a->mUnk_77c |= 0x01020402;
            a->mUnk_780 |= 0x10000;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_c0 = -0x4000;
            a->mUnk_bc = -0x580;
            if (a->mUnk_cc.mUnk_08 > 0) {
                a->mUnk_cc.mUnk_08 = 0;
            }
            break;
        case -1:
            a->mUnk_77c &= 0xfefdfbfd;
            a->mUnk_780 &= ~0x10000;
            break;
        default:
            switch (a->mUnk_b9e) {
                case 1:
                    if (func_ov010_02120a14(a) != 0) {
                        a->mUnk_b9e++;
                        func_ov010_02120bb8(a, 0x7c, 1, 0, 0x1000, 0);
                        a->mUnk_b50 = 0xb4;
                    }
                    break;
                case 2:
                    if (func_ov011_0212c52c(a) != 0) {
                        a->mUnk_b50 -= 7;
                    } else {
                        a->mUnk_b50 -= 1;
                    }
                    if (a->mUnk_b50 < 0) {
                        a->mUnk_b50 = 0;
                    }
                    if (a->mUnk_b50 == 0 && (a->mUnk_788 & 1) != 0) {
                        a->mUnk_b9e++;
                        func_ov010_02120bb8(a, 0x7d, 1, 0, 0x1000, 0);
                        a->mUnk_780 &= ~0x10000;
                    }
                    break;
                default:
                    if (func_ov010_02120a14(a) != 0) {
                        v1 = 1;
                        func_ov010_021006ac(a, data_ov010_02127ed0, (s32) &v1);
                        return 1;
                    }
                    if ((u32) func_ov010_021209f4(a) > 15) {
                        if (func_ov011_0212c61c(a) != 0) {
                            v1 = 1;
                            func_ov010_021006ac(a, data_ov010_02127ec8, (s32) &v1);
                            return 1;
                        }
                        if (func_ov010_02100814(a) != 0) {
                            return 1;
                        }
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0210fc7c(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_a2 = 0;
            func_ov010_02120bb8(a, 0x3e, 0, 0, 0x800, 0);
            func_ov011_0212b838(a, data_ov010_021226c8[a->mUnk_7aa], &a->mUnk_5c);
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x20000;
            a->mUnk_780 |= 0x200;
            break;
        case -1:
            a->mUnk_7a9 = 0;
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x20000;
            break;
        default:
            a->mUnk_b4 = 0;
            a->mUnk_bc = 0;
            a->mUnk_c0 = 0;
            if ((a->mUnk_780 & 0x200) == 0) {
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                s32 v1 = 1;
                func_ov010_021006ac(a, data_ov010_02127ed8, (s32) &v1);
                return 1;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0210fda4(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_a2 = 0;
            func_ov010_02120bb8(a, 0x3e, 0, 0, 0x800, 0);
            a->mUnk_7a9 = 4;
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x20000;
            a->mUnk_77c |= 0x8000000;
            break;
        case -1:
            a->mUnk_7a9 = 0;
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_77c &= ~0x8000000;
            break;
        default:
            a->mUnk_b4 = 0;
            a->mUnk_bc = 0;
            a->mUnk_c0 = 0;
            func_ov010_020fe790(a);
            if ((a->mUnk_77c & 0x8000000) == 0) {
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                s32 v1 = 1;
                func_ov010_021006ac(a, data_ov010_02127ee0, (s32) &v1);
                a->mUnk_79c = 0x7f;
                func_ov011_0212b9ac(a, 4);
                data_0208b344[a->mUnk_11e] = 0x168;
                return 1;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

// non-matching: addeq/moveq/strheq for 30 and addne/movne/strhne for 60 after cmp r0, #0, not bne with an add, mov,
// strh in each branch and a b after the first; size 0x288 vs 0x290
BOOL func_ov010_0210ff04(Unk02020608 *a) {
    s32 v1;
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov011_0212b838(a, data_ov010_021226c8[a->mUnk_7aa], &a->mUnk_5c);
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_a2 = 0;
            func_ov010_02120bb8(a, 0x3e, 0, 0, 0x800, 0);
            if (a->mUnk_7ac == 0) {
                a->mUnk_b50 = 30;
            } else {
                a->mUnk_b50 = 60;
            }
            a->mUnk_7a9 = 4;
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x20000;
            func_ov011_0212c130(a);
            break;
        case -1:
            a->mUnk_7a9 = 0;
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_780 &= ~0x40000000;
            func_ov011_0212c110(a);
            break;
        default:
            switch (a->mUnk_b9e) {
                case 1:
                    func_020433b0(&a->mUnk_b50);
                    if (a->mUnk_b50 > 1) {
                        func_ov010_020fe790(a);
                    }
                    a->mUnk_b4 = 0;
                    a->mUnk_bc = 0;
                    a->mUnk_c0 = 0;
                    if (a->mUnk_b50 == 0) {
                        v1 = 1;
                        func_ov010_021006ac(a, data_ov010_02127ef8, (s32) &v1);
                        s8 v2 = a->mUnk_7ac;
                        if (func_ov010_0210ff04_inline1(v2) || func_ov010_0210ff04_inline2(v2)) {
                            func_ov010_0211eda0(a, data_ov010_02127ef0, 0);
                        } else {
                            a->mUnk_780 |= 0x40000000;
                            func_ov010_02104dc8(a);
                            a->mUnk_79c = 0x7f;
                        }
                        return 1;
                    }
                    break;
                case 2:
                case 3:
                    if ((a->mUnk_788 & 1) != 0) {
                        a->mUnk_b9e++;
                        func_ov010_02120bb8(a, 0x73, 0, 0, 0x800, 0);
                    }
                    break;
                default:
                    if (func_ov010_02120a14(a) != 0) {
                        v1 = 1;
                        func_ov010_021006ac(a, data_ov010_02127ee8, (s32) &v1);
                        a->mUnk_79c = 0x7f;
                        return 1;
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02110194(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_77c |= 2;
            a->mUnk_780 |= 0x80;
            a->mUnk_7b2 = 1;
            a->mUnk_7a9 = 6;
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_780 &= ~0x80;
            a->mUnk_6f0 = 0;
            a->mUnk_7b2 = 6;
            a->mUnk_7a9 = 0;
            break;
        default:
            if ((s8) a->mUnk_6f1 != 0) {
                a->mUnk_a2 = a->mUnk_6ec;
            } else {
                func_ov010_021006ac(a, a->mUnk_988, 0);
            }
            break;
    }
    return 1;
}

BOOL func_ov010_02110264(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_bc = 0;
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x20000;
            a->mUnk_780 |= 0x80000000;
            a->mUnk_7b2 = 1;
            a->mUnk_7a9 = 6;
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_780 &= ~0x80000000;
            a->mUnk_6f0 = 0;
            a->mUnk_7b2 = 6;
            a->mUnk_7a9 = 0;
            break;
        default:
            if ((s8) a->mUnk_6f1 == 0) {
                UnkStruct_020fc988 v1(0x5800, 0x1000, 0);
                func_ov010_021006ac(a, data_ov010_02127f00, (s32) &v1);
                a->mUnk_bbe = 30;
                func_ov011_0212b838(a, 0x66, &a->mUnk_5c);
                s32 v2 = a->mUnk_6bc->mUnk_08;
                s32 v3 = a->mUnk_6e4;
                if (v3 < -v2) {
                    v3 = -v2;
                } else if (v3 > v2) {
                    v3 = v2;
                }
                a->mUnk_b4 = v3;
            } else {
                a->mUnk_a2 = a->mUnk_6ec;
            }
            break;
    }
    return 1;
}

// non-matching: ldr r1, [r5, #180] before ldr r0, [pc, #492], not ldr r0 before ldr r1; ldrb r1 and muls r0, r2, r0,
// not ldrb r2 and muls r0, r1, r0; mov r2, #0 after str r0, [sp], not before the muls; 16 words differ (first +0x114)
BOOL func_ov010_021103b8(Unk02020608 *a, Unk02020608B *b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02104c9c(a);
            a->mUnk_788 &= ~1;
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x4000000;
            a->mUnk_780 |= 0x400;
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            s32 v1;
            if (b != 0) {
                a->mUnk_b4 = b->mUnk_00->mUnk_04;
                a->mUnk_cc.mUnk_08 = b->mUnk_00->mUnk_08;
                v1 = b->mUnk_04;
            } else {
                a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] << 12;
                a->mUnk_cc.mUnk_08 = 0x2000;
                v1 = 0;
            }
            ((UnkStruct_020986e0 *) a)->func_ov000_0209e13c(0, v1);
            if (func_ov010_021103b8_inline1() != 0) {
                if (func_ov010_021103b8_inline2(a) == 0) {
                    a->mUnk_7c1 = 2;
                }
            }
            a->mUnk_b8 = a->mUnk_b4;
            if (a->mUnk_b4 * data_ov011_0212e230[a->mUnk_2bd] >= 0) {
                a->mUnk_b50 = 1;
            } else {
                a->mUnk_b50 = 0;
            }
            func_ov010_02120bb8(a, data_ov010_02122680[a->mUnk_b50], 0, 0, 0x800, 0);
            if (func_ov010_021103b8_inline2(a) == 0) {
                func_ov010_020fe96c(a);
            }
            break;
        case -1:
            a->mUnk_bc2 = 0x3c;
            a->mUnk_148 &= ~2;
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x4000000;
            a->mUnk_780 &= ~0x400;
            a->mUnk_7a9 = 0;
            if (func_ov010_021103b8_inline1() != 0) {
                if (func_ov010_021103b8_inline2(a) == 0) {
                    a->mUnk_79c = 0x3c;
                }
            }
            break;
        default:
            if ((a->mUnk_788 & 1) != 0) {
                a->mUnk_b8 = 0;
            }
            switch (a->mUnk_b9e) {
                case 1:
                    func_ov010_02120a24(a);
                    if (func_ov010_021209f4(a) >= data_ov010_02122684[a->mUnk_b50]) {
                        a->mUnk_b9e++;
                    }
                    break;
                case 2:
                    if ((a->mUnk_788 & 1) != 0) {
                        s32 v2 = a->mUnk_b4;
                        if (v2 < 0) {
                            v2 = -v2;
                        }
                        if (v2 < 0x800) {
                            a->mUnk_b9e++;
                        }
                    }
                    break;
                case 3:
                    if (func_ov010_02120a14(a) != 0) {
                        s32 v3 = 1;
                        a->mUnk_b4 = 0;
                        func_ov010_021006ac(a, data_ov010_02127f08, (s32) &v3);
                        return 1;
                    }
                    func_ov010_02120a24(a);
                    break;
            }
            break;
    }
    return 1;
}
