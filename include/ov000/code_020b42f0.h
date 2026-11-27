#pragma once

#include "types.h"

struct Unk020b42f0A {
    /* 0x000 */ u8 pad_000[0xc00];
    /* 0xc00 */ u8 *mUnk_c00;
    /* 0xc04 */ u8 pad_c04[6];
    /* 0xc0a */ u16 mUnk_c0a;
    /* 0xc0c */ u16 mUnk_c0c;
    /* 0xc0e */ u16 mUnk_c0e;
    /* 0xc10 */ u8 pad_c10[6];
    /* 0xc16 */ u16 mUnk_c16;
    /* 0xc18 */ u16 mUnk_c18;
    /* 0xc1a */ u16 mUnk_c1a;
    /* 0xc1c */ u16 mUnk_c1c;
};

struct Unk020b42f0B {
    /* 0x00 */ s32 *mUnk_00;
    /* 0x04 */ s32 mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 *mUnk_0c;
    /* 0x10 */ u8 pad_10[4];
    /* 0x14 */ s32 mUnk_14;
    /* 0x18 */ s32 *mUnk_18;
    /* 0x1c */ u8 pad_1c[4];
    /* 0x20 */ s32 mUnk_20;
};

class UnkStruct_020b42f0 {
public:
    void func_ov000_020b42f0(Unk020b42f0A *a, s32 b, s32 c, Unk020b42f0B *d);
};

void func_ov000_020b4d94(UnkStruct_020b42f0 *a, Unk020b42f0A *b, s32 *c, s32 d);
void func_ov000_020b54f4(UnkStruct_020b42f0 *a, Unk020b42f0A *b);
void func_ov000_020b5634(UnkStruct_020b42f0 *a, Unk020b42f0A *b, s32 c);
void func_ov000_020b597c(UnkStruct_020b42f0 *a, Unk020b42f0A *b);
