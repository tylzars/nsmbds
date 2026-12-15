#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/tile_contact.h"
#include "ov000/tile_contact_find.h"
#include "main/line_attachment.h"
#include "main/plane_vector.h"
#include "main/file_slot.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov010/horizontal_mover.h"

struct ProcessKindRecord;

extern ProcessKindRecord gKoopaTroopaRecord;

extern ProcessKindRecord gParatroopaRecord;

struct ColliderParams;

class ReactiveObject;

class KoopaTroopa;

struct TileBoundsRecord;

class Process;

BOOL LoadKoopaTroopaObjVramFiles(void);

static inline BOOL IsKoopaTroopaFuncEqual(KoopaTroopaFn *functionPointer, KoopaTroopaFn function) {
    return *functionPointer == function;
}

class Goomba;

typedef BOOL (Goomba::*GoombaFn)(s32);

class Collider;

class KoopaTroopa : public ReactiveObject {
public:
    virtual ~KoopaTroopa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual void StartSlide();
    virtual void StopSlide();
    virtual s32 ReactToHazard();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *other);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *other);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration,
                                     u8 unreadStoredByte);
    virtual BOOL TryReflectOffObject(ReactiveObject *other);
    void SetColliderFlag();
    void SetupDirectionAndKind(s32 direction, u32 kind);
    void AdvanceEndTimerAndToggle();
    void StartEndTimer();
    BOOL TryReflectOffObjectAfterV25(ReactiveObject *other);
    BOOL AdvanceResetDirectionYEntry();
    BOOL AdvanceFlipDirectionEntry();
    BOOL AdvanceFacingEntry();
    BOOL AdvanceUntilCounterEnds();
    BOOL DecrementStateCounter();
    BOOL AdvanceGroundMove();
    BOOL AdvanceReverseThenPrevFunc();
    BOOL AdvanceJumpOnLanding();
    BOOL AdvanceHorizontalSpeedCycle();
    BOOL AdvanceVerticalSpeedCycle();
    void AdvanceAngleThenCurrentFunc();
    BOOL SetCurrentFunc(KoopaTroopaFn newFunc);
    KoopaTroopaFn HandlerForGroup1(s32 use);
    KoopaTroopaFn GetAdvanceGroundMoveFromTryInitOnCreate();
    KoopaTroopaFn HandlerForGroup2(s32 use);

    /* 3f4 */ EntryTableAnimation mEntryTable;
    /* 40c */ KoopaTroopaFn mCurrentFunc;
    /* 414 */ KoopaTroopaFn mPrevFunc;
    /* 41c */ ColliderParams mColliderParams;
    /* 438 */ TileBoundsRecord mUndersideBounds;
    /* 444 */ TileBoundsRecord mTopBounds;
    /* 450 */ FixedTileBoundsRecord mSideBounds;
    /* 460 */ u16 mEndTimer;
    /* 462 */ u16 mEndToggleTimer;
    /* 464 */ u16 mEndToggle;
    /* 466 */ u16 mCounterPauseTimer;
    /* 468 */ u16 mStateCounter;
    /* 46a */ u8 mHoldTimer;
    /* 46b */ u8 pad_46b;
    /* 46c */ u8 mDirectionY;
    /* 46d */ u8 mIsGrounded;
    /* 46e */ u8 mUseEndTimer;
    /* 46f */ u8 mDrawDirection;
    /* 470 */ u8 mIsHalfRotated;
    /* 471 */ u8 mStateNumber;
    /* 472 */ u8 mOtherSide;
    /* 473 */ s8 mCurrentFuncStep;
};

class SlotPlayer;

static inline BOOL IsGoombaFuncEqual(GoombaFn *functionPointer, GoombaFn function) {
    return *functionPointer == function;
}

Process *CreateParatroopa(void);

Process *CreateKoopaTroopa(void);
