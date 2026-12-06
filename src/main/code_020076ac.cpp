#include "main/code_020076ac.h"
#include "registers.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "code_01ff80e0.h"
#include "code_02060e68.h"
#include "code_01ffa438.h"
#include "code_01ffc968.h"

static inline BOOL func_02007e34_inline(u8 v) {
    return (v & 1) == 0;
}

u32 data_02039f80[192] = {
    0xc0000, 0xbfff5, 0xbffd5, 0xbffa0, 0xbff55, 0xbfef5, 0xbfe80, 0xbfdf5, 0xbfd55, 0xbfca0, 0xbfbd5, 0xbfaf4, 0xbf9fe,
    0xbf8f3, 0xbf7d3, 0xbf69c, 0xbf551, 0xbf3ef, 0xbf278, 0xbf0ec, 0xbef4a, 0xbed92, 0xbebc4, 0xbe9e1, 0xbe7e8, 0xbe5d9,
    0xbe3b4, 0xbe179, 0xbdf28, 0xbdcc2, 0xbda45, 0xbd7b2, 0xbd508, 0xbd249, 0xbcf73, 0xbcc87, 0xbc984, 0xbc66b, 0xbc33b,
    0xbbff5, 0xbbc98, 0xbb924, 0xbb599, 0xbb1f8, 0xbae3f, 0xbaa6f, 0xba688, 0xba289, 0xb9e74, 0xb9a46, 0xb9601, 0xb91a5,
    0xb8d30, 0xb88a4, 0xb83ff, 0xb7f43, 0xb7a6e, 0xb7581, 0xb707b, 0xb6b5d, 0xb6626, 0xb60d6, 0xb5b6d, 0xb55eb, 0xb504f,
    0xb4a9a, 0xb44cc, 0xb3ee4, 0xb38e1, 0xb32c5, 0xb2c8e, 0xb263e, 0xb1fd2, 0xb194c, 0xb12aa, 0xb0bee, 0xb0516, 0xafe23,
    0xaf714, 0xaefe9, 0xae8a1, 0xae13e, 0xad9bd, 0xad220, 0xaca66, 0xac28f, 0xaba99, 0xab286, 0xaaa55, 0xaa206, 0xa9998,
    0xa910b, 0xa885e, 0xa7f92, 0xa76a7, 0xa6d9b, 0xa646e, 0xa5b21, 0xa51b2, 0xa4822, 0xa3e70, 0xa349c, 0xa2aa5, 0xa208b,
    0xa164e, 0xa0bec, 0xa0166, 0x9f6bc, 0x9ebec, 0x9e0f6, 0x9d5da, 0x9ca98, 0x9bf2e, 0x9b39c, 0x9a7e2, 0x99bff, 0x98ff3,
    0x983bc, 0x9775a, 0x96acd, 0x95e14, 0x9512e, 0x9441b, 0x936d9, 0x92968, 0x91bc7, 0x90df5, 0x8fff2, 0x8f1bc, 0x8e352,
    0x8d4b4, 0x8c5e1, 0x8b6d7, 0x8a795, 0x8981a, 0x88865, 0x87875, 0x86848, 0x857dd, 0x84733, 0x83648, 0x8251a, 0x813a8,
    0x801f0, 0x7eff0, 0x7dda6, 0x7cb11, 0x7b82e, 0x7a4fa, 0x79174, 0x77d99, 0x76966, 0x754d9, 0x73fee, 0x72aa3, 0x714f3,
    0x6fedb, 0x6e858, 0x6d165, 0x6b9fd, 0x6a21d, 0x689be, 0x670db, 0x6576e, 0x63d70, 0x622db, 0x607a6, 0x5ebc9, 0x5cf3a,
    0x5b1ef, 0x593dc, 0x574f5, 0x5552b, 0x5346d, 0x512aa, 0x4efcc, 0x4cbbc, 0x4a65c, 0x47f8e, 0x4572a, 0x42d03, 0x400e0,
    0x3d27d, 0x3a184, 0x36d86, 0x335f0, 0x2f9fa, 0x2b881, 0x26fcb, 0x21cef, 0x1ba40, 0x13920};

