#include "ov010/code_021143ec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_021143ec_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_02114620_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 4;
}

void func_ov010_021143ec(Unk02020608 *a, u8 b) {
    a->mUnk_b9e = 1;
    if (func_ov010_021143ec_inline(a) != 0) {
        func_ov010_02120bb8(a, 0x42, 0, 0, 0x1000, 0);
    } else if ((a->mUnk_77c & 1) == 0 && (a->mUnk_778 & 2) != 0) {
        func_ov010_02120bb8(a, 0x6f, 0, 0, 0x1000, 0);
    } else if (a->mUnk_7bf == 1) {
        func_ov010_02120bb8(a, 0x69, 0, 0, 0x1000, 0);
    } else {
        s32 v2;
        s32 v3;
        switch (a->mUnk_ba0) {
            case 0: {
                u32 *v4 = data_ov010_021229fc[a->mUnk_ba1];
                v2 = v4[0];
                v3 = v4[1];
                break;
            }
            case 1:
                v2 = 0x56;
                v3 = 0x800;
                break;
            default:
                v2 = 0xb;
                v3 = 0x800;
                break;
        }
        func_ov010_02120bb8(a, v2, 0, 0, v3, 0);
    }
    if (b == 0) {
        return;
    }
    func_ov010_020fd0f0(a);
    switch (a->mUnk_ba0) {
        case 1: {
            u32 v1 = (func_0200e6f4() & 0x7fff) * 2 >> 15;
            func_ov011_0212b838(a, data_ov010_021227bc[a->mUnk_7aa][v1], &a->mUnk_5c);
            break;
        }
        case 2:
            func_ov011_0212b838(a, data_ov010_021226d8[a->mUnk_7aa], &a->mUnk_5c);
            break;
    }
}

void func_ov010_021145a8(Unk02020608 *a) {
    s32 v1 = func_ov010_02114620(a);
    if (func_ov010_021143ec_inline(a) != 0) {
        a->mUnk_77c |= 0x40000000;
    }
    if (a->mUnk_ba0 == 2) {
        v1 = MUL_FIXED12_ROUNDED(v1, 0x10d0);
    }
    a->mUnk_cc.mUnk_08 = v1;
}

s32 func_ov010_02114620(Unk02020608 *a) {
    s32 v1;
    if ((a->mUnk_790 & 1) != 0) {
        s32 v2 = a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4;
        s32 v3 = (v2 >> 11) & 15;
        if (func_ov010_021143ec_inline(a) != 0) {
            v1 = data_ov011_0212e278[v3] + 0x5000;
        } else {
            v1 = data_ov011_0212e278[v3] + 0x3000;
        }
    } else if ((a->mUnk_788 & 0x30000) != 0) {
        if ((a->mUnk_788 & 0x20000) != 0) {
            v1 = a->mUnk_6bc->mUnk_2c;
        } else {
            v1 = a->mUnk_6bc->mUnk_28;
        }
    } else {
        s32 v4 = a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4;
        if (v4 >= a->mUnk_6bc->mUnk_0c) {
            v1 = a->mUnk_6bc->mUnk_20 + 0x480;
        } else {
            s32 v5 = a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4;
            v1 = a->mUnk_6bc->mUnk_20 + data_ov011_0212e278[(v5 >> 11) & 15];
        }
    }
    if (func_ov010_02114620_inline(a) != 0) {
        v1 = MUL_FIXED12_ROUNDED(v1, 0xd00);
    } else if (a->mUnk_7bf == 1) {
        v1 = MUL_FIXED12_ROUNDED(v1, 0xd80);
    }
    return v1;
}

s32 func_ov010_02114770(Unk02020608 *a) {
    return func_ov011_0212b210(a, 0x3800);
}

void func_ov010_02114780(Unk02020608 *a) {
    a->mUnk_ba0 = a->mUnk_ba0 + 1;
    if (a->mUnk_ba0 > 2) {
        a->mUnk_ba0 = 0;
    }
}

void func_ov010_021147a4(Unk02020608 *a, u8 b, s8 c) {
    if (func_ov010_021143ec_inline(a) != 0) {
        a->mUnk_ba0 = 0;
        a->mUnk_ba1 = 0;
        return;
    }
    s32 v1 = a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4;
    if (b != 0) {
        if ((a->mUnk_790 & 1) != 0 || (a->mUnk_788 & 0x30000) != 0 || a->mUnk_ba3 == 0 || (a->mUnk_77c & 1) != 0 ||
            v1 < 0x3000) {
            a->mUnk_ba0 = 0;
        }
        if ((a->mUnk_790 & 1) != 0 || (a->mUnk_788 & 0x30000) != 0 || a->mUnk_ba3 == 0 || (a->mUnk_77c & 1) != 0) {
            a->mUnk_ba1 = 0;
        }
    }
    if (c >= 0) {
        a->mUnk_ba1 = c;
    }
}

