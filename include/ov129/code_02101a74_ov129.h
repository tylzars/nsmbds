#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_02100d04_ov129.h"
#include "ov129/code_021004b8_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_02010094.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"

typedef struct Unk020b32dc {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk020b32dc;

extern void *data_ov129_02121404;

UnkStruct_02100d04 *func_ov129_02102ec4();
