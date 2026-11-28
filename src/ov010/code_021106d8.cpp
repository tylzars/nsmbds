#include "ov010/code_021106d8.h"

static inline BOOL func_ov010_021106d8_inline1() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_021106d8_inline2(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_02110dc0_inline1(Unk02020608 *a) {
    return a->mUnk_7ac == 2;
}

static inline BOOL func_ov010_02110dc0_inline2(Unk02020608 *a) {
    return data_ov010_02129480[a->mUnk_11e] >= 2;
}

static inline u8 func_ov010_02110dc0_inline3() {
    return data_0208b168[0]->mUnk_02 & 0x20;
}

// non-matching: ldr r2 and mul r0, r2, r1 with v4 in r0, not ldr r0 and mul r1, r0, r1 with v4 in r1; cmp r0, #0 on v4
// at +0xf4 and +0x11c, not cmp r1, #0; 4 words differ (first +0xe8)
BOOL func_ov010_021106d8(Unk02020608 *a, Unk02020608D *b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            ((UnkStruct_020986e0 *) a)->func_ov000_0209e13c(0, 0);
            func_ov010_02104c9c(a);
            a->mUnk_77c |= 2;
            a->mUnk_780 |= 0x400;
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            BOOL v1;
            if ((a->mUnk_788 & 1) != 0 && a->mUnk_cc.mUnk_08 <= 0) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            if (b != 0) {
                a->mUnk_b4 = b->mUnk_04;
                a->mUnk_cc.mUnk_08 = b->mUnk_08;
            } else {
                a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] << 12;
                a->mUnk_cc.mUnk_08 = 0x2000;
            }
            a->mUnk_b8 = a->mUnk_b4;
            s32 v4 = data_ov011_0212e230[a->mUnk_2bd];
            v4 = v4 * a->mUnk_b4;
            if (v1 != 0) {
                if (v4 >= 0) {
                    a->mUnk_b50 = 3;
                } else {
                    a->mUnk_b50 = 2;
                }
                a->mUnk_b9e = 3;
            } else {
                if (v4 >= 0) {
                    a->mUnk_b50 = 1;
                } else {
                    a->mUnk_b50 = 0;
                }
                a->mUnk_788 &= ~1;
            }
            func_ov010_02120bb8(a, data_ov010_02122680[a->mUnk_b50], 0, 0, 0x800, 0);
            if (func_ov010_021106d8_inline2(a) == 0) {
                func_ov010_020fe96c(a);
            }
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_780 &= ~0x400;
            a->mUnk_7a9 = 0;
            if (func_ov010_021106d8_inline1() != 0) {
                if (func_ov010_021106d8_inline2(a) == 0) {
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
                        func_ov010_021006ac(a, data_ov010_02127f10, (s32) &v3);
                        return 1;
                    }
                    func_ov010_02120a24(a);
                    break;
            }
            break;
    }
    return 1;
}

BOOL func_ov010_021109d0(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_77c |= 2;
            func_ov010_02120bb8(a, 0x37, 0, 0, 0x1000, 0);
            func_ov010_021209e0(a, 0x1000);
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_b50 = 0x10;
            func_ov010_020fe96c(a);
            break;
        case -1:
            a->mUnk_77c &= ~2;
            break;
        default:
            func_ov010_02114dd8(a, 0);
            if (a->mUnk_b9e == 1) {
                if (func_ov010_02120a14(a) != 0) {
                    a->mUnk_b9e++;
                    func_ov010_02120bb8(a, 0x11, 0, 0, 0x1000, 0);
                }
            } else if (func_020433b0(&a->mUnk_b50) == 0) {
                func_ov010_02120bb8(a, 0x37, 0, 0, 0x1000, 0);
                func_ov010_02120a04(a, (u16) (((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))->func_ov011_0212ccac() - 1));
                func_ov010_021209e0(a, -0x1000);
                s32 v1 = 1;
                func_ov010_021006ac(a, data_ov010_02127a20, (s32) &v1);
                return 1;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02110b60(Unk02020608 *a, Unk02110b60A *b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_77c |= 2;
            if (b != 0) {
                a->mUnk_b50 = b->mUnk_0c;
                a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] * (b->mUnk_04 * data_ov010_0212278c[a->mUnk_b50]);
                a->mUnk_cc.mUnk_08 = b->mUnk_08;
            } else {
                a->mUnk_b50 = 0;
                a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] * (data_ov010_0212278c[a->mUnk_b50] * 0x3000);
                a->mUnk_cc.mUnk_08 = 0x4000;
            }
            func_ov010_02120bb8(a, data_ov010_02122680[a->mUnk_b50], 0, 0, 0x800, 0);
            a->mUnk_b8 = a->mUnk_b4;
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_778 |= 0x10000000;
            a->mUnk_7a9 = 4;
            a->mUnk_77c |= 0x20000;
            a->mUnk_780 |= 0x80;
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_778 &= ~0x10000000;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_780 &= ~0x80;
            a->mUnk_7a9 = 0;
            a->mUnk_79c = 0x3c;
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
                        s32 v1 = a->mUnk_b4;
                        if (v1 < 0) {
                            v1 = -v1;
                        }
                        if (v1 < 0x800) {
                            a->mUnk_b9e++;
                        }
                    }
                    break;
                default:
                    if (func_ov010_02120a14(a) != 0) {
                        s32 v2 = 1;
                        func_ov010_021006ac(a, data_ov010_02128240, (s32) &v2);
                        return 1;
                    }
                    func_ov010_02120a24(a);
                    break;
            }
            break;
    }
    return 1;
}

