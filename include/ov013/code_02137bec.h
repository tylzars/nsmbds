#pragma once

#include "types.h"
#include "ov013/code_02136690.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_02099b6c.h"
#include "main/code_02018b1c.h"

struct Unk0213b59c {
    /* 00 */ u32 mUnk_00[6];
};

class UnkStruct_02138b6c : public UnkStruct_020a11a8 {
public:
    virtual ~UnkStruct_02138b6c();

    /* 30c */ UnkStruct_02039208 mUnk_30c;
    /* 31c */ UnkStruct_02039208 mUnk_31c;
    /* 32c */ u8 pad_32c[0x35c - 0x32c];
    /* 35c */ UnkStruct_02039208 mUnk_35c;
    /* 36c */ UnkStruct_020391e8 mUnk_36c;
    /* 378 */ UnkStruct_020391e8 mUnk_378;
    /* 384 */ UnkStruct_020391e8 mUnk_384;
    /* 390 */ UnkStruct_020391e8 mUnk_390;
    /* 39c */ UnkStruct_020391e8 mUnk_39c;
    /* 3a8 */ u8 pad_3a8[0x3f4 - 0x3a8];
    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02018c3c mUnk_484;
    /* 4b0 */ u8 pad_4b0[0x4cc - 0x4b0];
    /* 4cc */ UnkStruct_020391e8 mUnk_4cc;
    /* 4d8 */ UnkStruct_020391e8 mUnk_4d8;
};

void func_ov013_02137bec(UnkStruct_021388a8 *a);
void func_ov013_02137d30(UnkStruct_021388a8 *a, Unk02099b6c *b, UnkStruct_020986e0 *c);
void func_ov013_02137d88(UnkStruct_021388a8 *a, UnkStruct_020205ec *b);
void func_ov013_02137e38(UnkStruct_021388a8 *a, UnkStruct_020205ec *b);
void func_ov013_02137ed0(UnkStruct_021388a8 *a, UnkStruct_020205ec *b);
void func_ov013_0213804c(UnkStruct_021388a8 *a, UnkStruct_020205ec *b);
void func_ov013_02138154(UnkStruct_021388a8 *a, UnkStruct_020205ec *b);
BOOL func_ov013_02138388(UnkStruct_021388a8 *a, Unk02099b6c *b, s32 c);
void func_ov013_021383dc(UnkStruct_021388a8 *a, Unk02099b6c *b, UnkStruct_020205ec *c);
BOOL func_ov013_021384ec(UnkStruct_021388a8 *a, Unk02099b6c *b, UnkStruct_02098c78 *c);
BOOL func_ov013_02138560(UnkStruct_021388a8 *a);
BOOL func_ov013_02138724();
BOOL func_ov013_0213875c();
BOOL func_ov013_021387f4();
s32 func_ov013_0213884c();
UnkStruct_021388a8 *func_ov013_021388a8();
UnkStruct_021388a8 *func_ov013_021389a4();
UnkStruct_021388a8 *func_ov013_02138a84();
BOOL func_ov013_02138b64(UnkStruct_021388a8 *a);
BOOL func_ov013_02138c7c(UnkStruct_021388a8 *a);
BOOL func_ov013_02138c84(UnkStruct_021388a8 *a);
void func_ov013_02138c8c(UnkStruct_021388a8 *a);
BOOL func_ov013_02138c90(UnkStruct_021388a8 *a);
BOOL func_ov013_02138d74(UnkStruct_021388a8 *a);
BOOL func_ov013_02138dec(UnkStruct_021388a8 *a);
void func_ov013_02138f28(UnkStruct_021388a8 *a);
void func_ov013_02138f48(UnkStruct_021388a8 *a);
void func_ov013_02139004(UnkStruct_021388a8 *a);
void func_ov013_02139010(UnkStruct_021388a8 *a);
void func_ov013_0213901c(UnkStruct_021388a8 *a);
void func_ov013_02139030(UnkStruct_021388a8 *a);
void func_ov013_02139044(UnkStruct_021388a8 *a);
void func_ov013_02139058(UnkStruct_021388a8 *a);
void func_ov013_02139088(UnkStruct_021388a8 *a);

BOOL func_ov013_02139df8(UnkStruct_021388a8 *a, s32 b);
s32 func_ov013_02139c88(UnkStruct_021388a8 *a);
s16 func_ov013_02139248(UnkStruct_021388a8 *a, UnkStruct_020391e8 *b);
BOOL func_ov013_02139ea4(UnkStruct_021388a8 *a, Unk021388a8Fn b, s32 c);
BOOL func_ov013_0213a008();
BOOL func_ov013_0213a05c();

extern s32 data_ov013_0213b3fc[];
extern s32 data_ov013_0213b404[];
extern s32 data_ov013_0213b678[];
extern s32 data_ov013_0213b6a8[][2];
extern s32 data_ov013_0213b6ac[][2];
extern Unk0213b59c data_ov013_0213b59c;
extern Unk021388a8Fn data_ov013_0213b7e8;
extern Unk021388a8Fn data_ov013_0213b810;
extern Unk021388a8Fn data_ov013_0213b830;
extern Unk021388a8Fn data_ov013_0213b8a0;
extern Unk021388a8Fn data_ov013_0213b950;
extern Unk021388a8Fn data_ov013_0213bbcc;
extern Unk021388a8Fn data_ov013_0213bbd4;
extern Unk021388a8Fn data_ov013_0213bbdc;
extern Unk021388a8Fn data_ov013_0213bbe4;
extern s8 data_ov013_0213be60;
extern s8 data_ov013_0213be64;