BOOL func_ov010_02114864(Unk02020608 *a) {
    if ((a->mUnk_788 & 1) != 0) {
        if (func_ov010_021007b4(a) != 0) {
            return 1;
        }
        if (func_ov011_0212c63c(a) != 0) {
            if ((a->mUnk_788 & 0x1000000) != 0) {
                UnkStruct_020fc9f8 v1(0x3008, 1, 1, 0, 6);
                a->mUnk_bc3 = 1;
                func_ov010_02114274(a, &v1);
                a->mUnk_778 &= ~0x80000;
                a->mUnk_780 &= ~0x40000;
                return 1;
            }
            if ((a->mUnk_788 & 0x100000) == 0) {
                if (func_ov010_02104ea0(a) == 0) {
                    func_ov010_02114780(a);
                    a->mUnk_ba3 = 8;
                    func_ov010_02114274(a, 0);
                    a->mUnk_778 &= ~0x80000;
                    a->mUnk_780 &= ~0x40000;
                }
                return 1;
            }
        }
    }
    return 0;
}

BOOL func_ov010_02114978(Unk02020608 *a) {
    u32 v0;
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_af4 = -a->mUnk_b4;
            if (func_ov010_021143ec_inline(a) == 0 && (a->mUnk_77c & 1) == 0 && ((v0 = a->mUnk_788) & 0x800020) == 0) {
                s32 v1 = a->mUnk_b4;
                s32 v2 = v1 < 0 ? -v1 : v1;
                if ((v0 & 0x4000) != 0) {
                    if ((v1 <= -0x2800 && func_ov011_0212c8bc((UnkStruct_020986e0 *) a) != 0 && a->mUnk_2bd == 0) ||
                        (a->mUnk_b4 >= 0x2800 && func_ov011_0212c8cc((UnkStruct_020986e0 *) a) != 0 &&
                         a->mUnk_2bd == 1)) {
                        a->mUnk_7b1 = 1;
                        func_ov010_02120bb8(a, 0xc, 0, 0, 0x1000, 0);
                        a->mUnk_b9e++;
                    }
                } else if (v2 >= 0x2800) {
                    a->mUnk_7b1 = 1;
                    func_ov010_02120bb8(a, 0xc, 0, 0, 0x1000, 0);
                    a->mUnk_b9e++;
                }
            }
            a->mUnk_ba5 = ((a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4) >> 11) & 15;
            a->mUnk_b50 = 0;
            a->mUnk_b52 = a->mUnk_2bd;
            a->mUnk_2bd ^= 1;
            a->mUnk_b8 = 0;
            func_ov010_021004fc(a, *(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            a->mUnk_7b1 = 0;
            break;
        default: {
            s32 v4;
            if ((a->mUnk_77c & 1) != 0) {
                a->mUnk_bae = 1;
            }
            if (func_ov010_02100814(a) != 0) {
                return 1;
            }
            s16 v3 = func_ov011_0212c27c(a, a->mUnk_2bd);
            if (a->mUnk_b9e == 1) {
                func_ov010_02114dd8(a, 0);
                if (a->mUnk_a2 == v3) {
                    a->mUnk_a2 = v3;
                    v4 = 1;
                    func_ov010_021006ac(a, data_ov010_021280f8, (s32) &v4);
                    return 1;
                }
            } else {
                if (a->mUnk_b9e == 2) {
                    if (a->mUnk_b4 == 0) {
                        a->mUnk_b50 = 8;
                        a->mUnk_b9e++;
                    }
                    if (func_ov011_0212c61c(a) == 0) {
                        v4 = 0;
                        if (a->mUnk_b4 != 0) {
                            a->mUnk_2bd = a->mUnk_b4 < 0 ? 1 : 0;
                        }
                        a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                        func_ov010_021006ac(a, data_ov010_021280f0, (s32) &v4);
                        return 1;
                    }
                } else if (a->mUnk_b9e == 3) {
                    if (func_020433b0(&a->mUnk_b50) == 0) {
                        a->mUnk_b9e++;
                        func_ov010_02120bb8(a, 0xd, 0, 0, 0x4000, 0);
                        func_ov010_021004fc(a, data_ov010_021280e8);
                    }
                } else if (func_ov010_02120a14(a) != 0) {
                    func_ov010_02114d9c(a);
                    v4 = 0;
                    func_ov010_021006ac(a, data_ov010_021280e0, (s32) &v4);
                    return 1;
                }
                s32 v7 = a->mUnk_b4;
                if (v7 != 0) {
                    if (a->mUnk_7ac == 4 && (a->mUnk_788 & 0x400000) != 0) {
                        if (v7 < 0) {
                            func_ov010_020fe084(a);
                        } else if (v7 > 0) {
                            func_ov010_020fe028(a);
                        }
                        func_ov011_0212b864(a, 0x14c, &a->mUnk_5c);
                    } else {
                        if ((a->mUnk_788 & 0x4000) != 0) {
                            func_ov010_020fef6c(a);
                        } else {
                            func_ov010_020ff0a0(a);
                        }
                        func_ov011_0212b864(a, 0x14b, &a->mUnk_5c);
                    }
                }
            }
            func_ov010_02120a24(a);
            break;
        }
    }
    return 1;
}

void func_ov010_02114d9c(Unk02020608 *a) {
    if ((a->mUnk_b52 ^ 1) == a->mUnk_2bd) {
        a->mUnk_a2 = ((s16 *) data_ov010_0212267c)[a->mUnk_b52];
    } else {
        a->mUnk_a2 = ((s16 *) data_ov010_0212267c)[a->mUnk_2bd];
    }
}

BOOL func_ov010_02114dd8(Unk02020608 *a, s32 b) {
    s32 v1;
    s32 v2;
    s32 v3;
    switch (a->mUnk_7ac) {
        case 3:
            v1 = 0x1600;
            break;
        default:
            v1 = 0x2000;
            break;
    }
    if (b != 0) {
        v2 = data_ov011_0212e21c[a->mUnk_2bd];
    } else {
        v2 = func_ov011_0212c27c(a, a->mUnk_2bd);
    }
    v3 = a->mUnk_a2;
    if (v3 == v2) {
        return 1;
    }
    if (v3 < v2) {
        a->mUnk_a2 = v3 + v1;
        if (a->mUnk_a2 >= v2) {
            a->mUnk_a2 = v2;
            return 1;
        }
    } else if (v3 > v2) {
        a->mUnk_a2 = v3 - v1;
        if (a->mUnk_a2 <= v2) {
            a->mUnk_a2 = v2;
            return 1;
        }
    }
    return 0;
}

// non-matching: v3 / v5 copy loads ldr r2, [r5, #1252], #1256, #1260, not ldr r1, [r5, #1252], add r2, r5, r0, ldr r0,
// [r2, #4], ldr r2, [r2, #8]; mUnk_788 test: table base r0, mUnk_788 r2, byte r1, not base r1, mUnk_788 r0, byte r2;
// size 0x40c vs 0x434
BOOL func_ov010_02114e9c(Unk02020608 *a, s32 b) {
    s8 v1 = a->mUnk_b9e;
    switch (v1) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02104c9c(a);
            a->mUnk_b50 = 0;
            if (b != 0) {
                func_ov010_02120bb8(a, 0x79, 0, 0, 0x1000, 0);
            } else {
                func_ov010_02120bb8(a, 0x4a, 0, 0, 0x1000, 0);
            }
            a->mUnk_a2 = -0x8000;
            a->mUnk_780 |= 8;
            func_ov010_021004fc(a, data_ov010_02128118);
            break;
        case -1:
            a->mUnk_780 &= ~8;
            break;
        default:
            if ((a->mUnk_788 & 1) == 0 && a->mUnk_9cc - 0x9406 <= 1) {
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                func_ov010_021006ac(a, data_ov010_02128110, 0);
                return 1;
            }
            switch (a->mUnk_b9e) {
                case 1: {
                    s32 v2;
                    if (a->mUnk_76c == 0x79) {
                        if (func_ov010_02120a14(a) != 0 || (u32) func_ov010_021209f4(a) > 9) {
                            v2 = 1;
                        } else {
                            v2 = 0;
                        }
                        if (func_ov010_021209c0(a, 3) != 0) {
                            func_ov010_020fdb44(a);
                        }
                    } else {
                        v2 = func_ov010_02120a14(a);
                        if (v2 != 0) {
                            switch (a->mUnk_7ac) {
                                case 3: {
                                    UnkStruct_02039208 v3;
                                    v3.mUnk_04 = a->mUnk_4e4.x;
                                    v3.mUnk_08 = a->mUnk_4e4.y;
                                    v3.mUnk_0c = a->mUnk_4e4.z;
                                    func_02022b64(0x91, &v3);
                                    v3.mUnk_04 = a->mUnk_4b4.x;
                                    v3.mUnk_08 = a->mUnk_4b4.y;
                                    v3.mUnk_0c = a->mUnk_4b4.z;
                                    func_02022b64(0x91, &v3);
                                    break;
                                }
                                case 4:
                                    break;
                                default:
                                    func_02022b64(0x10c, &a->mUnk_5c);
                                    break;
                            }
                        }
                    }
                    if (v2 != 0) {
                        a->mUnk_b9e++;
                        func_ov010_02120bb8(a, 0x4c, 0, 0, 0x800, 0);
                    }
                    break;
                }
                case 2: {
                    s32 v4 = func_ov011_0212c61c(a);
                    if (func_ov011_0212c8ec(a) != 0 ||
                        (v4 != 0 && ((a->mUnk_788 & 0xc00) & data_ov011_0212e250[data_ov011_0212e224[v4]]) != 0)) {
                        a->mUnk_b9e++;
                        func_ov011_0212b838(a, data_ov010_021226e0[a->mUnk_7aa], &a->mUnk_5c);
                        func_ov010_02120bb8(a, 0x4b, 0, 0, func_ov010_021143ec_inline(a) != 0 ? 0x1000 : 0x3000, 0);
                        switch (a->mUnk_7ac) {
                            case 3: {
                                UnkStruct_02039208 v5;
                                v5.mUnk_04 = a->mUnk_4e4.x;
                                v5.mUnk_08 = a->mUnk_4e4.y;
                                v5.mUnk_0c = a->mUnk_4e4.z;
                                func_02022b64(0x91, &v5);
                                v5.mUnk_04 = a->mUnk_4b4.x;
                                v5.mUnk_08 = a->mUnk_4b4.y;
                                v5.mUnk_0c = a->mUnk_4b4.z;
                                func_02022b64(0x91, &v5);
                                break;
                            }
                            case 4:
                                break;
                            default:
                                func_02022b64(0x10c, &a->mUnk_5c);
                                break;
                        }
                    } else {
                        func_ov010_021152d0(a);
                    }
                    break;
                }
                default:
                    if (func_ov010_02120a14(a) != 0) {
                        func_ov010_02120bb8(a, 0x47, 0, 0, 0x800, 0);
                        func_ov010_021006ac(a, data_ov010_02128108, 0);
                        return 1;
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

// non-matching: mov r7, #1 for v3 is before cmp r2, #3 and mov r6, #0 for v4 after it, with moveq r0, r7, not moveq r0,
// #1 before both movs; v5 copy loads ldr r0, [r8, #1252], #1256, #1260, not ldr r1, [r8, #1252], add r2, r8, r0, ldr
// r0, [r2, #4], ldr r0, [r2, #8]; size 0x244 vs 0x25c
void func_ov010_021152d0(Unk02020608 *a) {
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v1 = a->mUnk_b4;
    v2 = data_ov010_02122d84[((v1 < 0 ? -v1 : v1) >> 8) & 0x1f];
    v3 = 1;
    v4 = 0;
    if (func_ov010_021143ec_inline(a) != 0) {
        v2 >>= 1;
        if (v2 < 0x1000) {
            v2 = 0x1000;
        }
    }
    if (v1 != 0) {
        switch (a->mUnk_7ac) {
            case 3: {
                UnkStruct_02039208 v5;
                v5.mUnk_04 = a->mUnk_4e4.x;
                v5.mUnk_08 = a->mUnk_4e4.y;
                v5.mUnk_0c = a->mUnk_4e4.z;
                a->mUnk_ab0 = func_02022890(a->mUnk_ab0, 0x93, v5, 0, 0, 0, 0);
                v5.mUnk_04 = a->mUnk_4b4.x;
                v5.mUnk_08 = a->mUnk_4b4.y;
                v5.mUnk_0c = a->mUnk_4b4.z;
                a->mUnk_aac = func_02022890(a->mUnk_aac, 0x93, v5, 0, 0, 0, 0);
                break;
            }
            case 4:
                break;
            default:
                a->mUnk_abc = func_02022890(a->mUnk_abc, 0x10d, a->mUnk_5c, 0, 0, 0, 0);
                break;
        }
    }
    if (v1 < 0) {
        v1 = 0;
        if (a->mUnk_76c != 0x4d) {
            v3 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(a, 0x4d, v4, v3, v2, v1);
        if (func_ov010_021209c0(a, 1) != 0) {
            func_ov011_0212b838(a, 0x11b, &a->mUnk_5c);
        }
    } else if (v1 > 0) {
        v1 = 0;
        if (a->mUnk_76c != 0x4e) {
            v3 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(a, 0x4e, v4, v3, v2, v1);
        if (func_ov010_021209c0(a, 1) != 0) {
            func_ov011_0212b838(a, 0x11b, &a->mUnk_5c);
        }
    } else {
        if (a->mUnk_76c != 0x4c) {
            v3 = 0;
            v4 = 1;
        }
        v1 = 0;
        func_ov010_02120bb8(a, 0x4c, v4, v3, 0x800, v1);
    }
}

BOOL func_ov010_0211552c(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0: {
            a->mUnk_b9e++;
            func_ov010_02104c9c(a);
            func_ov010_02120a04(a, 0);
            a->mUnk_b50 = 0;
            func_ov010_02115720(a);
            a->mUnk_a2 = 0;
            func_ov010_02106b54(a);
            s32 v2;
            s32 v1 = a->mUnk_b8;
            v2 = a->mUnk_b4;
            if (((v2 ^ v1) & 0x80000000) != 0) {
                if (v2 < 0 && v2 < -0x1400) {
                    a->mUnk_b4 = -0x1400;
                } else if (v2 > 0 && v2 > 0x1400) {
                    a->mUnk_b4 = 0x1400;
                }
            } else if (v1 == 0) {
                a->mUnk_b4 = v1;
            } else if (v1 < 0 && v2 < v1) {
                a->mUnk_b4 = v1;
            } else if (v1 > 0 && v2 > v1) {
                a->mUnk_b4 = v1;
            }
            func_ov010_021004fc(a, data_ov010_02128140);
            break;
        }
        case -1:
            break;
        default:
            if ((a->mUnk_788 & 0x1000000) == 0) {
                func_ov010_021006ac(a, data_ov010_02127cb0, 0);
                return 1;
            }
            if (func_ov011_0212c8dc(a) != 0) {
                func_ov011_0212b838(a, data_ov010_021226e8[a->mUnk_7aa], &a->mUnk_5c);
                func_ov010_021006ac(a, data_ov010_02128130, 0);
                return 1;
            }
            if (func_ov011_0212c63c(a) != 0) {
                UnkStruct_020fc9f8 v3(0x3008, 1, 1, 0, 6);
                a->mUnk_bc3 = 1;
                func_ov010_021006ac(a, data_ov010_02128128, (s32) &v3);
                return 1;
            }
            func_ov010_02115720(a);
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

// non-matching: each v5 copy of mUnk_544 / mUnk_514 loads ldr r0, [r8, #1348], #1352, #1356, not ldr r1, [r8, #1348]
// then add r2, r8, r0 and ldr r0, [r2, #4], ldr r0, [r2, #8]; size 0x1e0 vs 0x1f8
void func_ov010_02115720(Unk02020608 *a) {
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v1 = a->mUnk_b4;
    v2 = 1;
    v4 = 0;
    v3 = data_ov010_02122d04[((v1 < 0 ? -v1 : v1) >> 8) & 0x1f];
    if (v1 != 0) {
        switch (a->mUnk_7ac) {
            case 3: {
                UnkStruct_02039208 v5;
                v5.mUnk_04 = a->mUnk_544.x;
                v5.mUnk_08 = a->mUnk_544.y;
                v5.mUnk_0c = a->mUnk_544.z;
                a->mUnk_ab8 = func_02022890(a->mUnk_ab8, 0x94, v5, 0, 0, 0, 0);
                v5.mUnk_04 = a->mUnk_514.x;
                v5.mUnk_08 = a->mUnk_514.y;
                v5.mUnk_0c = a->mUnk_514.z;
                a->mUnk_ab4 = func_02022890(a->mUnk_ab4, 0x94, v5, 0, 0, 0, 0);
                break;
            }
            case 4:
                break;
            default:
                a->mUnk_abc = func_02022890(a->mUnk_abc, 0x10d, a->mUnk_5c, 0, 0, 0, 0);
                break;
        }
    }
    if (v1 > 0) {
        v1 = 0;
        if (a->mUnk_76c != 0x48) {
            v2 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(a, 0x48, v4, v2, v3, v1);
        func_ov010_02115918(a);
    } else if (v1 < 0) {
        v1 = 0;
        if (a->mUnk_76c != 0x49) {
            v2 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(a, 0x49, v4, v2, v3, v1);
        func_ov010_02115918(a);
    } else {
        if (a->mUnk_76c != 0x47) {
            v2 = 0;
            v4 = 1;
        }
        v1 = 0;
        func_ov010_02120bb8(a, 0x47, v4, v2, 0x800, v1);
    }
}

void func_ov010_02115918(Unk02020608 *a) {
    if (func_ov010_021209c0(a, 1) != 0) {
        func_ov011_0212b838(a, 0x11b, &a->mUnk_5c);
    }
}
