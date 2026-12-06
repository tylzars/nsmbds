#pragma once

#include "ov000/unk_types.h"
#include "types.h"
#include "registers.h"
#include "ov000/code_020b7f28.h"
#include "main/code_020018ec.h"

class UnkStruct_020ba98c : public UnkStruct_020b2408 {
public:
    UnkStruct_020ba98c() {}
    virtual ~UnkStruct_020ba98c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();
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
