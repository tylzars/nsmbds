#pragma once

#include "types.h"
#include "main/code_02022a50.h"
#include "main/code_020076ac.h"
#include "code_02046644.h"
#include "main/code_020018ec.h"
#include "main/code_0202509c.h"

class UnkStruct_02039208;

class UnkStruct_020a1d3c : public UnkStruct_020137b8 {
public:
    virtual ~UnkStruct_020a1d3c();
    void func_ov000_020a1d3c();
    void func_ov000_020a25ac();

    /* 0x005c */ u8 pad_005c[0x63f0 - 0x5c];
    /* 0x63f0 */ UnkStruct_020391e8 mUnk_63f0;
    /* 0x63fc */ s32 mUnk_63fc;
    /* 0x6400 */ s32 mUnk_6400;
    /* 0x6404 */ u8 pad_6404[0x6420 - 0x6404];
    /* 0x6420 */ s32 mUnk_6420;
    /* 0x6424 */ u8 pad_6424[3];
    /* 0x6427 */ u8 mUnk_6427;
    /* 0x6428 */ u8 mUnk_6428;
    /* 0x6429 */ u8 mUnk_6429;
    /* 0x642a */ u8 mUnk_642a[2];
    /* 0x642c */ u8 mUnk_642c;
    /* 0x642d */ u8 mUnk_642d;
};

void func_ov000_020a1580(void);
void func_ov000_020a183c(s32 a, u32 b);
void func_ov000_020a189c(u32 a);
void func_ov000_020c1f14(void);
void func_02012398(u32 a, UnkStruct_02039208 *b);
void func_0200f3d8(void);
void func_02017510(void);

extern "C" {
void func_0204e47c(u32 a);
}

extern u8 data_ov000_020ca850;
extern u32 data_02088b54;
extern u8 data_ov000_020ca870;
extern s32 data_ov000_020ca8c8;
extern u8 data_ov000_020ca8a4;
extern u8 data_ov000_020ca8a0;
extern u16 data_02087652[];
extern u8 data_ov000_020ca89c;
extern u8 data_020887fc;
extern s32 data_ov000_020cc004;
extern u8 data_ov000_020ca8a8;
extern u8 data_ov000_020ca884;
extern u8 data_ov000_020ca890;
extern u8 data_ov000_020ca8ac;
