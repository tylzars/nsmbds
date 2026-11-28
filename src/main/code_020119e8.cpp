#include "main/code_020119e8.h"

void func_02012624(void) {
    data_02088b58 = 0;
}

void func_020125e8(void) {
    func_0204f2e0((s32) func_02044a6c(0xc0000), 0xc0000);
    func_0204f1dc((s32) func_02044a8c(0x1000, 32), 0x1000);
    func_0204f2d4();
    func_02012714();
}

void func_020125d4(void) {
    func_0204f20c((s32) data_02037450);
}

void func_020125c4(void) {
    func_0204da6c(0);
}

void func_020123d8(void) {
    if (data_02088b54 & 1) {
        return;
    }
    if (data_02088b8c[data_02085a7c] == 0 && (data_02088b54 & 2) == 0) {
        if (data_02088b68 == -2 && data_02088b7c != 0 && data_02088b78 != 0) {
            if (--data_02088b7c == 0) {
                data_02088b68 = -3;
            }
        }
        if (data_02088b68 != -2) {
            if (data_02088b68 != data_02088b80 || data_02088b68 == 18) {
                data_02088b7c = 0;
                if (data_02088b68 == -1) {
                    if (data_02088b80 == data_02088b88) {
                        if (data_02088b88 == 18) {
                            if (data_02088b50 != 0) {
                                data_02088b50--;
                            }
                        } else {
                            data_02088b50 = 0;
                        }
                        if (data_02088b50 != 0) {
                            data_02088b68 = data_02088b88;
                        } else {
                            func_02011e3c(30);
                            data_02088b7c = 60;
                        }
                    } else {
                        data_02088b68 = data_02088b80;
                    }
                } else if (data_02088b68 == -3) {
                    func_02011e7c(data_02088b70, 0);
                    data_02088b68 = -1;
                } else if (data_02088b68 == 18) {
                    data_02088b50++;
                    func_02011e7c(data_02088b68, 1);
                } else {
                    data_02088b50 = 0;
                    func_02011e7c(data_02088b68, 0);
                }
                data_02088b80 = data_02088b68;
                data_02088b68 = -2;
            }
        }
    }
    func_0204e924();
    func_0204db48((s32 *) data_02088b94);
    func_02011f5c();
}

BOOL func_02012398(u32 a, Unk02012038 *b) {
    return func_02012038(data_0203aeb0[a][0], data_0203aeb4[a][0], (UnkStruct_02039208 *) b, 127, 0);
}

void func_02012354(u32 a, UnkStruct_02039208 *b, s32 c) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb4[a][0], b, c, 0);
}

void func_02012314(u32 a, UnkStruct_02039208 *b) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb4[a][0], b, 127, 1);
}

void func_020122d0(u32 a, UnkStruct_02039208 *b, s32 c) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb4[a][0], b, c, 1);
}

void func_02012290(u32 a, UnkStruct_02039208 *b) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb4[a][0], b, 127, 2);
}

void func_0201224c(u32 a, UnkStruct_02039208 *b, s32 c) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb4[a][0], b, c, 2);
}

void func_0201220c(u32 a, UnkStruct_02039208 *b) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb4[a][0], b, 127, 1);
}

void func_020121e4(u32 a) {
    func_0204dd74(data_0203aeb4[a][0], data_0203aeb0[a][0]);
}

BOOL func_02012038(u32 a, u32 b, UnkStruct_02039208 *c, s32 d, s32 e) {
    s32 f[3];

    if (a == 41) {
        return 0;
    }
    if (c != NULL) {
        if (c->mUnk_0c == 0x76543210) {
            f[0] = c->mUnk_04;
            f[1] = c->mUnk_08;
        } else {
            s32 g = data_02085aa4;

            if (g == -1) {
                f[0] = (c->mUnk_04 - data_020cae1c[data_02085a7c]) >> 12;
            } else {
                s32 h = c->mUnk_04 & g;
                s32 i = data_020cae1c[data_02085a7c];

                if (i > h) {
                    h += g + 1;
                }
                f[0] = (h - i) >> 12;
            }
            f[1] = -(c->mUnk_08 + data_020cad94[data_02085a7c]) >> 12;
        }
        if (f[0] < data_02088ba4[0]) {
            return 0;
        }
        if (f[0] > data_02088ba4[1]) {
            return 0;
        }
        if (f[1] < data_02088ba4[2]) {
            return 0;
        }
        if (f[1] > data_02088ba4[3]) {
            return 0;
        }
        f[2] = d;
        func_0204e2f8(b, a, f, e);
    } else if (d != 127) {
        f[2] = d;
        f[0] = 128;
        f[1] = 96;
        func_0204e2f8(b, a, f, e);
    } else {
        func_0204e2f8(b, a, NULL, e);
    }
    return 1;
}

