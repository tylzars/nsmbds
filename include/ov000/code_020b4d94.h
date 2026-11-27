#pragma once

#include "types.h"

struct Unk020b4d94A {
    /* 000 */ u8 pad_000[0xc00];
    /* c00 */ u8 *mUnk_c00;
    /* c04 */ u8 mUnk_c04;
    /* c05 */ u8 mUnk_c05;
    /* c06 */ u8 pad_c06[4];
    /* c0a */ u16 mUnk_c0a;
    /* c0c */ u16 mUnk_c0c;
    /* c0e */ u16 mUnk_c0e;
    /* c10 */ u16 mUnk_c10;
    /* c12 */ u16 mUnk_c12;
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u16 mUnk_c16;
    /* c18 */ u16 mUnk_c18;
    /* c1a */ u16 mUnk_c1a;
    /* c1c */ u16 mUnk_c1c;
    /* c1e */ u16 mUnk_c1e;
    /* c20 */ u16 mUnk_c20;
    /* c22 */ u8 pad_c22[6];
};

class UnkStruct_020b4d94 {
public:
    void func_ov000_020b4d94(Unk020b4d94A *a, s32 *b, s32 c);
    void func_ov000_020b54f4(Unk020b4d94A *a);
    void func_ov000_020b5634(Unk020b4d94A *a, s32 b);
    void func_ov000_020b597c(Unk020b4d94A *a);
    void func_ov000_020b3924(u32 b);
    void func_ov000_020b3d00(Unk020b4d94A *a);
    void func_ov000_020b3f8c(Unk020b4d94A *a);
    void func_ov000_020b566c(Unk020b4d94A *a, u32 c);
    void func_ov000_020b571c(Unk020b4d94A *a);
    void func_ov000_020b5778(Unk020b4d94A *a);
    void func_ov000_020b57c4(Unk020b4d94A *a);
    void func_ov000_020b5810(Unk020b4d94A *a);
    void func_ov000_020b585c(Unk020b4d94A *a);
    void func_ov000_020b58a8(Unk020b4d94A *a);
    void func_ov000_020b5930(Unk020b4d94A *a);

    /* 0x000 */ u8 pad_000[0x64];
    /* 0x064 */ u8 mUnk_064[0x200];
    /* 0x264 */ u8 mUnk_264[0x200];
    /* 0x464 */ u16 mUnk_464;
};
