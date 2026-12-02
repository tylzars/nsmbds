#pragma once

#include "types.h"
#include "ov013/code_02136690.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018b1c.h"

struct Unk0213b59c {
    /* 00 */ u32 mUnk_00[6];
};

class UnkStruct_02138b6c;
typedef BOOL (UnkStruct_02138b6c::*Unk02138b6cFn)(s32);

class UnkStruct_02138b6c : public UnkStruct_020986e0 {
public:
    UnkStruct_02138b6c() {
    }
    virtual ~UnkStruct_02138b6c();
    BOOL func_ov013_02139f78();
    void func_ov013_02139e40();
    BOOL func_ov013_02139df8(s32 b);
    s32 func_ov013_02139c88();
    BOOL func_ov013_02139b6c(s32 a);
    BOOL func_ov013_02139974(s32 a);
    BOOL func_ov013_02139658(s32 a);
    BOOL func_ov013_02139290(s32 a);
    s16 func_ov013_02139248(UnkStruct_020391e8 *b);
    BOOL func_ov013_02139138();
    void func_ov013_02139088();
    void func_ov013_02139058();
    void func_ov013_02139044();
    void func_ov013_02139030();
    void func_ov013_0213901c();
    void func_ov013_02139010();
    void func_ov013_02139004();
    void func_ov013_02138f48();
    void func_ov013_02138f28();
    BOOL func_ov013_02138dec();
    BOOL func_ov013_02138d74();
    BOOL func_ov013_02138c90();
    void func_ov013_02138c8c();
    BOOL func_ov013_02138c84();
    BOOL func_ov013_02138c7c();
    BOOL func_ov013_02138b64();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02018c3c mUnk_484;
    /* 4b0 */ Unk02138b6cFn mUnk_4b0;
    /* 4b8 */ s8 mUnk_4b8;
    /* 4b9 */ u8 pad_4b9[3];
    /* 4bc */ u32 mUnk_4bc;
    /* 4c0 */ u32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ UnkStruct_020391e8 mUnk_4cc;
    /* 4d8 */ UnkStruct_020391e8 mUnk_4d8;
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s16 mUnk_4e8;
    /* 4ea */ s16 mUnk_4ea;
    /* 4ec */ s16 mUnk_4ec;
    /* 4ee */ s16 mUnk_4ee;
    /* 4f0 */ s16 mUnk_4f0;
    /* 4f2 */ s8 mUnk_4f2;
    /* 4f3 */ u8 pad_4f3;
};

BOOL func_ov013_02138388(UnkStruct_021388a8 *a, UnkStruct_020a4820 *b, s32 c);
BOOL func_ov013_02138724();
BOOL func_ov013_0213875c();
BOOL func_ov013_021387f4();
s32 func_ov013_0213884c();
UnkStruct_021388a8 *func_ov013_021388a8();
UnkStruct_021388a8 *func_ov013_021389a4();
UnkStruct_021388a8 *func_ov013_02138a84();

BOOL func_ov013_02139ea4(UnkStruct_02138b6c *a, Unk02138b6cFn b, s32 c);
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
extern Unk02138b6cFn data_ov013_0213bbcc;
extern Unk02138b6cFn data_ov013_0213bbd4;
extern Unk02138b6cFn data_ov013_0213bbdc;
extern Unk02138b6cFn data_ov013_0213bbe4;
extern s8 data_ov013_0213be60;
extern s8 data_ov013_0213be64;
