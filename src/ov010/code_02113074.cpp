#include "ov010/code_02113074.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_02113150_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 4;
}

static inline BOOL func_ov010_02113814_inline1(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_02113814_inline2(UnkStruct_020986e0 *a) {
    return a != 0;
}

void func_ov010_02113074(Unk02020608 *a, UnkStruct_020fc988 *b) {
    a->mUnk_b9e = 1;
    func_ov010_02120bb8(a, 0x6d, 0, 0, 0x800, 0);
    a->mUnk_ba0 = 0;
    if (b != 0) {
        a->mUnk_cc.mUnk_08 = b->mUnk_04;
        if (b->mUnk_0a != 0) {
            func_ov010_020fd0f0(a);
        }
        a->mUnk_b8e = b->mUnk_08;
        a->mUnk_b50 = b->mUnk_08;
    } else {
        func_ov010_021145a8(a);
        func_ov010_020fd0f0(a);
        a->mUnk_b8e = 0x1000;
        a->mUnk_b50 = 0x1000;
    }
    a->mUnk_b52 = 5;
    a->mUnk_b54 = 1;
    data_ov000_020caccc[a->mUnk_11e] = 1;
    a->mUnk_788 &= ~1;
    func_ov010_021041b4(a);
}

BOOL func_ov010_02113150(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_77c |= 0x400;
            a->mUnk_77c |= 0x20000;
            a->mUnk_778 |= 4;
            func_ov010_021041b4(a);
            func_ov010_02120bb8(a, 0x21, 0, 0x40000000, 0x1000, 0);
            a->mUnk_b50 = 3;
            a->mUnk_bc = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_2bd ^= 1;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            a->mUnk_b8 = 0;
            a->mUnk_b4 = 0;
            {
                UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04 - a->mUnk_800 * data_ov011_0212e230[a->mUnk_2bd],
                                      a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c + 0x40000);
                func_ov010_020fdf9c(a, &v1, a->mUnk_2bd);
            }
            a->mUnk_7b7 = 0;
            a->mUnk_778 &= ~0x80000;
            a->mUnk_780 &= ~0x40000;
            a->mUnk_77c &= ~0xc0000000;
            break;
        case -1:
            a->mUnk_778 &= ~4;
            a->mUnk_77c &= ~0x400;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_bc = *a->mUnk_7cc;
            break;
        default:
            a->mUnk_b4 = 0;
            a->mUnk_b4 = a->mUnk_6bc->mUnk_30 * data_ov011_0212e230[a->mUnk_2bd];
            a->mUnk_b8 = a->mUnk_b4;
            a->mUnk_778 &= ~4;
            a->mUnk_778 |= 0x20;
            UnkStruct_020fc9f8 v2(func_ov010_02113150_inline(a) != 0 ? 0x2d80 : 0x3800, 0, 1, 0, 0);
            func_ov010_021006ac(a, data_ov010_02128040, (s32) &v2);
            u32 v3 = (func_0200e6f4() & 0x7fff) * 3 >> 15;
            func_ov011_0212b838(a, data_ov010_02122874[a->mUnk_7aa][v3], &a->mUnk_5c);
            a->mUnk_bbb = 0;
            a->mUnk_bbc = 0;
            a->mUnk_bbf = 16;
            return 1;
    }
    return 1;
}

