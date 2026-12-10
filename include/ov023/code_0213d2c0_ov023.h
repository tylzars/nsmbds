#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"

class FSnake;

typedef BOOL (FSnake::*Unk0213ed58Fn)(s32);

extern const s16 data_ov023_0213eadc[2];
extern const TileBoundsRecord data_ov023_0213eae0;
extern const TileBoundsRecord data_ov023_0213eaec;
extern const ColliderParams data_ov023_0213eaf8;
extern const s16 gHopVelocityXByFacing[2];
extern const s32 gHopVelocityYByRandomBit[2];
extern const TileBoundsRecord gFSnakeZeroBoundsRecord;
extern const ColliderParams gFSnakeTrailColliderParams;
extern const ColliderParams gFSnakeColliderParams;

// FSnake: f_snake and f_body are the stems of the model and pattern files this object loads (/enemy/f_snake.nsbmd,
// f_snake.nsbtp, f_body.nsbmd, f_body.nsbtp).
class FSnake : public ReactiveObject {
public:
    FSnake() {}
    virtual ~FSnake() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void NudgeUpLight();
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual void StartDefeatedFlightWithSound(s32 a, s32 b, s32 c);
    BOOL AdvanceDefeatedFall(s32 a);
    BOOL AdvanceHoldThenHop(s32 a);
    BOOL AdvanceHop(s32 a);
    void UpdateRotationToNearest();
    void DrawTrail();
    void RemoveTrailCollidersWrapper();
    void func_ov023_0213e490();
    void UpdateTrail();
    void RemoveTrailColliders();
    void InitTrail();
    void ResetPointHistory();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0213ed58Fn a, s32 b);

    /* 3f4 */ ModelRender mFSnakeNsbmd;
    /* 484 */ ModelRender mFBodyNsbmd;
    /* 514 */ UnkStruct_02018f28 mFSnakeNsbtp;
    /* 52c */ u8 pad_52c[0x534 - 0x52c];
    /* 534 */ UnkStruct_02018f28 mFBodyNsbtp;
    /* 54c */ u8 pad_54c[0x554 - 0x54c];
    /* 554 */ Unk0213ed58Fn mCurrentFunc;
    /* 55c */ Collider mTrailColliders[4];
    /* 81c */ UnkStruct_020030d8 mTrailPoints[4];
// ring of 64 points, one written per call at mHistoryIndex & 63
    /* 84c */ UnkStruct_020030d8 mPointHistory[64];
    /* b4c */ s8 mCurrentFuncStep;
// counts down from 16 in AdvanceHoldThenHop
    /* b4d */ u8 mHoldTimer;
    /* b4e */ u8 mHistoryIndex;
// counts calls up; its low three bits are the pattern frame of both pattern holders
    /* b4f */ u8 mPatternFrames;
};

BOOL LoadSanboFiles(void);
Process *CreateSanbo(void);
void ResolveSegmentContact(Collider *ownCollider, Collider *otherCollider);
