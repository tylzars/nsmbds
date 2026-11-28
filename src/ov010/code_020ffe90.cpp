#include "ov010/code_020ffe90.h"

void func_ov010_020ffe90(Unk02020608 *a) {
    func_02020230(a->mUnk_11e, 0);
    Unk02020608Fn0 v1 = *(Unk02020608Fn0 *) &data_020848dc;
    a->mUnk_998 = v1;
    a->mUnk_9a0 = v1;
    a->mUnk_770 = 0;
    a->mUnk_9c4 = 0;
    a->mUnk_bc8 = 0;
    a->mUnk_bc9 = 0;
    a->mUnk_754 = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
    a->mUnk_b4 = 0;
    a->mUnk_b8 = 0;
    a->mUnk_b10 = 0;
    a->mUnk_b7e = 0;
    s8 v3 = 0;
    if (a->mUnk_7ac == 5) {
        v3 = 1;
    }
    a->mUnk_baf = v3;
    a->mUnk_9b0 = 0x8000;
    a->mUnk_b70 = 0;
    a->mUnk_ae4 = 0x1000;
    a->mUnk_ba0 = 3;
    a->mUnk_ba3 = 0;
    a->mUnk_b82 = 0;
    a->mUnk_baa = 2;
    a->mUnk_bab = 0;
    a->mUnk_ba6 = 0;
    a->mUnk_b7a = 0;
    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
    a->mUnk_c0 = -0x4000;
    a->mUnk_b72 = 0;
    a->mUnk_af4 = 0;
    a->mUnk_bc = *a->mUnk_7cc;
    func_ov010_02108c94(a);
    a->mUnk_758 = a->mUnk_6bc->mUnk_00;
    a->mUnk_af8 = a->mUnk_6bc->mUnk_38;
    a->mUnk_afc = a->mUnk_6bc->mUnk_3c;
    a->mUnk_b00 = 0x1000;
    a->mUnk_b7c = 0;
    a->mUnk_bb1 = 0;
    a->mUnk_b0c = 0;
    a->mUnk_bc1 = 0;
    s32 v2 = MUL_FIXED12_ROUNDED(a->mUnk_758, 0xe66);
    a->mUnk_f0 = v2;
    a->mUnk_f4 = v2;
    a->mUnk_f8 = v2;
    a->mUnk_bcb = 0;
    a->mUnk_b98 = 0;
    ((UnkStruct_020abcfc *) a->mUnk_1d0)->func_ov000_020ab0b0();
    s32 v4 = a->mUnk_758;
    a->mUnk_960 = MUL_FIXED12_ROUNDED(data_ov010_0212288c.mUnk_00, v4);
    a->mUnk_964 = MUL_FIXED12_ROUNDED(data_ov010_0212288c.mUnk_04, v4);
    func_ov010_02107e44(a, 0);
    *(s32 *) &a->mUnk_1d0[0x68] = (*(Unk02020608D **) &a->mUnk_1d0[0x18])->mUnk_04;
    *(s32 *) &a->mUnk_1d0[0x6c] = (*(Unk02020608D **) &a->mUnk_1d0[0x18])->mUnk_08;
    func_ov000_020a489c();
    a->mUnk_b9f = 1;
    a->mUnk_788 = 0;
    a->mUnk_78c = 0;
    a->mUnk_7b1 = 0;
    a->mUnk_7c1 = 0;
    a->mUnk_79c = 0;
    a->mUnk_7c2 = 0;
    a->mUnk_7b7 = 0;
    a->mUnk_7b8 = 0;
    a->mUnk_7b9 = 0;
    a->mUnk_7ba = 0;
    a->mUnk_7ba = 0;
    a->mUnk_b80 = 0;
    a->mUnk_bb9 = 0;
    a->mUnk_bbb = 0;
    a->mUnk_bbc = 0;
    a->mUnk_bba = 0;
    a->mUnk_b86 = 0;
    a->mUnk_bbf = 0;
    a->mUnk_bc0 = 0;
    a->mUnk_b88 = 0;
    a->mUnk_bc2 = 0;
    a->mUnk_bc4 = 0;
    a->mUnk_b8c = 0;
    a->mUnk_b90 = 0;
    a->mUnk_bc5 = 0;
    a->mUnk_bc6 = 0;
    a->mUnk_bc7 = 0;
    a->mUnk_bca = 0;
    a->mUnk_778 = 0;
    a->mUnk_77c = 0;
    a->mUnk_780 = 1;
    func_ov010_021002a0(a);
    a->mUnk_9c8 = 0;
    a->mUnk_9cc = 0;
    a->mUnk_9d0 = 0;
    a->mUnk_9d4 = 0;
    a->mUnk_9d8 = 0;
    a->mUnk_9dc = 0;
    a->mUnk_9e0[0] = 0;
    a->mUnk_9e0[1] = 0;
    a->mUnk_9e0[2] = 0;
    a->mUnk_9e0[3] = 0;
    a->mUnk_9e0[4] = 0;
    a->mUnk_9e0[5] = 0;
    a->mUnk_9e0[6] = 0;
    a->mUnk_9e0[7] = 0;
    a->mUnk_a00 = 0;
    a->mUnk_a04[0] = 0;
    a->mUnk_a04[1] = 0;
    a->mUnk_a04[2] = 0;
    a->mUnk_a04[3] = 0;
    a->mUnk_a04[4] = 0;
    a->mUnk_a04[5] = 0;
    a->mUnk_a04[6] = 0;
    a->mUnk_a04[7] = 0;
    a->mUnk_a04[8] = 0;
    a->mUnk_a04[9] = 0;
    a->mUnk_a04[10] = 0;
    a->mUnk_a04[11] = 0;
    a->mUnk_a04[12] = 0;
    a->mUnk_a04[13] = 0;
    a->mUnk_a04[14] = 0;
    a->mUnk_a04[15] = 0;
    a->mUnk_a04[16] = 0;
    a->mUnk_a04[17] = 0;
    a->mUnk_a04[18] = 0;
    a->mUnk_a04[19] = 0;
    a->mUnk_a04[20] = 0;
    a->mUnk_a04[21] = 0;
    a->mUnk_a5c = 0;
    a->mUnk_a60 = 0;
    a->mUnk_a64 = 0;
    a->mUnk_a68 = 0;
    a->mUnk_a6c = 0;
    a->mUnk_a70 = 0;
    a->mUnk_a74 = 0;
    a->mUnk_a78 = 0;
    a->mUnk_a7c = 0;
    a->mUnk_a80 = 0;
    a->mUnk_a84 = 0;
    a->mUnk_a88 = 0;
    a->mUnk_a8c = 0;
    a->mUnk_a90 = 0;
    a->mUnk_a94 = 0;
    a->mUnk_a98 = 0;
    a->mUnk_a9c = 0;
    a->mUnk_aa0 = 0;
    a->mUnk_aa4 = 0;
    a->mUnk_aa8 = 0;
    a->mUnk_aac = 0;
    a->mUnk_ab0 = 0;
    a->mUnk_ab4 = 0;
    a->mUnk_ab8 = 0;
    a->mUnk_abc = 0;
    for (s32 i = 0; i < 3; i++) {
        a->mUnk_ac0[i] = 0;
        a->mUnk_acc[i] = 0;
    }
}

