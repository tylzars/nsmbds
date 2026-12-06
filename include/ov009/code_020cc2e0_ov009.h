#pragma once

#include "types.h"
#include "ov009/unk_types.h"

struct Unk020d9684 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ s8 mUnk_09;
    /* 0a */ s8 mUnk_0a;
};

extern const s32 data_ov009_020d966c[][2];
extern const Unk020d9684 data_ov009_020d9684[][2];
extern Unk020cc85cFn gRecordStateHandlers[];
extern Unk020dbbb0Fn gStateHandlers[];
extern s32 data_ov009_020da620;

void func_ov009_020d4bd8(UnkStruct_020d5238 *a);
void func_ov009_020d8cf4(UnkStruct_020d8c50 *a, UnkStruct_020a0edc *b, s32 c);
