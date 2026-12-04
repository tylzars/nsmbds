#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020d4a68_ov129.h"

typedef struct Unk021155c4 {
    /* 00 */ s32 mUnk_00[5];
} Unk021155c4;

typedef struct Unk02115534 {
    /* 00 */ s32 mUnk_00[3];
} Unk02115534;

extern const Unk02115534 data_ov129_02115534;
extern const Unk02115534 data_ov129_02115540;
extern const Unk021155c4 data_ov129_021155c4;
extern s32 data_ov129_02119830[];
extern void **data_ov129_02119848[];
extern u16 data_ov129_02119880[];
extern s32 data_ov129_02121da0[];
extern void *data_ov129_02121db8[];

u8 func_ov129_020d707c(void);
void func_ov129_020d713c(s32 a);