static inline BOOL func_ov010_02100260_inline1(Unk02020608 *a) {
    return a->mUnk_9b0 == 0x8000;
}

static inline BOOL func_ov010_02100260_inline2(Unk02020608 *a) {
    return a->mUnk_9b0 == 0;
}

void func_ov010_02100260(Unk02020608 *a) {
    if (func_ov010_02100260_inline1(a)) {
        a->mUnk_5c.mUnk_0c = 0x100000;
        return;
    }
    if (func_ov010_02100260_inline2(a)) {
        a->mUnk_5c.mUnk_0c = -0x80000;
    }
}

void func_ov010_021002a0(Unk02020608 *a) {
    if ((a->mUnk_77c & 0x40000) == 0) {
        func_ov010_02100260(a);
    }
}

static inline BOOL func_ov010_021002c4_inline(void) {
    return data_02085a84 != 0;
}

BOOL func_ov010_021002c4(Unk02020608 *a) {
    if (!((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))
             ->func_ov011_0212db00(a->mUnk_7aa, data_ov010_02122690[a->mUnk_7aa])) {
        return 0;
    }
    if (!func_ov010_021002c4_inline()) {
        if (func_02009cb4(0x601) != 0 || func_02009cb4(0x607) != 0) {
            Unk02166f24 *v1 = (Unk02166f24 *) func_0204c0d0(0xe8);
            if (v1 != 0) {
                v1 = func_ov054_02166f24(v1);
            }
            a->mUnk_7c4 = (s32) v1;
            if (a->mUnk_7c4 == 0) {
                return 0;
            }
            if (!func_ov054_02166d14((Unk02166f24 *) a->mUnk_7c4, 0)) {
                return 0;
            }
            Unk02166f24 *v3 = (Unk02166f24 *) a->mUnk_7c4;
            v3->mUnk_b4 = a->mUnk_5c.mUnk_04;
            v3->mUnk_b8 = a->mUnk_5c.mUnk_08;
            v3->mUnk_bc = a->mUnk_5c.mUnk_0c;
        }
        if (func_02009cb4(0x603) != 0 || func_02009cb4(0x605) != 0) {
            Unk02166f24 *v2 = (Unk02166f24 *) func_0204c0d0(0xe8);
            if (v2 != 0) {
                v2 = func_ov054_02166f24(v2);
            }
            a->mUnk_7c8 = (s32) v2;
            if (a->mUnk_7c8 == 0) {
                return 0;
            }
            if (!func_ov054_02166d14((Unk02166f24 *) a->mUnk_7c8, 1)) {
                return 0;
            }
            Unk02166f24 *v4 = (Unk02166f24 *) a->mUnk_7c8;
            v4->mUnk_b4 = a->mUnk_5c.mUnk_04;
            v4->mUnk_b8 = a->mUnk_5c.mUnk_08;
            v4->mUnk_bc = a->mUnk_5c.mUnk_0c;
        }
    }
    return 1;
}

