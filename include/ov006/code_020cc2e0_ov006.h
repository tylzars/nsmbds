#pragma once

#include "types.h"
#include "main/code_020018ec.h"

class UnkStruct_020cc300 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cc300() {}
    virtual ~UnkStruct_020cc300() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ s32 mSelectedIndex;
    /* 68 */ s32 mFirstIndex;
    /* 6c */ s32 mSecondIndex;
};

UnkStruct_0201325c *func_ov006_020cc59c(void);
