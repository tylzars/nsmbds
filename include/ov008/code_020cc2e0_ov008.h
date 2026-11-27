#pragma once

#include "types.h"
#include "registers.h"
#include "ov008/unk_types.h"
#include "main/code_02012638.h"
#include "main/code_020119e8.h"
#include "main/code_02009560.h"
#include "main/code_0200f3d8.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02060d78.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02056c7c.h"
#include "code_02062f5c.h"
#include "code_020580c4.h"
#include "code_0204430c.h"
#include "code_02062ac8.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "code_01ff9010.h"
#include "code_01ffef50.h"
#include "code_0205803c.h"
#include "code_02066e98.h"

UnkStruct_020e5830 *func_ov008_020cc604(void);
UnkStruct_020e5888 *func_ov008_020ccbd8(void);
UnkStruct_020e58f0 *func_ov008_020cd2c0(void);
BOOL func_ov008_020cd478(void);
void func_02006c7c(void);

extern void (UnkStruct_020e58f0::*data_ov008_020ee344[])();
extern void (UnkStruct_020e58f0::*data_ov008_020ee34c[])();
extern void (UnkStruct_020e59dc::*data_ov008_020ee354[])();
extern void (UnkStruct_020e59dc::*data_ov008_020ee364[])();
extern u32 data_ov008_020e59b4[];
extern u32 data_ov008_020ee340;
extern MtxFx44 data_027e00d0;
extern MtxFx43 data_027e0114;
extern u16 data_ov000_020caa40[];
extern Unk0204ccec *data_ov000_020caa38;

void func_ov000_020a3c40(s32 a, UnkStruct_02039208 *b);
extern s32 data_02085ac4;
Unk0204ccec *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);
extern u32 data_02085a74;
extern u32 data_02085a78;
extern u32 data_02085abc;
extern void (*data_02085b18)(void);
