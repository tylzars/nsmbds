#pragma once

#include "types.h"
#include "ov013/code_02137bec.h"
#include "main/code_02005230.h"
#include "main/code_0200ce10.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209dab8.h"

class UnkStruct_0213b30c : public UnkStruct_020a11a8 {
public:
    virtual ~UnkStruct_0213b30c();
    BOOL func_ov013_0213a1d8();
    BOOL func_ov013_0213a1f4();
    BOOL func_ov013_0213a320();
    BOOL func_ov013_0213a3f4();
    void func_ov013_0213a414(s32 a);
    void func_ov013_0213ad28();
    BOOL func_ov013_0213ae08(u32 a);

    /* 30c */ UnkStruct_02039208 mUnk_30c;
    /* 31c */ UnkStruct_02039208 mUnk_31c;
    /* 32c */ u8 pad_32c[0x35c - 0x32c];
    /* 35c */ UnkStruct_02039208 mUnk_35c;
    /* 36c */ UnkStruct_020391e8 mUnk_36c;
    /* 378 */ UnkStruct_020391e8 mUnk_378;
    /* 384 */ UnkStruct_020391e8 mUnk_384;
    /* 390 */ UnkStruct_020391e8 mUnk_390;
    /* 39c */ UnkStruct_020391e8 mUnk_39c;
    /* 3a8 */ u8 pad_3a8[0x3b4 - 0x3a8];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x3e6 - 0x3b8];
    /* 3e6 */ u8 mUnk_3e6;
    /* 3e7 */ u8 pad_3e7[0x3f4 - 0x3e7];
    /* 3f4 */ Unk020abcfc mUnk_3f4;
    /* 460 */ UnkStruct_02039208 mUnk_460;
    /* 470 */ UnkStruct_02039208 mUnk_470;
    /* 480 */ u8 pad_480[0x488 - 0x480];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x498 - 0x48c];
    /* 498 */ void (UnkStruct_0213b30c::*mUnk_498)(s32);
    /* 4a0 */ u8 pad_4a0[0x4a8 - 0x4a0];
    /* 4a8 */ u16 mUnk_4a8;
    /* 4aa */ u8 pad_4aa[2];
    /* 4ac */ u16 mUnk_4ac;
    /* 4ae */ u16 mUnk_4ae;
    /* 4b0 */ u8 pad_4b0[4];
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
void func_ov013_0213b2dc(void *a);
void func_ov013_0213b1dc(UnkStruct_0213b30c *a, void (UnkStruct_0213b30c::*b)(s32));

extern s8 data_ov013_0213bbc8;
extern Unk020a47a0 data_ov013_0213b6c0;
extern s32 data_ov013_0213b680[];
extern u32 data_ov013_0213b688[];
extern u32 data_ov013_0213b698[];
extern u16 data_ov013_0213b6dc[];
extern void (UnkStruct_0213b30c::*data_ov013_0213bd0c)(s32);
extern void (UnkStruct_0213b30c::*data_ov013_0213bd14)(s32);
extern Unk0200bed4A *data_0216fda4[];
