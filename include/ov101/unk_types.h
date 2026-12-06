#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "ov000/unk_types.h"

class UnkStruct_02185cd8;
class UnkStruct_02186a00;
class ITekkyu;

typedef BOOL (UnkStruct_02185cd8::*Unk02185cd8Fn)(s32);
typedef BOOL (UnkStruct_02186a00::*Unk02186a00Fn)(s32);
typedef BOOL (ITekkyu::*Unk02187180Fn)(s32);

struct Unk021872a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0218738c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern const s16 data_ov101_0218727c[];
extern const s16 data_ov101_02187284[];
extern const Unk020ab18cA data_ov101_0218728c;
extern const Unk021872a8 data_ov101_021872a8[];
extern const Unk020a47a0 data_ov101_021872d8[];
extern const s16 data_ov101_02187348[];
extern const s16 data_ov101_02187350[];
extern const s16 data_ov101_02187358[][3];
extern const Unk020ab18cA data_ov101_02187370;
extern const Unk0218738c data_ov101_0218738c[];
extern const Unk020a47a0 data_ov101_021873bc[];
extern const s16 data_ov101_0218742c[];
extern const s32 data_ov101_02187430[];
extern const s16 data_ov101_02187438[];
extern const Unk020a47a0 data_ov101_02187440;

class UnkStruct_02185cd8 : public UnkStruct_020986e0 {
public:
    UnkStruct_02185cd8();
    virtual ~UnkStruct_02185cd8();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov101_02185600(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02185cd8Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02018c3c mUnk_514;
    /* 540 */ UnkStruct_02039208 mUnk_540;
    /* 550 */ UnkStruct_020391f8 mUnk_550;
    /* 55c */ Unk020abcfc mUnk_55c;
    /* 5c8 */ Unk02185cd8Fn mCurrentFunc;
    /* 5d0 */ Unk02185cd8Fn mPrevFunc;
    /* 5d8 */ u8 pad_5d8[0x10];
    /* 5e8 */ s8 mCurrentFuncStep;
    /* 5e9 */ s8 mUnk_5e9;
    /* 5ea */ u8 pad_5ea[2];
};

class UnkStruct_02186a00 : public UnkStruct_020986e0 {
public:
    UnkStruct_02186a00();
    virtual ~UnkStruct_02186a00();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void func_ov101_02185e5c();
    void func_ov101_02185ed8();
    void func_ov101_02185f54();
    void func_ov101_02185fd0();
    BOOL func_ov101_0218604c(s32 a);
    BOOL func_ov101_02186198(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02186a00Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02018c3c mUnk_514;
    /* 540 */ UnkStruct_02039208 mUnk_540;
    /* 550 */ UnkStruct_020391f8 mUnk_550;
    /* 55c */ s16 mUnk_55c[3];
    /* 562 */ u8 pad_562[2];
    /* 564 */ Unk020abcfc mUnk_564;
    /* 5d0 */ Unk02186a00Fn mCurrentFunc;
    /* 5d8 */ Unk02186a00Fn mPrevFunc;
    /* 5e0 */ s32 mUnk_5e0;
    /* 5e4 */ u32 mUnk_5e4;
    /* 5e8 */ s16 mUnk_5e8;
    /* 5ea */ u8 pad_5ea[6];
    /* 5f0 */ s8 mCurrentFuncStep;
    /* 5f1 */ s8 mUnk_5f1;
    /* 5f2 */ u8 pad_5f2[2];
};

// ITekkyu: tekkyu is Japanese for an iron ball.
class ITekkyu : public UnkStruct_020986e0 {
public:
    ITekkyu();
    virtual ~ITekkyu();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void func_ov101_02186b84();
    BOOL func_ov101_02186c5c(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02187180Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mITekkyuNsbmdAndNsbca;
    /* 49c */ Unk02187180Fn mCurrentFunc;
    /* 4a4 */ Unk02187180Fn mPrevFunc;
    /* 4ac */ UnkStruct_02003080 mUnk_4ac[2];
    /* 4cc */ u8 pad_4cc[8];
    /* 4d4 */ s16 mUnk_4d4;
    /* 4d6 */ s8 mCurrentFuncStep;
    /* 4d7 */ u8 pad_4d7;
};
