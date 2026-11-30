#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"

class UnkStruct_021759a0;
class UnkStruct_02098c78;

typedef BOOL (UnkStruct_021759a0::*Unk021759a0Fn)();

class UnkStruct_021759a0 : public UnkStruct_020cee34 {
public:
    UnkStruct_021759a0() {
    }
    virtual ~UnkStruct_021759a0();
    BOOL func_ov067_02175a74();
    virtual BOOL func_v3();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov067_02175a00();
    BOOL func_ov067_02175cfc();
    BOOL func_ov067_02176150();
    BOOL func_ov067_021764e8();
    void func_ov067_0217651c();
    BOOL func_ov067_02176564(Unk021759a0Fn *a);

    /* 4bc */ Unk021759a0Fn *mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ u16 mUnk_4cc;
    /* 4ce */ u8 mUnk_4ce;
    /* 4cf */ u8 mUnk_4cf;
    /* 4d0 */ u8 mUnk_4d0;
    /* 4d1 */ s8 mUnk_4d1;
    /* 4d2 */ u8 pad_4d2[2];
};

extern u16 data_ov067_02176698[];
extern s16 data_ov067_0217669c[];
extern s32 data_ov067_021766a0[];
extern s32 data_ov067_021766a8[];
extern s32 data_ov067_021766b0[];
extern s32 data_ov067_021766b8[];
extern s32 data_ov067_021766c0[];
extern s32 data_ov067_021766c8[];
extern s32 data_ov067_021766d0[];
extern Unk020a47a0 data_ov067_021766d8;
extern u16 data_ov067_021768a0;
extern Unk021759a0Fn data_ov067_021768a4;
extern Unk021759a0Fn data_ov067_021768ac;
