#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02006b64.h"

struct Unk020cd11c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u32 mUnk_04;
    /* 08 */ void *mUnk_08;
};

class UnkStruct_020cd2b8 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cd2b8() {}
    virtual ~UnkStruct_020cd2b8();
    virtual s32 func_ov002_020cd0e0();
    virtual s32 func_ov002_020cd0ac();
    virtual s32 func_ov002_020cd098();
    virtual s32 func_ov002_020cd0a0();
    virtual void func_ov002_020cd0a8();
    virtual s32 func_ov002_020cd0d8();
    void func_ov002_020cc328();
    void func_ov002_020cc514();

    /* 5c */ u8 pad_5c[8];
    /* 64 */ u8 mUnk_64[0x174];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ u8 pad_200[4];
    /* 204 */ s32 mUnk_204;
    /* 208 */ u8 pad_208[4];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
};

extern Unk020cd11c data_ov002_020cd11c[];
extern void (UnkStruct_020cd2b8::*data_ov002_020cd308[2])();
