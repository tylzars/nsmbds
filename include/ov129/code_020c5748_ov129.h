#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020c3ab0_ov129.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_0200da60.h"
#include "main/code_02022a50.h"
#include "main/code_02007f70.h"
#include "main/code_0201b518.h"
#include "main/code_0200e73c.h"
#include "main/code_02021108.h"
#include "code_01ff9010.h"
#include "code_02044cc8.h"
#include "code_02063b4c.h"
#include "code_020459ac.h"
#include "code_02066e64.h"

extern u8 data_ov129_021189fc[];
extern u8 data_ov129_021189dc[];

class UnkStruct_020c5f08 : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020c5f08();
    virtual void func_v32();
    virtual s32 func_v33();
    void func_ov129_020c6084(s32 a, s32 b);
    s32 func_ov129_020c61c8(s32 a);
    void func_ov129_020c622c(s32 a);
    void func_ov129_020c6334();
    void func_ov129_020c69f4();
    BOOL func_ov129_020c7574(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    BOOL func_ov129_020c75e0(s32 a, s32 b);
    void func_ov129_020c8388();
    void func_ov129_020c83ac();
    void func_ov129_020c83d0();
    void func_ov129_020c8450();
    void func_ov129_020c8470();
    void func_ov129_020c8490();
    void func_ov129_020c8510();

    /* c0 */ UnkStruct_020030d8 mUnk_c0[4];
    /* f0 */ u8 mUnk_f0[4];
    /* f4 */ s32 mUnk_f4[4];
    /* 104 */ s32 mUnk_104[4];
    /* 114 */ s32 mUnk_114[4];
    /* 124 */ u8 mUnk_124[4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x8];
    /* 134 */ UnkStruct_020030d8 mUnk_134[4];
    /* 164 */ UnkStruct_020030d8 mUnk_164[4];
    /* 194 */ UnkStruct_020030d8 mUnk_194[4];
    /* 1c4 */ UnkStruct_020030d8 mUnk_1c4[4];
    /* 1f4 */ UnkStruct_020391e8 mUnk_1f4;
    /* 200 */ s32 mUnk_200;
    /* 204 */ u8 pad_204[0x4];
    /* 208 */ u8 mUnk_208[10];
    /* 212 */ u8 mUnk_212;
    /* 213 */ u8 mUnk_213;
    /* 214 */ u8 pad_214[0x4];
    /* 218 */ u8 *mUnk_218;
    /* 21c */ u8 *mUnk_21c;
    /* 220 */ s32 mUnk_220[4][2];
    /* 240 */ UnkStruct_020030d8 mUnk_240[8];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x90];
    /* 334 */ s32 mUnk_334[4];
    /* 344 */ u8 mUnk_344[4];
    /* 348 */ u8 mUnk_348[4];
    /* 34c */ u8 mUnk_34c[4];
    /* 350 */ s32 mUnk_350;
    /* 354 */ s32 mUnk_354;
};

void func_ov129_020c5748(void);
void func_ov129_020c58e4(void);
void func_ov129_020c5930(void);
void func_ov129_020c598c(UnkStruct_020c3ab0 *a, s32 b);
UnkStruct_020c3ab0 *func_ov129_020c5a38(Unk02044280 *a, Unk02044280 *b, s32 c);
