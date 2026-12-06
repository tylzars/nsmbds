#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"

class Togepuku;
class UnkStruct_021737bc;

typedef BOOL (Togepuku::*Unk02173694Fn)();
typedef BOOL (UnkStruct_021737bc::*Unk021737bcFn)();

// Togepuku: toge is Japanese for a spike.
class Togepuku : public UnkStruct_020986e0 {
public:
    Togepuku() {}
    virtual ~Togepuku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void func_ov058_02172908();
    BOOL func_ov058_02172b4c();
    BOOL func_ov058_02172c9c();
    BOOL func_ov058_02172dd8();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk02173694Fn a);

    /* 3f4 */ UnkStruct_020194e0 mTogepukuNsbmdAndNsbca;
    /* 49c */ Unk02173694Fn mCurrentFunc;
    /* 4a4 */ Unk02173694Fn mPrevFunc;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ s8 mCurrentFuncStep;
};

class UnkStruct_021737bc : public UnkStruct_020986e0 {
public:
    UnkStruct_021737bc() {}
    virtual ~UnkStruct_021737bc() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL func_ov058_021732d4();
    s32 func_ov058_02173424(UnkStruct_020986e0 *a);
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk021737bcFn a);

    /* 3f4 */ Unk021737bcFn mCurrentFunc;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u16 mUnk_400;
    /* 402 */ u8 mUnk_402;
    /* 403 */ s8 mCurrentFuncStep;
};

extern const s32 data_ov058_02173630[2];
extern const Unk020a47a0 data_ov058_02173638;
