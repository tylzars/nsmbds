#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov010/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

class SandTornado;

typedef BOOL (SandTornado::*SandTornadoFn)(s32);

// WheelLift: kuruma is Japanese for a car or cart, from the names of its model and texture files.
class WheelLift : public ZIndexReactiveObject {
public:
    virtual ~WheelLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void JumpRidersBelowLimit();
    void AddLinesToList();
    void UpdateLineOffsets();
    void DrawLineQuads();
    void UpdateLinePointsFromOwner();
    void RemoveLinesFromList();
    void InitLines(s32 sizeIndex);

    /* 3f4 */ ModelRender mModel;
    /* 484 */ ThreePartQuad mThreePartQuad;
    /* 4b8 */ AngleLine mLines[3];
    /* 608 */ Vector mQuadOffset;
    /* 618 */ s32 mQuadLength;
    /* 61c */ s16 mAngle;
    /* 61e */ s16 mAnglePerCall;
    /* 620 */ u8 mRadius;
    /* 621 */ u8 mIsLarge;
    /* 622 */ u8 pad_622[2];
};

class SandTornado : public ReactiveObject {
public:
    SandTornado();
    virtual ~SandTornado();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceStepOnly(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(SandTornadoFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mSandTornadoNsbmdAndNsbca;
    /* 49c */ AnimationHolder mSandTornadoNsbta;
    /* 4c8 */ SandTornadoFn mCurrentFunc;
    /* 4d0 */ SandTornadoFn mPrevFunc;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[8];
    /* 4e8 */ s8 mCurrentFuncStep;
    /* 4e9 */ u8 pad_4e9[3];
};

extern const u8 gWheelRadii[4];
extern const s16 gAnglesPerCall[2][2];
extern const u32 gModelFileIds[2];
extern const s32 gLineHalfLengths[2];
extern const s32 gQuadOffsetsHorizontal[2];
extern const s32 gQuadLengths[2];
extern const ColliderParams gSandTornadoColliderParams;

void ResolveSandTornadoContact(Collider *ownerCollider, Collider *otherCollider);
