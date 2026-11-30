#include "ov010/code_0211688c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov010_02116c44_inline(Unk02020608 *a) {
    switch (a->mUnk_76c) {
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x39:
        case 0x83:
            return 1;
        default:
            return 0;
    }
}

static inline BOOL func_ov010_02116d48_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 4;
}

void func_ov010_0211688c(Unk02020608 *a, s32 b, s32 c) {
    if ((func_ov011_0212c8bc((UnkStruct_020986e0 *) a) != 0 && (a->mUnk_788 & 0x800) == 0) ||
        (func_ov011_0212c8cc((UnkStruct_020986e0 *) a) != 0 && (a->mUnk_788 & 0x400) == 0)) {
        if ((a->mUnk_77c & 1) != 0) {
            a->mUnk_bae = 1;
            if (a->mUnk_76c != 0x1e) {
                func_ov010_02120bb8(a, 0x1e, 0, 1, c >> 1, 0);
            } else {
                func_ov010_021209e0(a, c >> 1);
            }
        } else if ((a->mUnk_788 & 0x800000) != 0) {
            if (a->mUnk_76c != 0x40) {
                func_ov010_02120bb8(a, 0x40, 0, 0, c, 0);
            } else {
                func_ov010_021209e0(a, c);
            }
        } else if ((a->mUnk_788 & 0x4000) != 0) {
            if (a->mUnk_76c != 2) {
                func_ov010_02120bb8(a, 2, b, 0, c, 0);
            } else {
                func_ov010_021209e0(a, c);
            }
        } else if ((a->mUnk_788 & 0x20) != 0) {
            if (a->mUnk_76c != 0x7a) {
                func_ov010_02120bb8(a, 0x7a, 1, 0, c, 0);
            } else {
                func_ov010_021209e0(a, c);
            }
        } else {
            if (a->mUnk_76c != 2) {
                func_ov010_02120bb8(a, 2, b, 0, c, 0);
            } else {
                func_ov010_021209e0(a, c);
            }
        }
    } else {
        if ((a->mUnk_77c & 1) != 0) {
            if ((a->mUnk_778 & 0x100) != 0) {
                a->mUnk_bae = 1;
            }
            func_ov010_02120bb8(a, 0x1d, 0, 0, 0x800, 0);
        } else if ((a->mUnk_788 & 0x800000) != 0) {
            if (a->mUnk_b50 < 100) {
                if (a->mUnk_76c == 0x66) {
                    b = 1;
                }
                if (a->mUnk_76c == 0x82) {
                    return;
                }
                func_ov011_0212b838(a, data_ov010_021226f0[a->mUnk_7aa], &a->mUnk_5c);
                func_ov010_02120bb8(a, 0x82, b, 0, 0x1000, 0);
            } else {
                if (a->mUnk_76c == 0x66) {
                    return;
                }
                func_ov010_02120bb8(a, 0x66, b, 0, 0x1000, 0);
            }
        } else if ((a->mUnk_788 & 0x20) != 0) {
            func_ov010_02120bb8(a, 0x7b, 1, 0, 0x1000, 0);
        } else {
            func_ov010_02120bb8(a, 0, b, 0, 0x1000, 0);
        }
    }
}

void func_ov010_02116ba0(Unk02020608 *a, s32 b, s32 c) {
    if ((func_ov011_0212c8bc((UnkStruct_020986e0 *) a) != 0 && (a->mUnk_788 & 0x800) == 0) ||
        (func_ov011_0212c8cc((UnkStruct_020986e0 *) a) != 0 && (a->mUnk_788 & 0x400) == 0)) {
        if (a->mUnk_76c != 0x41) {
            func_ov010_02116c44(a, c);
        } else {
            func_ov010_021209e0(a, c);
        }
    } else {
        func_ov010_02120bb8(a, 0x83, b, 0, 0x1000, 0);
    }
}

void func_ov010_02116c44(Unk02020608 *a, s32 b) {
    func_ov010_02120bb8(a, 0x41, func_ov010_02116c44_inline(a), 1, b, 0);
}

