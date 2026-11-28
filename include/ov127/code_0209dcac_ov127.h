#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "code_0205a70c.h"

class UnkStruct_0209dcac;
typedef void (UnkStruct_0209dcac::*Unk0209dcacFn)();

class UnkStruct_0209dcac {
public:
    void func_ov127_0209dcac();
    void func_ov127_0209dd24();
    void func_ov127_0209de3c();
    void func_ov127_0209dea4();
    void func_ov127_0209df2c();
    BOOL func_ov127_0209dfc4();
    void func_ov127_0209e050();
    void func_ov127_0209e208(s16 a, s16 *b);
    void func_ov127_0209e81c();

    /* 00 */ Unk0209dcacFn mUnk_00;
    /* 08 */ u8 pad_08[0x1c];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ UnkStruct_0212509cD mUnk_28;
    /* f4 */ u8 pad_f4[0x60];
    /* 154 */ MtxFx43 mUnk_154;
    /* 184 */ u8 pad_184[0x154];
    /* 2d8 */ s16 *mUnk_2d8;
    /* 2dc */ s16 mUnk_2dc;
    /* 2de */ u8 pad_2de[0x4];
    /* 2e2 */ s16 mUnk_2e2;
    /* 2e4 */ u8 pad_2e4[0x3c];
    /* 320 */ Unk0205a70c *mUnk_320;
    /* 324 */ u8 pad_324[0x4];
    /* 328 */ Unk0205a70c *mUnk_328;
    /* 32c */ u8 pad_32c[0x4];
    /* 330 */ Unk0205a70c *mUnk_330;
    /* 334 */ u8 pad_334[0xc];
    /* 340 */ Unk0205a70c *mUnk_340;
    /* 344 */ u8 pad_344[0x4];
    /* 348 */ Unk0205a70c *mUnk_348;
    /* 34c */ u8 pad_34c[0x4];
    /* 350 */ Unk0205a70c *mUnk_350;
    /* 354 */ u8 pad_354[0x4];
    /* 358 */ Unk0205a70c *mUnk_358;
    /* 35c */ u8 pad_35c[0xc];
    /* 368 */ s32 mUnk_368;
};

extern Unk0209dcacFn data_ov127_020b19d4;
extern Unk0209dcacFn data_ov127_020b19dc;
extern Unk0209dcacFn data_ov127_020b1a04;
extern Unk0209dcacFn data_ov127_020b1a2c;
extern Unk0209dcacFn data_ov127_020b1a34;
extern MtxFx43 data_ov127_020a6da0;
