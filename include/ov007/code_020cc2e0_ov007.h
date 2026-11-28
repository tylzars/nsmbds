#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_02005eb0.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02060d78.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"

class UnkStruct_020cc5d8 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cc5d8() {}
    virtual ~UnkStruct_020cc5d8();
    virtual s32 func_ov007_020cc460();
    virtual s32 func_ov007_020cc458();
    virtual s32 func_ov007_020cc328();
    virtual s32 func_ov007_020cc44c();
    virtual void func_ov007_020cc454();

    /* 5c */ u8 pad_5c[8];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68[6];
};

UnkStruct_020cc5d8 *func_ov007_020cc5d8(void);

extern u16 data_ov007_020cc628[6];
extern s32 data_ov007_020cc634[6];
