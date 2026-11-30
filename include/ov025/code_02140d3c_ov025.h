#pragma once

#include "types.h"
#include "ov025/unk_types.h"

class UnkStruct_02140d3c;

typedef BOOL (UnkStruct_02140d3c::*Unk02140d3cFn)();

class UnkStruct_02140d3c : public UnkStruct_020986e0 {
public:
    UnkStruct_02140d3c() {
    }
    virtual ~UnkStruct_02140d3c();
    virtual BOOL func_v3();
    virtual void func_v12();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov025_02140fb0();
    BOOL func_ov025_021410a4();
    void func_ov025_02141238();
    BOOL func_ov025_02141274(Unk02140d3cFn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02140d3cFn mUnk_49c;
    /* 4a4 */ s16 mUnk_4a4;
    /* 4a6 */ s16 mUnk_4a6;
    /* 4a8 */ s8 mUnk_4a8;
    /* 4a9 */ u8 mUnk_4a9;
    /* 4aa */ u8 pad_4aa[2];
};

extern u8 data_ov025_02141540[];
extern s8 data_ov025_02141524[];
extern u8 data_ov025_02141528[];
extern u8 data_ov025_0214152c[];
extern s8 data_ov025_02141530[];
extern s8 data_ov025_02141534[];
extern s32 data_ov025_02141538[];
extern Unk020a47a0 data_ov025_02141550;

UnkStruct_02140d3c *func_ov025_0214139c(void);
