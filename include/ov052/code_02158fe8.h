#pragma once

#include "autoload_2/code_0204c568.h"
#include "types.h"
#include "registers.h"
#include "ov052/unk_types.h"
#include "ov052/code_021535a0.h"
#include "ov052/code_021570b0.h"
#include "ov052/code_0215c0b8.h"
#include "main/code_02003bf8.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_02010094.h"
#include "main/code_020119e8.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "main/code_02016e98.h"
#include "main/code_020204d0.h"
#include "ov000/code_020bd0cc.h"
#include "code_02060d30.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"

struct Unk0215c7b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10[3][3];
    /* 34 */ void *mUnk_34;
};

struct Unk0215c734 {
    /* 00 */ Unk0200bed4A *mUnk_00;
    /* 04 */ s32 mUnk_04[5];
};

struct Unk0215af30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04[10];
};

extern Unk0215c7b4 data_ov052_0215c7b4[];
extern Unk0215c734 data_ov052_0215c734[];
extern const Unk0215af30 data_ov052_0215af30[2];
extern Unk0200bed4A *data_ov052_0215c634[2];

BOOL func_ov052_0215acf4(s32 a);
void func_ov052_02159370(s32 a, UnkStruct_020031f0 *b);
UnkStruct_0201325c *func_ov052_02159388(void);
void func_ov052_021594c4(void);
void func_ov052_02159508(void);
