#include "ov010/code_020fec28.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov010_020fec28(Unk02020608 *a) {
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08 + a->mUnk_7f0, a->mUnk_5c.mUnk_0c);
    func_02022b64(0x87, &v1);
    func_02022b64(0x88, &v1);
}

void func_ov010_020fec84(Unk02020608 *a) {
    if (a->mUnk_768 - a->mUnk_5c.mUnk_08 > 0x18000) {
        func_ov010_020fecb0(a);
    }
}

void func_ov010_020fecb0(Unk02020608 *a) {
    func_02022b64(0xee, &a->mUnk_5c);
    func_02022b64(0xef, &a->mUnk_5c);
}

static inline BOOL func_ov010_020fecd4_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

void func_ov010_020fecd4(Unk02020608 *a) {
    if ((a->mUnk_788 & 0x400000) != 0) {
        return;
    }
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c + 0x40000);
    if (func_ov010_020fecd4_inline(a)) {
        func_02022b64(0x2d, &v1);
        func_02022b64(0x2e, &v1);
        func_02022b64(0x2f, &v1);
        func_02022b64(0x30, &v1);
        func_02022b64(0x31, &v1);
    } else {
        func_02022b64(0xe1, &v1);
    }
}

void func_ov010_020fed8c(Unk02020608 *a) {
    if ((a->mUnk_788 & 0x400000) != 0) {
        return;
    }
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c + 0x40000);
    func_02022b64(0xe2, &v1);
}

void func_ov010_020fede8(Unk02020608 *a) {
    if ((a->mUnk_788 & 0x430000) != 0) {
        return;
    }
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c + 0x40000);
    func_02022b64(0x34, &v1);
}

void func_ov010_020fee44(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    if (a->mUnk_b4 > 0) {
        a->mUnk_aa4 = func_02022890(a->mUnk_aa4, 0x33, v1, 0, 0, 0, 0);
    } else if (a->mUnk_b4 < 0) {
        a->mUnk_aa8 = func_02022890(a->mUnk_aa8, 0x32, v1, 0, 0, 0, 0);
    }
}

void func_ov010_020feee4(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    a->mUnk_a70 = func_02022890(a->mUnk_a70, 0xc1, v1, 0, 0, 0, 0);
    a->mUnk_a74 = func_02022890(a->mUnk_a74, 0xc2, v1, 0, 0, 0, 0);
}

void func_ov010_020fef6c(Unk02020608 *a) {
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c + 0x40000);
    if (a->mUnk_b4 > 0) {
        a->mUnk_a04[21] = func_02022890(a->mUnk_a04[21], 0xc4, v1, 0, 0, 0, 0);
        a->mUnk_a5c = func_02022890(a->mUnk_a5c, 0xc6, v1, 0, 0, 0, 0);
        a->mUnk_a60 = func_02022890(a->mUnk_a60, 0xc8, v1, 0, 0, 0, 0);
    } else if (a->mUnk_b4 < 0) {
        a->mUnk_a64 = func_02022890(a->mUnk_a64, 0xc3, v1, 0, 0, 0, 0);
        a->mUnk_a68 = func_02022890(a->mUnk_a68, 0xc5, v1, 0, 0, 0, 0);
        a->mUnk_a6c = func_02022890(a->mUnk_a6c, 0xc7, v1, 0, 0, 0, 0);
    }
}

static inline BOOL func_ov010_020ff0a0_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

void func_ov010_020ff0a0(Unk02020608 *a) {
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c + 0x40000);
    if (func_ov010_020ff0a0_inline(a)) {
        if ((a->mUnk_788 & 0x30000) == 0) {
            if (a->mUnk_b4 < 0) {
                a->mUnk_a80 = func_02022890(a->mUnk_a80, 0x37, v1, 0, 0, 0, 0);
                a->mUnk_a84 = func_02022890(a->mUnk_a84, 0x38, v1, 0, 0, 0, 0);
            } else if (a->mUnk_b4 > 0) {
                a->mUnk_a78 = func_02022890(a->mUnk_a78, 0x35, v1, 0, 0, 0, 0);
                a->mUnk_a7c = func_02022890(a->mUnk_a7c, 0x36, v1, 0, 0, 0, 0);
            }
        }
    } else {
        func_020226e4(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    }
}

