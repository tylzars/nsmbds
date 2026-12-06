#pragma once

#include "main/code_02013c00.h"
#include "types.h"

struct Unk0210c640A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
};

extern Unk02020608Fn1 data_ov010_02127da0;
extern Unk02020608Fn1 data_ov010_02127d98;
extern Unk02020608Fn1 data_ov010_02127d90;
extern Unk02020608Fn1 data_ov010_02127d88;

BOOL func_ov010_0210c640(UnkStruct_021284e8 *a, Unk0210c640A *b);
