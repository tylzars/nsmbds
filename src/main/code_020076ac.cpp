#include "main/code_020076ac.h"
#include "registers.h"

static inline BOOL func_02007e34_inline(u8 v) {
    return (v & 1) == 0;
}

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
            mUnk_5b4[v1] = -0x1000;
        } else {
            mUnk_5b4[v1] = func_01ffc9c0(-0x1000, param_1 << 12);
        }
        if (v1 == c && (u8) (mUnk_5bc[v1] & 1) != 0) {
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
            switch (mUnk_5c2) {
            case 1:
                func_02007970(1, v1);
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
            mUnk_5b4[v1] = 0x1000;
        } else {
            mUnk_5b4[v1] = func_01ffc9c0(0x1000, param_1 << 12);
        }
        if (v1 == c && (u8) (mUnk_5bc[v1] & 1) != 0) {
            switch (mUnk_5c2) {
            case 1:
                func_02007970(8, v1);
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

// non-matching: the read-modify-write through data_027e0000 uses r1 for the pointer and r0 for the value (original: base+0x3000 in r0, value in r1); 4 words differ
void func_02007af8(void) {
    u32 v;
    u32 w;
    u32 l;
    u32 *r;

    l = reg_GX_VCOUNT;
    if ((s32) l < 192) {
        v = data_02085c38[l];
        reg_G2_WIN0H = ((v << 8) & 0xff00) | 0x80;
        reg_G2_WIN0V = 192;
        w = data_02085c38[l];
        reg_G2_WIN1H = ((256 - w) & 0xff) | 0x8000;
        reg_G2_WIN1V = 192;
    }
    r = (u32 *) ((u32) data_027e0000 + 0x3000);
    r[0x3fe] |= 2;
}

// non-matching: the clear loop for the flags&1==0 branch counts in r1 with the pointer in r2 (original: counter r2, pointer r1); 6 words differ
void UnkStruct_020076ac::func_02007970(u32 v1, s32 v2) {
    u16 t;
    u32 v;
    s32 i;

    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x6000;
    v = (reg_G2_WININ & ~0x3f) | 0x1f;
    v |= 0x20;
    reg_G2_WININ = v;
    v = (reg_G2_WININ & ~0x3f00) | 0x1f00;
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
        for (i = 0; i < 192; i++) {
            data_02085c38[i] = 0;
        }
    }
    switch (mUnk_5c0[v2]) {
    case 1:
    case 2:
        t = reg_OS_IME;
        reg_OS_IME = 0;
        func_01ffa6f0(2, func_02007af8);
        OS_EnableIrqMask(2);
        func_02060e68(1);
        t = reg_OS_IME;
        reg_OS_IME = 1;
        func_020076ac(v2);
        break;
    }
}

// non-matching: case 0 has v in r2 with `asr r1, r0, #12` before `lsl r0, r2, #7`, not v in r1 with `lsl r1, r1, #7` before `asr r0, r0, #12`; p is in r5 (case 1) and r6 (case 2), not r2 and r3; case 2 has `movmi r9, r1` for w, not `ldrmi r2, [sp]`, and no `str r8, [sp]` before the loop; size 0x2bc vs 0x2c4
void UnkStruct_020076ac::func_020076ac(s32 v1) {
    s32 v;
    s32 a;
    s32 b;
    s32 i;
    s32 d;
    s32 w;
    s32 x;
    u16 c;
    vu8 *p;
    vu8 *q;

    switch (mUnk_5c0[v1]) {
    case 0:
        v = mUnk_5ac[v1];
        a = (v * 96) >> 12;
        b = (v << 7) >> 12;
        reg_G2_WIN0H = ((b << 8) & 0xff00) | 0x80;
        c = (((a << 8) & 0xff00) | ((192 - a) & 0xff));
        reg_G2_WIN0V = c;
        reg_G2_WIN1H = ((256 - b) & 0xff) | 0x8000;
        reg_G2_WIN1V = c;
        break;
    case 1:
        p = data_02085c38;
        q = data_02085c38;
        for (i = 0; i < 96; i++) {
            v = mUnk_5ac[v1];
            x = (s32) ((((s64) v << 8) + 0x800) >> 12) - ((i << 7) / 96);
            if (x < 0) {
                x = 0;
            } else if (x > 128) {
                x = 128;
            }
            p[191 - i] = x;
            *q = p[191 - i];
            q++;
        }
        reg_G2_WIN0H = ((p[0] << 8) & 0xff00) | 0x80;
        reg_G2_WIN0V = 192;
        reg_G2_WIN1H = ((256 - p[0]) & 0xff) | 0x8000;
        reg_G2_WIN1V = 192;
        break;
    case 2:
        a = 4096 - mUnk_5ac[v1];
        d = func_01ffc9c0(0x1000, a);
        p = data_02085c38;
        q = data_02085c38;
        for (i = 0; i < 96; i++) {
            b = (s32) ((((s64) (96 - i) * d) + 0x800) >> 12);
            if (b >= 192 || a == 0) {
                w = 128;
            } else {
                w = 128 - ((s32) ((((s64) a * data_02039f80[b]) + 0x800) >> 12) >> 12);
                if (w < 0) {
                    w = 0;
                } else if (w > 128) {
                    w = 128;
                }
            }
            p[191 - i] = w;
            *q = p[191 - i];
            q++;
        }
        reg_G2_WIN0H = ((p[0] << 8) & 0xff00) | 0x80;
        reg_G2_WIN0V = 192;
        reg_G2_WIN1H = ((256 - p[0]) & 0xff) | 0x8000;
        reg_G2_WIN1V = 192;
        break;
    }
}