BOOL func_ov010_021133cc(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0x22, 0, 0, 0x1000, 0);
            a->mUnk_77c |= 0x400;
            a->mUnk_77c |= 0x20000;
            a->mUnk_778 |= 4;
            a->mUnk_b50 = 20;
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            break;
        case -1:
            a->mUnk_778 &= ~4;
            a->mUnk_77c &= ~0x400;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_bc = *a->mUnk_7cc;
            break;
        default:
            if ((a->mUnk_788 & 1) != 0) {
                func_ov010_0210ef80(a);
                return 1;
            }
            if ((a->mUnk_2bd == 0 ? a->mUnk_bbc : a->mUnk_bbb) == 0 || (a->mUnk_788 & 0x8000000) != 0) {
                func_ov010_021006ac(a, data_ov010_02128058, 0);
                return 1;
            }
            if (func_ov011_0212c63c(a) != 0) {
                func_ov010_021006ac(a, data_ov010_02128050, 0);
                return 1;
            }
            v1.mUnk_04 = a->mUnk_5c.mUnk_04;
            v1.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_8c.mUnk_08;
            v1.mUnk_0c = a->mUnk_5c.mUnk_0c + 0x40000;
            func_ov010_020fdf24(a, &v1, a->mUnk_2bd);
            func_ov011_0212b864(a, 0x14b, &a->mUnk_5c);
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_021135b8(Unk02020608 *a, UnkStruct_020fc9f8 *b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_780 |= 2;
            a->mUnk_dc.mUnk_04 = 0;
            a->mUnk_b52 = 0;
            a->mUnk_b54 = 0;
            if ((a->mUnk_77c & 1) != 0) {
                a->mUnk_bae = 1;
            }
            if (b == 0) {
                func_ov010_02114034(a);
            } else {
                func_ov010_02114150(a, b);
            }
            break;
        case -1:
            a->mUnk_a0 = 0;
            a->mUnk_bc3 = 0;
            if (a->mUnk_b50 != 0) {
                a->mUnk_ba3 = 8;
                func_ov010_02114780(a);
            }
            a->mUnk_778 &= ~0x80020;
            a->mUnk_77c &= ~0x40000040;
            a->mUnk_780 &= ~0x40802;
            break;
        default:
            if (func_ov010_02113814_inline1(a) != 0) {
                a->mUnk_77c |= 0x40000000;
            }
            if (func_ov010_0210ec8c(a) != 0) {
                return 1;
            }
            if (func_ov010_02114864(a) != 0) {
                return 1;
            }
            if ((a->mUnk_77c & 1) != 0) {
                a->mUnk_bae = 1;
            }
            if (func_ov010_02113e2c(a) != 0) {
                return 1;
            }
            switch (a->mUnk_b9e) {
                case 1:
                case 2:
                    if (func_ov010_02113814(a) != 0) {
                        return 1;
                    }
                    break;
                case 3:
                    if (func_ov010_0211375c(a) != 0) {
                        return 1;
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0211375c(Unk02020608 *a) {
    BOOL v1;
    func_ov010_02114248(a);
    if (func_ov010_02100b60(a, 0) != 0) {
        return 1;
    }
    if (a->mUnk_b52 != 0) {
        a->mUnk_b4 = 0;
        if (func_ov011_0212c61c(a) != 0) {
            v1 = (u32) func_ov010_021209f4(a) >= 10;
        } else {
            v1 = func_ov010_02120a14(a);
        }
    } else {
        if (a->mUnk_b4 != 0) {
            func_ov010_02113f14(a, 0);
            return 1;
        }
        v1 = func_ov010_02120a14(a);
    }
    if (v1 == 0) {
        return 0;
    }
    func_ov010_02113f14(a, 0);
    return 1;
}

BOOL func_ov010_02113814(Unk02020608 *a) {
    func_ov010_02114248(a);
    if ((a->mUnk_788 & 1) != 0) {
        if ((a->mUnk_788 & 0x1000000) != 0) {
            switch (a->mUnk_7ac) {
                case 3: {
                    UnkStruct_02039208 v1;
                    Vec3 *v2 = (Vec3 *) ((u8 *) a + 0x544);
                    v1.mUnk_04 = v2->x;
                    v1.mUnk_08 = v2->y;
                    v1.mUnk_0c = v2->z;
                    func_02022b64(0x92, &v1);
                    Vec3 *v3 = (Vec3 *) ((u8 *) a + 0x514);
                    v1.mUnk_04 = v3->x;
                    v1.mUnk_08 = v3->y;
                    v1.mUnk_0c = v3->z;
                    func_02022b64(0x92, &v1);
                    break;
                }
                case 4:
                    break;
                default:
                    func_02022b64(0x10c, &a->mUnk_5c);
                    break;
            }
            if (a->mUnk_bc3 == 0) {
                func_ov011_0212b838(a, data_ov010_021226d0[a->mUnk_7aa], &a->mUnk_5c);
                func_ov010_021006ac(a, data_ov010_02128068, 1);
                return 1;
            }
            func_ov010_021006ac(a, data_ov010_02128060, 0);
            return 1;
        }
        if (func_ov010_02100b60(a, 0) != 0) {
            return 1;
        }
        switch (a->mUnk_7ac) {
            case 4:
                if ((a->mUnk_788 & 0x20) != 0 && (a->mUnk_788 & 0x400000) != 0) {
                    func_ov010_020fec84(a);
                }
                break;
            case 3:
                if ((a->mUnk_788 & 0x400000) != 0) {
                    func_ov010_020febfc(a);
                }
                break;
            default:
                if ((a->mUnk_788 & 0x400000) != 0) {
                    func_ov010_020fec84(a);
                }
                break;
        }
        a->mUnk_77c &= ~0x40;
        a->mUnk_a0 = 0;
        if (func_ov010_02113150_inline(a) == 0 && func_ov010_02113814_inline2(a->mUnk_688) == 0 && a->mUnk_b50 != 0 &&
            (a->mUnk_788 & 0x1000) != 0) {
            a->mUnk_b52 = 1;
            a->mUnk_b4 = 0;
            a->mUnk_b9e = 3;
            func_ov010_02120bb8(a, 10, 0, 0, 0x2000, 0);
        } else {
            if (a->mUnk_ba0 == 2) {
                if (func_ov011_0212c61c(a) == 0) {
                    a->mUnk_b4 = 0;
                }
            }
            if (a->mUnk_b4 != 0) {
                if (func_ov010_02113814_inline1(a) != 0) {
                    func_ov010_020f97dc(1, a->mUnk_2be, a->mUnk_11e);
                    func_ov010_020fede8(a);
                }
                func_ov010_02113f14(a, 0);
                return 1;
            }
            if (func_ov010_02113814_inline1(a) != 0) {
                func_ov010_02120bb8(a, 0x43, 0, 0, 0x1000, 0);
                func_ov010_02108dc8(a, 0);
                func_ov010_020f97dc(1, a->mUnk_2be, a->mUnk_11e);
                func_ov010_020fede8(a);
            } else if ((a->mUnk_788 & 0x800000) != 0) {
                func_ov010_02120bb8(a, 0x67, 0, 0, 0x1000, 0);
            } else if (a->mUnk_7bf == 1) {
                func_ov010_02120bb8(a, 0x6b, 0, 0, 0x1000, 0);
            } else {
                s32 v3 = a->mUnk_ba0;
                s32 v4;
                switch (v3) {
                    case 0:
                        v4 = a->mUnk_ba1;
                        break;
                    case 1:
                        v4 = a->mUnk_ba2;
                        break;
                    default:
                        v4 = 0;
                        break;
                }
                func_ov010_02120bb8(a, data_ov010_02128484[v3][v4], 0, 0, 0x1000, 0);
                if (a->mUnk_ba0 == 2) {
                    func_ov010_020fed8c(a);
                }
            }
            a->mUnk_b9e = 3;
        }
    } else {
        if (a->mUnk_b80 == 0) {
            a->mUnk_77c |= 0x40;
        }
        if (a->mUnk_7bf == 1) {
            if (func_ov011_0212c768(a) != 0) {
                func_ov010_021209e0(a, 0x2000);
            } else {
                func_ov010_021209e0(a, 0x1000);
            }
        }
    }
    func_ov010_02113c90(a);
    return 0;
}

void func_ov010_02113c90(Unk02020608 *a) {
    func_ov010_02105f48(a);
    if (a->mUnk_b9e != 1) {
        return;
    }
    s32 v1 = a->mUnk_ba0;
    if (v1 == 1) {
        if (func_ov010_02120a14(a) == 0 && (a->mUnk_788 & 2) == 0) {
            return;
        }
        func_ov010_02120bb8(a, 0x57, 0, 0, 0x800, 0);
        a->mUnk_b9e++;
        return;
    }
    if (a->mUnk_cc.mUnk_08 >= 0) {
        return;
    }
    if ((a->mUnk_778 & 2) == 0 && v1 == 0) {
        if (func_ov010_02113814_inline1(a) != 0) {
            func_ov010_02120bb8(a, 0x65, 0, 0, 0x1000, 0);
        } else if (a->mUnk_7bf == 1 || func_ov010_02113150_inline(a) != 0) {
            func_ov010_02120bb8(a, 0x6a, 1, 0, 0x1000, 0);
        } else {
            s32 v2;
            switch (v1) {
                case 0:
                    v2 = data_ov010_021284a8[a->mUnk_ba1];
                    break;
                case 1:
                    v2 = 0x57;
                    break;
                default:
                    v2 = 9;
                    break;
            }
            func_ov010_02120bb8(a, v2, 1, 0, 0x800, 0);
        }
    }
    a->mUnk_b9e++;
}

BOOL func_ov010_02113e2c(Unk02020608 *a) {
    if (func_ov010_02113814_inline2(a->mUnk_688) != 0) {
        return 0;
    }
    if (func_ov010_02113814_inline1(a) == 0 && a->mUnk_cc.mUnk_08 >= 0 && (a->mUnk_788 & 0x40000) != 0) {
        func_ov010_021006ac(a, data_ov010_02128078, 0);
        return 1;
    }
    if ((a->mUnk_77c & 0x80000000) == 0 && (a->mUnk_788 & 0x8000001) == 0) {
        if (func_ov011_0212c5ec(a) != 0) {
            a->mUnk_bc9 = 1;
        }
        if (a->mUnk_bc8 >= 4 && a->mUnk_b80 == 0) {
            func_ov010_021006ac(a, data_ov010_02128070, 0);
            return 1;
        }
    }
    return 0;
}

void func_ov010_02113f14(Unk02020608 *a, s32 b) {
    s32 v1 = a->mUnk_b4;
    if (v1 != 0 && a->mUnk_b8 != 0 && ((v1 ^ a->mUnk_b8) & 0x80000000) != 0) {
        u8 v2 = (v1 < 0) & 0xff;
        a->mUnk_a2 = func_ov011_0212c27c(a, v2);
        func_ov010_021006ac(a, data_ov010_02128098, 0);
        return;
    }
    if (a->mUnk_2bd != 0 && a->mUnk_2bd == 1) {
        if (v1 > 0) {
            a->mUnk_a2 = func_ov011_0212c27c(a, 0);
            func_ov010_021006ac(a, data_ov010_02128090, 0);
            return;
        }
    } else if (v1 < 0) {
        a->mUnk_a2 = func_ov011_0212c27c(a, 1);
        func_ov010_021006ac(a, data_ov010_02127c60, 0);
        return;
    }
    func_ov010_021006ac(a, data_ov010_02128080, (s32) &b);
}

void func_ov010_02114034(Unk02020608 *a) {
    a->mUnk_b50 = 0;
    a->mUnk_ba0 = 0;
    a->mUnk_b9e = 2;
    if (func_ov010_02113814_inline1(a) != 0) {
        func_ov010_02120bb8(a, 0x65, 0, 0, 0x1000, 0);
    } else if (a->mUnk_7bf == 1 || func_ov010_02113150_inline(a) != 0) {
        func_ov010_02120bb8(a, 0x6a, 1, 0, 0x1000, 0);
    } else {
        BOOL v1;
        switch (a->mUnk_76c) {
            case 0x12:
            case 0x4c:
            case 0x4d:
            case 0x4e:
                v1 = 1;
                break;
            default:
                v1 = 0;
                break;
        }
        func_ov010_02120bb8(a, 6, v1, 0, 0x1000, 0);
    }
    func_ov010_0211436c(a);
}

void func_ov010_02114150(Unk02020608 *a, UnkStruct_020fc9f8 *b) {
    u8 v1;
    u8 v2;
    s8 v3;
    func_ov010_021041b4(a);
    a->mUnk_a0 = 0;
    a->mUnk_b50 = 1;
    BOOL v4 = data_0208b350[a->mUnk_11e] != 0;
    if (v4 != 0) {
        a->mUnk_778 |= 2;
    } else {
        a->mUnk_778 &= ~2;
    }
    if (b != 0) {
        v1 = b->mUnk_08;
        v3 = b->mUnk_0b;
        v2 = b->mUnk_09;
    } else {
        v1 = 1;
        v3 = -1;
        v2 = v1;
    }
    func_ov010_021147a4(a, v2, v3);
    if (b != 0) {
        if (b->mUnk_0a != 0) {
            a->mUnk_cc.mUnk_08 = b->mUnk_04;
        } else if (b->mUnk_04 != 0) {
            a->mUnk_cc.mUnk_08 = b->mUnk_04;
        } else {
            func_ov010_021145a8(a);
        }
    } else {
        func_ov010_021145a8(a);
    }
    func_ov010_021143ec(a, v1);
    a->mUnk_788 &= ~1;
    func_ov010_021143b8(a);
    func_ov010_0211436c(a);
    func_ov010_02104e20(a);
}

void func_ov010_02114248(Unk02020608 *a) {
    if (a->mUnk_bc3 == 1) {
        return;
    }
    func_ov010_02114dd8(a, 0);
}

void func_ov010_02114274(Unk02020608 *a, UnkStruct_020fc9f8 *b) {
    u8 v1;
    u8 v2;
    s8 v3;
    func_ov010_021041b4(a);
    a->mUnk_a0 = 0;
    BOOL v4 = data_0208b350[a->mUnk_11e] != 0;
    if (v4 != 0) {
        a->mUnk_778 |= 2;
    } else {
        a->mUnk_778 &= ~2;
    }
    if (b != 0) {
        v1 = b->mUnk_08;
        v3 = b->mUnk_0b;
        v2 = b->mUnk_09;
    } else {
        v1 = 1;
        v3 = 0;
        v2 = v1;
    }
    func_ov010_021147a4(a, v2, v3);
    if (b != 0) {
        if (b->mUnk_0a != 0) {
            a->mUnk_cc.mUnk_08 = b->mUnk_04;
        } else if (b->mUnk_04 != 0) {
            a->mUnk_cc.mUnk_08 = b->mUnk_04;
        } else {
            func_ov010_021145a8(a);
        }
    } else {
        func_ov010_021145a8(a);
    }
    func_ov010_021143ec(a, v1);
    a->mUnk_b72 = 0;
    a->mUnk_788 &= ~1;
    func_ov010_021143b8(a);
    func_ov010_0211436c(a);
    func_ov010_02104e20(a);
}

void func_ov010_0211436c(Unk02020608 *a) {
    a->mUnk_b4 = a->mUnk_b4 + a->mUnk_b10;
    s32 v1 = a->mUnk_b4;
    if (v1 < 0 && (a->mUnk_788 & 0x400) != 0) {
        a->mUnk_b4 = 0;
        return;
    }
    if (v1 > 0 && (a->mUnk_788 & 0x800) != 0) {
        a->mUnk_b4 = 0;
    }
}

// non-matching: moveq r0, #0, strheq r0, [r4, #162] and popeq {r4, pc} after cmp r1, #1, not bne 0x24 over mov r0, #0,
// strh r0, [r4, #162] and pop {r4, pc}; size 0x30 vs 0x34
void func_ov010_021143b8(Unk02020608 *a) {
    if (a->mUnk_bc3 == 1) {
        a->mUnk_a2 = 0;
        return;
    }
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
}
