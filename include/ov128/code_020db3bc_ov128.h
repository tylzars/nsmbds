#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "code_02043380.h"

extern s32 data_ov128_020ff9b4[];

class UnkStruct_020db3bc : public UnkStruct_020bbd50 {
public:
    virtual ~UnkStruct_020db3bc();

    /* 2ddc */ UnkStruct_0209dcacD mUnk_2ddc;
    /* 314c */ UnkStruct_020db4a4 mUnk_314c[80];
};

void func_ov128_020db4c8(void);
void func_ov128_020db714(void);
u8 func_ov128_020db774(void);
BOOL func_ov128_020db7f8(void);
BOOL func_ov128_020db878(void);
BOOL func_ov128_020db8f8(void);
