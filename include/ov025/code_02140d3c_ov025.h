#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020986e0.h"

class UnkStruct_02140d3c;

typedef BOOL (UnkStruct_02140d3c::*Unk02140d3cFn)();

class UnkStruct_02140d3c : public UnkStruct_020986e0 {
public:
    UnkStruct_02140d3c() {}
    virtual ~UnkStruct_02140d3c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov025_021410a4();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk02140d3cFn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02140d3cFn mCurrentFunc;
    /* 4a4 */ s16 mUnk_4a4;
    /* 4a6 */ s16 mUnk_4a6;
    /* 4a8 */ s8 mCurrentFuncStep;
    /* 4a9 */ u8 mUnk_4a9;
    /* 4aa */ u8 pad_4aa[2];
};

extern const u8 data_ov025_02141540[];
extern const s8 data_ov025_02141524[];
extern const u8 data_ov025_02141528[];
extern const u8 data_ov025_0214152c[];
extern const s8 data_ov025_02141530[];
extern const s8 data_ov025_02141534[];
extern const s32 data_ov025_02141538[];
extern const Unk020a47a0 data_ov025_02141550;

UnkStruct_0201325c *func_ov025_0214139c(void);
