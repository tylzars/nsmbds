#pragma once

#include "types.h"
#include "registers.h"
#include "ov009/unk_types.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "ov009/code_020d4688_ov009.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_020119e8.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

extern Unk020d5238Fn data_ov009_020dbf3c[];
extern Unk020d52d0Fn data_ov009_020dbf5c[];
extern Unk020d598cFn data_ov009_020dbf9c[];
extern Unk020d5d8cFn data_ov009_020dbfbc[];
extern const u16 data_ov009_020d98d4[];
extern const u16 data_ov009_020d98e0[];

BOOL func_ov009_020d49dc(void);
UnkStruct_0201325c *func_ov009_020d52a8(void);
BOOL func_ov009_020d5330(void);
UnkStruct_0201325c *func_ov009_020d5958(void);
void func_ov009_020d58ac(UnkStruct_020d52d0 *a);
BOOL func_ov009_020d59ec(void);
void func_ov009_020d5cd8(UnkStruct_020d598c *a);
UnkStruct_0201325c *func_ov009_020d5d58(void);
