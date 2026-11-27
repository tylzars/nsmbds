#pragma once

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

class UnkStruct_020cd224 {
public:
    void func_ov009_020cd224(Unk020cd224 *a);

    /* 00 */ u8 pad_00[0x30];
    /* 30 */ void *mUnk_30;
    /* 34 */ void *mUnk_34;
};

extern s32 data_ov009_020d966c[][2];
extern s32 data_ov009_020d9670[][2];
extern Unk020d9684 data_ov009_020d9684[][2];
extern u8 data_ov009_020db9f4[];
extern u8 data_ov009_020dba70[];
extern u8 data_ov009_020dba98[];
extern Unk020cc85cFn data_ov009_020dbd24[];
extern Unk020dbbb0Fn data_ov009_020dbe4c[];
extern s32 data_ov009_020da620;

void func_ov009_020cc8a8(void);
void func_ov009_020cd460(void);
void func_ov009_020d4bd8(void *a);
void func_ov009_020d8cf4(void *a, Unk020cd224 *b, s32 c);
