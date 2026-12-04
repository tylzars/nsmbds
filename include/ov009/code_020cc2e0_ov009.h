#pragma once

#include "ov009/data_ov009.h"
#include "types.h"
#include "registers.h"
#include "ov009/unk_types.h"
#include "ov000/code_020af0cc.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "ov000/code_020a0500.h"
#include "main/code_02021108.h"
#include "code_01ffef50.h"

struct Unk020cd224 {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x6c];
    /* d0 */ s32 mUnk_d0;
};

struct Unk020d9684 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ s8 mUnk_09;
    /* 0a */ s8 mUnk_0a;
};

extern const s32 data_ov009_020d966c[][2];
extern const s32 data_ov009_020d9670[][2];
extern const Unk020d9684 data_ov009_020d9684[][2];
extern Unk020cc85cFn data_ov009_020dbd24[];
extern Unk020dbbb0Fn data_ov009_020dbe4c[];
extern s32 data_ov009_020da620;
extern u8 data_ov054_0216e3ac[];
extern u8 data_ov054_0216e3bc[];
extern u8 data_ov054_0216e42c[];
extern u8 data_ov054_0216e3ec[];
extern u8 data_ov054_0216e474[];
extern u8 data_ov054_0216e44c[];
extern u8 data_ov054_0216e584[];
extern u8 data_ov054_0216e504[];
extern u8 data_ov054_0216e544[];

void func_ov009_020d4bd8(void *a);
void func_ov009_020d8cf4(void *a, Unk020cd224 *b, s32 c);
