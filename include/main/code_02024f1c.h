#pragma once

#include "types.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020249dc.h"

class SlidingPlayerNameplate;

class UnkStruct_0203d330 : public UnkStruct_0203d2d0 {
public:
    virtual ~UnkStruct_0203d330() {}
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();

    /* 64 */ SlidingPlayerNameplate *mElements;
    /* 68 */ s32 mScrollPosX;
    /* 6c */ s32 mState;
    /* 70 */ s32 mStateCounter;
    /* 74 */ u16 mTimer;
    /* 76 */ u16 mElementSetupFrames;
    /* 78 */ u8 mSetupElementCount;
    /* 79 */ u8 mHasElements;
    /* 7a */ u8 pad_7a[0x2];
};

struct Unk0203d320 {
    UnkStruct_0203d330 *(*mUnk_00)(void);
    u32 mUnk_04;
};

extern u16 gNextObjectId;
extern u16 data_0203d31c;
extern Unk0203d320 data_0203d320;

extern "C" {
void ClearFourWordTable(void);
}

void func_02024f1c(void);
