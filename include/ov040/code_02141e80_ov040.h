#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_02018fb8.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0200a234.h"

struct ProcessKindRecord;

class UnkStruct_02146734;

typedef BOOL (UnkStruct_02146734::*Unk02146734Fn)();

class UnkStruct_02146734 : public AnimatedModelObject {
public:
    UnkStruct_02146734() {}
    virtual ~UnkStruct_02146734() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToProjectile();
    virtual void RefreshNodePositionsAfterDraw();
    BOOL AdvanceFlagSequence();
    BOOL AdvanceReplaceTiles();
    void ReplaceTileColumn();
    void ReplaceTileAtMarkerWithSound(u32 replaceLimit);
    void ReplaceTileAtPosition(u32 replaceLimit, Vector *position, BOOL createsEffects);
    void ReplaceTileAtMarker(u32 replaceLimit, BOOL createsEffects);
    void StoreZoneScrollLimits();
    BOOL AdvanceJumpForward();
    BOOL AdvanceJumpSequence();
    BOOL AdvanceRotateToFacing();
    BOOL AdvanceAnimationOnce();
    BOOL AdvanceFall();
    BOOL AdvanceUntilPlayerNear();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02146734Fn *newFuncEntry);
    static Unk02146734Fn AdvanceAnimationOnceFunc();
    static Unk02146734Fn AdvanceRotateToFacingFunc();
    static Unk02146734Fn AdvanceJumpSequenceFunc();
    static Unk02146734Fn AdvanceJumpForwardFunc();
    static Unk02146734Fn AdvanceReplaceTilesFunc();
    static Unk02146734Fn AdvanceFlagSequenceFunc();
    static Unk02146734Fn AdvanceFallFunc();
    static Unk02146734Fn AdvanceUntilPlayerNearFunc();

    /* 4bc */ AnimationHolderBase mVisibilityAnimation;
    /* 4d4 */ u8 pad_4d4[8];
    /* 4dc */ Process *mCreatedObject;
    /* 4e0 */ s32 mCreatedObjectId;
    /* 4e4 */ u8 pad_4e4[0x10];
    /* 4f4 */ Unk02146734Fn *mCurrentFuncEntry;
    /* 4f8 */ Vector mTileMarkPos;
    /* 508 */ u8 pad_508[0xc];
    /* 514 */ s32 mScrollLimitX;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mStartPosY;
    /* 520 */ s32 mZoneId;
    /* 524 */ s32 mKind;
    /* 528 */ s32 mFormIndex;
    /* 52c */ u16 mStateCounter;
    /* 52e */ u16 mReplacedCount;
    /* 530 */ u8 pad_530[2];
    /* 532 */ u16 mUnk_532;
    /* 534 */ u16 mUnk_534;
    /* 536 */ u16 mSoundTimer;
    /* 538 */ u16 mIsInvisible;
    /* 53a */ s8 mCurrentFuncStep;
    /* 53b */ s8 mJumpStep;
    /* 53c */ u8 mUnk_53c;
    /* 53d */ u8 mHasCreatedObject;
    /* 53e */ u8 pad_53e[2];
};

extern const s32 data_ov040_0214646c[2];
extern const TileBoundsRecord data_ov040_02146474;
extern Unk02146734Fn gDemoUntilPlayerNearFuncEntry;
extern Unk02146734Fn gDemoFallFuncEntry;
extern Unk02146734Fn gFlagSequenceFuncEntry;
extern Unk02146734Fn gReplaceTilesFuncEntry;
extern Unk02146734Fn gJumpForwardFuncEntry;
extern Unk02146734Fn gJumpSequenceFuncEntry;
extern Unk02146734Fn gRotateToFacingFuncEntry;
extern Unk02146734Fn gAnimationOnceFuncEntry;

Process *func_ov040_02143b4c(void);
BOOL LoadKoopaJrDemoAndPeachFiles(void);

extern ProcessKindRecord gKindRecord114;
