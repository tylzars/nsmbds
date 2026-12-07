#pragma once

#include "types.h"
#include "main/code_0200a234.h"

class ContactTarget {
public:
    ContactTarget();
    virtual Vector *GetPosition() = 0;
    virtual Vector *GetVelocity() = 0;
    virtual BOOL IsContactable() = 0;
    virtual s32 GetPlayerIndex();

    /* 04 */ Vector mContactPos;
    /* 14 */ u16 mRequestCode;
};
