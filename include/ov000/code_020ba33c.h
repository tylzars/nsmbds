#pragma once

#include "ov000/unk_types.h"
#include "types.h"
#include "registers.h"
#include "ov000/code_020b7f28.h"
#include "main/code_020018ec.h"

union Unk020ba33c {
    u16 raw;
    struct {
        u16 mUnk_00 : 2;
        u16 mUnk_02 : 4;
        u16 mUnk_06 : 1;
        u16 mUnk_07 : 1;
        u16 mUnk_08 : 5;
        u16 mUnk_0d : 1;
        u16 mUnk_0e : 2;
    };
};

void func_ov000_020ba944(void);
void func_ov000_020ba968(void);
void func_02003080(void *a);
void func_020201a0(u32 a);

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
s32 func_ov000_020baa2c(u32 a);

struct Unk020b063cB;
class UnkStruct_020b2408;
class UnkStruct_02039208;


extern u16 *data_ov000_020cb1e0[];
extern u16 data_ov000_020cacec;
extern u16 data_ov000_020cace4;

