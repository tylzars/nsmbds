#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"

class PlainRideHeightMushroom;
typedef BOOL (PlainRideHeightMushroom::*PlainRideHeightMushroomFn)(s32);
typedef void (PlainRideHeightMushroom::*PlainRideHeightMushroomVoidNoArgFn)();

extern const ColliderParams gPlainRideHeightColliderParams;

// PlainRideHeightStalkBodyDrawer: draws a quad as high as its last argument >> 6 and a quad 0x400 high above it.
class PlainRideHeightStalkBodyDrawer {
public:
    void DrawWithHeights(Vector *drawPos, s32 maxHeight, s32 height);
    void SetupTextureParams();
    BOOL TryLocateIKinokoKukiU3Texture();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ u32 mSecondQuadTexImageParam;
    /* 0c */ u32 mFirstQuadTexImageParam;
    /* 10 */ u32 mTexPlttBase;
};

// PlainRideHeightDrawer: the cap quad members, a PlainRideHeightStalkBodyDrawer and the two heights it is drawn with.
class PlainRideHeightDrawer {
public:
    void DrawCapAtPosition(Vector *drawPos);
    void SetupWithOffsetAndWidthIndex(s32 offset, s32 widthIndex);
    void RefreshVertexYs(s32 offset);
    BOOL TryLocateIKinokoAshib3UTexture();
    void SetHeight(s32 height);
    void DrawAtPosition(Vector *drawPos);
    void InitSizes(s32 maxHeight, s32 height, s32 widthIndex);
    BOOL TryLocateTextures();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ s16 mTopVertexY;
    /* 12 */ s16 mBottomVertexY;
    /* 14 */ s16 mLeftVertexX;
    /* 16 */ s16 mMiddleEndVertexX;
    /* 18 */ PlainRideHeightStalkBodyDrawer mStalkBody;
    /* 2c */ s32 mMaxHeight;
    /* 30 */ s32 mHeight;
};

class Collider;

// PlainRideHeightMushroom: kinoko is Japanese for mushroom, as in the I_kinoko_ashib3u.nsbtx texture file.
class PlainRideHeightMushroom : public ZIndexReactiveObject {
public:
    PlainRideHeightMushroom() {}
    virtual ~PlainRideHeightMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceTowardStartHeight(s32 funcArgument);
    BOOL AdvanceTowardRiddenHeight(s32 funcArgument);
    BOOL AdvanceOneWayToRiddenHeight(s32 funcArgument);
    BOOL AdvanceUntilRidden(s32 funcArgument);
    BOOL AdvanceRemoved(s32 funcArgument);
    BOOL TryEnterRemovedState();
    void StartParticlesAtTop();
    s32 GetRiderContactCode();
    void AdvanceHeightToward(s32 target);
    void RefreshLines(PlaneVector *center, s32 topOffset);
    void RemoveLines();
    void AddLines();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(PlainRideHeightMushroomFn newFunc, s32 funcArgument);
    PlainRideHeightMushroomFn UntilRiddenFromInit();
    PlainRideHeightMushroomVoidNoArgFn DrawFromTowardStart();
    PlainRideHeightMushroomFn RemovedFromTryEnter();
    PlainRideHeightMushroomVoidNoArgFn NopDrawFromRemoved();
    PlainRideHeightMushroomFn TowardStartFromRemoved();
    PlainRideHeightMushroomFn UntilRiddenFromRemoved();
    PlainRideHeightMushroomVoidNoArgFn DrawFromUntilRidden();
    PlainRideHeightMushroomFn OneWayFromUntilRidden();
    PlainRideHeightMushroomVoidNoArgFn DrawFromTowardRidden();
    PlainRideHeightMushroomFn TowardStartFromTowardRidden();
    PlainRideHeightMushroomFn RemovedFromInit();
    PlainRideHeightMushroomFn TowardRiddenFromTowardStart();
    PlainRideHeightMushroomFn TowardStartFromInit();
    PlainRideHeightMushroomVoidNoArgFn DrawFromInit();
    void FlushBufferAndDrawAtPosition();
    void NopDraw();

    /* 3f4 */ AngleLine mLines[3];
    /* 544 */ PlainRideHeightDrawer mDrawer;
    /* 578 */ PlainRideHeightMushroomVoidNoArgFn mDrawFunc;
    /* 580 */ PlainRideHeightMushroomFn mCurrentFunc;
    /* 588 */ s32 mHeight;
    /* 58c */ s32 mStartHeight;
    /* 590 */ s32 mRiddenHeight;
    /* 594 */ s32 mHalfWidth;
    /* 598 */ s16 mHeightSpeed;
    /* 59a */ s8 mCurrentFuncStep;
    /* 59b */ u8 mIsFlagControlled;
    /* 59c */ u8 mMovesBothWays;
    /* 59d */ u8 mPlayerTouched;
    /* 59e */ u8 pad_59e[2];
};
