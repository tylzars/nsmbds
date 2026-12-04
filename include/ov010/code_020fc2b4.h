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
#include "autoload_2/code_02043380.h"

struct Unk02107e44B {
    /* 00 */ Unk0200ace4 mUnk_00[16];
};

struct Unk02122c94 {
    /* 00 */ const Unk0209a6d4 *mUnk_00;
    /* 04 */ const Unk02107e44B *mUnk_04;
    /* 08 */ const Unk0200ace4 *mUnk_08;
    /* 0c */ s8 mUnk_0c;
    /* 0d */ s8 mUnk_0d;
    /* 0e */ u8 pad_0e[2];
};

extern const Unk02122c94 data_ov010_02122c94[7];
extern const Unk0200ace4 data_ov010_0212271c;
extern const Unk0200ace4 data_ov010_0212272c;
extern const Unk0200ace4 data_ov010_0212273c;
extern const Unk0200ace4 data_ov010_021227cc;
extern const u32 data_ov010_021228e4[8];
extern Unk02020608Fn1 data_ov010_021280c0;

void func_ov052_021594c4(void);
void func_ov054_02166cb8(void);

UnkStruct_02127840 *func_ov010_020fc95c(void);
UnkStruct_02039208 func_ov010_020fca8c(s32 a);
