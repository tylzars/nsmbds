#pragma once

#include "types.h"
#include "main/code_020018ec.h"

struct ProcessKind;

class UnkStruct_020cc300 : public ScreenTransitionProcess {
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

Process *func_ov006_020cc59c(void);

extern ProcessKind data_ov006_020cc5e0;
