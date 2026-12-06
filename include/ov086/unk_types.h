#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

class UnkStruct_0217ec9c;

typedef BOOL (UnkStruct_0217ec9c::*Unk0217ec9cFn)(s32);

class UnkStruct_0217eb74 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_0217eb74() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void func_ov086_0217df4c();
    void func_ov086_0217e020();
    void func_ov086_0217e054();
    void func_ov086_0217e0dc();
    void func_ov086_0217e1a4();
    void func_ov086_0217e1e0();
    void func_ov086_0217e214(s32 a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ ThreePartQuad mUnk_484;
    /* 4b8 */ UnkStruct_020030e8 mUnk_4b8[3];
    /* 608 */ UnkStruct_02039208 mUnk_608;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s16 mUnk_61c;
    /* 61e */ s16 mUnk_61e;
    /* 620 */ u8 mUnk_620;
    /* 621 */ u8 mUnk_621;
    /* 622 */ u8 pad_622[2];
};

class UnkStruct_0217ec9c : public UnkStruct_020986e0 {
public:
    UnkStruct_0217ec9c();
    virtual ~UnkStruct_0217ec9c();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov086_0217e3c4(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk0217ec9cFn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018c3c mUnk_49c;
    /* 4c8 */ Unk0217ec9cFn mCurrentFunc;
    /* 4d0 */ Unk0217ec9cFn mPrevFunc;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[8];
    /* 4e8 */ s8 mCurrentFuncStep;
    /* 4e9 */ u8 pad_4e9[3];
};

extern const u8 data_ov086_0217eb14[4];
extern const s16 data_ov086_0217eb18[2][2];
extern const u32 data_ov086_0217eb20[2];
extern const s32 data_ov086_0217eb28[2];
extern const s32 data_ov086_0217eb30[2];
extern const s32 data_ov086_0217eb38[2];
extern const Unk020a47a0 data_ov086_0217eb40;

void func_ov086_0217e8fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