void func_ov010_02100418(Unk02020608 *a) {
    if (a->mUnk_9a0 == 0) {
        return;
    }
    (a->*a->mUnk_9a0)();
}

void func_ov010_0210045c(Unk02020608 *a, Unk02020608Fn0 b) {
    if (a->mUnk_9a0 != b) {
        a->mUnk_9a0 = b;
    }
}

void func_ov010_021004b0(Unk02020608 *a) {
    if (a->mUnk_998 == 0) {
        return;
    }
    (a->*a->mUnk_998)();
}

void func_ov010_021004fc(Unk02020608 *a, Unk02020608Fn0 b) {
    if (a->mUnk_998 != b) {
        a->mUnk_998 = b;
    }
}

static inline BOOL func_ov010_02100558_inline1(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return *a != *b;
}

static inline BOOL func_ov010_02100558_inline2(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return !func_ov010_02100558_inline1(a, b);
}

void func_ov010_02100558(Unk02020608 *a, s32 b) {
    if (a->mUnk_cc.mUnk_08 < 0xc00) {
        a->mUnk_778 &= ~0x20;
    }
    a->mUnk_b9c = a->mUnk_2bd;
    if ((a->mUnk_778 & 0x200000) == 0 && (a->mUnk_778 & 0x40400020) == 0 && (a->mUnk_77c & 0x400) == 0 &&
        a->mUnk_bbe == 0) {
        Unk02020608Fn1 v1 = *(Unk02020608Fn1 *) &data_ov010_02127970;
        if (func_ov010_02100558_inline2(&a->mUnk_980, &v1)) {
            if (a->mUnk_b4 * data_ov011_0212e230[a->mUnk_2bd] < 0) {
                a->mUnk_2bd ^= 1;
            }
        } else {
            s32 v2 = func_ov011_0212c61c(a);
            if (v2 != 0) {
                a->mUnk_2bd = data_ov011_0212e224[v2];
            }
        }
    }
    if (a->mUnk_980 == 0) {
        func_ov010_021006ac(a, data_ov010_02127d10, 0);
    }
    (a->*a->mUnk_980)(b);
}

BOOL func_ov010_021006ac(Unk02020608 *a, Unk02020608Fn1 b, s32 c) {
    if (a->mUnk_980 != b) {
        if (a->mUnk_980 != 0) {
            a->mUnk_b9e = -1;
            (a->*a->mUnk_980)(c);
        }
        func_ov010_021004fc(a, data_ov010_02127980);
        a->mUnk_7a9 = 0;
        a->mUnk_988 = a->mUnk_980;
        a->mUnk_980 = b;
        if (a->mUnk_980 != 0) {
            a->mUnk_b9e = 0;
            (a->*a->mUnk_980)(c);
        }
    }
    return 1;
}
