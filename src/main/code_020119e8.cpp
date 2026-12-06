#include "main/code_020119e8.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_0201fb30.h"
#include "code_0204430c.h"
#include "code_0204de10.h"
#include "code_0204e924.h"

u32 data_0203aeb0[451][2] = {
    {0, 0},       {0, 1},       {0, 2},       {0, 3},       {0, 4},       {0, 5},       {0, 6},       {0, 7},
    {0, 8},       {0, 9},       {0x0, 0xa},   {0x0, 0xb},   {0x0, 0xc},   {0x0, 0xd},   {0x0, 0xe},   {0x0, 0xf},
    {0x0, 0x10},  {0x0, 0x11},  {1, 0},       {1, 1},       {1, 2},       {1, 3},       {1, 4},       {1, 5},
    {1, 6},       {1, 7},       {1, 8},       {1, 9},       {0x1, 0xa},   {0x1, 0xb},   {0x1, 0xc},   {0x1, 0xd},
    {0x1, 0xe},   {0x1, 0xf},   {0x1, 0x10},  {0x1, 0x11},  {0x1, 0x12},  {0x1, 0x13},  {0x1, 0x14},  {0x1, 0x15},
    {0x1, 0x16},  {0x1, 0x17},  {0x1, 0x18},  {0x1, 0x19},  {0x1, 0x1a},  {0x1, 0x1b},  {0x1, 0x1c},  {0x1, 0x1d},
    {0x1, 0x1e},  {0x1, 0x1f},  {0x1, 0x20},  {0x1, 0x21},  {2, 0},       {2, 1},       {2, 2},       {2, 3},
    {2, 4},       {2, 5},       {2, 6},       {2, 7},       {2, 8},       {2, 9},       {3, 0},       {3, 1},
    {3, 2},       {3, 3},       {3, 4},       {3, 5},       {4, 0},       {4, 1},       {4, 2},       {4, 3},
    {4, 4},       {4, 5},       {4, 6},       {5, 0},       {5, 1},       {5, 2},       {5, 3},       {5, 4},
    {5, 5},       {5, 6},       {5, 7},       {5, 8},       {5, 9},       {0x5, 0xa},   {6, 0},       {6, 1},
    {6, 2},       {6, 3},       {6, 4},       {6, 5},       {6, 6},       {6, 7},       {7, 0},       {7, 1},
    {7, 2},       {7, 3},       {7, 4},       {7, 5},       {7, 6},       {7, 7},       {8, 0},       {8, 1},
    {9, 0},       {9, 1},       {0xa, 0x0},   {0xa, 0x1},   {0xa, 0x2},   {0xa, 0x3},   {0xb, 0x0},   {0xb, 0x1},
    {0xb, 0x2},   {0xb, 0x3},   {0xb, 0x4},   {0xb, 0x5},   {0xb, 0x6},   {0xb, 0x7},   {0xb, 0x8},   {0xb, 0x9},
    {0xb, 0xa},   {0xb, 0xb},   {0xb, 0xc},   {0xb, 0xd},   {0xb, 0xe},   {0xc, 0x0},   {0xc, 0x1},   {0xd, 0x0},
    {0xe, 0x0},   {0xe, 0x1},   {0xe, 0x2},   {0xe, 0x3},   {0xe, 0x4},   {0xe, 0x5},   {0xe, 0x6},   {0xe, 0x7},
    {0xe, 0x8},   {0xe, 0x9},   {0xe, 0xa},   {0xe, 0xb},   {0xe, 0xc},   {0xe, 0xd},   {0xe, 0xe},   {0xe, 0xf},
    {0xe, 0x10},  {0xf, 0x0},   {0xf, 0x1},   {0xf, 0x2},   {0xf, 0x3},   {0xf, 0x4},   {0xf, 0x5},   {0xf, 0x6},
    {0xf, 0x7},   {0xf, 0x8},   {0xf, 0x9},   {0xf, 0xa},   {0xf, 0xb},   {0x10, 0x0},  {0x10, 0x1},  {0x10, 0x2},
    {0x10, 0x3},  {0x10, 0x4},  {0x11, 0x0},  {0x11, 0x1},  {0x11, 0x2},  {0x11, 0x3},  {0x11, 0x4},  {0x11, 0x5},
    {0x11, 0x6},  {0x11, 0x7},  {0x11, 0x8},  {0x11, 0x9},  {0x11, 0xa},  {0x11, 0xb},  {0x11, 0xc},  {0x12, 0x0},
    {0x12, 0x1},  {0x12, 0x2},  {0x12, 0x3},  {0x13, 0x0},  {0x13, 0x1},  {0x13, 0x2},  {0x13, 0x3},  {0x13, 0x4},
    {0x13, 0x5},  {0x13, 0x6},  {0x14, 0x0},  {0x14, 0x1},  {0x14, 0x2},  {0x14, 0x3},  {0x14, 0x4},  {0x14, 0x5},
    {0x14, 0x6},  {0x14, 0x7},  {0x15, 0x0},  {0x15, 0x1},  {0x15, 0x2},  {0x15, 0x3},  {0x15, 0x4},  {0x16, 0x0},
    {0x16, 0x1},  {0x16, 0x2},  {0x16, 0x3},  {0x16, 0x4},  {0x16, 0x5},  {0x16, 0x6},  {0x16, 0x7},  {0x16, 0x8},
    {0x17, 0x0},  {0x17, 0x1},  {0x17, 0x2},  {0x17, 0x3},  {0x17, 0x4},  {0x17, 0x5},  {0x17, 0x6},  {0x17, 0x7},
    {0x17, 0x8},  {0x17, 0x9},  {0x17, 0xa},  {0x17, 0xb},  {0x17, 0xc},  {0x17, 0xd},  {0x17, 0xe},  {0x17, 0xf},
    {0x17, 0x10}, {0x17, 0x11}, {0x17, 0x12}, {0x17, 0x13}, {0x18, 0x0},  {0x19, 0x0},  {0x19, 0x1},  {0x19, 0x2},
    {0x19, 0x3},  {0x19, 0x4},  {0x19, 0x5},  {0x19, 0x6},  {0x19, 0x7},  {0x19, 0x8},  {0x19, 0x9},  {0x19, 0xa},
    {0x19, 0xb},  {0x1a, 0x0},  {0x1b, 0x0},  {0x1b, 0x1},  {0x1b, 0x2},  {0x1c, 0x0},  {0x1c, 0x1},  {0x1c, 0x2},
    {0x1c, 0x3},  {0x1c, 0x4},  {0x1c, 0x5},  {0x1c, 0x6},  {0x1c, 0x7},  {0x1c, 0x8},  {0x1c, 0x9},  {0x1c, 0xa},
    {0x1c, 0xb},  {0x1c, 0xc},  {0x1c, 0xd},  {0x1c, 0xe},  {0x1c, 0xf},  {0x1c, 0x10}, {0x1c, 0x11}, {0x1c, 0x12},
    {0x1c, 0x13}, {0x1c, 0x14}, {0x1c, 0x15}, {0x1c, 0x16}, {0x1c, 0x17}, {0x1c, 0x18}, {0x1c, 0x19}, {0x1c, 0x1a},
    {0x1c, 0x1b}, {0x1c, 0x1c}, {0x1c, 0x1d}, {0x1c, 0x1e}, {0x1c, 0x1f}, {0x1c, 0x20}, {0x1d, 0x0},  {0x1d, 0x1},
    {0x1d, 0x2},  {0x1d, 0x3},  {0x1d, 0x4},  {0x1d, 0x5},  {0x1d, 0x6},  {0x1d, 0x7},  {0x1d, 0x8},  {0x1d, 0x9},
    {0x1d, 0xa},  {0x1d, 0xb},  {0x1d, 0xc},  {0x1d, 0xd},  {0x1d, 0xe},  {0x1d, 0xf},  {0x1d, 0x10}, {0x1d, 0x11},
    {0x1d, 0x12}, {0x1d, 0x13}, {0x1d, 0x14}, {0x1d, 0x15}, {0x1d, 0x16}, {0x1d, 0x17}, {0x1d, 0x18}, {0x1d, 0x19},
    {0x1d, 0x1a}, {0x1d, 0x1b}, {0x1d, 0x1c}, {0x1d, 0x1d}, {0x1d, 0x1e}, {0x1d, 0x1f}, {0x1d, 0x20}, {0x1d, 0x21},
    {0x1d, 0x22}, {0x1d, 0x23}, {0x1d, 0x24}, {0x1d, 0x25}, {0x1d, 0x26}, {0x1d, 0x27}, {0x1d, 0x28}, {0x1d, 0x29},
    {0x1e, 0x0},  {0x1e, 0x1},  {0x1e, 0x2},  {0x1e, 0x3},  {0x1e, 0x4},  {0x1e, 0x5},  {0x1e, 0x6},  {0x1f, 0x0},
    {0x1f, 0x1},  {0x1f, 0x2},  {0x1f, 0x3},  {0x1f, 0x4},  {0x1f, 0x5},  {0x1f, 0x6},  {0x1f, 0x7},  {0x1f, 0x8},
    {0x1f, 0x9},  {0x1f, 0xa},  {0x1f, 0xb},  {0x1f, 0xc},  {0x1f, 0xd},  {0x1f, 0xe},  {0x1f, 0xf},  {0x1f, 0x10},
    {0x1f, 0x11}, {0x1f, 0x12}, {0x1f, 0x13}, {0x1f, 0x14}, {0x1f, 0x15}, {0x1f, 0x16}, {0x1f, 0x17}, {0x1f, 0x18},
    {0x1f, 0x19}, {0x1f, 0x1a}, {0x1f, 0x1b}, {0x1f, 0x1c}, {0x1f, 0x1d}, {0x1f, 0x1e}, {0x1f, 0x1f}, {0x1f, 0x20},
    {0x1f, 0x21}, {0x1f, 0x22}, {0x1f, 0x23}, {0x1f, 0x24}, {0x1f, 0x25}, {0x1f, 0x26}, {0x1f, 0x27}, {0x1f, 0x28},
    {0x1f, 0x29}, {0x1f, 0x2a}, {0x1f, 0x2b}, {0x1f, 0x2c}, {0x1f, 0x2d}, {0x1f, 0x2e}, {0x1f, 0x2f}, {0x1f, 0x30},
    {0x1f, 0x31}, {0x1f, 0x32}, {0x1f, 0x33}, {0x1f, 0x34}, {0x1f, 0x35}, {0x1f, 0x36}, {0x1f, 0x37}, {0x1f, 0x38},
    {0x20, 0x0},  {0x20, 0x1},  {0x20, 0x2},  {0x20, 0x3},  {0x20, 0x4},  {0x20, 0x5},  {0x20, 0x6},  {0x20, 0x7},
    {0x20, 0x8},  {0x21, 0x0},  {0x21, 0x1},  {0x21, 0x2},  {0x21, 0x3},  {0x21, 0x4},  {0x21, 0x5},  {0x21, 0x6},
    {0x22, 0x0},  {0x22, 0x1},  {0x22, 0x2},  {0x22, 0x3},  {0x22, 0x4},  {0x22, 0x5},  {0x22, 0x6},  {0x22, 0x7},
    {0x22, 0x8},  {0x22, 0x9},  {0x22, 0xa},  {0x22, 0xb},  {0x22, 0xc},  {0x23, 0x0},  {0x23, 0x1},  {0x23, 0x2},
    {0x23, 0x3},  {0x23, 0x4},  {0x24, 0x0},  {0x24, 0x1},  {0x24, 0x2},  {0x25, 0x0},  {0x25, 0x1},  {0x25, 0x2},
    {0x25, 0x3},  {0x25, 0x4},  {0x25, 0x5},  {0x25, 0x6},  {0x25, 0x7},  {0x25, 0x8},  {0x26, 0x0},  {0x26, 0x1},
    {0x26, 0x2},  {0x26, 0x3},  {0x26, 0x4},  {0x26, 0x5},  {0x26, 0x6},  {0x26, 0x7},  {0x26, 0x8},  {0x27, 0x0},
    {0x27, 0x1},  {0x27, 0x2},  {0x27, 0x3},  {0x27, 0x4},  {0x27, 0x5},  {0x27, 0x6},  {0x27, 0x7},  {0x28, 0x0},
    {0x28, 0x1},  {0x28, 0x2},  {0, 0}};

