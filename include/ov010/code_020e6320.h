#pragma once

#include "ov010/code_020e4ef8.h"
#include "ov010/code_020cd7e0.h"

void UpdateTransientPool(void);
void AddTransientToPool(u32 kind, UnkStruct_02039208 *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue);
BOOL AddTransientForSlotToPool(s8 kind, UnkStruct_02039208 *pos, s8 slotIndex);
BOOL func_ov010_020e65b4(void);
void func_ov010_020e694c(void);
void func_ov010_020e6964(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f);
BOOL func_ov010_020e69a4(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e);
void func_ov010_020e69dc(void);
void func_ov010_020e6a10(void);
void func_ov010_020e6a28(void);
