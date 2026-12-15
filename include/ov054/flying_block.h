#pragma once

#include "types.h"
#include "ov054/unk_types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/s16_point_xy.h"
#include "main/sub_screen_animation.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "main/slot_players.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

class SlotPlayer;

struct ProcessKindRecord;

struct TileBoundsRecord;

extern const u16 gChildKindIds[4];
extern const TileBoundsRecord gFlyingBlockUndersideBounds;
extern const TileBoundsRecord gFlyingBlockSideBounds;
extern const TileBoundsRecord gFlyingBlockTopBounds;
extern ProcessKindRecord gFlyingBlockRecord;

class Process;

BOOL LoadFlyingBlockFiles(void);

Process *CreateFlyingBlock(void);

class Collider;

class FlyingBlock;

void ResolveFlyingBlockSideContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);
void ResolveFlyingBlockTopContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);
void ResolveFlyingBlockBottomContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);

typedef BOOL (FlyingBlock::*FlyingBlockFn)(s32);

extern const s32 gWaveHoldTimerStartValues[3];

class FlyingBlock : public ReactiveObject {
public:
    FlyingBlock() {}
    virtual ~FlyingBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL TryClaimContactFromPlayer(Collider *ownCollider, Collider *otherCollider);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    void StoreFingerTargetPos();
    u32 RefreshContactBits();
    void SetupBounds();
    BOOL TryCreateContent(s32 strikeValue);
    BOOL TryStartStrike(s32 strikeValue);
    BOOL AdvanceWavePosition();
    BOOL AdvanceRevealUsedBlock(s32 funcArg);
    BOOL AdvanceUsedBlock(s32 funcArgument);
    BOOL AdvanceBumpUp(s32 funcArgument);
    BOOL AdvanceFlying(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArg);
    void SetCurrentFunc(FlyingBlockFn newFunc, s32 funcArg);

    /* 3f4 */ ModelRenderAnimation mPataBlockNsbmdAndNsbca;
    /* 49c */ ModelRender mIHatenaNormalNsbmd;
    /* 52c */ ModelRender mIHatenaBlockNsbmd;
    /* 5bc */ s8 mIsVisible;
    /* 5bd */ u8 pad_5bd[3];
    /* 5c0 */ FlyingBlockFn mCurrentFunc;
    /* 5c8 */ s8 mCurrentFuncStep;
    /* 5c9 */ s8 mCallbackTimer;
    /* 5ca */ u8 pad_5ca[2];
    /* 5cc */ Vector mPosBeforeWave;
    /* 5dc */ PlaneVector mTilePos;
    /* 5e8 */ s32 mWaveAngle;
    /* 5ec */ s32 mSavedVelocityX;
    /* 5f0 */ s8 mKind;
    /* 5f1 */ u8 pad_5f1;
    /* 5f2 */ s8 mStrikerSlot;
    /* 5f3 */ s8 mIsDestroyed;
    /* 5f4 */ s8 mRemovesBoundsOnPause;
    /* 5f5 */ s8 mIsFading;
    /* 5f6 */ u8 pad_5f6[2];
    /* 5f8 */ u32 mFadeAlpha;
    /* 5fc */ s32 mUnk_5fc;
    /* 600 */ s32 mChildId;
    /* 604 */ s32 mHoldTimer;
    /* 608 */ TileContact mTileContact;
    /* 6c0 */ Bounds mBounds;
};
