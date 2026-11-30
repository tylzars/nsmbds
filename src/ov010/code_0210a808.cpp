#include "ov010/code_0210a808.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov010_0210a808_inline1(Unk02020608 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

static inline BOOL func_ov010_0210a808_inline2(s32 a, s32 b) {
    return a == b;
}

BOOL func_ov010_0210a808(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    if (func_ov010_0210aa0c(a, b, c) != 0) {
        return 1;
    }
    switch (b->mUnk_7ac) {
        case 4:
            switch (data_ov010_0212af64) {
                case 2:
                    if (func_ov010_0210abdc(a) != 0) {
                        ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) a, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
                case 3:
                    if (func_ov010_0210abdc(b) != 0) {
                        ((UnkStruct_020986e0 *) a)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
            }
            break;
        case 3:
            ((UnkStruct_020986e0 *) a)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
            return 1;
        default:
            switch (data_ov010_0212af64) {
                case 2:
                    if (func_ov010_0210abdc(a) != 0) {
                        func_ov010_0210ae28(b, c, 1);
                        return 1;
                    }
                    func_ov010_0210af68(a, 0);
                    return 1;
                case 3:
                    if (func_ov010_0210abdc(b) != 0) {
                        ((UnkStruct_020986e0 *) a)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
            }
            s32 v1 = func_ov011_0212bba4((UnkStruct_020986e0 *) b);
            if (v1 != 1 && v1 == 2) {
                s32 v2;
                if (*c < 0) {
                    v2 = -0x2c00;
                } else {
                    v2 = 0x2c00;
                }
                func_ov010_0210ac18(b, a, v2);
            } else {
                func_ov010_0210acec(a, b, c);
            }
            return 1;
    }
    return 0;
}

BOOL func_ov010_0210aa0c(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    if (func_ov010_0210a808_inline1(a)) {
        if (func_ov010_0210a808_inline2(b->mUnk_7ac, 3)) {
            func_ov010_0210ae5c(a, c, 0);
            return 1;
        }
        if (func_ov010_0210a808_inline1(b)) {
            func_ov010_0210ae90(a, b, c);
            return 1;
        }
        ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) a, 0, 0x4000, 0);
        return 1;
    }
    if (!func_ov010_0210a808_inline1(b)) {
        return 0;
    }
    ((UnkStruct_020986e0 *) a)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
    return 1;
}

BOOL func_ov010_0210ab3c(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    if (!func_ov010_0210a808_inline2(b->mUnk_7ac, 3)) {
        if (func_ov010_0210a808_inline1(b)) {
            func_ov010_0210ae28(b, c, 0);
        } else {
            ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) a, 0, 0x4000, 0);
        }
        return 1;
    }
    return 0;
}

BOOL func_ov010_0210abdc(Unk02020608 *a) {
    u32 v1 = a->mUnk_778;
    if ((v1 & 0x800000) != 0) {
        return 1;
    }
    BOOL v2;
    if ((v1 & 0x80000000) != 0 && (a->mUnk_77c & 0x2000) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2 != 0;
}

void func_ov010_0210ac18(Unk02020608 *a, Unk02020608 *b, s32 c) {
    ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) a, 0x2000, 0x4000, 1);
    a->mUnk_b4 = -a->mUnk_b4;
    a->mUnk_b8 = -a->mUnk_b8;
    a->mUnk_cc.mUnk_08 = 0x3000;
    a->mUnk_788 &= ~1;
}

void func_ov010_0210ac7c(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    s32 v1;
    if (*c < 0) {
        v1 = -0x2c00;
    } else {
        v1 = 0x2c00;
    }
    if (func_ov010_02101b30(a, v1, 0) != 0) {
        return;
    }
    if (*c < 0) {
        v1 = 0x2000;
    } else {
        v1 = -0x2000;
    }
    func_ov010_0210aef4(b, &v1, 0, 1);
}

void func_ov010_0210acec(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    s32 v1;
    if (*c < 0) {
        v1 = 0x2c00;
    } else {
        v1 = -0x2c00;
    }
    if (func_ov010_02101b30(b, v1, 0) != 0) {
        return;
    }
    if (*c < 0) {
        v1 = -0x2000;
    } else {
        v1 = 0x2000;
    }
    func_ov010_0210aef4(a, &v1, 0, 1);
}

void func_ov010_0210ad64(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) a) == 1) {
        s32 v1;
        if (*c < 0) {
            v1 = -0x2c00;
        } else {
            v1 = 0x2c00;
        }
        func_ov010_02101b30(a, v1, 1);
    } else {
        func_ov010_0210ae5c(a, c, 0);
    }
    func_ov010_0210af68(b, 0);
}