BOOL UnkStruct_020076ac::func_02007e34(s32 param_1, s32 v1) {
    s32 c;
    s32 g;
    u8 *p;

    g = data_02085c28;
    if (g != 0) {
        param_1 = g;
    }
    p = &mUnk_5be[v1];
    c = data_02085a7c;
    if (!(*p & 2)) {
        *p = 3;
        if (param_1 == 0) {
            mLevelPerFrame[v1] = -0x1000;
        } else {
            mLevelPerFrame[v1] = FX_Div(-0x1000, param_1 << 12);
        }
        if (v1 == c && (u8) (mUnk_5bc[v1] & 1) != 0) {
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
            switch (mUnk_5c2) {
                case 1:
                    SetupHBlankWindows(1, v1);
                    break;
                case 2:
                    mUnk_5c3 = 4;
                    data_02085a28 |= 1 << v1;
                    reg_GX_DISPCNT &= ~0x1f00;
                    break;
            }
        }
    }
    return func_02007e34_inline(*p) != 0;
}

BOOL UnkStruct_020076ac::func_02007df0(s32 param_1) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_02007cf8(param_1, i);
    }
    return func_02007c68() != 0;
}

static inline BOOL func_02007cf8_inline(u8 v) {
    return (v & 8) == 0;
}

BOOL UnkStruct_020076ac::func_02007cf8(s32 param_1, s32 v1) {
    s32 c;
    s32 g;
    u8 *p;

    g = data_02085c28;
    if (g != 0) {
        param_1 = g;
    }
    p = &mUnk_5be[v1];
    c = data_02085a7c;
    if (!(*p & 0x10)) {
        *p = 0x18;
        if (param_1 == 0) {
            mLevelPerFrame[v1] = 0x1000;
        } else {
            mLevelPerFrame[v1] = FX_Div(0x1000, param_1 << 12);
        }
        if (v1 == c && (u8) (mUnk_5bc[v1] & 1) != 0) {
            switch (mUnk_5c2) {
                case 1:
                    SetupHBlankWindows(8, v1);
                    break;
                case 2:
                    data_02085a28 |= 1 << v1;
                    break;
            }
        }
    }
    return func_02007cf8_inline(*p) != 0;
}

u32 UnkStruct_020076ac::func_02007cb0() {
    u32 r;
    s32 i;

    r = 0;
    for (i = 0; i < 2; i++) {
        r |= (mUnk_5be[i] & 1) == 0;
    }
    return r;
}

u32 UnkStruct_020076ac::func_02007c68() {
    u32 r;
    s32 i;

    r = 0;
    for (i = 0; i < 2; i++) {
        r |= (mUnk_5be[i] & 8) == 0;
    }
    return r;
}

void UnkStruct_020076ac::func_02007c44() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] |= 1;
    }
}

void UnkStruct_020076ac::func_02007c20() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] &= ~1;
    }
}

void UnkStruct_020076ac::func_02007bfc() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] |= 2;
    }
}

void UnkStruct_020076ac::func_02007bd8() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] &= ~2;
    }
}

void UnkStruct_020076ac::func_02007bb4() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5be[i] |= 5;
    }
}

void UnkStruct_020076ac::func_02007b90() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5be[i] |= 0x28;
    }
}

void func_02007af8(void) {
    u32 v;
    u32 w;
    u32 l;
    u32 a;
    l = reg_GX_VCOUNT;
    if ((s32) l < 192) {
        v = data_02085c38[l];
        reg_G2_WIN0H = v << 8 & 0xff00 | 0x80;
        reg_G2_WIN0V = 192;
        w = data_02085c38[l];
        reg_G2_WIN1H = 256 - w & 0xff | 0x8000;
        reg_G2_WIN1V = 192;
    }
    a = (u32) data_027e0000;
    a = (s32) a;
    ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
}

