#pragma once

#include "types.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020c0140.h"
#include "main/code_02005eb0.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200e73c.h"
#include "main/code_02003bf8.h"
#include "main/code_0201f624.h"
#include "main/code_0201cd7c.h"
#include "main/code_02018fb8.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "main/code_020132a0.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "code_020442dc.h"
#include "autoload_2/code_0204d23c.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02056c7c.h"

struct Unk020c6d44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

typedef void (UnkStruct_020a1d3c::*Unk020a1d3cFn)();

extern Unk020c6d44 data_ov000_020c6d44[];
extern Unk020c6d44 data_ov000_020c6e0c[];
extern Unk020c6d44 data_ov000_020c6db4[];
extern Unk020a1d3cFn data_ov000_020ca948[];
extern Unk020a1d3cFn data_ov000_020ca968[];
extern UnkStruct_02039208 data_ov000_020ca918;
extern u16 data_ov000_020ca8b0;
extern u8 data_ov000_020ca874;
extern u8 data_ov000_020ca28c;
extern u8 data_ov000_020ca88c;

void func_ov010_020e3e54(void);
void func_ov010_020e6a10(void);
void func_ov010_020e694c(void);
BOOL func_ov010_020e65b4(void);
void func_ov010_020cdcd0(void);
void func_ov052_02152cbc(UnkStruct_020a1d3c *a);
void func_ov052_02152c7c(void);
void func_ov052_02152bf0(void);
void func_ov054_0215e3a4(void);
void func_ov054_0215e46c(UnkStruct_020a1d3c *a);
void func_ov010_020f9f50(void);
void func_ov010_020f9ee0(void);
void func_ov010_020f9ea4(void);
void func_02018b1c(void);

void func_ov000_020a2eec(void);
void func_ov000_020a3114(void);
void func_ov000_020a3168(void);
UnkStruct_020a1d3c *func_ov000_020a3a0c(void);
