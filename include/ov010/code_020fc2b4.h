#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020fad9c.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020ac21c.h"
#include "ov000/code_020a94c8.h"
#include "ov011/code_0212b160.h"
#include "ov011/code_0212c6b0.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "main/code_02013c00.h"
#include "code_0204de10.h"
#include "code_0204430c.h"
#include "code_02043380.h"

struct Unk02122c94A {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 mUnk_34;
};

struct Unk02122c94 {
    /* 00 */ Unk02122c94A *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

extern Unk02122c94 data_ov010_02122c94[];
extern u32 data_ov010_021228e4[];
extern Unk020c722c data_ov010_021280c0;

void func_ov052_021594c4(void);
void func_ov054_02166cb8(void);
void func_ov010_0210e740(Unk02020608 *a);
void func_ov010_020fd8b0(Unk02020608 *a);
void func_ov010_020fd95c(Unk02020608 *a);
void func_ov010_020fd6b8(Unk02020608 *a);
BOOL func_ov010_0211ed40(Unk02020608 *a, s32 b);
BOOL func_ov010_0211f83c(Unk02020608 *a);
void func_ov010_02107e44(Unk02020608 *a, s32 b);
void func_ov010_020ff2d4(Unk02020608 *a);
void func_ov010_020ff1c8(Unk02020608 *a);
void func_ov010_02101a94(Unk02020608 *a);
void func_ov010_02100558(Unk02020608 *a, s32 b);
void func_ov010_02102e68(Unk02020608 *a);
void func_ov010_02100418(Unk02020608 *a);
void func_ov010_020ff6d0(Unk02020608 *a);

UnkStruct_02127840 *func_ov010_020fc95c(void);
UnkStruct_02039208 func_ov010_020fca8c(s32 a);
BOOL func_ov010_020fcac0(Unk02020608 *a);
void func_ov010_020fcac8(Unk02020608 *a);
BOOL func_ov010_020fcacc(Unk02020608 *a);
void func_ov010_020fcf6c(Unk02020608 *a, s32 b);
void func_ov010_020fd00c(Unk02020608 *a);
void func_ov010_020fd0f0(Unk02020608 *a);
void func_ov010_020fd114(Unk02020608 *a);
BOOL func_ov010_020fd138(Unk02020608 *a);
BOOL func_ov010_020fd1d4(Unk02020608 *a);
