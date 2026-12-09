#pragma once

#include "ov010/unk_types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

struct PointValue {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mX;
    /* 04 */ u16 mY;
    /* 06 */ u16 mValue;
};

struct Unk02123c88 {
    /* 00 */ s32 mHalfWidth;
    /* 04 */ s32 mHeightOffset;
    /* 08 */ s16 mTiltAngle;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02123c80 {
    /* 00 */ CourseCamera *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
};

struct Unk02123d58 {
    /* 00 */ SceneDriver *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

class ModelObject : public ReactiveObject {
public:
    ModelObject() {}
#ifdef UNK_020CE83C_OUT_OF_LINE
    virtual ~ModelObject();
#else
    virtual ~ModelObject() {}
#endif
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

CourseCamera *CreateCourseCamera(void);
SceneDriver *CreateSceneDriver(void);
void ApplyRectLighting(u32 a);
void ApplyRectLightingIfCurrentSlot(u32 a);
void SetPointValue(u32 positionX, u32 positionY, u16 value);
u16 GetPointValue(u32 positionX, u32 positionY);
void ResetPointValues(void);

void SetLightAndMaterialFromTable(u32 a);
void DrawTransientPool(void);

extern PointValue gPointValues[32];
extern s32 data_ov010_02129320;
extern s32 data_ov010_02129324;
extern void (CourseCamera::*gCamStateEnterFuncs[])();
extern void (CourseCamera::*gCamStateUpdateFuncs[])();
extern Unk02123c80 gCourseCameraRecord;
extern Unk02123c88 gCameraLevelParams[4];
extern Unk02123d58 gSceneDriverRecord;
extern MtxFx44 data_027e00d0;
