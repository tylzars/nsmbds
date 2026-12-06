#pragma once

#include "types.h"

class UnkStruct_020b2408;
#include "main/code_020018ec.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "autoload_2/code_0204d23c.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020b063c.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020b2408.h"
#include "ov000/code_020b29ac.h"

class UnkStruct_020391e8;

union Unk020ba33c {
    u16 mRaw;
    struct {
        u16 mUnk_00 : 2;
        u16 mUnk_02 : 4;
        u16 mUnk_06 : 1;
        u16 mUnk_07 : 1;
        u16 mUnk_08 : 5;
        u16 mUnk_0d : 1;
        u16 mUnk_0e : 2;
    };
};

class UnkStruct_020b2408;
s32 func_ov000_020ad01c(UnkStruct_020b2408 *a, s32 b);
void func_ov000_020acce4(s32 a);
BOOL func_ov000_020aaf30(void *a, UnkStruct_02039208 *b);

extern u16 data_ov000_020c779c[];
extern Unk020a94c8Fn data_ov000_020cac0c[];
extern Unk020a94c8Fn data_ov000_020cac3c[];
extern Unk020a94c8Fn data_ov000_020cac24[];
extern Unk020a94c8Fn data_ov000_020cac54[];
extern Unk020a94c8Fn data_ov000_020cabf4;
extern s32 data_ov000_020cadcc[];
extern s32 data_ov000_020cadd4[];
extern s32 data_ov000_020cad7c[];
extern s32 data_ov000_020cae04[];
extern s32 data_ov010_0212ad18[];
extern s32 data_ov010_0212ad20[];
extern u16 *data_ov000_020cad34;
extern u16 *data_ov000_020cad18;
extern s32 *data_ov000_020cad1c;
extern s32 *data_ov000_020cad20;
extern u8 data_ov000_020ca880;
extern const s16 data_02080304[];
extern s32 data_ov000_020c7b08[][2];
extern u8 data_0203bce0[];
