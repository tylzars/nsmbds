#pragma once

#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

#define POINT_VALUE_FLAG_TABLE_INDEX_UNUSED 0xffff

struct PointValue {
    /* 00 */ u16 mFlagTableIndex;
    /* 02 */ u16 mX;
    /* 04 */ u16 mY;
    /* 06 */ u16 mValue;
};

struct CameraLevelParams {
    /* 00 */ s32 mHalfWidth;
    /* 04 */ s32 mHeightOffset;
    /* 08 */ s16 mTiltAngle;
    /* 0a */ s16 mUnk_0a;
};

class ModelObject : public ReactiveObject {
public:
    ModelObject() {}
    virtual ~ModelObject();
    virtual s32 DrawObject();
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();

    /* 3f4 */ ModelRender mModel;
    /* 484 */ PlaneVector mRotationOffset;
    /* 490 */ PlaneVector mDrawOffset;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mAlpha;
    /* 49e */ u8 pad_49e[2];
};

class AnimatedModelObject : public ReactiveObject {
public:
    AnimatedModelObject();
    virtual ~AnimatedModelObject();
    virtual s32 DrawObject();
    virtual void AdvanceVisualsAfterMove();
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();

    /* 3f4 */ ModelRenderAnimation mModel;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mDrawAngleY;
    /* 4a0 */ PlaneVector mRotationOffset;
    /* 4ac */ PlaneVector mDrawOffset;
    /* 4b8 */ u8 mIsFogEnabled;
    /* 4b9 */ u8 mAlpha;
};

Process *CreateCourseCamera(void);
Process *CreateSceneDriver(void);
void ApplyRectLighting(u32 rectId);
void ApplyRectLightingIfCurrentSlot(u32 slotIndex);
void SetPointValue(u32 positionX, u32 positionY, u16 value);
u16 GetPointValue(u32 positionX, u32 positionY);
void ResetPointValues(void);

void SetLightAndMaterialFromTable(u32 tableIndex);
void DrawTransientPool(void);

extern PointValue gPointValues[32];
extern s32 data_ov010_02129320;
extern s32 data_ov010_02129324;
extern void (CourseCamera::*gCameraStateEnterFuncs[])();
extern void (CourseCamera::*gCameraStateAdvanceFuncs[])();
extern ProcessKind gCourseCameraRecord;
extern CameraLevelParams gCameraLevelParams[4];
extern ProcessKindRecord gSceneDriverRecord;
extern MtxFx44 gProjectionMatrix;
