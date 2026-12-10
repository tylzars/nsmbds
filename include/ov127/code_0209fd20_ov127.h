#pragma once

#include "types.h"
#include "main/code_0200a234.h"

#define CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND 1
#define CONTACT_TARGET_REQUEST_CODE_HURT_WITH_PUSH 2
#define CONTACT_TARGET_REQUEST_CODE_REQUESTED_LAUNCH 3
#define CONTACT_TARGET_REQUEST_CODE_HURT_IN_PLACE 4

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
