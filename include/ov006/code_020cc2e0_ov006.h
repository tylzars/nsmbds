#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_02005eb0.h"
#include "code_01ffef50.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02060d78.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"

class UnkStruct_020cc300 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cc300() {}
    virtual ~UnkStruct_020cc300();
    virtual s32 func_ov006_020cc488();
    virtual s32 func_ov006_020cc470();
    virtual s32 func_ov006_020cc328();
    virtual s32 func_ov006_020cc464();
    virtual void func_ov006_020cc46c();

    /* 5c */ u8 pad_5c[8];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

UnkStruct_020cc300 *func_ov006_020cc59c(void);
