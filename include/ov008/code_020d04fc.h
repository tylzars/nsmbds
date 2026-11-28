#pragma once

#include "types.h"
#include "ov008/unk_types.h"
#include "ov008/code_020cd6e8.h"
#include "main/code_0200a234.h"
#include "main/code_02023f80.h"
#include "main/code_02012638.h"
#include "main/code_0201e64c.h"
#include "code_01ffef50.h"

typedef struct Unk020e2dfc {
    /* 00 */ BOOL (*mUnk_00)(void);
    /* 04 */ s32 mUnk_04;
} Unk020e2dfc;
extern Unk020e2dfc data_ov008_020e2dfc[];

BOOL func_ov008_020d04fc(UnkStruct_020e67ec *a);
void func_ov008_020d0534(UnkStruct_020e67ec *a);
BOOL func_ov008_020d0548(u32 *a);
void func_ov008_020d0614(u32 *a);
s32 func_ov008_020d0620(void);
s32 func_ov008_020d0644(void);
