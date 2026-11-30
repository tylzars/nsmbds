#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_020018ec.h"
#include "main/code_02012638.h"
#include "code_02061d7c.h"

class UnkStruct_020cd0f0 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cd0f0() {}
    virtual ~UnkStruct_020cd0f0();
    virtual s32 func_ov001_020ccb30();
    virtual s32 func_ov001_020ccb28();
    virtual s32 func_ov001_020cc580();
    virtual s32 func_ov001_020ccb1c();
    virtual void func_ov001_020ccb24();
    void func_ov001_020cc328();
    void func_ov001_020cc4b4();

    /* 5c */ u8 pad_5c[8];
    /* 64 */ u32 mUnk_64[5];
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 mUnk_7c;
    /* 7d */ u8 mUnk_7d;
    /* 7e */ u8 mUnk_7e;
    /* 7f */ u8 pad_7f;
};