BOOL func_ov010_02116cb4(Unk02020608 *a) {
    a->mUnk_5c.mUnk_08 -= 0x2000;
    ((UnkStruct_020abcfc *) &a->mUnk_1d0)->func_ov000_020a9c8c();
    s32 v1 = data_0208b3a4[0];
    if (a->mUnk_5c.mUnk_04 > v1) {
        a->mUnk_5c.mUnk_04 -= 0x1000;
        s32 v2 = data_0208b3a4[0];
        if (a->mUnk_5c.mUnk_04 <= v2) {
            a->mUnk_5c.mUnk_04 = v2;
            return 1;
        }
    } else if (a->mUnk_5c.mUnk_04 < v1) {
        a->mUnk_5c.mUnk_04 += 0x1000;
        s32 v2 = data_0208b3a4[0];
        if (a->mUnk_5c.mUnk_04 >= v2) {
            a->mUnk_5c.mUnk_04 = v2;
            return 1;
        }
    } else {
        return 1;
    }
    return 0;
}

BOOL func_ov010_02116d48(Unk02020608 *a) {
    func_ov010_02114dd8(a, 0);
    ((UnkStruct_020986e0 *) a)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
    a->mUnk_788 = 0;
    a->mUnk_790 = 0;
    if ((((UnkStruct_020abcfc *) &a->mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        switch ((s32) ((UnkStruct_020a8140 *) &a->mUnk_1d0)->func_ov000_020a8140()) {
            case 0x1000:
                a->mUnk_788 |= 0x4000;
                break;
            case 0x2000:
                a->mUnk_790 |= 0x20;
                break;
            case 0x9000:
                a->mUnk_788 |= 0x1000000;
                break;
            case 0xe000:
                a->mUnk_790 |= 0x40;
                break;
            case 0xf000:
                a->mUnk_790 |= 0x80;
                break;
        }
        a->mUnk_b4 = 0x2000;
        a->mUnk_b8 = 0x2000;
    } else if (func_ov010_02116d48_inline(a) != 0) {
        a->mUnk_b4 = 0;
        a->mUnk_b8 = 0;
    }
    func_ov010_02116ec8(a);
    return 0;
}

void func_ov010_02116e4c(Unk02020608 *a) {
    a->mUnk_2bd = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
    a->mUnk_b4 = 0x2000;
    a->mUnk_b8 = 0x2000;
    a->mUnk_c4 = 0xe0;
    a->mUnk_bc = -0x580;
    a->mUnk_c0 = -0x4000;
    func_ov010_02116ec8(a);
    if (func_ov010_02116d48_inline(a) == 0) {
        a->mUnk_7e8 = -0x8000;
        a->mUnk_7ec = 0x7000;
    }
}

void func_ov010_02116ec8(Unk02020608 *a) {
    s32 v1 = a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4;
    s32 v2;
    if (v1 < a->mUnk_6bc->mUnk_04) {
        v2 = 0x2000;
    } else {
        v2 = MUL_FIXED12_ROUNDED(v1, 0x1800);
        if (v2 < 0x800) {
            v2 = 0x800;
        }
    }
    if (func_ov010_02116d48_inline(a) != 0) {
        v2 = v2 << 1;
    }
    func_ov010_02120bb8(a, 3, 0, 0, v2, 0);
    func_ov010_02118484(a);
}

void func_ov010_02116f70(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x86, 0, 0, 0x1000, 0);
    a->mUnk_bc = 0;
    a->mUnk_b4 = 0;
    a->mUnk_950.x = 0;
    a->mUnk_950.y = 0;
    a->mUnk_950.z = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
}

void func_ov010_02116fc4(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x85, 0, 0, 0x1000, 0);
    a->mUnk_bc = 0;
    a->mUnk_b4 = 0;
    a->mUnk_950.x = 0;
    a->mUnk_950.y = 0;
    a->mUnk_950.z = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
}

void func_ov010_02117018(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x84, 0, 0, 0x1000, 0);
    a->mUnk_bc = 0;
    a->mUnk_b4 = 0;
    a->mUnk_950.x = 0;
    a->mUnk_950.y = 0;
    a->mUnk_950.z = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
}

