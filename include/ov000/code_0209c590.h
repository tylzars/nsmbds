#pragma once

#include "types.h"
#include "code_020459ac.h"
#include "ov000/code_020986e0.h"
#include "main/code_02021d78.h"

struct Unk0209da0c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
};

extern s16 data_ov000_020c4ec8[];
extern s16 data_ov000_020c4ed4[];
extern s32 data_ov000_020c4ed8[];
extern s16 data_ov000_020c4ecc[];
extern s16 data_ov000_020c1f3c[];
extern Unk020abcfcB data_ov000_020c1fa8;
extern s32 data_ov000_020c1f68[];
extern s32 data_ov000_020cadac[];
extern s16 data_02080304[];
extern u8 data_ov000_020ca850;
extern Unk0209da0c data_ov000_020ca4cc[];

u32 func_ov000_020a7ea8(UnkStruct_020a8140 *a, u8 b);
void func_ov000_020a10f0(UnkStruct_020986e0 *a, s32 b);
BOOL func_ov000_020a0c48(UnkStruct_020986e0 *a);
void func_ov054_021646e0(s32 a, s32 b);
s32 func_020200d4(s32 a, s32 b);
class UnkStruct_020391f8;
struct Unk0204ccec;
Unk0204ccec *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f);

void func_ov000_0209da0c(void);
void func_ov000_0209da00(void);
s32 func_ov000_0209c590(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, BOOL d);
