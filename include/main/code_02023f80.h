#pragma once

#include "types.h"
#include "main/code_0200f3d8.h"
#include "main/code_02001000.h"
#include "main/code_020045cc.h"
#include "main/code_020046d8.h"
#include "main/code_02005230.h"
#include "main/code_02007f70.h"
#include "main/code_0200a234.h"
#include "main/code_02010094.h"
#include "main/code_020018ec.h"
#include "main/code_020236bc.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

struct Unk02010aa8;

struct Unk02087652 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[2];
};

extern Unk02087652 data_02087652[];
extern u32 data_0208b5e4;

extern Unk02010aa8 data_0203d0f4;
extern Unk02010aa8 data_0203d130;
extern Unk02010aa8 data_0203d16c;

extern "C" {
}


extern "C" {
void func_ov130_02122e5c(void);
void func_ov130_02122e94(void);
void func_ov130_021232bc(s32 a);
void func_ov130_02123688(s32 a);
void func_ov130_02123768(void);
}

void func_02018a14(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void func_02018a3c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void func_0201832c(u32 a, u16 b, u32 c, u32 d, u32 e);
void func_0201846c(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_02023b30(u32 a, u32 b);
void func_02023b44(u32 a, u32 b);
void func_02023bfc(void);
void func_02023b58(u32 a, u32 b);
void func_02023b6c(u32 a, u32 b);
void func_02023b80(u32 a, u32 b);
void func_02023bd0(void);
void func_02024ee0(void);
void func_020247c8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);

void func_02023f80(u32 a, u32 b, BOOL c);
void func_0202411c(void);
s32 func_02024190(void);
void func_02024244(u32 a, u32 b);
void func_02024564(void);
void func_02024620(void);
void func_02024650(u32 a, u32 b);
BOOL func_02024684(void);
BOOL func_020246a8(void);
void func_020246d0(void);
void func_020246f4(void);
Unk02010aa8 *func_02024718(void);
u32 func_02024760(void);
