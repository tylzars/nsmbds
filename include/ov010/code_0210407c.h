#pragma once

#include "ov000/code_020986e0.h"
#include "main/code_020030d8.h"
#include "main/code_02013c00.h"
#include "types.h"

class UnkStruct_020fc988;
class UnkStruct_020fc9f8;

extern const u32 data_ov010_02122698[];

struct Unk02104d28 {
    Unk02104d28(s32 a, s32 b) : mUnk_00(a, b) {}

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ u16 mUnk_0c;
};

void func_ov010_02113074(UnkStruct_021284e8 *a, UnkStruct_020fc988 *b);
void func_ov010_02114274(UnkStruct_021284e8 *a, UnkStruct_020fc9f8 *b);

s32 func_ov010_021045ec(UnkStruct_021284e8 *object, s32 argument);
BOOL func_ov010_02104f40(UnkStruct_021284e8 *object, UnkStruct_020fc988 *record);
