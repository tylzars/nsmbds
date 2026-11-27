#pragma once

#include "types.h"

struct Unk020b4d94A {
    /* 000 */ u8 pad_000[0xc00];
    /* c00 */ u8 *mUnk_c00;
    /* c04 */ u8 pad_c04[6];
    /* c0a */ u16 mUnk_c0a;
    /* c0c */ u16 mUnk_c0c;
    /* c0e */ u16 mUnk_c0e;
    /* c10 */ u16 mUnk_c10;
};

class UnkStruct_020b4d94 {
public:
    void func_ov000_020b4d94(Unk020b4d94A *a, s32 *b, s32 c);
    void func_ov000_020b54f4(Unk020b4d94A *a);
    void func_ov000_020b5634(Unk020b4d94A *a, s32 b);
    void func_ov000_020b597c(Unk020b4d94A *a);
};
