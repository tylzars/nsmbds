#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "autoload_2/code_02043380.h"

extern s32 data_ov128_020ff9b4[];

class UnkStruct_020db3bc : public UnkStruct_020bbd50 {
public:
    UnkStruct_020db3bc() {}
    virtual ~UnkStruct_020db3bc();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    void func_ov128_020dc270();

    /* 2ddc */ UnkStruct_ov128_0209dcacD mUnk_2ddc;
    /* 314c */ UnkStruct_020db4a4 mUnk_314c[80];
    /* 440c */ s16 mUnk_440c;
    /* 440e */ s16 mUnk_440e;
    /* 4410 */ u8 pad_4410[0x2];
    /* 4412 */ s16 mUnk_4412;
};

void func_ov128_020db4c8(void);
void func_ov128_020db714(void);
u8 func_ov128_020db774(void);
BOOL func_ov128_020db7f8(void);
BOOL func_ov128_020db878(void);
BOOL func_ov128_020db8f8(void);
