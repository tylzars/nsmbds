#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_02023f04.h"
#include "main/code_0200aed8.h"
#include "main/unk_types.h"
#include "code_02043380.h"
#include "code_02043fe0.h"
#include "code_020459ac.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "code_0206320c.h"
#include "code_02063894.h"

typedef void (UnkStruct_020e90c0::*Unk020e90c0FnB)();

extern Unk020e90c0FnB data_ov128_02106410[];
extern Unk020e90c0Fn data_ov128_02106460[];
extern s32 data_ov128_020fbb3c[];
extern s32 data_ov128_020fbb78[];
extern s32 data_ov128_020fbbb4[];
extern s32 data_ov128_020fbbf0[];
extern u32 data_ov128_02100604[];
extern void *data_ov128_02101558;

class UnkStruct_020ee494 : public UnkStruct_020bb4d0 {
public:
    UnkStruct_020ee494();
    virtual ~UnkStruct_020ee494();

    /* 2eac */ u8 pad_2eac[0x8];
    /* 2eb4 */ UnkStruct_020c2008 mUnk_2eb4[4];
    /* 3374 */ UnkStruct_020c2740 mUnk_3374[3];
    /* 3d40 */ UnkStruct_020d4b9c mUnk_3d40[5];
};

class UnkStruct_020eca9c {
public:
    void func_ov128_020eca9c(s32 a);
    void func_ov128_020ecb00();
    void func_ov128_020ecb64(s16 a);
    void func_ov128_020ecb90();
    void func_ov128_020ecba0();

    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

UnkStruct_020e90c0 *func_ov128_020ec91c(void);
void func_ov128_020ecbb0(UnkStruct_020d4b9c *a);
