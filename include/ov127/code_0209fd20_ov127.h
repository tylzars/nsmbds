#pragma once

#include "types.h"
#include "main/code_0200a234.h"

class ContactTarget {
public:
    ContactTarget();
    virtual UnkStruct_02039208 *GetPosition() = 0;
    virtual UnkStruct_02039208 *GetVelocity() = 0;
    virtual BOOL IsContactable() = 0;
    virtual s32 GetPlayerIndex();

    /* 04 */ UnkStruct_02039208 mContactPos;
    /* 14 */ u16 mRequestCode;
};
