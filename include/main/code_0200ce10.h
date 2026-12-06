#pragma once

#include "main/code_020030d8.h"
#include "types.h"

struct OamSourceEntry;
struct RotationCenter;

extern s32 gCurrentSlot;
extern s32 data_ov000_020cad94[];
extern u32 data_02085aa4;
extern s32 data_0208770c;
extern s32 data_020876fc;
extern s32 data_02087704;
extern UnkStruct_020030d8 data_02087720[4];
extern u16 data_020876e4;
extern u16 data_020876e8;
extern u16 data_020876f4;
extern u16 gSubSecondNextIndex;
extern u16 gSubRemainingEntryCount;
extern u16 gSubFirstNextIndex;

BOOL func_0200c7d4(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 q, s32 h, RotationCenter *i, u8 j);
BOOL func_0200ce10(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 h, u8 j);
BOOL func_0200d2a4(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, u8 j);
void AddMainOamEntriesScrolled(OamSourceEntry *a, s32 b, s32 c, u8 d, u8 e, u8 f, UnkStruct_020391e8 *g, u16 h,
                               RotationCenter *i, u8 j);
BOOL AddMainOamEntriesWithScale(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, UnkStruct_020391e8 *g, u16 h,
                                RotationCenter *i, u8 j);
