#pragma once

#include "ov000/reactive_object.h"
#include "ov000/code_020abcfc.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "types.h"

#define BUMPING_BLOCK_CONTACT_KIND_GROUND_POUND_DIVE 2

#define BUMPING_BLOCK_BUMP_SCALE_MAX 0x1480
#define BUMPING_BLOCK_BUMP_SCALE_MIN 0x1000

class BumpingBlock : public ReactiveObject {
public:
    static void RecordStrikerSlot(BumpingBlock *block, ReactiveObject *touchingObject);
    static void RecordSideContact(BumpingBlock *block, ReactiveObject *touchingObject);
    static void RecordStrikerSlotAndStartBump(BumpingBlock *block, ReactiveObject *touchingObject);
    static void RecordContactSlotAndMarkContent(BumpingBlock *block, ReactiveObject *touchingObject);
    static void RecordContactSlotAndStrikeObject(BumpingBlock *block, ReactiveObject *touchingObject);
    BumpingBlock() {}
    virtual ~BumpingBlock() {}
    void ResetBumpState();
    void JumpContactSlots();
    void JumpSlotPlayer(u32 slot);
    void KnockBackContactSlots();
    void KnockBackSlotPlayer(u32 slot);

    /* 3f4 */ PlaneVector mBumpScale;
    /* 400 */ s32 mHomePosY;
    /* 404 */ u8 mContentStruck;
    /* 405 */ s8 mContactSlots[2];
    /* 407 */ s8 mStrikerSlots[2];
    /* 409 */ s8 mUnk_409[2];
    /* 40b */ u8 mSlotLaunched[2];
    /* 40d */ s8 mUnk_40d[2];
    /* 40f */ u8 mUnk_40f[2];
    /* 411 */ u8 mHasGiantContact;
    /* 412 */ u8 mBumpActive;
    /* 413 */ u8 mContactKind;
    /* 414 */ u8 mUnk_414[2];
    /* 416 */ u8 mUnk_416[2];
    /* 418 */ u8 mBumpDisabled;
    /* 419 */ u8 pad_419;
    /* 41a */ u16 mUnk_41a;
};

class ContentBlock;
typedef BOOL (ContentBlock::*ContentBlockFn)();

class ContentBlock : public BumpingBlock {
public:
    ContentBlock() {}
    virtual ~ContentBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    BOOL AdvanceOrbit();
    void RefreshOrbitAngleAndPos();
    BOOL AdvanceIncrementStepOnce();
    BOOL AdvanceBumpDown();
    BOOL AdvanceBumpUp();
    void FinishBump();

    void CreateObjectToFacingSide();
    void CreateContentToFacingSide();
    void CreateTripleEmittersObjectAndSound();
    void UpdateContentCreation();
    void NopContentBlock();
    void CreateTripleEmittersAndObject();
    BOOL TryCreateContentObject();
    BOOL CreateContentAndJumpOrKnockSlots();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(ContentBlockFn *newFunc);
    BOOL CreateContentForSlotOrDefer(u16 slot);

    /* 41c */ Bounds mBounds;
    /* 488 */ BoundsRecord mBoundsRecord;
    /* 4a4 */ u8 pad_4a4[0x4b4 - 0x4a4];
    /* 4b4 */ Vector mBoundsScale;
    /* 4c4 */ Vector mCreationPos;
    /* 4d4 */ PlaneVector mOrbitCenter;
    /* 4e0 */ ContentBlockFn *mCurrentFuncEntry;
    /* 4e4 */ u8 pad_4e4[4];
    /* 4e8 */ s32 mIsFirstTileForced;
    /* 4ec */ s32 mContentKind;
    /* 4f0 */ s32 mBlockKind;
    /* 4f4 */ s32 mMovementKind;
    /* 4f8 */ u16 mContentRemaining;
    /* 4fa */ u8 pad_4fa[0x4fe - 0x4fa];
    /* 4fe */ u16 mIsContentDeferred;
    /* 500 */ u16 mIsContentCreated;
    /* 502 */ u16 mDrawRotation;
    /* 504 */ u16 mOrbitAngle;
    /* 506 */ s16 mOrbitSweep;
    /* 508 */ u8 mHasTopContact;
    /* 509 */ u8 mUnk_509;
    /* 50a */ u8 mIsOrbitReturning;
    /* 50b */ u8 mUnk_50b;
    /* 50c */ u8 mCreatedGlobalTimerId;
    /* 50d */ u8 pad_50d;
    /* 50e */ u8 mCreatorSlot;
    /* 50f */ u8 mStrikeKind;
    /* 510 */ s8 mCurrentFuncStep;
    /* 511 */ u8 pad_511[3];
};

void StrikeObjectTouchingBlock(Collider *blockCollider, Collider *touchingCollider);

extern const s32 gContentBlockOrbitCenterXByFacing[2];
extern const TileBoundsRecord gContentBlockTopBounds;
extern const TileBoundsRecord gContentBlockUndersideBounds;
extern const u16 gContentBlockTileValueByTileIndex[10];
extern const ColliderParams gContentBlockColliderParams;
extern const s32 gContentBlockEntryIndexByBlockKind[9];
extern u8 gContentKindFlags[32];
extern ContentBlockFn gBumpDownFuncEntry;
extern ContentBlockFn gBumpUpFuncEntry;
extern ContentBlockFn gUnreadIncrementStepOnceFuncEntry;
extern ContentBlockFn gOrbitFuncEntry;
