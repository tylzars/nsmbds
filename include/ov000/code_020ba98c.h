#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "ov000/code_020b2408.h"

class UnkStruct_020ba98c : public UnkStruct_020b2408 {
public:
    UnkStruct_020ba98c() {}
    virtual ~UnkStruct_020ba98c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
};

struct Unk020c9388 {
    /* 00 */ UnkStruct_020ba98c *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

extern u8 data_ov000_020c93b8[];
extern u8 data_ov000_020cc2c0;
s32 func_ov000_020baa2c(u32 a);
void func_ov000_020bd364(void);

class UnkStruct_020b2408;
class UnkStruct_02039208;