void func_02011f5c(void) {
    s64 a = data_020cadb4[data_02085a7c];

    data_02088ba4[0] = (a * -128 + 0x800) >> 12;
    data_02088ba4[1] = (a * 0x17f + 0x800) >> 12;
    data_02088ba4[2] = (a * -63 + 0x800) >> 12;
    data_02088ba4[3] = (a * 0x11f + 0x800) >> 12;
}

s32 func_02011f04(s32 a) {
    data_02088b70 = a & 127;
    if (a & 128) {
        return 0;
    }
    if (data_02088b80 != -1) {
        return 0;
    }
    return func_02011e7c(a, 0);
}

s32 func_02011e7c(s32 a, s32 b) {
    s32 c;

    data_02088b80 = -1;
    if (data_02088f34 != 0) {
        return 0;
    }
    c = 0;
    if (data_02088b64 != a || b != 0) {
        if (a < 112) {
            data_02088b64 = a;
            c = func_0204e5ac(a);
            func_0204e52c(data_02088b4c);
        } else {
            func_02011e3c(0);
        }
    }
    return c;
}

void func_02011e3c(s32 a) {
    data_02088b64 = -1;
    data_02088b68 = -2;
    data_02088b80 = -1;
    func_0204e420(a);
}

static inline BOOL func_02011df4_inline(void) {
    return data_02088b80 == -1;
}

void func_02011df4(s32 a) {
    if (func_02011df4_inline()) {
        func_02011e3c(a);
    }
    data_02088b74 = 1;
}

BOOL func_02011dd4(void) {
    return func_0204e3f8() == 0;
}

void func_02011dc4(s32 a) {
    data_02088b68 = a;
}

void func_02011d94(s32 a) {
    if (data_02088b80 == a) {
        data_02088b68 = -1;
        data_02088b88 = a;
    }
}

s32 func_02011d60(u16 a) {
    if (data_02088b4c == a) {
        return 0;
    }
    data_02088b4c = a;
    return func_0204e52c(a);
}

void func_02011d40(void) {
    func_02011e3c(0);
    func_0204dd00(0);
}

void func_02011d24(s32 a) {
    func_0204ef04();
    func_0204eda8(a);
    func_02012714();
}

void func_02011ce4(s32 a, s32 b) {
    func_0204ef04();
    if (a != 112) {
        func_0204f194(a);
    }
    if (b != 57) {
        func_0204eda8(b);
    }
    func_02012714();
}

void func_02011c84(u32 *a, u32 *b) {
    func_0204ef04();
    if (a != NULL) {
        for (;;) {
            if (*a == 112) {
                break;
            }
            func_0204f194(*a);
            a++;
        }
    }
    if (b != NULL) {
        for (;;) {
            if (*b == 57) {
                break;
            }
            func_0204eda8(*b);
            b++;
        }
    }
    func_02012714();
}

void func_02011c64(void) {
    func_0204eda8(6);
    func_0204dae8(2);
}

void func_02011c34(s32 a) {
    func_0204ef04();
    if (a != -1) {
        func_0204f194(a);
    }
    func_0204eda8(0);
    func_02012714();
}

void func_02011bf8(u32 *a) {
    func_0204ef04();
    if (a != NULL) {
        for (;;) {
            if (*a == 112) {
                break;
            }
            func_0204f194(*a);
            a++;
        }
    }
    func_0204eda8(0);
    func_02012714();
}

void func_02011b84(void) {
    s32 a;

    if (data_02088b5c == 0) {
        func_02011acc();
    }
    a = data_0208b168[0]->mUnk_1a;
    if (a == 0) {
        a = 7;
    }
    if (a >= 57) {
        a = 0;
    }
    if (data_02088b60 != a) {
        func_0204ee14();
        func_0204eda8(a);
        func_0204dae8(func_020202a0());
        data_02088b60 = a;
    }
    func_02012624();
}

void func_02011b64(void) {
    func_0204ef04();
    func_0204eda8(1);
    func_02012714();
}

void func_02011acc(void) {
    if (data_02085a90 == -2) {
        return;
    }
    if (data_02088b74 == 0) {
        return;
    }
    if (data_02088b6c != 0) {
        ((void (*)(void)) func_0204ee84)();
    }
    func_0204f194(func_0201e020(data_02085a7c));
    data_02088b6c = 1;
    data_02088b74 = 0;
    data_02088b60 = 57;
}

static inline BOOL func_020119e8_inline(void) {
    return data_02085a84 != 0;
}

void func_020119e8(void) {
    func_0204ef04();
    data_02088b5c = 0;
    if (data_02085a90 != -2) {
        if (func_ov000_020ad01c(data_020cad40, data_0208b168[2]->mUnk_02) != 0) {
            if (func_0204da18() != 0) {
                data_02088b5c = 1;
            }
        }
        if (data_02088b5c == 0) {
            func_0204f194(4);
            func_0204f194(28);
            func_0204f194(5);
            func_0204f194(2);
            func_0204f194(3);
            func_0204f194(18);
            if (func_020119e8_inline()) {
                func_0204f194(8);
            }
        }
    }
    func_02012638();
}
