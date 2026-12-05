#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"

class UnkStruct_0213c55c;

typedef BOOL (UnkStruct_0213c55c::*Unk0213c55cFn)();

class UnkStruct_0213c55c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213c55c() {}
    virtual ~UnkStruct_0213c55c() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    BOOL func_ov022_0213c034();
    void func_ov022_0213c248();
    void func_ov022_0213c2ec();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(const Unk0213c55cFn *a);

    /* 3f4 */ const Unk0213c55cFn *mCurrentFuncEntry;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ u16 mTimer;
    /* 3fe */ u16 mTimerTableIndex;
    /* 400 */ s8 mCurrentFuncStep;
    /* 401 */ u8 pad_401[3];
};
