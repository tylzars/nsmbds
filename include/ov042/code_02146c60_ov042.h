#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov042/code_02147af0_ov042.h"

class UnkStruct_02151c4c;
typedef BOOL (UnkStruct_02151c4c::*Unk02151c4cFn)();

class UnkStruct_02151c4c : public UnkStruct_020986e0 {
public:
    UnkStruct_02151c4c() {}
    virtual ~UnkStruct_02151c4c() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    void func_ov042_02146d3c();
    BOOL func_ov042_02146e48();
    BOOL func_ov042_02146f7c();
    BOOL func_ov042_021470b0();
    void func_ov042_021471c4(UnkStruct_021284e8 *a);
    BOOL func_ov042_021472c4(UnkStruct_021284e8 *a);
    BOOL func_ov042_02147334();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02151c4cFn *a);

    /* 3f4 */ Unk02151c4cFn *mCurrentFuncEntry;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ u8 pad_406[2];
    /* 408 */ u8 mUnk_408;
    /* 409 */ u8 mUnk_409;
    /* 40a */ u8 mUnk_40a;
    /* 40b */ u8 mUnk_40b;
    /* 40c */ s8 mUnk_40c;
    /* 40d */ s8 mCurrentFuncStep;
    /* 40e */ u8 pad_40e[2];
};

extern Unk02151c4cFn data_ov042_02152800;
extern Unk02151c4cFn data_ov042_02152808;
extern Unk02151c4cFn data_ov042_02152810;
extern const s32 data_ov042_021517ec[8];
extern const s32 data_ov042_0215180c[8];
extern const Unk02151c4cFn data_ov042_02151c20;
extern const Unk02151c4cFn data_ov042_02151c28;
extern const Unk02151c4cFn data_ov042_02151c30;

BOOL func_ov042_021474d0(void);
UnkStruct_0201325c *func_ov042_021474e8(void);