void UnkStruct_020076ac::SetupHBlankWindows(u32 v1, s32 v2) {
    u16 t;
    u32 v;
    s32 i;
    s32 a;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000 | 0x6000;
    v = reg_G2_WININ & ~0x3f | 0x1f;
    v |= 0x20;
    reg_G2_WININ = v;
    v = reg_G2_WININ & ~0x3f00 | 0x1f00;
    v |= 0x2000;
    reg_G2_WININ = v;
    reg_G2_WINOUT &= ~0x3f;
    if (v1 & 1) {
        reg_G2_WIN0H = 0x8080;
        reg_G2_WIN0V = 0;
        reg_G2_WIN1H = 0;
        reg_G2_WIN1V = 0;
        for (i = 0; i < 192; i++) {
            data_02085c38[i] = 0x80;
        }

    } else {
        reg_G2_WIN0H = 0x80;
        reg_G2_WIN0V = 0xc0;
        reg_G2_WIN1H = 0x8000;
        reg_G2_WIN1V = 0xc0;
        for (a = 0; a < 192; a++) {
            data_02085c38[a] = 0;
        }
    }
    switch (mUnk_5c0[v2]) {
        case 1:

        case 2:
            t = reg_OS_IME;
            reg_OS_IME = 0;
            OS_SetIrqFunction(2, (void (*)(u32)) func_02007af8);
            OS_EnableIrqMask(2);
            GX_HBlankIntr(1);
            t = reg_OS_IME;
            reg_OS_IME = 1;
            func_020076ac(v2);
            break;
    }
}

void UnkStruct_020076ac::func_020076ac(s32 v1) {
    s32 v;
    s32 a;
    s32 b;
    u16 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    switch (mUnk_5c0[v1]) {
        case 0:
            v = mLevel[v1];
            b = v << 7 >> 12;
            a = v * 96 >> 12;
            reg_G2_WIN0H = b << 8 & 0xff00 | 0x80;
            c = a << 8 & 0xff00 | 192 - a & 0xff;
            reg_G2_WIN0V = c;
            reg_G2_WIN1H = 256 - b & 0xff | 0x8000;
            reg_G2_WIN1V = c;
            break;

        case 1:
            for (e = 0; e < 96; e++) {
                a = (s32) (((s64) mLevel[v1] << 8) + 0x800 >> 12) - (e << 7) / 96;
                if (a < 0) {
                    a = 0;
                } else if (a > 128) {
                    a = 128;
                }
                data_02085c38[191 - e] = a;
                data_02085c38[e] = data_02085c38[191 - e];
            }
            reg_G2_WIN0H = data_02085c38[0] << 8 & 0xff00 | 0x80;
            reg_G2_WIN0V = 192;
            reg_G2_WIN1H = 256 - data_02085c38[0] & 0xff | 0x8000;
            reg_G2_WIN1V = 192;
            break;

        case 2:
            a = 4096 - mLevel[v1];
            d = FX_Div(0x1000, a);
            for (e = 0; e < 96; e++) {
                b = (s32) ((s64) (96 - e) * d + 0x800 >> 12);
                if (b >= 192 || a == 0) {
                    g = 128;
                } else {
                    f = data_02039f80[b];
                    g = 128 - ((s32) ((s64) a * f + 0x800 >> 12) >> 12);
                    if (g < 0) {
                        g = 0;
                    } else if (g > 128) {
                        g = 128;
                    }
                }
                data_02085c38[191 - e] = g;
                data_02085c38[e] = data_02085c38[191 - e];
            }
            reg_G2_WIN0H = data_02085c38[0] << 8 & 0xff00 | 0x80;
            reg_G2_WIN0V = 192;
            reg_G2_WIN1H = 256 - data_02085c38[0] & 0xff | 0x8000;
            reg_G2_WIN1V = 192;
            break;
    }
}

s32 data_02085c34;
u32 data_02085c30;
s32 data_02085c2c;
s32 data_02085c28;
u32 data_02085c24;
vu8 data_02085c38[192];