BOOL func_ov010_0211706c(Unk02020608 *a) {
    if (a->mUnk_cc.mUnk_08 > 0x2800) {
        a->mUnk_bc = -0x100;
    } else if (a->mUnk_cc.mUnk_08 > 0x800) {
        a->mUnk_bc = -0x400;
    } else if (a->mUnk_cc.mUnk_08 > -0x800) {
        a->mUnk_bc = -0xc0;
    } else {
        a->mUnk_bc = -0x580;
    }
    a->mUnk_5c.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_cc.mUnk_08;
    ((UnkStruct_020986e0 *) a)->func_ov000_020a085c();
    return func_020433b0(&a->mUnk_b60) == 0;
}

void func_ov010_021170ec(Unk02020608 *a, s32 b) {
    if (b == 1) {
        func_ov010_02120bb8(a, 0x36, 0, 0, 0x800, 0);
        a->mUnk_cc.mUnk_04 = 0;
        a->mUnk_cc.mUnk_08 = 0x3400;
        a->mUnk_d8 = 0;
        a->mUnk_c0 = -0x4000;
    } else if (a->mUnk_5c.mUnk_08 + 0x20000 <= a->mUnk_768) {
        func_ov010_02120bb8(a, 0x81, 0, 0, 0x1000, 0);
        a->mUnk_cc.mUnk_04 = 0;
        a->mUnk_cc.mUnk_08 = 0x3000;
        a->mUnk_d8 = 0;
        a->mUnk_c0 = -0x1000;
    } else {
        func_ov010_02120bb8(a, 0x5e, 0, 0, 0x1800, 0);
        a->mUnk_cc.mUnk_04 = 0;
        a->mUnk_cc.mUnk_08 = 0x3400;
        a->mUnk_d8 = 0;
        a->mUnk_c0 = -0x4000;
    }
    a->mUnk_687 |= 8;
    a->mUnk_bc = -0x200;
    a->mUnk_b60 = 0x4d;
}

BOOL func_ov010_021171fc(Unk02020608 *a) {
    return 1;
}

void func_ov010_02117204(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x5f, 0, 0, 0x1000, 0);
    a->mUnk_b4 = 0;
    a->mUnk_a0 = 0;
    a->mUnk_a2 = 0;
    a->mUnk_a4 = 0;
    a->mUnk_5c.mUnk_08 += 0x2000;
    a->mUnk_5c.mUnk_0c = 0x180000;
    a->mUnk_687 |= 8;
    a->mUnk_c0 = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
    a->mUnk_bc = 0;
}

BOOL func_ov010_0211727c(Unk02020608 *a, u16 *b) {
    u8 v2 = data_0208b090[a->mUnk_11e];
    u8 v3 = data_0208b088[a->mUnk_11e];
    Unk020fa730A *v5 = (Unk020fa730A *) func_ov010_020fa77c(v2);
    UnkStruct_020391e8 v4(0);
    Unk020fa118A *v6 = (Unk020fa118A *) data_0208b168[11] + (v5->mUnk_02 + a->mUnk_b60);
    *b = v6->mUnk_0e;
    a->mUnk_b62 = a->mUnk_b62 - 1;
    if (a->mUnk_b62 < 0) {
        a->mUnk_5c.mUnk_04 = v6->mUnk_00 << 12;
        a->mUnk_5c.mUnk_08 = -v6->mUnk_02 << 12;
        if (v3 == 1) {
            a->mUnk_b60 = a->mUnk_b60 - 1;
            if (a->mUnk_b60 < 0) {
                return 1;
            }
        } else {
            a->mUnk_b60 = a->mUnk_b60 + 1;
            if (a->mUnk_b60 >= v5->mUnk_04) {
                return 1;
            }
        }
        Unk020fa118A *v7 = (Unk020fa118A *) data_0208b168[11] + (v5->mUnk_02 + a->mUnk_b60);
        *b = v7->mUnk_0e;
        v4.mUnk_04 = (v7->mUnk_00 << 12) - a->mUnk_5c.mUnk_04;
        v4.mUnk_08 = (-v7->mUnk_02 << 12) - a->mUnk_5c.mUnk_08;
        s32 v8 = func_02045e10((Unk020391e8 *) &v4) & -0x1000;
        a->mUnk_b62 = v8 >> 13;
        s32 v9 = func_01ffc9c0(v4.mUnk_08, v8) << 1;
        a->mUnk_978 = func_01ffc9c0(v4.mUnk_04, v8) << 1;
        a->mUnk_97c = v9;
    } else {
        a->mUnk_5c.mUnk_04 += a->mUnk_978;
        a->mUnk_5c.mUnk_08 += a->mUnk_97c;
    }
    return 0;
}

