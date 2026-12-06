#pragma once

#include "types.h"

class UnkStruct_020b2408;
#include "registers.h"
#include "code_01ff8378.h"
#include "code_01ff83fc.h"
#include "code_01ffef50.h"
#include "code_02060d78.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_02010c18.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/unk_types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020af0cc.h"

class UnkStruct_020b2408;
typedef void (UnkStruct_020b2408::*Unk020c356cFn)();

struct Unk020adc74C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[4];
};

extern u8 *data_ov000_020c7258;
extern u32 data_ov000_020c76f4[];
extern u16 data_ov000_020cad24[2];
extern u8 data_ov000_020ca850;
extern u8 data_ov000_020ca870;
extern u32 data_ov000_020ca8c0;
extern u32 data_ov000_020ca8d0;

void FlushAndDrawQuadGrid(void *a, void *b, void *c, u32 d, u16 e);