void func_ov010_0210adc4(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        s32 v1;
        if (*c < 0) {
            v1 = 0x2c00;
        } else {
            v1 = -0x2c00;
        }
        func_ov010_02101b30(b, v1, 1);
    } else {
        func_ov010_0210ae28(b, c, 0);
    }
    func_ov010_0210af68(a, 0);
}

void func_ov010_0210ae28(Unk02020608 *a, s32 *b, s32 c) {
    s32 v1 = *b < 0 ? 0x2000 : -0x2000;
    func_ov010_0210aef4(a, &v1, c, 1);
}

void func_ov010_0210ae5c(Unk02020608 *a, s32 *b, s32 c) {
    s32 v1 = *b < 0 ? -0x2000 : 0x2000;
    func_ov010_0210aef4(a, &v1, c, 1);
}

void func_ov010_0210ae90(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    s32 v1;
    if (*c < 0) {
        v1 = 0x2000;
    } else {
        v1 = -0x2000;
    }
    func_ov010_0210aef4(b, &v1, 0, 1);
    v1 = v1 * 0xffffffff;
    func_ov010_0210aef4(a, &v1, 0, 0);
}

void func_ov010_0210aef4(Unk02020608 *a, s32 *b, s32 c, s32 d) {
    UnkStruct_020391e8 v1(*b, func_ov011_0212b210(a, 0x3000));
    ((UnkStruct_0209a0f4 *) a)->func_v29(&v1, c);
    if (d != 0) {
        func_ov010_0210b06c(&data_ov010_0212afe0);
    }
}

void func_ov010_0210af68(Unk02020608 *a, s32 *b) {
    if ((a->mUnk_788 & 2) != 0) {
        return;
    }
    if (b != 0) {
        s32 v1 = *b;
        if (v1 > 0x4000) {
            v1 = 0x4000;
        }
        func_ov011_0212bc50(a, v1);
    }
    a->mUnk_ba0 = 0;
    a->mUnk_ba1 = 4;
    if (func_ov010_02105338(a, func_ov010_02114770(a), 8, 1, 0, 0) == 0) {
        return;
    }
    func_ov011_0212b838(a, 0x6e, &a->mUnk_5c);
}

s32 func_ov010_0210affc(Unk02020608 *a, Unk02020608 *b) {
    UnkStruct_02039208 *v1 = &a->mUnk_5c;
    UnkStruct_02039208 *v2 = &b->mUnk_5c;
    s32 v3 = v2->mUnk_08;
    s32 v4 = v1->mUnk_08;
    if (v4 != v3 && data_ov010_0212af60 < data_ov010_0212af68) {
        if (v4 < v3) {
            return 3;
        }
        return 2;
    }
    if (v1->mUnk_04 < v2->mUnk_04) {
        return 0;
    }
    return 1;
}

void func_ov010_0210b06c(UnkStruct_02039208 *a) {
    func_02022b64(0x5c, a);
    func_02022b64(0x5d, a);
}

