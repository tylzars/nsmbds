#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_020a0edc.h"
#include "main/code_02013c00.h"

class UnkStruct_020ccaf4 {
public:
    UnkStruct_020ccaf4();
    ~UnkStruct_020ccaf4();
    void func_ov004_020cc5e8();
    void func_ov004_020cc5e4();
    void func_ov004_020cc6a8();
    void AdvanceState();
    void func_ov004_020cc90c();

    /* 00 */ u8 mState;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mY;
    /* 0c */ s32 mYFixed;
    /* 10 */ s32 mPrevYFixed;
    /* 14 */ s32 mX;
    /* 18 */ s32 mTargetY;
    /* 1c */ u8 mSlotIndex;
    /* 1d */ u8 pad_1d[3];
};

class UnkStruct_020cc59c : public UnkStruct_020137b8 {
public:
    UnkStruct_020cc59c();
    virtual ~UnkStruct_020cc59c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
};

class UnkStruct_020ccb0c : public UnkStruct_020a0edc {
public:
    UnkStruct_020ccb0c();
    virtual ~UnkStruct_020ccb0c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void AdvanceState1();
    void AdvanceState0();

    /* 120 */ UnkStruct_020ccaf4 mSlots[8];
    /* 220 */ UnkStruct_020141b8 mUnk_220;
    /* 298 */ s32 mState;
    /* 29c */ s32 mStateTimer;
    /* 2a0 */ s32 mSelectedIndex;
    /* 2a4 */ s32 mUnk_2a4;
};
