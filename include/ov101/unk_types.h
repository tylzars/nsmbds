#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "ov000/unk_types.h"

class Burner1x3;
class Burner1x6;
class ITekkyu;

typedef BOOL (Burner1x3::*Burner1x3Fn)(s32);
typedef BOOL (Burner1x6::*Burner1x6Fn)(s32);
typedef BOOL (ITekkyu::*ITekkyuFn)(s32);

struct BurnerOffset {
    /* 00 */ s32 mOffsetX;
    /* 04 */ s32 mOffsetY;
    /* 08 */ s32 mOffsetZ;
};

struct Burner1x6Offset {
    /* 00 */ s32 mOffsetX;
    /* 04 */ s32 mOffsetY;
    /* 08 */ s32 mOffsetZ;
};

extern const s16 gBurner1x3AngleZByDirection[];
extern const s16 gBurner1x3FireCannonAngleZ[];
extern const BoundsRecord gBurner1x3BoundsRecord;
extern const BurnerOffset gBurner1x3OffsetByDirection[];
extern const ColliderParams gBurner1x3ColliderParams[];
extern const s16 gBurner1x6AngleZByDirection[];
extern const s16 gFireCannonAngleZByDirection[];
extern const s16 gBurner1x6EmitterDirections[][3];
extern const BoundsRecord gBurner1x6BoundsRecord;
extern const Burner1x6Offset gBurner1x6OffsetByDirection[];
extern const ColliderParams gBurner1x6ColliderParams[];
extern const s16 gITekkyuAngleZPerFrameByOptionBit[];
extern const s32 gITekkyuPointDistances[];
extern const s16 gITekkyuAngleZTable[];
extern const ColliderParams gITekkyuColliderParams;

// Burner1x3: burner1x3 is the start of the stem of the file /enemy/burner1x3_right.nsbmd this object loads.
class Burner1x3 : public ReactiveObject {
public:
    Burner1x3();
    virtual ~Burner1x3();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceAnimationAndSound(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(Burner1x3Fn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mBurner1x3RightNsbmd;
    /* 484 */ ModelRender mFireCannonNsbmd;
    /* 514 */ AnimationHolder mBurnerAllNsbta;
    /* 540 */ Vector mFireCannonScale;
    /* 550 */ Rotation mFireCannonRotation;
    /* 55c */ Bounds mBounds;
    /* 5c8 */ Burner1x3Fn mCurrentFunc;
    /* 5d0 */ Burner1x3Fn mPrevFunc;
    /* 5d8 */ u8 pad_5d8[0x10];
    /* 5e8 */ s8 mCurrentFuncStep;
    /* 5e9 */ s8 mDirection;
    /* 5ea */ u8 pad_5ea[2];
};

#define BURNER_1X6_DIRECTION_RIGHT 0
#define BURNER_1X6_DIRECTION_LEFT 1
#define BURNER_1X6_DIRECTION_UP 2
#define BURNER_1X6_DIRECTION_DOWN 3

// Burner1x6: burner1x6 is the start of the stem of the file /enemy/burner1x6_right.nsbmd this object loads.
class Burner1x6 : public ReactiveObject {
public:
    Burner1x6();
    virtual ~Burner1x6();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateColliderDown();
    void UpdateColliderUp();
    void UpdateColliderLeft();
    void UpdateColliderRight();
    BOOL AdvanceBurnerShown(s32 funcArgument);
    BOOL AdvanceBurnerHidden(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(Burner1x6Fn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mBurner1x6RightNsbmd;
    /* 484 */ ModelRender mFireCannonNsbmd;
    /* 514 */ AnimationHolder mBurnerAllNsbta;
    /* 540 */ Vector mFireCannonScale;
    /* 550 */ Rotation mFireCannonRotation;
    /* 55c */ s16 mEmitterDirection[3];
    /* 562 */ u8 pad_562[2];
    /* 564 */ Bounds mBounds;
    /* 5d0 */ Burner1x6Fn mCurrentFunc;
    /* 5d8 */ Burner1x6Fn mPrevFunc;
    /* 5e0 */ s32 mUnk_5e0;
    /* 5e4 */ u32 mEmitterHandle;
    /* 5e8 */ s16 mTimer;
    /* 5ea */ u8 pad_5ea[6];
    /* 5f0 */ s8 mCurrentFuncStep;
    /* 5f1 */ s8 mDirection;
    /* 5f2 */ u8 pad_5f2[2];
};

// ITekkyu: tekkyu is Japanese for an iron ball.
class ITekkyu : public ReactiveObject {
public:
    ITekkyu();
    virtual ~ITekkyu();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateColliderAndPointsFromAngle();
    BOOL AdvanceRotationState(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(ITekkyuFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mITekkyuNsbmdAndNsbca;
    /* 49c */ ITekkyuFn mCurrentFunc;
    /* 4a4 */ ITekkyuFn mPrevFunc;
    /* 4ac */ Vector mUnk_4ac[2];
    /* 4cc */ u8 pad_4cc[8];
    /* 4d4 */ s16 mAngleZPerFrame;
    /* 4d6 */ s8 mCurrentFuncStep;
    /* 4d7 */ u8 pad_4d7;
};
