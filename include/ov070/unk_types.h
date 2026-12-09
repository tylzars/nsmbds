#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "ov000/unk_types.h"

class KeronpaCreator;
typedef BOOL (KeronpaCreator::*Unk0217749cFn)(s32);

// KeronpaCreator: creates kind 0x6c (Keronpa) at the right edge of the view while the slot object is in its rect.
class KeronpaCreator : public ReactiveObject {
public:
    virtual ~KeronpaCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect(s32 a);
    s32 CreateChildAtRightEdge(ReactiveObject *a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0217749cFn a, s32 b);

    /* 3f4 */ Unk0217749cFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ s8 mCurrentFuncStep;
    /* 403 */ u8 mRectId;
};

class Keronpa;
typedef BOOL (Keronpa::*Unk02177634Fn)(s32);

class Collider;

// Keronpa: the stem of the file /enemy/keronpa.nsbca this object loads.
class Keronpa : public ReactiveObject {
public:
    virtual ~Keronpa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    BOOL AdvanceFall(s32 a);
    BOOL AdvanceBurst(s32 a);
    BOOL AdvanceShootSegment(s32 a);
    BOOL AdvanceChase(s32 a);
    void UpdateChaseVelocity();
    u16 RefreshAimAngle();
    void WriteOffsetToNearestPlayer(PlaneVector *a);
    void InitTrail();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02177634Fn a, s32 b);

    /* 3f4 */ ModelRenderAnimation mKeronpaNsbmdAndNsbca;
    /* 49c */ ModelRender mKeronpaBodyNsbmd;
    /* 52c */ UnkStruct_02018f28 mKeronpaBodyNsbtp;
    /* 544 */ u8 pad_544[8];
    /* 54c */ UnkStruct_020030d8 mTrail[64];
    /* 84c */ Unk02177634Fn mCurrentFunc;
    /* 854 */ u16 mAimAngle;
    /* 856 */ s8 mCurrentFuncStep;
    /* 857 */ u8 mSegmentsRemaining;
    /* 858 */ u8 mTrailIndex;
    /* 859 */ u8 mSegmentSpacing;
    /* 85a */ u8 mTimer;
    /* 85b */ u8 mBodyPatternFrames;
};

class Collider;

class KeronpaBody : public ReactiveObject {
public:
    virtual ~KeronpaBody() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    void CreateEmittersThenRequestEnd();
    void func_ov070_02177108(s32 a);

    /* 3f4 */ ModelRender mKeronpaBodyNsbmd;
    /* 484 */ UnkStruct_02018f28 mKeronpaBodyNsbtp;
    /* 49c */ u8 pad_49c[8];
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s16 mUnk_4a8;
    /* 4aa */ s16 mUnk_4aa;
    /* 4ac */ u8 mUnk_4ac;
    /* 4ad */ u8 pad_4ad[3];
};

extern const ColliderParams gKeronpaColliderParams;
extern const ColliderParams data_ov070_02177460;
