#pragma once

#include "types.h"
#include "registers.h"
#include "ov009/code_020d16b0.h"
#include "ov009/unk_types.h"
#include "ov000/code_020bd0cc.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_020132a0.h"
#include "main/code_020076ac.h"
#include "code_01ff9010.h"
#include "code_01ffbbe0.h"
#include "code_02044cc8.h"
#include "autoload_2/code_0204d23c.h"
#include "code_0205803c.h"
#include "code_020580c4.h"
#include "code_02060d30.h"
#include "code_02060f04.h"
#include "code_02062ac8.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "code_0206f53c.h"

extern u32 data_ov009_020d9628[];
extern u32 data_ov009_020d9630[];

extern u16 data_ov000_020caa40[];
extern MtxFx44 data_027e00d0;
extern MtxFx43 data_027e0114;

UnkStruct_020ce6c4 *func_ov009_020d38a8(void);
UnkStruct_020daaec *func_ov009_020d3d74(void);

void func_ov000_020a3c40(s32 a, UnkStruct_02039208 *b);
