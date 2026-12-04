#pragma once

#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/unk_types.h"
#include "ov000/code_020986e0.h"
#include "main/unk_types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020adc74.h"
#include "main/code_02006b64.h"
#include "ov011/code_0212b160.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"
#include "main/code_020046d8.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02043fe0.h"
#include "code_02059220.h"
#include "code_02062ac8.h"
#include "code_01ffbcac.h"
#include "code_01ff9010.h"
#include "itcm/code_01ffdbb8.h"

struct Unk02129220 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk02123c88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02123c80 {
    /* 00 */ UnkStruct_02123cc0 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
};

struct Unk02123d58 {
    /* 00 */ UnkStruct_020ce794 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

class UnkStruct_020ce83c : public UnkStruct_020986e0 {
public:
    UnkStruct_020ce83c() {
    }
    virtual ~UnkStruct_020ce83c() {}
    virtual s32 func_v9();
    virtual void func_v67();
    virtual void func_v68();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020391e8 mUnk_484;
    /* 490 */ UnkStruct_020391e8 mUnk_490;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[2];
};

class UnkStruct_020cee34 : public UnkStruct_020986e0 {
public:
    UnkStruct_020cee34();
    virtual ~UnkStruct_020cee34();
    virtual s32 func_v9();
    virtual void func_v31();
    virtual void func_v67();
    virtual void func_v68();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mUnk_49e;
    /* 4a0 */ UnkStruct_020391e8 mUnk_4a0;
    /* 4ac */ UnkStruct_020391e8 mUnk_4ac;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
};

UnkStruct_02123cc0 *func_ov010_020ce658(void);
UnkStruct_020ce794 *func_ov010_020ce810(void);
void func_ov010_020ce60c(u32 a);
void func_ov010_020ce624(u32 a);
void func_ov010_020cdb80(u32 a, u32 b, u16 c);
u16 func_ov010_020cdc4c(u32 a, u32 b);
void func_ov010_020cdcd0(void);

void func_ov000_020a3b24(u32 a);
void func_ov010_020e6524(void);

extern Unk02129220 data_ov010_02129220[32];
extern s32 data_ov010_02129320;
extern s32 data_ov010_02129324;
extern void (UnkStruct_02123cc0::*data_ov010_02129328[])();
extern void (UnkStruct_02123cc0::*data_ov010_02129338[])();
extern Unk02123c80 data_ov010_02123c80;
extern Unk02123c88 data_ov010_02123c88[4];
extern Unk02123d58 data_ov010_02123d58;
extern MtxFx44 data_027e00d0;
