#pragma once

#include "types.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020b54f4.h"
#include "ov000/code_020bbbdc.h"
#include "code_01ffcedc.h"

#include "main/code_02013c00.h"
#include "ov000/code_020ac7bc.h"

class Unk020c356cA;
typedef void (Unk020c356cA::*Unk020c356cFn)();


extern u8 data_ov000_020cacc0[2];
extern u8 data_ov000_020ca870;
extern u8 *data_ov000_020cad38;

void func_ov000_020ae454(Unk020bbbdcA *a, s32 b);
s32 func_ov000_020ae50c(s32 a, s32 b, s32 c);

struct Unk020b5e8cA {
    /* 0x00 */ s16 mUnk_00;
    /* 0x02 */ s16 mUnk_02;
    /* 0x04 */ s32 mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 mUnk_0c;
};

extern u16 data_ov000_020c7570[];
extern u16 data_ov000_020c7374[];
extern u16 *data_ov000_020c7608[];
extern u16 *data_ov000_020c7618[];
extern u16 data_ov000_020c725c[];
extern u8 data_ov000_020c7238[];
extern u16 data_ov000_020c733c[];
extern u16 data_ov000_020c7264[];
extern u16 data_ov000_020c7628[];
extern u16 data_ov000_020c75c8[];
extern u16 data_ov000_020c75e8[];
extern Unk020c356cFn data_ov000_020cb8a0[76];
extern Unk020c356cFn data_ov000_020cbb00[76];
extern Unk020c356cFn data_ov000_020cb3e0[76];

extern "C" void DC_FlushRange(const void *address, s32 size);

void func_ov000_020b85fc(UnkStruct_020b5ad8 *a, s32 b, s32 c, u8 d, s32 e);
s32 func_ov000_020b9900(UnkStruct_020b5ad8 *a, u8 *b, s32 c, s32 d);
s32 func_ov000_020ba1b4(UnkStruct_020b5ad8 *a, u8 *b, s32 c, s32 d);
void func_ov000_020b8184(UnkStruct_020b5ad8 *a);
void func_ov000_020b807c(UnkStruct_020b5ad8 *a);
void func_ov000_020b7fe4(UnkStruct_020b5ad8 *a);
void func_ov000_020b7f28(UnkStruct_020b5ad8 *a);
void func_ov000_020b8364(UnkStruct_020b5ad8 *a, s32 b);
void func_ov054_02162f00(UnkStruct_02039208 *a, u8 b);
