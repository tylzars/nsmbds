#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"

class UnkStruct_020cccc8 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cccc8();
    virtual ~UnkStruct_020cccc8();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void func_ov005_020cc2e0();
    void func_ov005_020cc314();
    void func_ov005_020cc3a4(s32 a);
    u32 func_ov005_020cc404();
    void func_ov005_020cc4a4();
    void func_ov005_020cc5bc();
    void func_ov005_020cc664();
    void AdvanceStateTimer();
    void AdvanceState1();

    /* 64 */ UnkStruct_020141b8 mUnk_64;
    /* dc */ void *mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mState;
    /* e8 */ s32 mTimer;
    /* ec */ u32 mCheckMask;
    /* f0 */ s32 mTableBitCount;
    /* f4 */ s32 mSelectedIndex;
};

UnkStruct_0201325c *func_ov005_020cccf0(void);

extern const u32 gCheckMaskBits[4];
extern const s32 gCheckBitValues[4];
