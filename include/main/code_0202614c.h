#pragma once

#include "types.h"
#include "main/code_020018ec.h"

struct Unk0202614cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0202614cB {
    Unk0202614cB(Unk0202614cA &a);

    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk0202614cA mUnk_04;
};

struct Unk0202614cC {
    Unk0202614cC(Unk0202614cA &a);

    /* 00 */ Unk0202614cA mUnk_00;
    /* 08 */ Unk0202614cA mUnk_08;
};

extern Unk0202614cA data_020852cc;
extern Unk0202614cA data_020852d4;
extern Unk0202614cA data_020852dc;
extern Unk0202614cA data_020852e4;
extern Unk0202614cA data_020852fc;
