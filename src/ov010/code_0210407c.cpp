#include "ov010/code_0210407c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov010_0210407c_inline(s32 a, s32 b) {
    return a == b;
}

void func_ov010_0210407c(Unk02020608 *a) {
    if (func_ov010_0210407c_inline(a->mUnk_7ac, 4) == 0) {
        a->mUnk_780 &= ~0x400000;
    }
    if (func_ov000_020a6e70(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, &a->mUnk_768, -1) != 0) {
        a->mUnk_788 |= 0x400000;
        if ((a->mUnk_788 & 2) != 0) {
            a->mUnk_780 &= ~0x400000;
        }
        if ((a->mUnk_780 & 0x400000) != 0) {
            if (a->mUnk_cc.mUnk_08 < 0) {
                a->mUnk_5c.mUnk_08 = a->mUnk_768;
                a->mUnk_788 |= 1;
            }
        }
    }
    s32 v1 = a->mUnk_5c.mUnk_08;
    s32 v2 = v1 + a->mUnk_8c.mUnk_08;
    s32 v3 = v1 + a->mUnk_7e0;
    if (v2 <= a->mUnk_768) {
        a->mUnk_788 |= 0x20;
        if ((a->mUnk_78c & 0x20) == 0 && a->mUnk_cc.mUnk_08 < -0x3000) {
            func_ov010_02108dc8(a, -0x1000);
        }
    }
    if (v3 <= a->mUnk_768) {
        a->mUnk_790 |= 2;
    }
    if (a->mUnk_5c.mUnk_08 + a->mUnk_6bc->mUnk_34 <= a->mUnk_768) {
        a->mUnk_790 |= 0x200;
    }
}

void func_ov010_021041b4(Unk02020608 *a) {
    if (func_ov010_0210407c_inline(a->mUnk_7ac, 4) != 0) {
        if ((a->mUnk_788 & 0x20) == 0) {
            a->mUnk_780 |= 0x400000;
        }
    }
}

static inline BOOL func_ov010_021041e8_inline(s32 a) {
    return a != 0;
}

void func_ov010_021041e8(Unk02020608 *a) {
    if (func_ov010_021041e8_inline(data_02085a84) != 0) {
        if ((a->mUnk_784 & 4) != 0) {
            return;
        }
        if (func_ov011_0212b2bc(a) == 0) {
            return;
        }
        func_ov010_02104c9c(a);
        func_ov010_0211eda0(a, data_ov010_02127af8, 1);
    } else {
        if (func_ov011_0212b2bc(a) == 0) {
            return;
        }
        func_ov010_02104c9c(a);
        func_ov010_0211eda0(a, data_ov010_02127af0, 1);
    }
}

void func_ov010_02104284(Unk02020608 *a) {
    if ((a->mUnk_77c & 0x2000000) != 0) {
        return;
    }
    if (func_ov010_0210407c_inline(a->mUnk_7a9, 7) != 0) {
        return;
    }
    if (((UnkStruct_020986e0 *) a)->func_ov000_020a06dc((UnkStruct_02039208 *) &a->mUnk_6c0, a->mUnk_11e) == 0) {
        return;
    }
    if (func_02020220(a->mUnk_11e) != 0) {
        return;
    }
    func_ov010_0211eda0(a, data_ov010_02127b00, 0);
}

void func_ov010_021042fc(Unk02020608 *a) {
    s16 v1 = 0;
    a->mUnk_d8 = 0;
    if (a->mUnk_27f != 0) {
        v1 = *(s16 *) &a->mUnk_1d0[0x8c];
    }
    func_02043674((s16 *) &a->mUnk_a4, 0, 10, 0x2000, 0x400);
    func_02043674(&a->mUnk_b7a, v1, 100, 0x2000, 0x800);
}