void func_ov010_020ff1c8(Unk02020608 *a) {
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) a)->func_ov000_020a0728();
    v1.mUnk_0c += 0x40000;
    for (s32 i = 0; i < 3; i++) {
        if (a->mUnk_b92[i] != 0) {
            if (a->mUnk_7ac == 0 || a->mUnk_7ac == 4) {
                a->mUnk_acc[i] = func_02022890(a->mUnk_acc[i], 0x81, v1, 0, 0, 0, 0);
            } else {
                a->mUnk_ac0[i] = func_02022890(a->mUnk_ac0[i], 0x80, v1, 0, 0, 0, 0);
            }
            a->mUnk_b92[i] = a->mUnk_b92[i] - 1;
        } else {
            a->mUnk_ac0[i] = 0;
            a->mUnk_acc[i] = 0;
        }
    }
}

static inline BOOL func_ov010_020ff2d4_inline1(Unk02020608 *a) {
    return a->mUnk_7a9 == 7;
}

BOOL func_ov010_020ff2d4(Unk02020608 *a) {
    if (!func_ov010_020ff2d4_inline1(a)) {
        if (data_0208b334[a->mUnk_11e] != 0) {
            data_0208b334[a->mUnk_11e]--;
            if (a->mUnk_11e == data_02085a7c) {
                if (data_0208b334[a->mUnk_11e] == 0) {
                    if (data_0208b350[a->mUnk_11e] <= 60) {
                        func_ov011_0212b710(a);
                    } else {
                        func_ov011_0212b740(a, 2);
                    }
                }
            }
        }
        if (data_0208b350[a->mUnk_11e] != 0) {
            data_0208b350[a->mUnk_11e]--;
            if (a->mUnk_11e == data_02085a7c) {
                if (data_0208b350[a->mUnk_11e] == 60) {
                    if (data_0208b334[a->mUnk_11e] == 0) {
                        func_ov011_0212b710(a);
                    } else {
                        func_ov011_0212b740(a, 3);
                    }
                }
            }
        }
    }
    s32 v1 = data_0208b334[a->mUnk_11e];
    if (v1 != 0) {
        if (v1 < 240) {
            u16 v2;
            u16 v3;
            if (((v1 >> 3) & 1) != 0) {
                v2 = 0;
                v3 = 0x3e0;
            } else {
                v2 = data_ov000_020caa30;
                v3 = data_ov000_020caa2c;
            }
            ((UnkStruct_020e9170 *) ((u8 *) a + 0x6f4))->func_ov010_020e9018(v2, 0x20);
            ((UnkStruct_020e9170 *) ((u8 *) a + 0x70c))->func_ov010_020e9018(v3, 0x20);
        }
        func_ov010_020fda30(a);
    } else {
        if (func_ov010_020ff0a0_inline(a)) {
            func_ov011_0212b9ac(a, 1);
            a->mUnk_79c = 0x7f;
            a->mUnk_bc1 = 1;
            if (data_ov010_0212ae75[a->mUnk_11e][0] != 0) {
                data_ov010_0212ae75[a->mUnk_11e][0]--;
            }
        }
        ((UnkStruct_020e9170 *) ((u8 *) a + 0x6f4))->func_ov010_020e9018(data_ov000_020caa30, 0x20);
        ((UnkStruct_020e9170 *) ((u8 *) a + 0x70c))->func_ov010_020e9018(data_ov000_020caa2c, 0x20);
    }
    if (data_0208b350[a->mUnk_11e] > 10) {
        a->mUnk_7b5 = 1;
        if (data_0208b350[a->mUnk_11e] > 25) {
            func_ov010_020fdad0(a);
        }
        return 1;
    }
    func_ov011_0212b984(a);
    if (data_0208b350[a->mUnk_11e] != 0) {
        a->mUnk_145 = 2;
    }
    a->mUnk_7b9 = 0;
    a->mUnk_145 = 0;
    if ((a->mUnk_77c & 8) != 0) {
        a->mUnk_7b5 = 0;
    } else if (func_ov010_020ff2d4_inline1(a)) {
        a->mUnk_7b5 = 1;
    } else if (a->mUnk_b76 >= 60) {
        if ((data_02088bd4 & 4) != 0) {
            a->mUnk_7b5 = 0;
        } else {
            a->mUnk_7b5 = 1;
        }
    } else if ((a->mUnk_784 & 2) == 0 && a->mUnk_79c != 0) {
        s32 v4 = a->mUnk_79c;
        s32 v5;
        if (v4 < 30) {
            v5 = 2;
        } else {
            v5 = 4;
        }
        if ((v4 & v5) != 0) {
            a->mUnk_7b5 = 0;
        } else {
            a->mUnk_7b5 = 1;
        }
    } else {
        a->mUnk_7b5 = 1;
    }
    return 0;
}

