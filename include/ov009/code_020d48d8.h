#pragma once

#include "types.h"
#include "ov009/unk_types.h"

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
