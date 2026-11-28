#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

typedef struct Unk020b32dc {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk020b32dc;

UnkStruct_020cbb68 *func_ov128_020ce1b4(void);
