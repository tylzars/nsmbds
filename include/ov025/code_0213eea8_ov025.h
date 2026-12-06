#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"

class UnkStruct_0213eea8 : public UnkStruct_020cee34 {
public:
    UnkStruct_0213eea8() {}
    virtual ~UnkStruct_0213eea8();
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
};

BOOL func_ov025_0213f010(void);
UnkStruct_0201325c *func_ov025_0213f044(void);
