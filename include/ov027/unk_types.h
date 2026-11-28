#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/unk_types.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020119e8.h"
#include "main/code_020a0edc.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"

class UnkStruct_0213cd2c;

typedef BOOL (UnkStruct_0213cd2c::*Unk0213cd2cFn)();

class UnkStruct_0213cd2c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213cd2c() {}
    virtual ~UnkStruct_0213cd2c();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    BOOL func_ov027_0213c32c();
    BOOL func_ov027_0213bff8(UnkStruct_020986e0 *a);
    BOOL func_ov027_0213c4fc();
    BOOL func_ov027_0213c5a0();
    BOOL func_ov027_0213c73c();
    BOOL func_ov027_0213c814();
    void func_ov027_0213cafc();
    BOOL func_ov027_0213cb38(Unk0213cd2cFn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4[2];
    /* 544 */ Unk0213cd2cFn mUnk_544;
    /* 54c */ s16 mUnk_54c;
    /* 54e */ u8 mUnk_54e;
    /* 54f */ s8 mUnk_54f;
    /* 550 */ s8 mUnk_550;
    /* 551 */ u8 pad_551[3];
};

extern s32 data_ov027_0213cc84[];
extern s32 data_ov027_0213cc8c[];
extern s32 data_ov027_0213cca8[];
extern Unk0213cd2cFn data_ov027_0213cce0;
extern Unk0213cd2cFn data_ov027_0213cce8;
extern Unk0213cd2cFn data_ov027_0213ccf0;
extern Unk0213cd2cFn data_ov027_0213ccf8;
extern Unk0213cd2cFn data_ov027_0213cd00;
extern Unk0213cd2cFn data_ov027_0213cd08;
extern Unk0213cd2cFn data_ov027_0213cd10;
