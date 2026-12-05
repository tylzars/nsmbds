#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020c3ab0_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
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
#include "autoload_2/code_02045760.h"
#include "code_02066e64.h"

extern u16 data_ov129_021189fc[512];
extern u16 data_ov129_021189dc[16];

class UnkStruct_020c5f08 : public UnkStruct_020b9698 {
public:
    UnkStruct_020c5f08() {
    }
    virtual ~UnkStruct_020c5f08();
    virtual s32 func_v0();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual void func_v32();
    virtual s32 func_v33();
    void func_ov129_020c8630();
    void func_ov129_020c8b20();
    void func_ov129_020c6b74();
    void func_ov129_020c7794(s32 a);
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
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 mUnk_131;
    /* 132 */ u8 pad_132[0x2];
    /* 134 */ UnkStruct_020030d8 mUnk_134[4];
    /* 164 */ UnkStruct_020030d8 mUnk_164[4];
    /* 194 */ UnkStruct_020030d8 mUnk_194[4];
    /* 1c4 */ UnkStruct_020030d8 mUnk_1c4[4];
    /* 1f4 */ UnkStruct_020391e8 mUnk_1f4;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ u8 mUnk_208[4];
    /* 20c */ u8 mUnk_20c[4];
    /* 210 */ u8 mUnk_210;
    /* 211 */ u8 mUnk_211;
    /* 212 */ u8 mUnk_212;
    /* 213 */ u8 mUnk_213;
    /* 214 */ u8 mUnk_214;
    /* 215 */ u8 pad_215[0x3];
    /* 218 */ u8 *mUnk_218;
    /* 21c */ u8 *mUnk_21c;
    /* 220 */ s32 mUnk_220[4][2];
    /* 240 */ UnkStruct_020030d8 mUnk_240[4][2];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4[4];
    /* 2b4 */ s32 mUnk_2b4[4];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mUnk_2c8[4][2];
    /* 2e8 */ s32 mUnk_2e8[4][2];
    /* 308 */ u8 mUnk_308[4][2];
    /* 310 */ s32 mUnk_310;
    /* 314 */ s32 mUnk_314;
    /* 318 */ s16 mUnk_318;
    /* 31a */ u8 pad_31a[0x2];
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ u8 mUnk_324[4];
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ s32 mUnk_330;
    /* 334 */ s32 mUnk_334[4];
    /* 344 */ u8 mUnk_344[4];
    /* 348 */ u8 mUnk_348[4];
    /* 34c */ u8 mUnk_34c[4];
    /* 350 */ s32 mUnk_350;
    /* 354 */ s32 mUnk_354;
    /* 358 */ s32 mUnk_358;
    /* 35c */ u8 pad_35c[0x10];
    /* 36c */ UnkStruct_020bcfc4 mUnk_36c;
};

void func_ov129_020c5748(void);
void func_ov129_020c58e4(void);
void func_ov129_020c5930(s32 a);
void func_ov129_020c598c(UnkStruct_020c3ab0 *a, s32 b);
UnkStruct_020c3ab0 *func_ov129_020c5a38(Unk02044280 *a, Unk02044280 *b, s32 c);
