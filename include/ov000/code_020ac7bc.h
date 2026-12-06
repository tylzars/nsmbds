#pragma once

#include "types.h"

class UnkStruct_020b2408;
#include "main/code_020018ec.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "autoload_2/code_0204d23c.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020b063c.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020b2408.h"
#include "ov000/code_020b29ac.h"

class UnkStruct_020391e8;

union Unk020ba33c {
    u16 mRaw;
    struct {
        u16 mUnk_00 : 2;
        u16 mUnk_02 : 4;
        u16 mUnk_06 : 1;
        u16 mUnk_07 : 1;
        u16 mUnk_08 : 5;
        u16 mUnk_0d : 1;
        u16 mUnk_0e : 2;
    };
};

class UnkStruct_020b2408;
s32 func_ov000_020ad01c(UnkStruct_020b2408 *a, s32 b);
void func_ov000_020acce4(s32 a);
void func_ov000_020b02ac(u16 a);

extern u16 data_ov000_020c779c[];
extern Unk020cac04Fn data_ov000_020cac0c[];
extern Unk020cac04Fn data_ov000_020cac3c[];
extern Unk020a94c8Fn data_ov000_020cac24[];
extern Unk020a94c8Fn data_ov000_020cac54[];
extern Unk020a94c8Fn data_ov000_020cabf4;
extern s32 data_ov000_020cadcc[];
extern s32 data_ov000_020cadd4[];
extern s32 data_ov000_020cad7c[];
extern s32 data_ov000_020cae04[];
extern s32 data_ov010_0212ad18[];
extern s32 data_ov010_0212ad20[];
extern u16 *data_ov000_020cad34;
extern u16 *data_ov000_020cad18;
extern s32 *data_ov000_020cad1c;
extern s32 *data_ov000_020cad20;
extern const s16 data_02080304[];
extern s32 data_ov000_020c7b08[][2];
extern u16 data_ov000_020c77d8[16];
extern u8 data_ov000_020cac70;
extern u8 data_ov000_020cac78;
extern u8 data_ov000_020cac80;
extern u8 data_ov000_020cac88;
extern u8 data_ov000_020cac8c;
extern u8 data_ov000_020cac94;
extern u8 data_ov000_020cac9c;
extern u8 data_ov000_020caca4[2];
extern u8 data_ov000_020caca8[2];
extern u8 data_ov000_020cacb4[2];
extern u8 data_ov000_020cacb8[2];
extern u16 data_ov000_020cacbc;
extern u8 data_ov000_020cacc0[2];
extern u8 data_ov000_020cacd0[2];
extern u8 data_ov000_020cacd8[2];
extern u8 data_ov000_020cacdc[2];
extern u8 data_ov000_020cace0[2];
extern u16 data_ov000_020cace4;
extern u16 data_ov000_020cacec;
extern volatile u16 data_ov000_020cad00[2];
extern s32 data_ov000_020cad08;
extern s32 data_ov000_020cad2c;
extern u8 *data_ov000_020cad38;
extern s32 data_ov000_020cad54;
extern u8 *data_ov000_020cad5c[2];
extern s32 data_ov000_020cad8c[2];
extern s32 data_ov000_020cadac[2];
extern s32 data_ov000_020cadbc[2];
extern s32 data_ov000_020cade4[2];
extern s32 data_ov000_020cae60[2][2];
extern s32 data_ov000_020cae70[2][2];
extern Unk020c356cFn data_ov000_020cae80[3];
extern u16 data_ov000_020cae98[16];
extern Unk020c356cFn data_ov000_020caf80[6];
extern Unk020c356cFn data_ov000_020cafb0[6];
extern u16 *data_ov000_020cafe0[128];
extern u16 *data_ov000_020cb1e0[128];
extern Unk020c356cFn data_ov000_020cb3e0[76];
extern Unk020c356cFn data_ov000_020cb8a0[76];
extern Unk020c356cFn data_ov000_020cbb00[76];
