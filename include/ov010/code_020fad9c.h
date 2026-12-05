#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020f9900.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020c0140.h"
#include "main/code_0200ce10.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "main/code_0201da28.h"
#include "autoload_2/code_0204c568.h"
#include "code_0204de10.h"

extern Unk0200bed4A *data_ov052_0215c4c0[3];
extern Unk0200bed4A data_ov052_0215c4ec;
extern Unk0200bed4A data_ov052_0215c50c;
extern Unk0200bed4A *data_ov052_0215c54c[10];
extern Unk0200bed4A data_ov054_0216f6ec;
typedef void (UnkStruct_02127840::*Unk02127840Fn)(void);

struct Unk021277d4 {
    /* 00 */ UnkStruct_02127840 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02127840Fn data_ov010_021276dc;
extern Unk02127840Fn data_ov010_021276ec;
extern Unk02127840Fn data_ov010_021276f4;
extern Unk02127840Fn data_ov010_021276fc;
extern Unk02127840Fn data_ov010_02127714;
extern Unk02127840Fn data_ov010_02127724;
extern Unk02127840Fn data_ov010_0212772c;
extern Unk02127840Fn data_ov010_02127734;
extern Unk02127840Fn data_ov010_0212773c;
extern Unk02127840Fn data_ov010_02127744;
extern Unk02127840Fn data_ov010_0212775c;
extern Unk02127840Fn data_ov010_0212776c;
extern Unk02127840Fn data_ov010_02127774;
extern Unk02127840Fn data_ov010_0212777c;
extern Unk02127840Fn data_ov010_02127784;
extern Unk02127840Fn data_ov010_0212778c;
extern Unk02127840Fn data_ov010_02127794;
extern Unk02127840Fn data_ov010_0212779c;
extern Unk02127840Fn data_ov010_021277a4;
extern Unk02127840Fn data_ov010_021277ac;
extern Unk02127840Fn data_ov010_021277b4;
extern s16 data_ov010_021276d4[];
extern Unk0200bed4A *data_ov010_021276e4[];
extern u32 data_ov010_02127704[];
extern u32 data_ov010_0212770c[];
extern u8 *data_ov010_0212771c[];
extern u32 data_ov010_0212774c[];
extern Unk0200bed4A *data_ov010_02127754[];
extern Unk0200bed4A *data_ov010_02127764[];
extern s32 data_ov010_021277e0[];
extern s32 data_ov010_0212780c[];

void func_ov052_02159508(void);
void func_ov010_020fad9c(void);
void func_ov010_020fb044(void);
void func_ov010_020fb0c4(void);
void func_ov010_020fb180(void);
BOOL func_ov010_020fb348(s32 a, s32 b);
void func_ov010_020fb464(s32 a);
u32 func_ov010_020fb5dc(u32 a, u32 b, u32 c);
