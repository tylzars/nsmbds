#pragma once

#include "types.h"
#include "main/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02016e98.h"
#include "main/code_0202509c.h"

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

class UnkStruct_0215ae64 : public UnkStruct_020137b8 {
public:
    UnkStruct_0215ae64();
    virtual ~UnkStruct_0215ae64();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    void func_ov052_02153760();
    void func_ov052_02153780();
    void func_ov052_0215459c();
    void func_ov052_02154698();
    void func_ov052_021546d0();
    void func_ov052_0215476c();
    void func_ov052_021549f8();
    void func_ov052_02154a24();
    void func_ov052_02154a60();
    void func_ov052_02154af4();
    void func_ov052_02154b64();
    void func_ov052_02154bb4();
    void func_ov052_02154c34();
    void func_ov052_02154c68();
    void func_ov052_02154c9c();
    void func_ov052_0215515c();
    void func_ov052_02155178();
    void func_ov052_021551e4();
    void func_ov052_02155210();
    void func_ov052_021554dc();
    void func_ov052_02155ba8();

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

    /* 05c */ u8 pad_05c[0x8];
    /* 064 */ u8 mUnk_64;
    /* 065 */ u8 mUnk_65;
    /* 066 */ s8 mUnk_66;
    /* 067 */ u8 pad_067[0x1];
    /* 068 */ u8 mUnk_68;
    /* 069 */ u8 pad_069[0x3];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ Unk02003bf8A *mUnk_70;
    /* 074 */ UnkStruct_02017768 mUnk_74;
    /* 124 */ void *mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ UnkStruct_020391e8 mUnk_12c;
    /* 138 */ UnkStruct_020391e8 mUnk_138;
    /* 144 */ s16 mUnk_144;
    /* 146 */ u8 pad_146[0x2];
};

typedef void (UnkStruct_0215ae64::*Unk0215ae64Fn)();

class UnkStruct_02155d64;

typedef void (UnkStruct_02155d64::*Unk02155d64Fn)();

class UnkStruct_02155d64 {
public:
    void func_ov052_02155d64();
    void func_ov052_02155db4();
    void func_ov052_02155dec();
    void func_ov052_02155e84();
    void func_ov052_02155f54(s32 a);
    void func_ov052_02155f88();
    void func_ov052_02155f94();
    void func_ov052_02155fa0();
    void func_ov052_02155fac();

    /* 00 */ u8 pad_00[0x64];
    /* 64 */ Unk02155d64Fn mUnk_64;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0x2];
    /* 73 */ u8 mUnk_73;
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 mUnk_76;
    /* 77 */ u8 pad_77[0x1];
    /* 78 */ s16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ u8 *mUnk_7c;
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
extern u8 data_ov052_0215af18[];
extern u8 data_ov052_0215af1c[];
extern u16 data_ov052_0215aef4[];
extern u16 data_ov052_0215af00[];
extern u32 data_ov052_0215af0c[];

typedef struct Unk0215ca08 Unk0215ca08;
extern Unk0215ca08 *data_ov052_0215ca08;

typedef struct Unk0215cb4c Unk0215cb4c;
extern Unk0215cb4c *data_ov052_0215cb4c;
