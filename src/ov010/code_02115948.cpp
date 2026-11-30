#include "ov010/code_02115948.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov010_02115bc8_inline(Unk02020608 *a) {
    return a->mUnk_76c == 0x40;
}

static inline BOOL func_ov010_02115c30_inline(Unk02020608 *a) {
    return a->mUnk_bb0 == 1;
}

BOOL func_ov010_02115948(Unk02020608 *a) {
    UnkStruct_020391e8 v1(0);
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e = a->mUnk_b9e + 1;
            a->mUnk_77c |= 2;
            a->mUnk_b9f = 0;
            a->mUnk_b14 = a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04;
            a->mUnk_b18 = a->mUnk_5c.mUnk_08 + a->mUnk_8c.mUnk_08;
            a->mUnk_b1c = -a->mUnk_8c.mUnk_04;
            a->mUnk_b20 = -a->mUnk_8c.mUnk_08;
            a->mUnk_b50 = a->mUnk_b7a;
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_b9f = 1;
            break;
        default: {
            a->mUnk_c4 = 0;
            a->mUnk_b4 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            v1 = ((UnkStruct_020391e8(*)(s32, s32, s32)) func_0200b2ac)(a->mUnk_b1c, a->mUnk_b20,
                                                                        (s16) (a->mUnk_b7a - a->mUnk_b50));
            a->mUnk_5c.mUnk_04 = a->mUnk_b14 + v1.mUnk_04;
            a->mUnk_5c.mUnk_08 = a->mUnk_b18 + v1.mUnk_08;
            if (a->mUnk_b7a == 0) {
                func_ov010_021006ac(a, data_ov010_02128150, 0);
                return 1;
            }
            break;
        }
    }
    return 1;
}

BOOL func_ov010_02115aac(Unk02020608 *a, s32 *b) {
    switch (a->mUnk_b9e) {
        case 0:
            if (b != 0) {
                func_ov010_02115ed4(a, *b);
            } else {
                func_ov010_02115ed4(a, 0);
            }
            a->mUnk_780 |= 2;
            a->mUnk_780 |= 0x80;
            break;
        case -1:
            a->mUnk_780 &= ~2;
            a->mUnk_780 &= ~0x80;
            if (a->mUnk_76c == 0x82) {
                func_ov011_0212b810(a, data_ov010_021226f0[a->mUnk_7aa]);
            }
            break;
        default:
            if (func_ov010_0210ec8c(a) != 0) {
                return 1;
            }
            if (func_ov010_02100814(a) != 0) {
                return 1;
            }
            switch (a->mUnk_b9e) {
                case 1:
                    func_ov010_02115d94(a);
                    break;
                case 2:
                    if (func_ov010_02115c70(a) != 0) {
                        return 1;
                    }
                    break;
                case 3:
                    func_ov010_02115c30(a);
                    break;
            }
            func_ov010_02115bc8(a);
            break;
    }
    return 1;
}

void func_ov010_02115bc8(Unk02020608 *a) {
    func_ov010_02120a24(a);
    func_ov010_021209f4(a);
    if (func_ov010_02115bc8_inline(a) != 0) {
        if (func_ov010_021209c0(a, 0x11) != 0 || func_ov010_021209c0(a, 0x2b) != 0) {
            func_ov011_0212b838(a, 1, &a->mUnk_5c);
        }
    }
}

void func_ov010_02115c30(Unk02020608 *a) {
    if (func_ov010_02115c30_inline(a) != 0) {
        return;
    }
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
    func_ov010_02115ed4(a, 0);
}

