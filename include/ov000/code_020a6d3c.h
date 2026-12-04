#pragma once

#include "types.h"

class UnkStruct_020b2408;
#include "code_01ffef50.h"
#include "code_01ffe8e0.h"
#include "ov000/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6568.h"
#include "ov000/code_020abcfc.h"


struct Unk020c70a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020c7010 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern Unk020c7010 data_ov000_020c7010[4];
extern Unk020c7010 data_ov000_020c7020[4];
extern Unk020c7010 data_ov000_020c7030[4];
extern Unk020c7010 data_ov000_020c7040[4];
extern s32 data_ov000_020c7050[6];
extern u16 data_ov000_020c7068[12];
extern Unk020c7010 data_ov000_020c7080[8];
extern Unk020c70a0 data_ov000_020c70a0[4];
extern Unk020c70a0 data_ov000_020c70c0[4];
extern Unk020c7010 data_ov000_020c70e0[8];
extern Unk020c7010 data_ov000_020c7100[13];
extern Unk020c7010 data_ov000_020c7134[13];
extern u16 data_ov000_020c7168[50];

struct Unk020a70a0B {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x11e - 0x68];
    /* 11e */ s8 mUnk_11e;
};

struct Unk020a70a0 {
    void func_ov000_020a70a0(u32 a, u8 b, s8 c, u8 d);
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk020a70a0B *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

BOOL func_ov000_020a6e70(s32 a, s32 b, s32 *c, s32 d);
u32 func_ov000_020a6f50(s32 a, s32 b, s32 c, s32 d);
u32 func_ov000_020a7560(u32 a, s32 b, s32 c, u32 d);
u32 func_ov000_020a75cc(s32 a, s32 b);
u32 func_ov000_020a764c(u32 a, s32 b, u32 c);
BOOL func_ov000_020a7684(u32 a, s32 b);
BOOL func_ov000_020a76d4(s32 a, s32 b);
void func_ov000_020a76e8();
u32 func_ov000_020a7ff8(s16 a);
void func_ov000_020a8154(UnkStruct_020a6c28 *a, u32 b, u32 c);
void func_ov000_020a8170(UnkStruct_020a6c28 *a, s32 b, s32 c);

BOOL func_ov000_020ab918(s32 a, s32 b, u32 c);
class UnkStruct_020b2408;
void func_ov000_0209aad0(UnkStruct_02039208 *a, u32 b, s32 c);
BOOL func_02020354(s32 a);
u32 func_0201e944(s32 a, s32 b, s32 c);
void func_0201e35c(s32 a, s32 b);
u32 func_0202040c(s32 a);

extern const Unk020c29d8 data_ov000_020c29d8[19];
extern const s32 data_ov000_020c25d4[5];
extern const Unk020c2614 data_ov000_020c2614[19];
extern const s32 data_ov000_020c25fc[6];
extern const s32 data_ov000_020c272c[19][2];
extern const s32 data_ov000_020c27c4[19][2];
extern const s32 data_ov000_020c2ba0[19][6];
extern u8 data_0208b084;
extern s32 data_02085a84;
