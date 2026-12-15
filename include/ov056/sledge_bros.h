#pragma once

#include "types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "ov000/tile_contact.h"
#include "ov000/tile_contact_find.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

#pragma once




























class Process;

struct ProcessKindRecord;

BOOL LoadSledgeBrosFiles(void);

Process *CreateSledgeBros(void);

extern ProcessKindRecord gSledgeBrosRecord;

class Collider;

class SledgeBros;

typedef BOOL (SledgeBros::*SledgeBrosFn)();

class SledgeBros : public AnimatedModelObject {
public:
    static SledgeBrosFn AdvanceBackAndForthFunc();
    static SledgeBrosFn AdvanceThrowThenJumpFunc();
    SledgeBros() {}
    virtual ~SledgeBros() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToSpinJumpContact();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    virtual void RefreshNodePositionsAfterDraw();
    void ClearCapturedSlots();
    void CaptureSlot(s32 slotIndex);
    void AdvanceRotationToFacing();
    void CreateProjectile();
    void UpdateThrow();
    void AdvanceThrow();
    void AdvanceCurrentFuncOrDefault();
    BOOL AdvanceLandingAnimation();
    BOOL AdvanceJump();
    BOOL AdvanceAnimationThenJump();
    BOOL AdvanceThrowThenJump();
    BOOL AdvanceBackAndForth();
    BOOL SetCurrentFunc(SledgeBrosFn *newFuncEntry);

    /* 4ba */ u8 pad_4ba[2];
    /* 4bc */ Collider mSecondCollider;
    /* 56c */ s32 mColliderOffsetX;
    /* 570 */ s32 mColliderOffsetY;
    /* 574 */ s32 mColliderHalfWidth;
    /* 578 */ s32 mColliderHalfHeight;
    /* 57c */ ModelRender mProjectileModel;
    /* 60c */ SledgeBrosFn *mCurrentFuncEntry;
    /* 610 */ FixedTileBoundsRecord mTileBoundsRecord;
    /* 620 */ Vector mThrowNodePos;
    /* 630 */ Vector mProjectilePos;
    /* 640 */ Vector mColliderNodePos;
    /* 650 */ Vector mProjectileScale;
    /* 660 */ Rotation mProjectileRotation;
    /* 66c */ Rotation mUnk_66c;
    /* 678 */ s32 mProjectileUniformScale;
    /* 67c */ u8 pad_67c[6];
    /* 682 */ u16 mProjectileHoldTimer;
    /* 684 */ u16 mCycleIndex;
    /* 686 */ u16 mCycleTimer;
    /* 688 */ u16 mUnk_688;
    /* 68a */ u16 mIsThrowing;
    /* 68c */ u16 mIsRotatingToFacing;
    /* 68e */ u16 mCaptureTimer;
    /* 690 */ u16 mThrowStep;
    /* 692 */ u16 mJumpKind;
    /* 694 */ u16 mIsActionPending;
    /* 696 */ s8 mCapturedSlots[2];
    /* 698 */ s8 mCurrentFuncStep;
    /* 699 */ u8 pad_699[3];
};

extern SledgeBrosFn gBackAndForthFuncEntry;
extern SledgeBrosFn gThrowThenJumpFuncEntry;
extern SledgeBrosFn gLandingAnimationFuncEntry;
extern SledgeBrosFn gSledgeBrosJumpFuncEntry;
extern SledgeBrosFn gAnimationThenJumpFuncEntry;
extern const ColliderParams gMainColliderParams;
extern const ColliderParams gSecondColliderParams;
