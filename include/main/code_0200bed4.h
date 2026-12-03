#pragma once

#include "types.h"

struct MtxFx22;

struct Unk0200bed4A {
    void func_ov127_02099c7c(s32 b, s32 c, void *d);
    union {
        u32 mUnk_00;
        s8 mUnk_00s;
        struct {
            u16 mUnk_00h;
            u16 mUnk_02;
        };
    };
    union {
        u32 mUnk_04;
        struct {
            u16 mUnk_04h;
            u16 mUnk_06;
        };
    };
};

struct Unk0200bed4B {
    union {
        u32 mUnk_00;
        struct {
            u32 y : 8;
            u32 mUnk_08 : 2;
            u32 m : 2;
            u32 mUnk_0c : 1;
            u32 mUnk_0d : 1;
            u32 mUnk_0e : 2;
            u32 x : 9;
            u32 a : 5;
            u32 mUnk_1e : 2;
        };
    };
    union {
        u32 mUnk_04;
        struct {
            u32 mUnk_04h : 16;
            u32 mUnk_06 : 16;
        };
        struct {
            u32 t : 10;
            u32 p : 2;
            u32 l : 4;
            u32 mUnk_10 : 16;
        };
    };
};

struct Unk02026314 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unk020877a0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk020883e0 {
    /* 00 */ u32 mUnk_00;
    union {
        /* 04 */ u32 mUnk_04;
        struct {
            u16 mUnk_04h;
            u16 mUnk_06;
        };
    };
};

struct Unk02087fe0 {
    /* 00 */ u32 mUnk_00;
    union {
        /* 04 */ u32 mUnk_04;
        struct {
            u16 mUnk_04h;
            s16 mUnk_06;
        };
    };
};

struct Unk0200c600 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unk0200c600A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;

    Unk0200c600A() {}
    Unk0200c600A(const Unk0200c600A &a) {
        mUnk_00 = a.mUnk_00;
        mUnk_02 = a.mUnk_02;
    }
    ~Unk0200c600A() {}
};

inline s32 func_0200b8c8_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

extern s32 data_020876f8;
extern Unk02087fe0 data_02087fe0[];
extern u16 data_020876ec;
extern u16 data_020876e0;
extern u16 data_020876f0;
extern Unk020877a0 data_020877a0[];
extern Unk020883e0 data_020883e0[];
extern Unk02026314 data_02026314[];

extern "C" {
s32 func_01ffc9c0(s32 a, s32 b);
void MTX_Identity22_(struct MtxFx22 *dst);
}

BOOL func_0200b8c8(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j);
BOOL func_0200bed4(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u8 j);
BOOL func_0200c32c(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, u8 j);
BOOL func_0200c600(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j);
