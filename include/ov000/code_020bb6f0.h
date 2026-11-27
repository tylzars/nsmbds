#pragma once

#include "types.h"
#include "ov000/code_020ba33c.h"
#include "ov000/code_020bc67c.h"
#include "code_02046644.h"

struct Unk020bb6f0A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020bb6f0B {
    /* 000 */ u8 pad_000[0x2c];
    /* 02c */ s32 mUnk_2c;
};

extern Unk020bb6f0A data_ov000_020ca928[];
extern u8 data_ov000_020caca0[];
extern u8 data_ov000_020cacd0[];
extern u8 data_ov000_020cac9c;
extern s32 data_ov000_020cae24[];
extern s32 data_ov000_020cadb4[];
extern u8 data_ov000_020cacd4[];
extern u8 data_ov000_020cace0[];
extern u16 data_ov000_020cacec;
extern u16 data_ov000_020cace4;
extern u8 data_ov000_020cac78;
extern u8 data_ov000_020cac88;
extern s32 data_ov000_020cad58;
extern u32 data_ov000_020c9dd4[];
extern u8 data_ov010_02129438;
extern u8 data_ov010_0212943c;
extern s32 data_ov000_020cad54;
extern s32 data_ov000_020cad2c;

struct Unk020af0cc;

void func_ov000_020aeef4(void);
void func_ov000_020af96c(void);
void func_ov000_020af2dc(Unk020af0cc *a);
void func_ov000_020b02ac(u16 a);
void func_ov000_020b035c(Unk020af0cc *a);

u32 func_ov000_020bb6f0(Unk020bbbdcA *a);
