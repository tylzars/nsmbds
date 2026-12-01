#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020fc2b4.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0202509c.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_02043380.h"

struct Unk02107e44B {
    /* 00 */ Unk0200ace4 mUnk_00[16];
};

struct Unk02107e44A {
    /* 00 */ Unk02107e44B *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02107e44C {
    /* 00 */ Unk0200ace4 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

extern Unk02107e44A data_ov010_02122c98[];
extern Unk02107e44C data_ov010_02122c9c[];
extern s32 data_ov010_0212282c[];
extern s32 data_ov010_0212299c[];
extern Unk02020608Fn1 data_ov010_02127d18;
