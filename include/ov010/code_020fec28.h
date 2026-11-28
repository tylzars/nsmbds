#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020fad9c.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020ac21c.h"
#include "ov011/code_0212b160.h"
#include "ov011/code_0212c6b0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_0201fb30.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "code_0204baf0.h"

typedef struct Unk02166f24 {
    /* 00 */ u8 pad_00[0xb4];
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
} Unk02166f24;

typedef struct Unk0212288c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0212288c;

extern u16 data_ov000_020caa2c;
extern u16 data_ov000_020caa30;
extern u8 data_ov010_0212ae75[][4];
extern s32 data_ov011_0212e230[];
extern u8 data_ov011_0212e224[];
extern Unk020c722c data_ov010_02127970;
extern Unk02020608Fn0 data_ov010_02127980;
extern Unk02020608Fn1 data_ov010_02127d10;
extern Unk02020608Fn1 data_ov010_021278d8;
extern Unk02020608Fn1 data_ov010_02127aa0;
extern Unk0212288c data_ov010_0212288c;
extern u32 data_ov010_02122690[];

BOOL func_ov010_0211eda0(Unk02020608 *a, Unk02020608Fn1 b, s32 c);
void func_ov010_02109600(Unk02020608 *a);
void func_ov010_0210407c(Unk02020608 *a);
void func_ov010_020fda30(Unk02020608 *a);
void func_ov010_020fdad0(Unk02020608 *a);
void func_ov010_02108c94(Unk02020608 *a);
Unk02166f24 *func_ov054_02166f24(Unk02166f24 *a);
BOOL func_ov054_02166d14(Unk02166f24 *a, s32 b);

void func_ov010_020fec28(Unk02020608 *a);
void func_ov010_020fec84(Unk02020608 *a);
void func_ov010_020fecb0(Unk02020608 *a);
void func_ov010_020fecd4(Unk02020608 *a);
void func_ov010_020fed8c(Unk02020608 *a);
void func_ov010_020fede8(Unk02020608 *a);
void func_ov010_020fee44(Unk02020608 *a);
void func_ov010_020feee4(Unk02020608 *a);
void func_ov010_020fef6c(Unk02020608 *a);
void func_ov010_020ff0a0(Unk02020608 *a);
void func_ov010_020ff1c8(Unk02020608 *a);
BOOL func_ov010_020ff2d4(Unk02020608 *a);
void func_ov010_020ff638(Unk02020608 *a);
void func_ov010_020ff684(Unk02020608 *a);
void func_ov010_020ff6d0(Unk02020608 *a);
BOOL func_ov010_020ff75c(Unk02020608 *a);
void func_ov010_020ff838(Unk02020608 *a);
