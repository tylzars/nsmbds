#pragma once

#include "types.h"
#include "ov008/unk_types.h"
#include "ov008/code_020d582c.h"
#include "ov008/code_020d2264.h"
#include "ov008/code_020cd6e8.h"
#include "main/code_02012638.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_01ffbcac.h"

typedef struct Unk020daaacA {
    u32 mUnk_00;
} Unk020daaacA;

typedef struct Unk020daaacB {
    u32 mUnk_00 : 4;
    u32 pad_04 : 28;
} Unk020daaacB;

typedef struct Unk020e98d8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk020e98d8;

extern u16 data_ov008_020e2e54[];
extern Unk020e98d8 data_ov008_020e98d8[];
extern s32 data_ov008_020ee7e0[];
extern s32 data_ov008_020ee7e8[][2];

void func_ov008_020daf34(u8 *a, s32 b, u8 *c, u8 *d, s32 *e, s32 f);
void func_ov008_020db030(u8 *a, s32 b, s32 c, u8 *d, u8 *e, s32 *f, s32 g);
s32 func_ov008_020db0b8(s32 a, s32 b, s32 c);
BOOL func_ov008_020db0c8(s32 a, s32 b, s32 *c);
BOOL func_ov008_020db0f8(Unk020ee424A *a);
BOOL func_ov008_020db164(Unk020ee424A *a);
UnkStruct_020d2264 *func_ov008_020db1d8(void);
BOOL func_ov008_020db28c(void);
UnkStruct_020db204 *func_ov008_020dbc40(void);
BOOL func_ov008_020dbc88(void);