BOOL func_ov010_02110dc0(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0x12, 0, 0, 0x1000, 0);
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            a->mUnk_b50 = a->mUnk_2bd;
            a->mUnk_780 |= 0x80;
            func_ov010_02111120(a);
            break;
        case -1:
            a->mUnk_77c &= ~0x40;
            a->mUnk_780 &= ~0x80;
            break;
        default:
            if ((a->mUnk_788 & 1) != 0) {
                a->mUnk_77c &= ~0x40;
            } else {
                a->mUnk_77c |= 0x40;
            }
            if (func_ov010_021209c0(a, 4) != 0) {
                Vec3 *v4 = &a->mUnk_4e4;
                UnkStruct_02039208 v1 = *(UnkStruct_02039208 *) ((u8 *) v4 - 4);
                v1.mUnk_08 -= 0x4000;
                if (func_ov010_02110dc0_inline3() != 0) {
                    v1.mUnk_04 &= data_02085aa4;
                }
                u8 v2;
                if ((a->mUnk_780 & 0x200000) != 0) {
                    v2 = a->mUnk_2bd;
                } else {
                    v2 = a->mUnk_b50;
                }
                func_ov011_0212b838(a, 0x168, &a->mUnk_5c);
                func_ov010_020e3d90(a->mUnk_11e, &v1, v2);
            }
            if ((u32) func_ov010_021209f4(a) >= 5) {
                if ((a->mUnk_788 & 1) != 0) {
                    if (func_ov010_02100f60(a) != 0) {
                        return 1;
                    }
                    if (a->mUnk_b4 != 0) {
                        func_ov010_021006ac(a, data_ov010_02127aa8, 0);
                        return 1;
                    }
                } else if ((u32) func_ov010_021209f4(a) >= 10) {
                    func_ov010_021006ac(a, data_ov010_02127f28, 0);
                    return 1;
                }
                if (func_ov010_02110dc0_inline1(a) != 0 && func_ov010_02110dc0_inline2(a) == 0 &&
                    func_ov011_0212c648(a) != 0) {
                    func_ov010_02120a04(a, 0);
                }
            } else {
                func_ov010_02111120(a);
            }
            if (func_ov010_02120a14(a) != 0) {
                if ((a->mUnk_788 & 1) != 0) {
                    if (a->mUnk_988 == data_ov010_02127a58) {
                        s32 v3 = 1;
                        func_ov010_021006ac(a, data_ov010_021279f0, (s32) &v3);
                    } else {
                        func_ov010_021006ac(a, a->mUnk_988, 0);
                    }
                    return 1;
                } else if (a->mUnk_cc.mUnk_08 <= 0) {
                    func_ov010_021006ac(a, data_ov010_02127950, 0);
                    return 1;
                }
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02111120(Unk02020608 *a) {
    if ((a->mUnk_788 & 1) != 0 && func_ov011_0212c63c(a) != 0) {
        if ((a->mUnk_788 & 0x20) != 0) {
            a->mUnk_cc.mUnk_08 = 0x1400;
        } else {
            func_ov010_020fd0f0(a);
            func_ov010_021145a8(a);
        }
        a->mUnk_788 &= ~1;
        return 1;
    }
    return 0;
}
