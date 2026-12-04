#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02023f04.h"
#include "main/code_020018ec.h"
#include "autoload_2/code_02043fe0.h"
#include "code_02061d7c.h"
#include "code_0206320c.h"
#include "code_02063894.h"

class UnkStruct_020e6064 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e6064() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);

    /* 2520 */ u8 pad_2520[0x101c];
};

UnkStruct_020e1544 *func_ov128_020e1544(void);
