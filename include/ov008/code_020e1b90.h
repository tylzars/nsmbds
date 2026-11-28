#pragma once

#include "types.h"
#include "ov008/unk_types.h"
#include "ov008/code_020cc2e0_ov008.h"
#include "ov008/code_020cd6e8.h"
#include "ov008/code_020d113c.h"
#include "ov008/code_020ddd50.h"
#include "ov008/code_020e0634.h"
#include "ov000/code_020c0fa0.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_0200aed8.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "main/code_02016e98.h"
#include "main/code_02023f80.h"
#include "code_01ffbcac.h"
#include "code_0204430c.h"
#include "code_02061d7c.h"
#include "code_02063b4c.h"
#include "code_0205a390.h"
#include "code_0207d1b8.h"

typedef struct Unk020e41b0 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x19];
} Unk020e41b0;

typedef struct Unk020f164c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[3];
} Unk020f164c;

extern Unk020e41b0 data_ov008_020e41b0[];
extern u32 data_ov008_020ee32c;
extern s32 data_ov008_020f15bc;
extern Unk020f164c data_ov008_020f164c[];
extern UnkStruct_020141b8 data_ov008_020f15d0;

s32 func_ov008_020e2a50(NNSG3dResMdl *a, char *b);
s32 func_ov008_020e2a68(Unk020207f4B *a);
u32 func_ov008_020e2a8c(Unk020207f4B *a);
s32 func_ov008_020e2aa4(Unk0205a390 *a, const u8 *b);
void func_ov008_020e2ae0(const void *a, u32 b, u32 c);
void func_ov008_020e2b14(const void *a, u32 b, u32 c);
BOOL func_ov008_020e2b48(u8 *a, s32 b, s32 c, u8 d);
BOOL func_ov008_020e22c8(s32 a);
void func_ov008_020e21d0(s32 a, s32 b);
void func_ov008_020e21c0(s32 a);
void func_ov008_020e2184(s32 a);
void func_ov008_020e2124(void);
void func_ov008_020e23fc(s32 a, s32 b);
void func_ov008_020e244c(void);
void func_ov008_020e2488(void);
void func_ov008_020e24d8(void);
void func_ov008_020e2514(void);
BOOL func_ov008_020e1f38(void);
BOOL func_ov008_020e1f88(void);
BOOL func_ov008_020e1fd4(void);
UnkStruct_020ee2dc *func_ov008_020e236c(void);
