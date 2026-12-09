#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_020030d8.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"

class Bakubaku;

typedef BOOL (Bakubaku::*Unk02146c60Fn)();

class Collider;

// Bakubaku is a Japanese word for the sound of munching.
class Bakubaku : public AnimatedModelObject {
public:
    Bakubaku() {}
    virtual ~Bakubaku() {}
    virtual BOOL TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual void UpdateScalePulse();
    virtual s32 ReactToHazard();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();
    BOOL func_ov046_021470c8();
    BOOL AdvanceTowardOffsetUntilTimerEnds();
    BOOL func_ov046_02147278();
    BOOL AdvanceTowardNearestUntilNear();
    void AdvanceTowardOffsetToNearest(s32 a);
    void AdvanceTowardNearestSlotObject(s32 a);
    BOOL func_ov046_02147a18();
    void func_ov046_02147c14();
    BOOL AdvanceRotateYawIfFlipped();
    BOOL func_ov046_02147d88();
    void UpdateColliderFromNodePos();
    void UpdateSecondColliderOffset();
    BOOL IsSecondColliderInContact();
    void func_ov046_02148024();
    void func_ov046_02148064(s32 a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02146c60Fn *a);

    /* 4bc */ Collider mSecondCollider;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mUnk_574;
    /* 578 */ s32 mUnk_578;
    /* 57c */ Vector mOffsetToNearest;
    /* 58c */ Vector mNodePos;
    /* 59c */ UnkStruct_020030d8 mUnk_59c[2];
    /* 5b4 */ Unk02146c60Fn *mCurrentFuncEntry;
    /* 5b8 */ u32 mIsOutsideEndBounds;
    /* 5bc */ s32 mUnk_5bc;
    /* 5c0 */ s32 mUnk_5c0;
    /* 5c4 */ s32 mUnk_5c4;
    /* 5c8 */ u8 pad_5c8[2];
    /* 5ca */ u16 mUnk_5ca[2];
    /* 5ce */ u16 mUnk_5ce;
    /* 5d0 */ u8 pad_5d0[2];
    /* 5d2 */ u16 mUnk_5d2;
    /* 5d4 */ u16 mUnk_5d4;
    /* 5d6 */ s8 mUnk_5d6[2];
    /* 5d8 */ u8 mUnk_5d8;
    /* 5d9 */ u8 mUnk_5d9;
    /* 5da */ u8 mUnk_5da;
    /* 5db */ u8 mUnk_5db;
    /* 5dc */ u8 mUnk_5dc;
    /* 5dd */ u8 mUnk_5dd;
    /* 5de */ u8 mIsRotatingYaw;
    /* 5df */ u8 mUnk_5df;
    /* 5e0 */ u8 mUnk_5e0;
    /* 5e1 */ s8 mCurrentFuncStep;
    /* 5e2 */ u8 pad_5e2[2];
};

extern Unk02146c60Fn data_ov046_02148680;
extern Unk02146c60Fn data_ov046_02148688;
extern Unk02146c60Fn data_ov046_02148690;
extern Unk02146c60Fn data_ov046_02148698;
extern Unk02146c60Fn data_ov046_021486a0;

extern const s16 data_ov046_021483f4[2];
extern const s16 data_ov046_021483f8[2];
extern const s32 data_ov046_021483fc[2];
extern const s32 data_ov046_02148404[2];
extern const s32 data_ov046_0214840c[2];
extern const s32 data_ov046_02148414[2];
extern const ColliderParams data_ov046_0214841c;
extern const ColliderParams data_ov046_02148438;