void func_ov010_0211743c(Unk02020608 *a) {
    u8 v1 = data_0208b088[a->mUnk_11e];
    u8 v2 = data_0208b090[a->mUnk_11e];
    UnkStruct_020391e8 v3(0);
    Unk020fa730A *v4 = (Unk020fa730A *) func_ov010_020fa77c(v2);
    a->mUnk_b60 = v1 == 1 ? (s16) (v4->mUnk_04 - 2) : 1;
    Unk020fa118A *v5 = (Unk020fa118A *) data_0208b168[11] + (v4->mUnk_02 + a->mUnk_b60);
    v3.mUnk_04 = (v5->mUnk_00 << 12) - a->mUnk_5c.mUnk_04;
    v3.mUnk_08 = (-v5->mUnk_02 << 12) - a->mUnk_5c.mUnk_08;
    s32 v6 = func_02045e10((Unk020391e8 *) &v3) & -0x1000;
    a->mUnk_b62 = v6 >> 13;
    s32 v7 = func_01ffc9c0(v3.mUnk_08, v6) << 1;
    a->mUnk_978 = func_01ffc9c0(v3.mUnk_04, v6) << 1;
    a->mUnk_97c = v7;
}

BOOL func_ov010_0211753c(Unk02020608 *a, s32 b, s32 c) {
    s32 v1 = a->mUnk_930.y + c;
    if (a->mUnk_5c.mUnk_08 < v1) {
        a->mUnk_5c.mUnk_08 += b;
        if (a->mUnk_5c.mUnk_08 >= v1) {
            a->mUnk_5c.mUnk_08 = v1;
            return 1;
        }
        return 0;
    } else if (a->mUnk_5c.mUnk_08 > v1) {
        a->mUnk_5c.mUnk_08 -= b;
        if (a->mUnk_5c.mUnk_08 <= v1) {
            a->mUnk_5c.mUnk_08 = v1;
            return 1;
        }
        return 0;
    }
    return 1;
}

BOOL func_ov010_021175a0(Unk02020608 *a, s32 b, s32 c) {
    s32 v1 = a->mUnk_930.x - c;
    s32 v2 = a->mUnk_930.x + c;
    if (a->mUnk_5c.mUnk_04 < v1) {
        a->mUnk_5c.mUnk_04 += b;
        if (a->mUnk_5c.mUnk_04 >= v1) {
            a->mUnk_5c.mUnk_04 = v1;
            return 1;
        }
        return 0;
    } else if (a->mUnk_5c.mUnk_04 > v2) {
        a->mUnk_5c.mUnk_04 -= b;
        if (a->mUnk_5c.mUnk_04 <= v2) {
            a->mUnk_5c.mUnk_04 = v2;
            return 1;
        }
        return 0;
    }
    return 1;
}

BOOL func_ov010_0211761c(Unk02020608 *a, s32 b) {
    if (a->mUnk_5c.mUnk_04 < a->mUnk_930.x) {
        a->mUnk_5c.mUnk_04 += b;
        if (a->mUnk_5c.mUnk_04 >= a->mUnk_930.x) {
            a->mUnk_5c.mUnk_04 = a->mUnk_930.x;
            return 1;
        }
        return 0;
    } else if (a->mUnk_5c.mUnk_04 > a->mUnk_930.x) {
        a->mUnk_5c.mUnk_04 -= b;
        if (a->mUnk_5c.mUnk_04 <= a->mUnk_930.x) {
            a->mUnk_5c.mUnk_04 = a->mUnk_930.x;
            return 1;
        }
        return 0;
    }
    return 1;
}
