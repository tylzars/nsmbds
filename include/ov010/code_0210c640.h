#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020ffe90.h"
#include "ov010/code_021007b4.h"
#include "ov010/code_020fec28.h"
#include "ov010/code_0210a808.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_021191f0.h"
#include "ov000/code_020bbbdc.h"
#include "ov011/code_0212b160.h"
#include "main/code_02013c00.h"
#include "main/code_02003bf8.h"
#include "main/code_02021d78.h"
#include "main/code_0201c1e4.h"
#include "autoload_2/code_02043380.h"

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
extern s16 data_02080b04[];

BOOL func_ov010_0210c640(UnkStruct_021284e8 *a, Unk0210c640A *b);
