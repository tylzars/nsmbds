#pragma once

#include "types.h"
#include "main/code_020249dc.h"

class UnkStruct_02123db0;

class UnkStruct_0203d330 : public UnkStruct_0203d2d0 {
public:
    virtual ~UnkStruct_0203d330() {}
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();

    /* 64 */ UnkStruct_02123db0 *mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u8 mUnk_78;
    /* 79 */ u8 mUnk_79;
    /* 7a */ u8 pad_7a[0x2];
};

struct Unk0203d320 {
    UnkStruct_0203d330 *(*mUnk_00)(void);
    u32 mUnk_04;
};

extern u16 data_0203d318;
extern u16 data_0203d31c;
extern Unk0203d320 data_0203d320;

extern "C" {
void func_ov130_0212b9b0(void);
}

void func_02024f1c(void);
