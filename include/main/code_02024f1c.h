#pragma once

#include "types.h"
#include "main/code_020249dc.h"

struct Unk02024fb8;

class UnkStruct_02025000 {
public:
    virtual void func_vt_00();
    virtual void func_vt_04();
    virtual void func_vt_08();
    virtual void func_vt_0c();
    /* 04 */ u8 pad_04[0x44];
};

struct Unk02024fb8 {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ UnkStruct_02025000 *mUnk_64;
    /* 68 */ u8 pad_68[4];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[4];
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[3];
    /* 79 */ u8 mUnk_79;
};

class UnkStruct_0203d330 : public UnkStruct_0203d2d0 {
public:
    virtual ~UnkStruct_0203d330();
    BOOL func_02024fb8();
    BOOL func_02025000();
};

extern u16 data_0203d318;
extern u16 data_0203d31c;

extern "C" {
void func_0207ff0c(void *a, u32 b, u32 c, void (*d)(void));
void func_ov130_02123dd8(void);
void func_ov130_0212b9b0(void);
}

void func_02023f04(u32 a);
void func_0201846c(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_02024f1c(void);
