#pragma once

#include "types.h"
#include "ov043/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "main/code_02005230.h"
#include "main/code_0201e64c.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "main/code_0200bed4.h"
#include "main/code_0200da60.h"
#include "code_02043380.h"
#include "code_020459ac.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204d23c.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "code_01ffbcac.h"

struct Unk02146c60A {
    /* 000 */ u8 pad_000[0x568];
    /* 568 */ u8 mUnk_568;
};

extern u8 data_ov043_021489c8[];
extern Unk020abcfcB data_ov043_021489d0;
extern s32 data_ov043_021489f0[];
extern s32 data_ov043_02148a0c[];
extern s16 data_ov043_02148a2c[][3];
extern s32 data_ov043_02148a58[][3];
extern Unk02148b1cFn data_ov043_02148ac0;
extern Unk02148b1cFn data_ov043_02148ac8;
extern Unk02148b1cFn data_ov043_02148ad0;
extern Unk02148b1cFn data_ov043_02148ad8;
extern Unk02148b1cFn data_ov043_02148ae0;
extern Unk02148b1cFn data_ov043_02148ae8;
extern Unk02148b1cFn data_ov043_02148af8;
extern Unk02148b1cFn data_ov043_02148b00;

void func_ov010_020fa888(UnkStruct_02039208 *a, u32 b, u8 c);
void func_ov010_020fab64(void);
void func_ov010_020f982c(s32 a, u8 b);
void func_ov010_020f98f4(void);
Unk0204ccec *func_ov028_0213bf90(UnkStruct_02039208 *a);
