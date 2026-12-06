#pragma once

#include "ov010/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_020018ec.h"
#include "ov000/code_020986e0.h"
#include "types.h"

class VerticalQuadMover;
typedef BOOL (VerticalQuadMover::*Unk02125918Fn)(s32);

class VerticalQuadMover : public UnkStruct_021257d0 {
public:
    VerticalQuadMover() {}
    virtual ~VerticalQuadMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceMovingState(s32 a);
    BOOL AdvanceHiddenState(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02125918Fn a, s32 b);

    /* 430 */ UnkStruct_020030e8 mLine;
    /* 4a0 */ s32 mLimitYs[2];
    /* 4a8 */ UnkStruct_02039208 mHomePos;
    /* 4b8 */ UnkStruct_02039208 mDrawOffset;
    /* 4c8 */ Unk02125918Fn mCurrentFunc;
    /* 4d0 */ s32 mLength;
    /* 4d4 */ s32 mFlagGated;
    /* 4d8 */ s16 mMaxSpeed;
    /* 4da */ s8 mCurrentFuncStep;
    /* 4db */ u8 mLimitIndex;
    /* 4dc */ u8 mStartLimitIndex;
    /* 4dd */ u8 pad_4dd[3];
};

class HorizontalQuadMover;
typedef BOOL (HorizontalQuadMover::*Unk02125a6cFn)(s32);

class HorizontalQuadMover : public UnkStruct_021257d0 {
public:
    HorizontalQuadMover() {}
    virtual ~HorizontalQuadMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL AdvanceMovingState(s32 a);
    BOOL AdvanceHiddenState(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02125a6cFn a, s32 b);

    /* 430 */ Unk02125a6cFn mCurrentFunc;
    /* 438 */ UnkStruct_020030e8 mLine;
    /* 4a8 */ Unk0200ace4 mOverlapBox;
    /* 4b8 */ UnkStruct_02039208 mDrawOffset;
    /* 4c8 */ s32 mOffsetX;
    /* 4cc */ s32 mLimitOffsetXs[2];
    /* 4d4 */ s32 mLength;
    /* 4d8 */ s32 mHalfLength;
    /* 4dc */ s32 mFlagGated;
    /* 4e0 */ s16 mMaxSpeed;
    /* 4e2 */ s16 mVelocityX;
    /* 4e4 */ s8 mCurrentFuncStep;
    /* 4e5 */ u8 mStartLimitIndex;
    /* 4e6 */ u8 pad_4e6[2];
};

class UnkStruct_02125b80 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02125b80();
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    void SetupSizeFromUnits(s32 a, s32 b);

    /* 3f4 */ UnkStruct_02018b68 mNinePartTexParts[5];
    /* 41c */ u8 pad_41c[0x4bc - 0x41c];
};

class UnkStruct_02125c9c;
typedef BOOL (UnkStruct_02125c9c::*Unk02125c9cFn)();

class UnkStruct_02125c9c : public UnkStruct_02125b80 {
public:
    virtual ~UnkStruct_02125c9c();
    virtual s32 Release();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void FlushAndDraw();
    void NopDraw();

    /* 4bc */ Unk020abcfc mBounds;
    /* 528 */ Unk02125c9cFn mDrawFunc;
    /* 530 */ s32 mHalfLength;
};

BOOL LoadFileAndResetNextZIndex(void);

struct Unk02125904 {
    /* 00 */ VerticalQuadMover *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

struct Unk02125a4c {
    /* 00 */ HorizontalQuadMover *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

VerticalQuadMover *CreateVerticalQuadMover(void);
HorizontalQuadMover *CreateHorizontalQuadMover(void);
HorizontalQuadMover *func_ov010_020dc5e0(void);
BOOL LoadNinePartQuadFilesWrapper(void);

void LoadNinePartQuadFiles(void);

extern const s16 gVerticalQuadMoverMaxSpeeds[2];
extern const s16 gHorizontalQuadMoverMaxSpeeds[2];
