#pragma once

#include "types.h"
#include "main/unk_types.h"

class UnkStruct_02157190 {
public:
    UnkStruct_02157190();
    virtual s32 func_v0();
    virtual void func_v1();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ void *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1];
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
};

class UnkStruct_02159464 {
public:
    UnkStruct_02159464();
    virtual s32 func_v0();
    virtual void func_v1();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ void *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1];
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 pad_27[0x1];
    /* 28 */ void *mUnk_28;
};

class UnkStruct_0215ae64 : public UnkStruct_0204d23c {
public:
    UnkStruct_0215ae64();
    virtual s32 func_v0();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();

    /* 054 */ u8 pad_054[0x1b8];
    /* 20c */ void *mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
};

extern u8 data_ov052_0215c884;

extern u8 data_ov052_0215c888;

extern u8 data_ov052_0215c88c;

extern u8 data_ov052_0215c890;

extern u8 data_ov052_0215c894;

extern u8 data_ov052_0215c898;

typedef struct Unk0215ca08 Unk0215ca08;
extern Unk0215ca08 *data_ov052_0215ca08;

typedef struct Unk0215cb4c Unk0215cb4c;
extern Unk0215cb4c *data_ov052_0215cb4c;
