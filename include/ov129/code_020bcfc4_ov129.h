#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02021108.h"
#include "main/code_0201cd7c.h"

struct Unk020bcfc4A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
};

class UnkStruct_020bcfc4 {
public:
    void func_ov129_020bcfc4();
    void func_ov129_020bd0d0();
    void func_ov129_020bd100(s32 a);
    void func_ov129_020bd14c(s32 a);
    void func_ov129_020bd18c(s32 a);
    void func_ov129_020bd1cc(s32 a);
    void func_ov129_020bd258(s32 a, u16 b, u16 c);
    void func_ov129_020bd288(s32 a);
    void func_ov129_020bd2a8();
    void func_ov129_020bd48c();
    void func_ov129_020bd498();
    void func_ov129_020bd4a4();

    /* 00 */ Unk020bcfc4A mUnk_00[4];
};
