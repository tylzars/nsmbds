#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov042/code_02147af0_ov042.h"

class UnkStruct_02151c4c;
typedef BOOL (UnkStruct_02151c4c::*Unk02151c4cFn)();

class UnkStruct_02151c4c : public UnkStruct_020986e0 {
public:
    UnkStruct_02151c4c() {}
    virtual ~UnkStruct_02151c4c();
    virtual BOOL func_v0();
    virtual BOOL func_v6();
    void func_ov042_02146d3c();
    BOOL func_ov042_02146e48();
    BOOL func_ov042_02146f7c();
    BOOL func_ov042_021470b0();
    void func_ov042_021471c4(Unk02020608 *a);
    BOOL func_ov042_021472c4(Unk02020608 *a);
    BOOL func_ov042_02147334();
    void func_ov042_021473fc();
    BOOL func_ov042_02147444(Unk02151c4cFn *a);

    /* 3f4 */ Unk02151c4cFn *mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ u8 pad_406[2];
    /* 408 */ u8 mUnk_408;
    /* 409 */ u8 mUnk_409;
    /* 40a */ u8 mUnk_40a;
    /* 40b */ u8 mUnk_40b;
    /* 40c */ s8 mUnk_40c;
    /* 40d */ s8 mUnk_40d;
    /* 40e */ u8 pad_40e[2];
};

extern Unk02151c4cFn data_ov042_02152800;
extern Unk02151c4cFn data_ov042_02152808;
extern Unk02151c4cFn data_ov042_02152810;
extern s32 data_ov042_021517ec[];
extern s32 data_ov042_0215180c[];

s32 func_ov042_021474d0(void);
UnkStruct_02151c4c *func_ov042_021474e8(void);

