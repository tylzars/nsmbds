#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "main/code_0200a234.h"

class ContactTarget {
public:
    ContactTarget();
    virtual UnkStruct_02039208 *func_v0() = 0;
    virtual UnkStruct_02039208 *func_v1() = 0;
    virtual BOOL func_v2() = 0;
    virtual s32 func_v3();

    /* 04 */ UnkStruct_02039208 mContactPos;
    /* 14 */ u16 mRequestCode;
};