static inline BOOL func_ov010_020ff638_inline(Unk02020608 *a) {
    return a->mUnk_9b0 == 0;
}

void func_ov010_020ff638(Unk02020608 *a) {
    if (func_ov010_020ff638_inline(a)) {
        a->mUnk_8b8 = 0;
    } else {
        a->mUnk_8b8 = 1;
    }
    func_ov010_02109600(a);
    func_ov000_020a44b0((UnkStruct_020a4820 *) ((u8 *) a + 0x814), 0);
}

void func_ov010_020ff684(Unk02020608 *a) {
    if (func_ov010_020ff638_inline(a)) {
        a->mUnk_8b8 = 1;
    } else {
        a->mUnk_8b8 = 0;
    }
    func_ov010_02109600(a);
    func_ov000_020a44b0((UnkStruct_020a4820 *) ((u8 *) a + 0x814), 0);
}

static inline BOOL func_ov010_020ff6d0_inline1(Unk02020608 *a) {
    return a->mUnk_9b0 == 0x8000;
}

static inline BOOL func_ov010_020ff6d0_inline2(Unk02020608 *a) {
    return a->mUnk_9b0 == 0;
}

void func_ov010_020ff6d0(Unk02020608 *a) {
    if ((a->mUnk_77c & 0x200000) != 0) {
        return;
    }
    if ((a->mUnk_788 & 0x3c0) == 0) {
        a->mUnk_1c4 = 0xff;
        a->mUnk_287 = 0xff;
        a->mUnk_2b8 = 0xff;
    } else if (func_ov010_020ff6d0_inline1(a)) {
        a->mUnk_1c4 = 0;
        a->mUnk_287 = 0;
        a->mUnk_2b8 = 0;
    } else if (func_ov010_020ff6d0_inline2(a)) {
        a->mUnk_1c4 = 1;
        a->mUnk_287 = 1;
        a->mUnk_2b8 = 1;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &a->mUnk_120);
}

static inline BOOL func_ov010_020ff75c_inline1(Unk02020608 *a) {
    return a->mUnk_7a9 == 5;
}

static inline BOOL func_ov010_020ff75c_inline2(void) {
    return data_02085a84 != 0;
}

BOOL func_ov010_020ff75c(Unk02020608 *a) {
    if (((data_ov000_020ca8b4 + 0xfff) >> 12) == 0) {
        if (!func_ov010_020ff75c_inline1(a)) {
            if (func_ov010_020ff75c_inline2()) {
                func_ov010_0211eda0(a, data_ov010_021278d8, 0);
            } else {
                func_ov010_0211eda0(a, data_ov010_02127aa0, 0);
                func_ov000_020a0b64(0x12, func_ov010_020fb5dc(3, a->mUnk_7aa, 0), 0, 0, 0, 0);
            }
            return 1;
        }
    }
    return 0;
}

void func_ov010_020ff838(Unk02020608 *a) {
    func_ov010_0210407c(a);
    if ((a->mUnk_788 & 0x20) != 0) {
        a->mUnk_780 &= ~0x80000;
    }
}
