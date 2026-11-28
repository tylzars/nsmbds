#include "ov010/code_0210ebcc.h"

static inline BOOL func_ov010_0210ec8c_inline1(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov010_0210ec8c_inline2(UnkStruct_020986e0 *a) {
    return a != 0;
}

static inline BOOL func_ov010_0210ec8c_inline3(Unk02020608 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

static inline s32 func_ov010_0210ec8c_inline4(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

static inline BOOL func_ov010_0210ee44_inline(Unk02020608 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

BOOL func_ov010_0210ebcc(Unk02020608 *a) {
    s32 v1 = a->mUnk_b9e;
    if (v1 != -1) {
        if (v1 == 0) {
            a->mUnk_b9e = v1 + 1;
            func_ov010_02120bb8(a, 0x1c, 0, 0, 0x1000, 0);
            func_ov010_02120a04(a, 6);
            a->mUnk_778 &= ~0x80;
            a->mUnk_778 &= ~0x100;
            a->mUnk_778 &= ~0x200;
        } else {
            if (func_ov010_02120a14(a) != 0) {
                func_ov010_0210ef80(a);
                return 1;
            }
            func_ov010_02120a24(a);
            func_ov010_02114dd8(a, 0);
        }
    }
    return 1;
}

BOOL func_ov010_0210ec8c(Unk02020608 *a) {
    if ((a->mUnk_77c & 1) == 0) {
        return 0;
    }
    {
        if ((a->mUnk_778 & 0x100) == 0) {
            BOOL v1;
            if (func_ov010_0210ec8c_inline1(a->mUnk_688) != 0) {
                u8 v2 = data_02085a0c;
                if (v2 == 0 || v2 == 3) {
                    v1 = func_ov011_0212c720(a) == 0;
                } else {
                    v1 = func_ov011_0212c6e4(a);
                }
            } else {
                u8 v2 = data_02085a0c;
                if (v2 == 0 || (u32) ((v2 + 0xfd) & 0xff) <= 1) {
                    v1 = func_ov011_0212c6b0(a) == 0;
                } else {
                    v1 = func_ov011_0212c67c(a);
                }
            }
            if (v1 != 0) {
                a->mUnk_778 |= 0x80;
                if (func_ov010_0210ec8c_inline2(a->mUnk_688) != 0) {
                    u16 v3 = a->mUnk_688->mUnk_0c;
                    if ((v3 == 0x23 || v3 == 0xed) && func_ov010_0210ec8c_inline4(a->mUnk_b4) < 0x1000 &&
                        func_ov010_0210ec8c_inline3(a, data_ov010_02127e50) != 0) {
                        func_ov010_02104ccc(a);
                    } else {
                        func_ov010_021006ac(a, data_ov010_02127e48, 0);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

void func_ov010_0210ee44(Unk02020608 *a, Unk02020608 *b, s32 c) {
    func_ov011_0212b26c(a, (UnkStruct_020986e0 *) b);
    a->mUnk_77c |= 1;
    if (c != 0) {
        a->mUnk_778 |= 0x100;
        a->mUnk_778 |= 0x200;
        a->mUnk_778 |= 0x80;
        func_ov010_02120a34(a, 1);
    } else {
        a->mUnk_778 &= ~0x80;
        a->mUnk_778 &= ~0x100;
        a->mUnk_778 &= ~0x200;
        func_ov010_02120a34(a, 0);
    }
    if (func_ov010_0210ee44_inline(a, data_ov010_02127e68) != 0) {
        func_ov010_021006ac(a, data_ov010_02127e60, c);
        return;
    }
    if (a->mUnk_b4 != 0) {
        return;
    }
    func_ov010_021006ac(a, data_ov010_02127e58, c);
}

void func_ov010_0210ef80(Unk02020608 *a) {
    if ((a->mUnk_788 & 0x20) != 0) {
        a->mUnk_788 &= ~1;
        a->mUnk_cc.mUnk_08 = 0x1000;
        func_ov010_021006ac(a, data_ov010_02127e78, 0);
        return;
    }
    func_ov010_021006ac(a, data_ov010_02127e70, 0);
}
