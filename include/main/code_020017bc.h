#pragma once

#include "types.h"
#include "main/code_020018ec.h"

class Unk020017bcA {
public:
    virtual ~Unk020017bcA();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual BOOL func_v5();
};

struct Unk020017bc {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ u8 mUnk_64[8];
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 pad_6d[3];
    /* 70 */ Unk020017bcA mUnk_70;
};

extern u8 data_0203ab6c;

extern "C" {
BOOL func_02043398(void *a);
void func_02024bec(u32 a, u32 b, u32 c);
void func_02024d90(void *a, u32 b);
}

void func_02018ac0(void);
BOOL func_02004c30(void);

void func_020017bc(void *a, u32 b);
BOOL func_02001834(Unk020017bc *a);
