#pragma once

#include "types.h"

struct Unk0200b2ac;

class ReactiveObject;

struct Unk0201b0e8B {
    /* 00 */ u8 pad_00[4];
    /* 04 */ ReactiveObject *mOwner;
    /* 08 */ Unk0200b2ac *mPosition;
    /* 0c */ Unk0201b0e8B *mNextObject;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mCenterOffsetX;
    /* 24 */ s32 mCenterOffsetY;
    /* 28 */ s32 mLineDistance;
    /* 2c */ u8 pad_2c[6];
    /* 32 */ u8 mAttachFlags;
};