BOOL func_ov010_02115c70(Unk02020608 *a) {
    func_ov010_021041b4(a);
    func_ov010_02114dd8(a, 0);
    func_ov010_021160a4(a, 1, 0);
    func_ov010_020fe118(a);
    switch (a->mUnk_7ac) {
        case 3:
            if ((a->mUnk_788 & 1) != 0) {
                if (func_ov010_021209c0(a, 5) != 0 || func_ov010_021209c0(a, 0x19) != 0) {
                    func_ov010_020f97dc(0, a->mUnk_2be, a->mUnk_11e);
                }
            }
            break;
        case 5: {
            s32 v1 = a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4;
            if (v1 >= 0x2c00) {
                func_ov010_02104c9c(a);
                func_ov010_021006ac(a, data_ov010_02128158, 0);
                return 1;
            }
            break;
        }
    }
    if ((func_ov011_0212c61c(a) == 0 || (a->mUnk_788 & 4) != 0) && a->mUnk_b4 == 0) {
        func_ov010_02115e84(a);
        func_ov010_02115fb0(a, 1);
    }
    return 0;
}

void func_ov010_02115d88(Unk02020608 *a) {
    a->mUnk_b9e = 2;
}

void func_ov010_02115d94(Unk02020608 *a) {
    if ((a->mUnk_77c & 0x100) != 0 && a->mUnk_b4 == 0) {
        a->mUnk_77c |= 0x200;
    }
    if (a->mUnk_b4 != 0) {
        func_ov010_021160a4(a, 1, 0);
        func_ov010_02115d88(a);
        return;
    }
    if ((a->mUnk_77c & 1) != 0) {
        if ((a->mUnk_778 & 0x100) != 0) {
            a->mUnk_bae = 1;
        }
        if (a->mUnk_76c != 0x1d) {
            func_ov010_02120bb8(a, 0x1d, 0, 0, 0x800, 0);
        }
    } else {
        func_ov010_02115fb0(a, 0);
    }
    func_ov010_02115f10(a, 0);
    if (func_020433b0(&a->mUnk_b50) == 0) {
        a->mUnk_b8c = 8;
    }
    if (func_020433b0(&a->mUnk_b90) == 0) {
        a->mUnk_780 &= ~0x400000;
    }
}

void func_ov010_02115e84(Unk02020608 *a) {
    a->mUnk_b9e = 1;
    a->mUnk_b50 = 150;
    a->mUnk_b90 = 8;
    if (a->mUnk_76c == 0x82) {
        func_ov011_0212b810(a, data_ov010_021226f0[a->mUnk_7aa]);
    }
}

void func_ov010_02115ed4(Unk02020608 *a, s32 b) {
    if (a->mUnk_b4 != 0) {
        func_ov010_02115d88(a);
    } else {
        func_ov010_02115e84(a);
    }
    func_ov010_02115fb0(a, b);
}

BOOL func_ov010_02115f10(Unk02020608 *a, s32 b) {
    if (a->mUnk_b4 == 0) {
        if ((a->mUnk_77c & 0x4000) != 0) {
            func_ov010_02115f50(a);
        } else {
            return func_ov010_02114dd8(a, b);
        }
    }
    return 1;
}

void func_ov010_02115f50(Unk02020608 *a) {
    a->mUnk_5c.mUnk_04 = a->mUnk_b08;
    a->mUnk_a2 = a->mUnk_a2 + a->mUnk_b84;
    if (a->mUnk_a2 > -0x5800 && a->mUnk_a2 < -0x2800) {
        a->mUnk_2bd = 1;
        return;
    }
    if (a->mUnk_a2 > 0x2800 && a->mUnk_a2 < 0x5800) {
        a->mUnk_2bd = 0;
    }
}

void func_ov010_02115fb0(Unk02020608 *a, s32 b) {
    switch (a->mUnk_76c) {
        case 0:
        case 0x37:
        case 0x66:
        case 0x7b:
        case 0x82:
        case 0x83:
            break;
        case 1:
        case 2:
        case 0x1e:
        case 0x40:
        case 0x7a:
            if ((a->mUnk_7a0 & 0x30) != 0) {
                break;
            }
        default:
            func_ov010_02120a04(a, 0);
            break;
    }
    func_ov010_021160a4(a, b, 1);
}
