#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_02003bf8.h"

class UnkStruct_020c0c04;

typedef void (UnkStruct_020c0c04::*Unk020c0c04Fn)();

struct Unk020c0c04A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x1];
    /* 17 */ u8 mUnk_17;
    /* 18 */ s8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ s8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020c0c04 {
public:
    void func_ov129_020c0c04();
    void func_ov129_020c0c60();
    void func_ov129_020c0d14();
    void func_ov129_020c0dc8();
    void func_ov129_020c0e7c();
    void func_ov129_020c0f28();
    void func_ov129_020c1324(s32 a, s32 b);
    void func_ov129_020c1338(s32 a, s32 b);
    void func_ov129_020c1370(s32 a, s32 b);
    void func_ov129_020c13a8(s32 a, s32 b);
    void func_ov129_020c13b4();
    void func_ov129_020c13d0();
    void func_ov129_020c1400();
    void func_ov129_020c16fc();
    void func_ov129_020c173c();
    void func_ov129_020c17a0();

    /* 00 */ Unk020c0c04Fn mUnk_00;
    /* 08 */ Unk020c0c04A mUnk_08[4];
    /* 88 */ u16 mUnk_88;
    /* 8a */ u16 mUnk_8a;
    /* 8c */ u8 pad_8c[0x1];
    /* 8d */ u8 mUnk_8d;
    /* 8e */ u8 mUnk_8e;
    /* 8f */ u8 mUnk_8f;
    /* 90 */ u8 mUnk_90;
    /* 91 */ u8 mUnk_91;
};

extern Unk020c0c04Fn data_ov129_021188bc;
extern Unk020c0c04Fn data_ov129_021188c4;
extern Unk020c0c04Fn data_ov129_021188cc;
extern Unk020c0c04Fn data_ov129_021188d4;
extern Unk020c0c04Fn data_ov129_021188dc;
extern Unk020c0c04Fn data_ov129_021188e4;
