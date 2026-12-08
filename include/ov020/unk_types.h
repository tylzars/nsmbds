#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018b1c.h"
#include "main/code_0200a234.h"
#include "ov010/unk_types.h"
#include "ov010/code_020f9900.h"
#include "ov000/code_020a6c28.h"

class DamagingEdgeMover;
class UnkStruct_021331e8;

typedef BOOL (DamagingEdgeMover::*Unk021330a4Fn)(s32);
typedef BOOL (UnkStruct_021331e8::*Unk021331e8Fn)();

struct TravelLeg {
    /* 00 */ s32 mEndOffset;
    /* 04 */ s16 mCruiseSpeed;
    /* 06 */ s16 mSpeedPerFrame;
    /* 08 */ u16 mPauseFrameCount;
    /* 0a */ u8 pad_0a[2];
};

// DamagingEdgeMover.mEdgeKind: which edges damage a player that touches them.
#define DAMAGING_EDGE_KIND_TOP 1
#define DAMAGING_EDGE_KIND_UNDERSIDE 2
#define DAMAGING_EDGE_KIND_TOP_UNDERSIDE 3
#define DAMAGING_EDGE_KIND_RIGHT 4
#define DAMAGING_EDGE_KIND_LEFT 5
#define DAMAGING_EDGE_KIND_BOTH_SIDES 6

class DamagingEdgeMover : public ReactiveObject {
public:
    DamagingEdgeMover() {}
    virtual ~DamagingEdgeMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    s32 ComputeBodyRightX();
    s32 ComputeBodyLeftX();
    BOOL EnterFuncByCyclePosition();
    BOOL AdvancePause(s32 a);
    BOOL AdvanceSlowDown(s32 a);
    BOOL AdvanceCruise(s32 a);
    BOOL AdvanceSpeedUp(s32 a);
    BOOL AdvanceStill(s32 a);
    void SetupBodyCorners(s32 a, s32 b, s32 c);
    void RemoveEdgeColliders();
    void UpdateEdgeColliderOffsets();
    void RemoveSideLines();
    void UpdateSideLinePoints();
    void UpdateSideLineOffsets();
    void AddSideLines(s32 a);
    void SetupSideLines(s32 a);
    void SetRightLineX(s32 a);
    void AddEdgeColliders(s32 a);
    void SetupEdgeColliders(s32 a, s32 b);
    void SetEdgeColliderOffsets(s32 a, s32 b);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021330a4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02018b68 mNinePartTextureParts[5];
    /* 41c */ u8 pad_41c[0x4bc - 0x41c];
    /* 4bc */ Bounds mBounds;
    /* 528 */ BoundsRect mViewBounds;
    /* 538 */ Collider mEdgeColliders[3];
    /* 748 */ UnkStruct_020030e8 mSideLines[2];
    /* 828 */ PlaneVector mDrawOffset;
    /* 834 */ TravelLeg mTravelLegs[2];
    /* 84c */ UnkStruct_020030d8 mEdgeColliderOffsets[3];
    /* 870 */ UnkStruct_020030d8 mBodyCorners[2];
    /* 888 */ Unk021330a4Fn mCurrentFunc;
    /* 890 */ TravelLeg *mCurrentLeg;
    /* 894 */ s32 mRightLineX;
    /* 898 */ s32 mCurrentSpeedPerFrame;
    /* 89c */ s32 mAxisSpeed;
    /* 8a0 */ s32 mAxisOffset;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mLimitMin;
    /* 8ac */ s32 mLimitMax;
    /* 8b0 */ u16 mCruiseFrameCount;
    /* 8b2 */ u16 mCurrentFuncTimer;
    /* 8b4 */ s8 mCurrentFuncStep;
    /* 8b5 */ u8 mRampFrameCount;
    /* 8b6 */ u8 mEdgeKind;
    /* 8b7 */ u8 mLegIndex;
    /* 8b8 */ u8 mIsHorizontal;
    /* 8b9 */ u8 pad_8b9[3];
};

class Collider;

class UnkStruct_021331e8 : public ReactiveObject {
public:
    UnkStruct_021331e8() {}
    virtual ~UnkStruct_021331e8() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    void func_ov020_02131bbc();
    BOOL func_ov020_02131c54();
    BOOL func_ov020_02131f7c();
    BOOL func_ov020_0213203c();
    void func_ov020_021320dc(s32 a);
    BOOL func_ov020_021322a4();
    void func_ov020_0213238c();
    void func_ov020_02132510(SlotPlayer *a, s32 b);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(const Unk021331e8Fn *a);

    /* 3f4 */ u8 pad_3f4[0x474 - 0x3f4];
    /* 474 */ s32 mUnk_474[1];
    /* 478 */ const Unk021331e8Fn *mCurrentFuncEntry;
    /* 47c */ PathProgressTracker mUnk_47c;
    /* 49c */ TileBoundsRecord mUnk_49c;
    /* 4a8 */ TileBoundsRecord mUnk_4a8;
    /* 4b4 */ TileBoundsRecord mUnk_4b4;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ u32 mUnk_4c4;
    /* 4c8 */ u32 mUnk_4c8;
    /* 4cc */ u32 mUnk_4cc;
    /* 4d0 */ u16 mUnk_4d0;
    /* 4d2 */ u16 mUnk_4d2;
    /* 4d4 */ u16 mUnk_4d4;
    /* 4d6 */ u16 mUnk_4d6;
    /* 4d8 */ u16 mUnk_4d8;
    /* 4da */ u16 mUnk_4da[2];
    /* 4de */ u16 mUnk_4de;
    /* 4e0 */ u16 mUnk_4e0;
    /* 4e2 */ u16 mUnk_4e2;
    /* 4e4 */ u16 mUnk_4e4;
    /* 4e6 */ u16 mUnk_4e6;
    /* 4e8 */ u16 mUnk_4e8;
    /* 4ea */ u16 mUnk_4ea;
    /* 4ec */ u8 mUnk_4ec;
    /* 4ed */ s8 mCurrentFuncStep;
    /* 4ee */ u8 pad_4ee[2];
};

struct Unk02132f34 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
};

class UnkStruct_02133308 : public ReactiveObject {
public:
    UnkStruct_02133308() {}
    virtual ~UnkStruct_02133308() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ const Unk02132f34 *mUnk_3f4;
    /* 3f8 */ u16 mTimer;
    /* 3fa */ u8 mUnk_3fa;
    /* 3fb */ u8 pad_3fb[0x1];
};

class UnkStruct_02133428 : public UnkStruct_021257d0 {
public:
    UnkStruct_02133428() {}
    virtual ~UnkStruct_02133428() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();

    /* 430 */ UnkStruct_020030e8 mUnk_430;
    /* 4a0 */ u8 mUnk_4a0;
    /* 4a1 */ u8 pad_4a1[3];
};
