#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"

class UnkStruct_0218dfbc;
typedef BOOL (UnkStruct_0218dfbc::*Unk0218dfbcFn)();

class UnkStruct_0218dfbc : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218dfbc() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    BOOL func_ov121_0218cd6c();
    void func_ov121_0218d088();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk0218dfbcFn a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk0218dfbcFn mCurrentFunc;
    /* 48c */ s32 mColliderX;
    /* 490 */ s32 mColliderY;
    /* 494 */ s32 mColliderWidth;
    /* 498 */ s32 mColliderHeight;
    /* 49c */ s32 mPrevBits;
    /* 4a0 */ u32 mUnk_4a0;
    /* 4a4 */ s8 mUnk_4a4;
    /* 4a5 */ s8 mCurrentFuncStep;
    /* 4a6 */ u16 mDrawOffsetY;
    /* 4a8 */ u8 mGroupId;
    /* 4a9 */ u8 mStartRequested;
    /* 4aa */ u8 pad_4aa[2];
};

class UnkStruct_0218e0e4;
typedef BOOL (UnkStruct_0218e0e4::*Unk0218e0e4Fn)();

class UnkStruct_0218e0e4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218e0e4() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    BOOL func_ov121_0218d850();
    void func_ov121_0218daf4();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk0218e0e4Fn a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk0218e0e4Fn mCurrentFunc;
    /* 48c */ s32 mColliderX;
    /* 490 */ s32 mColliderY;
    /* 494 */ s32 mColliderWidth;
    /* 498 */ s32 mColliderHeight;
    /* 49c */ u32 mUnk_49c;
    /* 4a0 */ s32 mPrevBits;
    /* 4a4 */ s8 mUnk_4a4;
    /* 4a5 */ s8 mCurrentFuncStep;
    /* 4a6 */ u8 pad_4a6[2];
};

class UnkStruct_0218e204 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218e204() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ u8 pad_3f4[0x4];
};

extern const s32 data_ov121_0218defc[5];
extern const s16 gVelocityXByIndexAndSide[4][2];
extern const s32 data_ov121_0218df6c[5];
extern const s16 data_ov121_0218df5c[4][2];
extern const Unk0216c014 data_ov121_0218debc;
extern const Unk0216c014 data_ov121_0218decc;
extern const Unk0216c014 data_ov121_0218dedc;
extern const Unk0216c014 data_ov121_0218df2c;
extern const Unk0216c014 data_ov121_0218df3c;
extern const Unk0216c014 data_ov121_0218df4c;
extern const Unk020a47a0 data_ov121_0218df10;
extern const Unk020a47a0 data_ov121_0218df80;

BOOL func_ov121_0218cc34(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
BOOL func_ov121_0218d700(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
