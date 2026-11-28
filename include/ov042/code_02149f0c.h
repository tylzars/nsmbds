#pragma once

#include "types.h"
#include "ov042/code_02148c00.h"
#include "ov042/code_02148544.h"
#include "ov042/code_02147af0_ov042.h"
#include "ov011/code_0212b160.h"

class UnkStruct_0214ab14;
typedef BOOL (UnkStruct_0214ab14::*Unk0214ab14Fn)(s32);

struct Unk02149f0cA {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_0209a0f4 *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ Unk02149f0cA *mUnk_0c;
};

class UnkStruct_0214a9b4 : public UnkStruct_0214929c {
public:
    UnkStruct_0214a9b4() {}
    virtual ~UnkStruct_0214a9b4();
};

class UnkStruct_0214ab14 : public UnkStruct_020986e0 {
public:
    UnkStruct_0214ab14() {}
    virtual ~UnkStruct_0214ab14();
    virtual BOOL func_v0();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    BOOL func_ov042_0214baa4(Unk0214ab14Fn a, s32 b);
    void func_ov042_0214ba64(s32 a);
    BOOL func_ov042_0214b39c(s32 a);
    BOOL func_ov042_0214b5c8(s32 a);
    BOOL func_ov042_0214b6d8(s32 a);
    BOOL func_ov042_0214bb84();
    BOOL func_ov042_0214bbf8();

    /* 3f4 */ Unk020abcfc mUnk_3f4;
    /* 460 */ u8 mUnk_460;
    /* 461 */ u8 mUnk_461;
    /* 462 */ u8 mUnk_462;
    /* 463 */ u8 mUnk_463;
    /* 464 */ u8 mUnk_464;
    /* 465 */ u8 mUnk_465;
    /* 466 */ u8 pad_466[2];
    /* 468 */ UnkStruct_02003080 mUnk_468[8];
    /* 4e8 */ UnkStruct_02003080 mUnk_4e8[8];
    /* 568 */ UnkStruct_02019948 mUnk_568[2];
    /* 688 */ Unk0214ab14Fn mUnk_688[8];
    /* 6c8 */ Unk020ab18cA mUnk_6c8;
    /* 6e4 */ s16 mUnk_6e4[8];
    /* 6f4 */ s16 mUnk_6f4[8];
    /* 704 */ u8 mUnk_704[8];
    /* 70c */ u8 mUnk_70c[8];
    /* 714 */ s8 mUnk_714[8];
};

UnkStruct_0214a9b4 *func_ov042_0214a8f8();
UnkStruct_0214929c *func_ov042_0214a95c();
void func_ov042_0214b024(UnkStruct_0214ab14 *a, UnkStruct_0209a0f4 *b);
void func_ov042_0214b0cc(UnkStruct_0214ab14 *a, UnkStruct_0209a0f4 *b);

extern Unk0214ab14Fn data_ov042_021521f8;
extern Unk0214ab14Fn data_ov042_02152200;
extern Unk0214ab14Fn data_ov042_02152208;
extern s16 data_ov042_02151958[];
extern s32 data_ov042_0215195c[];
extern s32 data_ov042_0215197c[];
extern s32 data_ov042_0215199c[];
extern s32 data_ov042_021519bc[];
extern Unk0214ab14Fn data_ov042_021521f0;
extern Unk0214ab14Fn data_ov042_02152210;
extern Unk0214ab14Fn data_ov042_02152218;
extern Unk0214ab14Fn data_ov042_02152220;
extern Unk0214ab14Fn data_ov042_02152228;
extern Unk0214ab14Fn data_ov042_02152230;
