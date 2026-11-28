#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"
#include "main/code_020148b4.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_020045cc.h"
#include "main/code_02012638.h"
#include "main/code_02015590.h"
#include "main/code_020119e8.h"
#include "main/code_02007f70.h"
#include "main/code_02016e98.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02060d78.h"
#include "code_02056c7c.h"
#include "code_01ffef50.h"

class UnkStruct_020cccc8 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cccc8();
    virtual ~UnkStruct_020cccc8();
    virtual s32 func_ov005_020cc910();
    virtual s32 func_ov005_020cc8d8();
    virtual s32 func_ov005_020cc794();
    virtual s32 func_ov005_020cc840();
    virtual void func_ov005_020cc8d4();
    void func_ov005_020cc2e0();
    void func_ov005_020cc314();
    void func_ov005_020cc3a4(s32 a);
    u32 func_ov005_020cc404();
    void func_ov005_020cc4a4();
    void func_ov005_020cc5bc();
    void func_ov005_020cc664();
    void func_ov005_020cc75c();
    void func_ov005_020cc77c();

    /* 5c */ u8 pad_5c[8];
    /* 64 */ UnkStruct_020141b8 mUnk_64;
    /* dc */ void *mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
    /* ec */ u32 mUnk_ec;
    /* f0 */ s32 mUnk_f0;
    /* f4 */ s32 mUnk_f4;
};

UnkStruct_020cccc8 *func_ov005_020cccf0(void);

extern u32 data_ov005_020ccd18[];
extern s32 data_ov005_020ccd28[];
