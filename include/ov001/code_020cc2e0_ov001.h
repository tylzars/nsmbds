#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_020018ec.h"
#include "main/code_02012638.h"
#include "code_02061d7c.h"

class UnkStruct_020cd0f0 : public UnkStruct_020137b8 {
public:
    UnkStruct_020cd0f0() {}
    virtual ~UnkStruct_020cd0f0() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();
    void RefreshResultMasks();
    void RefreshSelectionTiles();

    /* 64 */ u32 mResultMasks[5];
    /* 78 */ u16 mTimer;
    /* 7a */ u8 mState;
    /* 7b */ u8 mSelectedIndex;
    /* 7c */ u8 mUnk_7c;
    /* 7d */ u8 mStateHoldTimer;
    /* 7e */ u8 mState5Timer;
    /* 7f */ u8 pad_7f;
};
