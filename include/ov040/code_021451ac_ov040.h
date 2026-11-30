#pragma once

#include "types.h"
#include "ov040/code_02144954.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020b29ac.h"
#include "main/code_0200a234.h"
#include "main/code_02021d78.h"

class UnkStruct_02148004;

typedef BOOL (UnkStruct_02148004::*Unk02148004Fn)();

struct Unk021451acA {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ u8 pad_6c[0x580 - 0x6c];
    /* 580 */ Unk02148004Fn mUnk_580;
};

extern Unk020abcfcB data_ov040_021464b0;
extern Unk020abcfcB data_ov040_021464bc;
extern Unk020a47a0 data_ov040_021464c8;
extern Unk02148004Fn data_ov040_02146990;
