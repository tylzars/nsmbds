#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_02112668_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020c3020_ov129.h"
#include "ov129/code_020c5748_ov129.h"
#include "ov129/code_02100d04_ov129.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_0202509c.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"

extern s32 data_ov129_0211ba48;
extern const u16 gMultiDrawingBgColors[];
extern u32 gMultiPixelRowScratch;
extern void *data_ov127_020b38d0;

s32 IsPlayerOnOtherSide(s32 player);
s32 GetPlayerSide(s32 player);
UnkStruct_0211baac *func_ov129_02114db0();
