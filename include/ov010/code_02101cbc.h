#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_021007b4.h"
#include "ov010/code_020fd6b8.h"
#include "ov000/code_020a94c8.h"
#include "ov000/unk_types.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "main/code_0201a834.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_02043380.h"

class UnkStruct_021284e8;

struct Unk02102a84A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
};

extern Unk02020608Fn1 data_ov010_02127a28;
extern Unk02020608Fn1 data_ov010_021280b0;
extern Unk02020608Fn1 data_ov010_021280d0;
extern Unk02020608Fn1 data_ov010_02127a68;
extern Unk02020608Fn1 data_ov010_02127a70;
extern Unk02020608Fn1 data_ov010_02127ca0;
extern Unk02020608Fn1 data_ov010_02127a88;
extern Unk02020608Fn1 data_ov010_02127cb8;
extern Unk02020608Fn1 data_ov010_02127cd0;
extern Unk02020608Fn1 data_ov010_02127a90;
extern Unk02020608Fn1 data_ov010_02127cf8;
extern Unk02020608Fn1 data_ov010_02127a98;
extern Unk02020608Fn1 data_ov010_021281f8;
extern Unk02020608Fn1 data_ov010_02127d20;
extern Unk02020608Fn1 data_ov010_02127d28;
extern Unk02020608Fn1 data_ov010_02127ac8;
extern Unk02020608Fn1 data_ov010_02127ac0;
extern const s32 data_ov010_02122e04[2][17];
extern const s32 data_ov010_02122948[2][5];

void func_ov010_02102a84(UnkStruct_021284e8 *a, s32 b, Unk02102a84A *c, UnkStruct_02039208 *d);
