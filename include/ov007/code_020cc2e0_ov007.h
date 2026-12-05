#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_02005eb0.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02060d78.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"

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