void func_02012624(void) {
    data_02088b58 = 0;
}

void func_020125e8(void) {
    func_0204f2e0(func_02044a6c(0xc0000), 0xc0000);
    func_0204f1dc(func_02044a8c(0x1000, 32), 0x1000);
    func_0204f2d4();
    func_02012714();
}

void func_020125d4(void) {
    func_0204f20c(data_02037450);
}

void func_020125c4(void) {
    SetCurrentSoundArchive(0);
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
    func_0204db48(data_02088b94);
    func_02011f5c();
}

BOOL func_02012398(u32 a, UnkStruct_02039208 *b) {
    return func_02012038(data_0203aeb0[a][0], data_0203aeb0[a][1], b, 127, 0);
}

void func_02012354(u32 a, UnkStruct_02039208 *b, s32 c) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb0[a][1], b, c, 0);
}

void func_02012314(u32 a, UnkStruct_02039208 *b) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb0[a][1], b, 127, 1);
}

void func_020122d0(u32 a, UnkStruct_02039208 *b, s32 c) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb0[a][1], b, c, 1);
}

void func_02012290(u32 a, UnkStruct_02039208 *b) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb0[a][1], b, 127, 2);
}

void func_0201224c(u32 a, UnkStruct_02039208 *b, s32 c) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb0[a][1], b, c, 2);
}

