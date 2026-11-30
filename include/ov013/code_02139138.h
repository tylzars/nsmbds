#pragma once

#include "types.h"
#include "ov013/code_02137bec.h"
#include "main/code_02005230.h"
#include "main/code_0200ce10.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209dab8.h"

class UnkStruct_0213b30c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213b30c() {
    }
    virtual ~UnkStruct_0213b30c();
    BOOL func_ov013_0213aef8();
    BOOL func_ov013_0213b110();
    BOOL func_ov013_0213a1d8();
    BOOL func_ov013_0213a1f4();
    BOOL func_ov013_0213a320();
    BOOL func_ov013_0213a3f4();
    void func_ov013_0213a414(s32 a);
    BOOL func_ov013_0213a450(s32 a);
    void func_ov013_0213ad28();
    BOOL func_ov013_0213ae08(u32 a);

    /* 3f4 */ Unk020abcfc mUnk_3f4;
    /* 460 */ UnkStruct_02039208 mUnk_460;
    /* 470 */ UnkStruct_02039208 mUnk_470;
    /* 480 */ u32 mUnk_480;
    /* 484 */ u32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ void (UnkStruct_0213b30c::*mUnk_498)(s32);
    /* 4a0 */ s16 mUnk_4a0;
    /* 4a2 */ s16 mUnk_4a2;
    /* 4a4 */ u16 mUnk_4a4;
    /* 4a6 */ u16 mUnk_4a6;
    /* 4a8 */ u16 mUnk_4a8;
    /* 4aa */ u16 mUnk_4aa;
    /* 4ac */ u16 mUnk_4ac;
    /* 4ae */ u16 mUnk_4ae;
    /* 4b0 */ u8 mUnk_4b0;
    /* 4b1 */ u8 pad_4b1[3];
};

BOOL func_ov013_02139138(UnkStruct_021388a8 *a);
BOOL func_ov013_02139290(UnkStruct_021388a8 *a);
BOOL func_ov013_02139658(UnkStruct_021388a8 *a);
BOOL func_ov013_02139974(UnkStruct_021388a8 *a);
BOOL func_ov013_02139b6c(UnkStruct_021388a8 *a);
void func_ov013_02139e40(UnkStruct_021388a8 *a);
BOOL func_ov013_02139f78(UnkStruct_021388a8 *a);
UnkStruct_02138b6c *func_ov013_0213a090();

void func_ov013_0213b2d4(void *a);
void func_ov013_0213b2d8(void *a);
void func_ov013_0213b2dc(UnkStruct_0213b30c *a, Unk020abcfcC *b);
BOOL func_ov013_0213b1dc(UnkStruct_0213b30c *a, void (UnkStruct_0213b30c::*b)(s32), s32 c);
UnkStruct_0213b30c *func_ov013_0213b30c();

extern s8 data_ov013_0213bbc8;
extern Unk020a47a0 data_ov013_0213b6c0;
extern s32 data_ov013_0213b680[];
extern u32 data_ov013_0213b688[];
extern u32 data_ov013_0213b698[];
extern u16 data_ov013_0213b6dc[];
extern void (UnkStruct_0213b30c::*data_ov013_0213bd0c)(s32);
extern void (UnkStruct_0213b30c::*data_ov013_0213bd14)(s32);
extern Unk0200bed4A *data_0216fda4[];
