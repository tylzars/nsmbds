#pragma once

#include "ov010/code_0210f62c.h"
#include "ov010/code_0210e404.h"
#include "ov010/code_020fd6b8.h"
#include "ov010/code_020fc2b4.h"
#include "ov010/code_020fec28.h"
#include "ov010/code_0210407c.h"
#include "ov010/code_0210a808.h"
#include "ov010/code_0210b5ec.h"
#include "ov010/code_021007b4.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6d3c.h"
#include "ov011/code_0212b160.h"
#include "main/code_02013c00.h"
#include "code_02043380.h"

struct Unk02110b60A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mUnk_0c;
};

extern Unk02020608Fn1 data_ov010_02127f10;
extern Unk02020608Fn1 data_ov010_02127a20;
extern Unk02020608Fn1 data_ov010_02128240;
extern Unk02020608Fn1 data_ov010_02127aa8;
extern Unk02020608Fn1 data_ov010_02127f28;
extern Unk02020608Fn1 data_ov010_02127a58;
extern Unk02020608Fn1 data_ov010_021279f0;
extern Unk02020608Fn1 data_ov010_02127950;
extern s32 data_ov010_0212278c[];

BOOL func_ov010_021106d8(Unk02020608 *a, Unk02020608D *b);
BOOL func_ov010_021109d0(Unk02020608 *a);
BOOL func_ov010_02110b60(Unk02020608 *a, Unk02110b60A *b);
BOOL func_ov010_02110dc0(Unk02020608 *a);
BOOL func_ov010_02111120(Unk02020608 *a);
