#pragma once

#include "types.h"
#include "main/code_020018ec.h"

class UnkStruct_0215b5d0 : public UnkStruct_020137b8 {
public:
    UnkStruct_0215b5d0();
    virtual ~UnkStruct_0215b5d0();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ s32 mUnk_64;
};

UnkStruct_0201325c *func_ov052_02152bc8(void);
void func_ov052_02152bf0(void);
void func_ov052_02152c7c(void);

void func_ov000_020a2eec(void);
void func_ov053_0215cc70(void);
void func_02018b40(void);

extern u8 data_ov052_0215c3f8;
extern u8 data_ov052_0215c418;
extern u8 data_ov052_0215c3e0;
extern u16 data_ov052_0215c880[2];