BOOL func_ov010_0210b090(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            a->mUnk_2bd = a->mUnk_2bd ^ 1;
            a->mUnk_b14 = (a->mUnk_5c.mUnk_04 & 0xffff0000) + 0x8000;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            func_ov010_0210b5a8(a);
            a->mUnk_77c |= 0x01060000;
            a->mUnk_7a9 = 2;
            func_ov010_021004fc(a, *(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            a->mUnk_77c &= ~0x20000;
            a->mUnk_77c &= ~0x40000;
            a->mUnk_77c &= ~0x1000000;
            a->mUnk_bbd = 5;
            break;
        default: {
            u32 v2 = a->mUnk_788;
            if ((v2 & 1) != 0) {
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                func_ov010_021006ac(a, data_ov010_02127d58, 0);
                return 1;
            }
            if ((v2 & 0x10000000) == 0) {
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                func_ov010_021006ac(a, data_ov010_02127d50, 0);
                return 1;
            }
            if (func_ov011_0212c63c(a) != 0) {
                UnkStruct_020fc9f8 v3;
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                v3.mUnk_04 = 0;
                v3.mUnk_0a = 0;
                v3.mUnk_08 = 1;
                v3.mUnk_09 = 1;
                func_ov010_021006ac(a, data_ov010_02127d48, (s32) &v3);
                a->mUnk_b4 = a->mUnk_6bc->mUnk_04 * data_ov011_0212e230[a->mUnk_2bd];
                return 1;
            }
            a->mUnk_5c.mUnk_04 = a->mUnk_b14;
            if (a->mUnk_cc.mUnk_08 < 0) {
                func_ov011_0212b864(a, 0x15f, &a->mUnk_5c);
            }
            if (a->mUnk_b9e != 1) {
                func_ov010_0210b3b8(a);
                if (a->mUnk_cc.mUnk_08 < 0) {
                    func_ov010_02120bb8(a, 0x2c, 1, 0, 0x800, 0);
                } else if (a->mUnk_cc.mUnk_08 > 0) {
                    func_ov010_02120bb8(a, 0x2b, 0, 0, 0x1000, 0);
                    if (func_ov011_0212c768(a) != 0) {
                        func_ov010_021209e0(a, 0x1e00);
                    } else {
                        func_ov010_021209e0(a, 0x1800);
                    }
                } else {
                    func_ov010_02120bb8(a, 0x2a, 1, 0, 0x800, 0);
                }
            }
            switch (a->mUnk_b9e) {
                case 1:
                    func_ov010_0210b588(a);
                    break;
                case 2:
                    func_ov010_0210b52c(a);
                    break;
                case 3:
                    func_ov010_0210b49c(a);
                    break;
                case 4:
                    func_ov010_0210b44c(a);
                    break;
            }
            func_ov010_02120a24(a);
            break;
        }
    }
    return 1;
}

BOOL func_ov010_0210b3b8(Unk02020608 *a) {
    u8 v1 = a->mUnk_2bd;
    s16 v2 = a->mUnk_a2;
    if (v1 == 1) {
        s16 v3 = func_ov011_0212c27c(a, 0);
        a->mUnk_a2 = a->mUnk_a2 - 0x2000;
        if (v2 >= v3 && a->mUnk_a2 <= v3) {
            a->mUnk_a2 = v3;
            return 1;
        }
    } else {
        s16 v3 = func_ov011_0212c27c(a, 1);
        a->mUnk_a2 = a->mUnk_a2 + 0x2000;
        if (v2 <= v3 && a->mUnk_a2 >= v3) {
            a->mUnk_a2 = v3;
            return 1;
        }
    }
    return 0;
}

void func_ov010_0210b44c(Unk02020608 *a) {
    if (func_ov011_0212c8ec(a) != 0) {
        func_ov010_0210b518(a);
        return;
    }
    if (a->mUnk_cc.mUnk_08 != 0) {
        return;
    }
    func_ov010_0210b568(a);
}

void func_ov010_0210b484(Unk02020608 *a) {
    a->mUnk_b9e = 4;
    a->mUnk_c0 = -0x2000;
}

void func_ov010_0210b49c(Unk02020608 *a) {
    if (func_ov010_021209c0(a, 0) != 0) {
        func_ov011_0212b838(a, 0x160, &a->mUnk_5c);
    }
    if (func_ov011_0212c768(a) != 0) {
        a->mUnk_c0 = 0x1800;
    } else {
        a->mUnk_c0 = 0x1000;
    }
    if (func_ov011_0212c8dc(a) != 0) {
        func_ov010_0210b484(a);
        return;
    }
    if (func_ov011_0212c8ec(a) != 0) {
        return;
    }
    func_ov010_0210b568(a);
}

void func_ov010_0210b518(Unk02020608 *a) {
    a->mUnk_b9e = 3;
    a->mUnk_c0 = 0x1000;
}

void func_ov010_0210b52c(Unk02020608 *a) {
    if (func_ov011_0212c8dc(a) != 0) {
        func_ov010_0210b484(a);
        return;
    }
    if (func_ov011_0212c8ec(a) == 0) {
        return;
    }
    func_ov010_0210b518(a);
}

void func_ov010_0210b568(Unk02020608 *a) {
    a->mUnk_b9e = 2;
    a->mUnk_bc = *a->mUnk_7cc;
    a->mUnk_c0 = 0;
}

void func_ov010_0210b588(Unk02020608 *a) {
    if (func_ov010_02120a14(a) == 0) {
        return;
    }
    func_ov010_0210b568(a);
}

void func_ov010_0210b5a8(Unk02020608 *a) {
    a->mUnk_b9e = 1;
    a->mUnk_bc = *a->mUnk_7cc;
    a->mUnk_c0 = 0;
    func_ov010_02120bb8(a, 0x29, 0, 0, 0x800, 0);
}