void func_0201220c(u32 a, UnkStruct_02039208 *b) {
    func_02012038(data_0203aeb0[a][0], data_0203aeb0[a][1], b, 127, 1);
}

void func_020121e4(u32 a) {
    func_0204dd74(data_0203aeb0[a][1], data_0203aeb0[a][0]);
}

BOOL func_02012038(u32 a, u32 b, UnkStruct_02039208 *c, s32 d, s32 e) {
    s32 f[3];

    if (a == 41) {
        return 0;
    }
    if (c != NULL) {
        if (c->z == 0x76543210) {
            f[0] = c->x;
            f[1] = c->y;
        } else {
            s32 g = data_02085aa4;

            if (g == -1) {
                f[0] = (c->x - data_ov000_020cae1c[data_02085a7c]) >> 12;
            } else {
                s32 h = c->x & g;
                s32 i = data_ov000_020cae1c[data_02085a7c];

                if (i > h) {
                    h += g + 1;
                }
                f[0] = (h - i) >> 12;
            }
            f[1] = -(c->y + data_ov000_020cad94[data_02085a7c]) >> 12;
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
    s64 a = data_ov000_020cadb4[data_02085a7c];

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

void func_02011c84(const u32 *a, const u32 *b) {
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
    SetThreePlayersPlayableSeqCount(2);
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
        SetThreePlayersPlayableSeqCount(func_020202a0());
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
        if (func_ov000_020ad01c(data_ov000_020cad40, data_0208b168[2]->mUnk_02) != 0) {
            if (CreatePlayerHeapAndSaveState() != 0) {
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
