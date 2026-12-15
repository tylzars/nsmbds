#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov129/multi_ribbon_character.h"
#include "main/end_fade_process.h"
#include "main/sub_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "code_0204430c.h"
#include "main/scene_hooks.h"
#include "code_0206c648.h"
#include "main/screen_oam.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

class AnimationFile;
class ModelFile;

#define CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND 1

#define CONTACT_TARGET_REQUEST_CODE_HURT_WITH_PUSH 2

#define CONTACT_TARGET_REQUEST_CODE_REQUESTED_LAUNCH 3

#define CONTACT_TARGET_REQUEST_CODE_HURT_IN_PLACE 4

class ContactTarget {
public:
    ContactTarget();
    virtual Vector *GetPosition() = 0;
    virtual Vector *GetVelocity() = 0;
    virtual BOOL IsContactable() = 0;
    virtual s32 GetPlayerIndex();

    /* 04 */ Vector mContactPos;
    /* 14 */ u16 mRequestCode;
};

struct FloaterParams;

class Floater;

typedef void (Floater::*FloaterFn)();

#define FLOATER_PATTERN_KIND_REFLECT_VERTICALLY 2

#define FLOATER_PATTERN_KIND_REFLECT_IN_FIXED_BOX 3

#define FLOATER_PATTERN_KIND_V_SHAPE_SHUTTLE 4

#define FLOATER_PATTERN_KIND_REFLECT_IN_BOUNDS 5

#define FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_FALLING 6

#define FLOATER_PATTERN_KIND_DIAGONAL_SHUTTLE_RISING 7

#define FLOATER_PATTERN_KIND_EDGES_CLOCKWISE 8

#define FLOATER_PATTERN_KIND_EDGES_COUNTERCLOCKWISE 9

#define FLOATER_PATTERN_KIND_DODGE 10

BOOL IsEveryFloaterParked();

void StartAllFloatersFlyAway();
void StartParkedFloaterFromEarlyRecords();
void StartParkedFloaterFromLateRecords();
void DrawFloaters();
void AdvanceFloatersAndPushApart();
void ClearScoreAndStartFloaters(void *a, s32 layoutIndex);
void RefreshCharacterSpeedsFromSquared(s32 squared);
void DrawCharactersAndFallMarkers();
void AdvanceCharactersAndFallMarkers();

class ContactTarget;

class Floater;

extern s32 gContactTargetCount;
extern Floater *gFloaters;
extern ContactTarget *gContactTargets[];
extern s32 gStartLayoutIndex;
extern void *gUnreadFloaterStartArgument;
extern s32 gUsedStartRowIndices[];

typedef struct FloaterParams {
    /* 00 */ s32 mStartScale;
    /* 04 */ Vec3 mStartVelocity;
    /* 10 */ s32 mBounds[4];
    /* 20 */ Vec3 mHomePos;
    /* 2c */ s32 mPatternKind;
} FloaterParams;

class Floater : public FloaterParams {
public:
    Floater();
    ~Floater();
    BOOL IsBumpable();
    void StartSquashOnLandingFromAbove();
    void StartSquashOrPushOnContact();
    void RefreshModelMatrix();
    void DrawModelUnlessParked();
    void AdvanceHandlerAnimationAndMatrix();
    void NopHandler();
    void EnterParkedState();
    void AddScoreAndPark();
    void AdvanceSquash();
    void StartSquash();
    void AdvanceDodge();
    void StartDodge();
    void AdvanceEdgesCounterclockwise();
    void StartEdgesCounterclockwise();
    void AdvanceEdgesClockwise();
    void StartEdgesClockwise();
    void AdvanceDiagonalShuttleRising();
    void StartDiagonalShuttleRising();
    void AdvanceDiagonalShuttleFalling();
    void StartDiagonalShuttleFalling();
    void AdvanceReflectInBounds();
    void StartReflectInBounds();
    void AdvanceVShapeShuttle();
    void StartVShapeShuttle();
    void AdvanceReflectInFixedBox();
    void StartReflectInFixedBox();
    void AdvanceReflectVertically();
    void StartReflectVertically();
    void AdvanceWaveAcross();
    void StartWaveAcross();
    void AdvanceWaveInPlace();
    void StartWaveInPlace();
    void AdvanceFlyAwayThenPark();
    void StartFlyAway();
    void AdvanceApproachDuringPlay();
    void AdvanceApproachAtGameStart();
    void StartFromSideDuringPlay(const FloaterParams *params);
    void StartFromSideAtGameStart(const FloaterParams *params);
    BOOL TryInitModelAndAnimation();
    BOOL TryInitFloaters(s32 floaterCount);
    const FloaterFn &HandlerForGroup1(s32 use);
    const FloaterFn &GetNopHandlerFromStartFlyAway();
    const FloaterFn &HandlerForGroup5(s32 use);
    static const FloaterFn &HandlerForGroup9(s32 use);
    const FloaterFn &GetAdvanceReflectVerticallyFunc();
    const FloaterFn &GetAdvanceVShapeShuttleFunc();
    const FloaterFn &HandlerForGroup3(s32 use);
    const FloaterFn &HandlerForGroup6(s32 use);
    const FloaterFn &GetAdvanceEdgesClockwiseFunc();
    const FloaterFn &HandlerForGroup4(s32 use);
    const FloaterFn &HandlerForGroup7(s32 use);
    static const FloaterFn &GetNopHandlerFromStartParkedFloaterFromLateRecords();
    static const FloaterFn &HandlerForGroup8(s32 use);
    static const FloaterFn &HandlerForGroup2(s32 use);

    /* 30 */ FloaterFn mHandlerFunc;
    /* 38 */ ModelRenderDefaultScaleAnimation mModel;
    /* e4 */ Vector mPos;
    /* f4 */ Vector mVelocity;
    /* 104 */ Vector mTargetPos;
    /* 114 */ Vector mUnk_114;
    /* 124 */ Vector mScaleFactors;
    /* 134 */ s32 mScale;
    /* 138 */ s32 mSpeed;
    /* 13c */ s32 mIsBumped;
    /* 140 */ Rotation mRotation;
    /* 14c */ s16 mSineAngle;
    /* 14e */ s16 mTimer;
    /* 150 */ s16 mContactPlayerIndex;
    /* 152 */ u8 pad_152[0x2];
};

extern const FloaterParams gEarlyAppearRecords[][2];
extern const FloaterParams gLateAppearRecords[][5];
extern const FloaterParams gStartLayouts[][3];
extern const FloaterParams gRandomStartRecords[][4];
extern ModelFile gFloaterModelFile;
extern AnimationFile gFloaterAnimationFile;
