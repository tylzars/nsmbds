#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020ba33c.h"
#include "ov000/code_020bb6f0.h"
#include "main/code_020a0edc.h"
#include "main/code_020018ec.h"
#include "main/code_02006b64.h"
#include "code_02044cc8.h"
#include "code_0205803c.h"
#include "code_020580c4.h"

struct Unk020c2544 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
};

extern const Unk020c2544 data_ov000_020c2544[6];
extern UnkStruct_02003080 data_ov000_020caa84[4];
extern u16 data_ov000_020caa40[];
extern u16 data_ov000_020caa2c;
extern u16 data_ov000_020caa30;
extern u16 data_ov000_020caa34;

void func_ov000_020a3a38(void);
void func_ov000_020a3ad8(void);
void func_ov000_020a3b24(u32 a);
void func_ov000_020a3c40(s32 a, UnkStruct_02039208 *b);
void func_ov000_020a3c9c(void);
