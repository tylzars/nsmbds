#pragma once

#include "types.h"
#include "main/code_020018ec.h"

class UnkStruct_020cc5d8 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cc5d8() {}
    virtual ~UnkStruct_020cc5d8() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    /* 64 */ s32 mSelectedIndex;
    /* 68 */ s32 mChoiceIndices[6];
};

UnkStruct_0201325c *func_ov007_020cc5d8(void);

extern u16 gChoiceValues[6];
extern s32 gChoiceTargetIndices[6];
