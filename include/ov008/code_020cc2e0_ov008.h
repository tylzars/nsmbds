#pragma once

#include "types.h"

struct MtxFx44;
class UnkStruct_02039208;
class UnkStruct_020e5830;
class UnkStruct_020e5888;
class UnkStruct_020e58f0;
class UnkStruct_020e59dc;

UnkStruct_020e5830 *func_ov008_020cc604(void);
UnkStruct_020e5888 *func_ov008_020ccbd8(void);
UnkStruct_020e58f0 *func_ov008_020cd2c0(void);
BOOL func_ov008_020cd478(void);

extern void (UnkStruct_020e58f0::*data_ov008_020ee344[])();
extern void (UnkStruct_020e58f0::*data_ov008_020ee34c[])();
extern void (UnkStruct_020e59dc::*data_ov008_020ee354[])();
extern void (UnkStruct_020e59dc::*data_ov008_020ee364[])();
extern u32 data_ov008_020e59b4[8];
extern u32 data_ov008_020ee340;
extern MtxFx44 data_027e00d0;
extern u16 data_ov000_020caa40[];

void func_ov000_020a3c40(s32 a, UnkStruct_02039208 *b);
