#pragma once

#include "types.h"
#include "registers.h"
#include "ov052/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0200a234.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_02012638.h"
#include "main/code_0201da28.h"
#include "main/code_02022a50.h"
#include "main/code_02018b1c.h"
#include "code_02060d78.h"
#include "code_02060d30.h"
#include "code_02060f04.h"
#include "code_02063894.h"

class UnkStruct_0215b5d0 : public UnkStruct_020137b8 {
public:
    UnkStruct_0215b5d0();
    virtual ~UnkStruct_0215b5d0();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    /* 64 */ s32 mUnk_64;
};

UnkStruct_0201325c *func_ov052_02152bc8(void);
void func_ov052_02152bf0(void);
void func_ov052_02152c7c(void);

void func_ov000_020a2eec(void);
void func_ov053_0215cc70(void);
void func_02018b40(void);

extern u8 data_ov052_0215c3f8;
extern u8 data_ov052_0215c418;
extern u8 data_ov052_0215c3e0;
extern u16 data_ov052_0215c880[2];
extern s32 data_02085a8c;