static inline BOOL func_ov010_02104368_inline(Unk02020608 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

BOOL func_ov010_02104368(Unk02020608 *a) {
    if (a->mUnk_b4 > 0 || (a->mUnk_790 & 0x2000) == 0) {
        u32 v1 = a->mUnk_788;
        if ((v1 & 0x20) == 0 && (v1 & 1) != 0) {
            if (func_ov010_02104368_inline(a, data_ov010_021282f0) == 0) {
                func_ov010_021006ac(a, data_ov010_02127dd8, 0);
                return 1;
            }
        }
    }
    return 0;
}

void func_ov010_02104428(Unk02020608 *a) {
    a->mUnk_780 |= 0x100;
    Unk02020608 *v1;
    if (a->mUnk_11e == 0) {
        v1 = func_02020608(1);
    } else {
        v1 = func_02020608(0);
    }
    v1->mUnk_784 |= 4;
}

void func_ov010_02104474(Unk02020608 *a, UnkStruct_02039208 *b) {
    a->mUnk_778 |= 0x2000;
    a->mUnk_930.x = b->mUnk_04;
    a->mUnk_930.y = b->mUnk_08;
    a->mUnk_930.z = b->mUnk_0c;
}

BOOL func_ov010_0210449c(Unk02020608 *a) {
    if (func_ov010_02104368_inline(a, data_ov010_02127b28) == 0 &&
        func_ov010_02104368_inline(a, data_ov010_02127b20) == 0 &&
        func_ov010_02104368_inline(a, data_ov010_02128308) == 0) {
        if (func_ov010_0210407c_inline(a->mUnk_b9f, 1) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_021045ec(Unk02020608 *a, s32 b) {
    func_ov010_02104c9c(a);
    func_ov011_0212b838(a, 0x150, &a->mUnk_5c);
    a->mUnk_788 |= 1;
    a->mUnk_cc.mUnk_08 = 0;
    func_ov010_021006ac(a, data_ov010_02127b30, b);
    return 0;
}

BOOL func_ov010_02104648(Unk02020608 *a, s32 b) {
    if (func_ov010_02104368_inline(a, data_ov010_02127b40) != 0) {
        return 0;
    }
    func_ov010_02104c9c(a);
    func_ov011_0212b838(a, 0x150, &a->mUnk_5c);
    func_ov010_021006ac(a, data_ov010_02127e38, b);
    return 1;
}

BOOL func_ov010_021046fc(Unk02020608 *a, s32 b, s32 c) {
    s32 v1[2];
    if (func_ov010_02104368_inline(a, data_ov010_02127b50) != 0) {
        return 0;
    }
    func_ov010_02104c9c(a);
    func_ov011_0212b838(a, 0x151, &a->mUnk_5c);
    v1[0] = b;
    v1[1] = c;
    func_ov010_021006ac(a, data_ov010_02127b48, (s32) v1);
    return 1;
}

BOOL func_ov010_021047c0(Unk02020608 *a, s32 *b) {
    if ((a->mUnk_788 & 1) != 0) {
        ((void (**)(Unk02020608 *, s32 *, s32)) a->mUnk_00)[29](a, b, 0);
    } else {
        s32 v1 = b[1] < 0 ? -0x3400 : 0x3400;
        a->mUnk_b4 = v1;
        a->mUnk_b8 = v1;
    }
    return 0;
}

BOOL func_ov010_02104810(Unk02020608 *a, s32 *b) {
    if ((a->mUnk_788 & 1) != 0) {
        func_ov010_02104c9c(a);
        func_ov011_0212b838(a, 0x150, &a->mUnk_5c);
        func_ov010_021006ac(a, data_ov010_02127b58, (s32) b);
    } else {
        s32 v1 = b[1] < 0 ? -0x2800 : 0x2800;
        a->mUnk_b4 = v1;
        a->mUnk_b8 = v1;
    }
    return 0;
}

BOOL func_ov010_02104884(Unk02020608 *a) {
    if ((a->mUnk_788 & 1) != 0) {
        func_ov010_021006ac(a, data_ov010_02127b60, 0);
    } else if (a->mUnk_cc.mUnk_08 > 0) {
        a->mUnk_cc.mUnk_08 = 0;
    }
    return 0;
}

static inline BOOL func_ov010_021048cc_inline(Unk02020608 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

BOOL func_ov010_021048cc(Unk02020608 *a, s32 b, s32 c, s32 d, s32 e) {
    if (a->mUnk_7ac != a->mUnk_7ab || a->mUnk_ba6 != 0) {
        return 0;
    }
    if (func_ov010_02104368_inline(a, data_ov010_02127b70) != 0 ||
        func_ov010_02104368_inline(a, data_ov010_02127e98) != 0) {
        return 0;
    }
    if (func_ov010_021048cc_inline(a) == 0 && (a->mUnk_780 & 0x80000000) == 0 &&
        func_ov010_021041e8_inline(data_0208b350[a->mUnk_11e]) == 0 &&
        func_ov010_0210407c_inline(a->mUnk_7ac, 3) == 0) {
        return func_ov010_02104a74(a, b, c, d, e);
    }
    return 0;
}

BOOL func_ov010_02104a74(Unk02020608 *a, s32 b, s32 c, s32 d, s32 e) {
    switch (a->mUnk_7a9) {
        case 4:
        case 5:
            return 0;
    }
    if ((a->mUnk_780 & 0x100) == 0) {
        func_ov010_02104c9c(a);
        switch (e) {
            case 2:
                func_ov010_0211eda0(a, data_ov010_02127f18, 0);
                break;
            case 3:
                func_ov010_021006ac(a, data_ov010_02127ba8, 0);
                break;
            case 4:
                func_ov010_0211eda0(a, data_ov010_02127ba0, 0);
                break;
            case 5:
                func_ov010_0211eda0(a, data_ov010_02127b98, 0);
                break;
            case 6:
                func_ov010_0211eda0(a, data_ov010_02127b90, 0);
                break;
            default: {
                s32 v2 = a->mUnk_7ac;
                if (v2 == 0 || v2 == 4) {
                    func_ov010_0211eda0(a, data_ov010_02127b88, 0);
                } else {
                    ((UnkStruct_020986e0 *) a)->func_ov000_0209e13c(0, 0);
                    func_ov010_02104dc8(a);
                    if (e == 1) {
                        func_ov010_02104d28(a, (Unk02020608 *) b, c, d);
                    } else {
                        a->mUnk_79c = 0x7f;
                        if (func_ov010_02104368_inline(a, data_ov010_02127b80) != 0) {
                            func_ov010_021006ac(a, data_ov010_02127b78, 0);
                        }
                    }
                }
                func_ov010_020fe96c(a);
                break;
            }
        }
        a->mUnk_778 |= 1;
        func_ov011_0212bbcc(a);
        return 1;
    }
    return 0;
}

void func_ov010_02104c9c(Unk02020608 *a) {
    if (func_ov010_021041e8_inline((s32) a->mUnk_688) != 0) {
        func_ov010_02104ccc(a);
    }
}

void func_ov010_02104ccc(Unk02020608 *a) {
    UnkStruct_020986e0 *v1 = a->mUnk_688;
    if (func_ov010_021041e8_inline((s32) v1) != 0) {
        if (func_ov010_0210407c_inline(v1->mUnk_11c, 2) != 0) {
            v1->mUnk_354 |= 1;
            v1->mUnk_3dc = a->mUnk_2bd;
        }
        func_ov011_0212bde0(a, a->mUnk_688);
    }
}

BOOL func_ov010_02104d28(Unk02020608 *a, Unk02020608 *b, s32 c, s32 d) {
    Unk02104d28 v1(c, d);
    if (b != 0) {
        s32 v3 = (b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) * data_ov011_0212e230[a->mUnk_2bd];
        if (v3 < 0) {
            v1.mUnk_0c = 1;
        } else {
            v1.mUnk_0c = 0;
        }
    } else {
        v1.mUnk_0c = 0;
    }
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
    func_ov010_021006ac(a, data_ov010_02127968, (s32) &v1);
    return 1;
}

void func_ov010_02104dc8(Unk02020608 *a) {
    switch (a->mUnk_7ac) {
        case 2:
        case 3:
        case 5:
        case 6:
            func_ov011_0212b9ac(a, 1);
            return;
        default:
            func_ov011_0212b9ac(a, 0);
            return;
    }
}

void func_ov010_02104e20(Unk02020608 *a) {
    a->mUnk_754 = 0;
    a->mUnk_780 &= ~0x100000;
}

BOOL func_ov010_02104e38(Unk02020608 *a) {
    func_ov010_02104c9c(a);
    func_ov010_02104e20(a);
    func_ov010_021006ac(a, data_ov010_021278e8, 0);
    return 1;
}

BOOL func_ov010_02104e6c(Unk02020608 *a) {
    func_ov010_02104c9c(a);
    func_ov010_02104e20(a);
    func_ov010_021006ac(a, data_ov010_021279a0, 0);
    return 1;
}

BOOL func_ov010_02104ea0(Unk02020608 *a) {
    UnkStruct_020fc988 v1;
    if ((a->mUnk_77c & 0x4000) != 0 && a->mUnk_b84 != 0) {
        v1.mUnk_04 = 0x6000;
        v1.mUnk_08 = 0x1200;
        v1.mUnk_0a = 1;
        if (func_ov010_02104f40(a, &v1) != 0) {
            func_ov011_0212b838(a, data_ov010_02122698[a->mUnk_7aa], &a->mUnk_5c);
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_02104f40(Unk02020608 *a, UnkStruct_020fc988 *b) {
    func_ov010_02104c9c(a);
    if (func_ov010_02104368_inline(a, data_ov010_02127be8) != 0) {
        func_ov010_02113074(a, b);
    } else {
        func_ov010_021006ac(a, data_ov010_021278f0, (s32) b);
    }
    return 1;
}

BOOL func_ov010_02104fe8(Unk02020608 *a, s32 b) {
    UnkStruct_020fc988 v1(b, 0x1000, 1);
    return func_ov010_02104f40(a, &v1);
}

// non-matching: ldrh r2, [r0, #142] before the UnkStruct_020fc988 constructor call, not ldrsh r2, [r0, #142]; 1 words
// differ (first +0x238)
BOOL func_ov010_02105028(Unk02020608 *a, s32 b, s16 c, u8 d, u8 e, s8 f) {
    UnkStruct_020fc9f8 v1;
    if (func_ov010_02104368_inline(a, data_ov010_02127fa8) != 0) {
        a->mUnk_bc3 = 1;
    }
    if (a->mUnk_bc3 != 0) {
        f = 6;
        b = 0x3008;
    }
    if (func_02020220(a->mUnk_11e) == 0) {
        a->mUnk_ba3 = 0;
        if (func_ov010_02104368_inline(a, data_ov010_02127ab0) != 0) {
            a->mUnk_77c &= ~0x80000000;
            if (b != 0) {
                v1.mUnk_04 = b;
                v1.mUnk_08 = d;
                v1.mUnk_09 = e;
                v1.mUnk_0a = 0;
                v1.mUnk_0b = f;
                func_ov010_02114274(a, &v1);
            } else {
                func_ov010_02114274(a, 0);
            }
        } else if (func_ov010_02104368_inline(a, data_ov010_02127fa0) != 0) {
            a->mUnk_cc.mUnk_08 = b;
            if (d != 0) {
                func_ov010_020fd0f0(a);
            }
        } else if (func_ov010_02104368_inline(a, data_ov010_02127df0) != 0) {
            UnkStruct_020fc988 v2(b, a->mUnk_b8e, d);
            func_ov010_02104f40(a, &v2);
        } else {
            a->mUnk_77c &= ~0x80000000;
            v1.mUnk_04 = b;
            v1.mUnk_08 = d;
            v1.mUnk_09 = e;
            v1.mUnk_0a = 0;
            v1.mUnk_0b = f;
            func_ov010_021006ac(a, data_ov010_02127be0, (s32) &v1);
        }
        a->mUnk_778 &= ~0x80000;
        a->mUnk_780 &= ~0x40000;
        a->mUnk_788 &= ~1;
        a->mUnk_b82 = c;
        return 1;
    }
    return 0;
}

BOOL func_ov010_02105338(Unk02020608 *a, s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (a->mUnk_7b0 != 0 || (a->mUnk_780 & 0x208000) != 0) {
        return 0;
    }
    switch (a->mUnk_7a9) {
        case 4:
        case 5:
        case 6:
        case 7:
            return 0;
        default:
            break;
    }
    if ((a->mUnk_778 & 0x400000) != 0) {
        a->mUnk_788 &= ~1;
        a->mUnk_b82 = c;
        if (func_ov010_02104368_inline(a, data_ov010_02127ff8) != 0) {
            a->mUnk_cc.mUnk_08 = b;
        } else {
            a->mUnk_cc.mUnk_08 = b;
            func_ov010_021006ac(a, data_ov010_02128138, 0);
        }
        return 1;
    }
    return func_ov010_02105028(a, b, c, d, e, f);
}

BOOL func_ov010_02105464(Unk02020608 *a, s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (a->mUnk_7b0 != 0 || (a->mUnk_780 & 0x208000) != 0) {
        return 0;
    }
    switch (a->mUnk_7a9) {
        case 4:
        case 5:
        case 6:
        case 7:
            return 0;
        default:
            break;
    }
    return func_ov010_02105028(a, b, c, d, e, f);
}

// non-matching: mov r5, r0 before str ip, [sp, #4] with ldr ip, [r5], not after ldr ip, [ip, #80] with ldr ip, [r0]; 5
// words differ (first +0x18)
BOOL func_ov010_021054e8(Unk02020608 *a, s32 b, s32 c, u8 d, u8 e, u8 f, s8 g) {
    BOOL v1 = ((BOOL(**)(Unk02020608 *, s32, s32, u8, u8, s8)) a->mUnk_00)[20](a, b, c, e, f, g);
    if (v1 != 0) {
        a->mUnk_bbe = d;
        return 1;
    }
    return 0;
}

BOOL func_ov010_02105530(Unk02020608 *a) {
    func_ov010_021006ac(a, data_ov010_02127fd8, 0);
    return 1;
}
