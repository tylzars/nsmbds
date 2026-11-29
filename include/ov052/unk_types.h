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

    void func_ov052_021539c8();
    void func_ov052_02153a1c();
    void func_ov052_02153ab8();
    void func_ov052_02153ac4();
    void func_ov052_02153ad0();
    void func_ov052_02153b04();
    void func_ov052_02153b38();
    void func_ov052_02153b44();
    void func_ov052_02153cfc();
    void func_ov052_02153d08();
    void func_ov052_02153d14();
    void func_ov052_02153d20();
    void func_ov052_02153d2c();
    void func_ov052_02153d38();
    void func_ov052_02153d44();
    void func_ov052_02153d50();
    void func_ov052_02153d5c();
    void func_ov052_02154220();
    void func_ov052_0215422c();
    void func_ov052_02154238();
    void func_ov052_02154244();
    s32 func_ov052_02154250();
    void func_ov052_021544a0();
    void func_ov052_0215454c();
    void func_ov052_02155b00();

    /* 054 */ u8 pad_054[0x10];
    /* 064 */ u8 mUnk_64;
    /* 065 */ u8 mUnk_65;
    /* 066 */ u8 pad_066[0x2];
    /* 068 */ u8 mUnk_68;
    /* 069 */ u8 pad_069[0xb];
    /* 074 */ u8 mUnk_74[0xb0];
    /* 124 */ void *mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0x4];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0xc8];
    /* 20c */ void *mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
};

extern "C" {
extern char SDK_OVERLAY_OV020_ID[];
extern char SDK_OVERLAY_OV022_ID[];
extern char SDK_OVERLAY_OV032_ID[];
extern char SDK_OVERLAY_OV042_ID[];
extern char SDK_OVERLAY_OV053_ID[];
}

extern u8 data_ov052_0215c884;

extern u8 data_ov052_0215c888;

extern u8 data_ov052_0215c88c;

extern u8 data_ov052_0215c890;

extern u8 data_ov052_0215c894;

extern u8 data_ov052_0215c898;

extern u8 data_ov052_0215c89c;

extern u8 data_ov052_0215c8a0[2];

extern u8 data_ov052_0215aee4[];
extern u8 data_ov052_0215aee8[];
extern u8 data_ov052_0215aeec[];
extern u16 data_ov052_0215aef4[];
extern u16 data_ov052_0215af00[];
extern u32 data_ov052_0215af0c[];

typedef struct Unk0215ca08 Unk0215ca08;
extern Unk0215ca08 *data_ov052_0215ca08;

typedef struct Unk0215cb4c Unk0215cb4c;
extern Unk0215cb4c *data_ov052_0215cb4c;
