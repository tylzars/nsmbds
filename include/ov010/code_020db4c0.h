#pragma once

#include "ov010/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "main/file_slot.h"
#include "main/code_02018b1c.h"
#include "main/second_startup_screen.h"
#include "ov000/reactive_object.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

class VerticalQuadMover;
typedef BOOL (VerticalQuadMover::*VerticalQuadMoverFn)(s32);

class VerticalQuadMover : public ThreePartQuadObject {
public:
    VerticalQuadMover() {}
    virtual ~VerticalQuadMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(VerticalQuadMoverFn newFunc, s32 funcArgument);

    /* 430 */ AngleLine mLine;
    /* 4a0 */ s32 mLimitYs[2];
    /* 4a8 */ Vector mHomePos;
    /* 4b8 */ Vector mDrawOffset;
    /* 4c8 */ VerticalQuadMoverFn mCurrentFunc;
    /* 4d0 */ s32 mLength;
    /* 4d4 */ s32 mFlagGated;
    /* 4d8 */ s16 mMaxSpeed;
    /* 4da */ s8 mCurrentFuncStep;
    /* 4db */ u8 mLimitIndex;
    /* 4dc */ u8 mStartLimitIndex;
    /* 4dd */ u8 pad_4dd[3];
};

class HorizontalQuadMover;
typedef BOOL (HorizontalQuadMover::*HorizontalQuadMoverFn)(s32);

class HorizontalQuadMover : public ThreePartQuadObject {
public:
    HorizontalQuadMover() {}
    virtual ~HorizontalQuadMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(HorizontalQuadMoverFn newFunc, s32 funcArgument);

    /* 430 */ HorizontalQuadMoverFn mCurrentFunc;
    /* 438 */ AngleLine mLine;
    /* 4a8 */ BoundsRect mOverlapBox;
    /* 4b8 */ Vector mDrawOffset;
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

class NinePartQuadObject : public ReactiveObject {
public:
    virtual ~NinePartQuadObject();
    virtual s32 TryInitOnCreate();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void SetupSizeFromUnits(s32 lengthUnits, s32 heightUnits);

    /* 3f4 */ TextureHolder mNinePartTextureParts[5];
    /* 41c */ u8 pad_41c[0x4bc - 0x41c];
};

class BoundedNinePartQuadObject;
typedef void (BoundedNinePartQuadObject::*BoundedNinePartQuadObjectFn)();

class BoundedNinePartQuadObject : public NinePartQuadObject {
public:
    virtual ~BoundedNinePartQuadObject();
    virtual s32 Release();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void FlushAndDraw();
    void NopDraw();

    /* 4bc */ Bounds mBounds;
    /* 528 */ BoundedNinePartQuadObjectFn mDrawFunc;
    /* 530 */ s32 mHalfLength;
};

BOOL LoadFileAndResetNextZIndex(void);

Process *CreateVerticalQuadMover(void);
Process *CreateHorizontalQuadMover(void);
Process *CreateHorizontalQuadMoverKind162(void);
BOOL LoadNinePartQuadFilesWrapper(void);

void LoadNinePartQuadFiles(void);

extern const s16 gVerticalQuadMoverMaxSpeeds[2];
extern const s16 gHorizontalQuadMoverMaxSpeeds[2];
