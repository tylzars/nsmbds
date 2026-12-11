#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/file_slot.h"

class PakkunWithBubble;
class Pakkun;
class ReactiveObject;

void CreateCoinAtOffsetX(ReactiveObject *object, u8 createRemaining);

typedef BOOL (PakkunWithBubble::*PakkunWithBubbleFn)(s32);
typedef BOOL (Pakkun::*PakkunFn)(s32);

class PakkunWithBubble : public ReactiveObject {
public:
    virtual ~PakkunWithBubble() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToRecordedContact();
    virtual void ReactToSpinJumpContact();
    virtual void ReactToBlueShellSlide();
    BOOL AdvanceShrinkCreateThenEnd(s32 funcArgument);
    BOOL AdvanceRotateToSlotObjectAndSound(s32 funcArgument);
    void RefreshNodeOffsetPosition();
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(PakkunWithBubbleFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mPakkunNsbmdAndNsbca;
// Render object of the bubble model; set up at creation and never drawn by this class.
    /* 49c */ ModelRender mBubbleNsbmd;
    /* 52c */ PakkunWithBubbleFn mCurrentFunc;
    /* 534 */ Collider mSecondCollider;
    /* 5e4 */ Vector mNodeOffsetPosition;
    /* 5f4 */ u8 pad_5f4[4];
    /* 5f8 */ u16 mProjectileContactCount;
// Objects still to create once the scale has reached 1; loaded 0, 1 or 8 from mHasProjectileContact and the kind.
    /* 5fa */ u8 mCreateRemaining;
    /* 5fb */ u8 mHasProjectileContact;
    /* 5fc */ u8 mIsOutsideView;
    /* 5fd */ s8 mCurrentFuncStep;
    /* 5fe */ u8 pad_5fe[2];
};

class Pakkun : public ReactiveObject {
public:
    virtual ~Pakkun() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToRecordedContact();
    virtual void ReactToSpinJumpContact();
    virtual void ReactToBlueShellSlide();
    BOOL AdvanceShrinkCreateThenEnd(s32 funcArgument);
    BOOL AdvanceFaceUntilAnimationEnds(s32 argument);
    BOOL AdvanceRotateAndAddProjectile(s32 funcArgument);
    void RefreshColliderNodePosition();
    void RefreshNodeOffsetPosition();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(PakkunFn newFunc, s32 funcArgument);
    PakkunFn ShrinkFromBlueShellSlide();
    PakkunFn ShrinkFromPlayerAttack();
    PakkunFn RotateFromFaceUntil();
    PakkunFn ShrinkFromEnemyContact();
    PakkunFn FaceUntilFromRotate();
    PakkunFn ShrinkFromProjectileContactCount();
    PakkunFn ShrinkFromSpinJump();
    PakkunFn ShrinkFromPowerThree();
    PakkunFn RotateFromInit();
    PakkunFn ShrinkFromSmallProjectile();

    /* 3f4 */ ModelRenderAnimation mPakkunNsbmdAndNsbca;
    /* 49c */ PakkunFn mCurrentFunc;
    /* 4a4 */ Collider mSecondCollider;
    /* 554 */ ColliderParams mColliderParams;
    /* 570 */ Vector mNodeOffsetPosition;
    /* 580 */ Vector mColliderNodePosition;
    /* 590 */ u8 pad_590;
    /* 591 */ u8 mCreateRemaining;
    /* 592 */ u8 mHasProjectileContact;
    /* 593 */ u8 mIsOutsideView;
    /* 594 */ u8 mProjectileContactCount;
    /* 595 */ s8 mCurrentFuncStep;
    /* 596 */ u8 pad_596[2];
};

extern const ColliderParams gPakkunWithBubbleColliderParams;
extern const ColliderParams gPakkunColliderParams;
extern const TileBoundsRecord gPakkunWithBubbleTopBounds;
extern const TileBoundsRecord gPakkunBoundsRecord;
extern const Vec3 gPakkunNodeOffset;
extern const Vec3 gPakkunNodePositionOffset;
extern const Vec3 gPakkunColliderNodeOffset;
extern const s16 gPakkunAngleYPerCallByFacing[2];
extern const s16 gAngleYStopByFacing[2];
