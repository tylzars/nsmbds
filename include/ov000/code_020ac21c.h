#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"

typedef struct Unk020c722c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk020c722c;

extern Unk020c722c data_ov000_020c722c;

typedef struct Unk020ac21cA {
    /* 000 */ u8 pad_000[0x11c];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[0x980 - 0x11d];
    /* 980 */ Unk020c722c mUnk_980;
} Unk020ac21cA;
