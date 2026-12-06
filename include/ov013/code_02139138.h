#pragma once

#include "types.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"

class UnkStruct_0213b30c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213b30c() {}
    virtual ~UnkStruct_0213b30c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceContactThenEnterClear(s32 a);
    BOOL AdvanceReadKindUntilContact(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL AdvanceClearTilesAndCameraByStep(s32 a);
    void ClearTileRowRight();
    BOOL ClearNextTileDown(u32 a);

    /* 3f4 */ Unk020abcfc mBounds;
    /* 460 */ UnkStruct_02039208 mLeftwardClearPos;
    /* 470 */ UnkStruct_02039208 mClearPos;
    /* 480 */ u32 mFoundParam;
    /* 484 */ u32 mUnk_484;
    /* 488 */ s32 mKind;
    /* 48c */ s32 mCameraGoalX;
    /* 490 */ s32 mStepTimer;
    /* 494 */ s32 mUnk_494;
    /* 498 */ BOOL (UnkStruct_0213b30c::*mCurrentFunc)(s32);
    BOOL SetCurrentFunc(BOOL (UnkStruct_0213b30c::*b)(s32), s32 c);
    /* 4a0 */ s16 mCurrentFuncStep;
    /* 4a2 */ s16 mStep;
    /* 4a4 */ u16 mFlagIndex;
    /* 4a6 */ u16 mUnk_4a6;
    /* 4a8 */ u16 mTimerEndCount;
    /* 4aa */ u16 mTimer;
    /* 4ac */ u16 mTilesCleared;
    /* 4ae */ u16 mIsContacted;
    /* 4b0 */ u8 mIsLeftwardRowAtOwnPos;
    /* 4b1 */ u8 pad_4b1[3];
};

UnkStruct_0201325c *CreateKoopafire();

void func_ov013_0213b2d4(void *callbackArg);
void func_ov013_0213b2d8(void *callbackArg);
void FlagContacted(UnkStruct_0213b30c *owner, Unk020abcfcC *other);
UnkStruct_0201325c *func_ov013_0213b30c();

extern s8 gLastPolygonIdOffset;
extern const Unk020a47a0 gKoopafireColliderParams;
extern const u32 gModelFileIdByKind[];
extern const u32 gNsbtaFileIdByKind[];
extern const u16 gDrawEntryIndices[];
