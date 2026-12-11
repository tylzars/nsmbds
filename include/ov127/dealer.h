#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "main/code_020a0edc.h"
#include "main/file_slot.h"
#include "code_0205803c.h"
#include "ov130/code_02124a70_ov130.h"
#include "code_0205339c.h"

extern "C" void MTX_RotX33_(MtxFx33 *a, s32 b, s32 c);

class Camera {
public:
    Camera();
    void ProjectToScreen(Vec3 *worldPos, s16 *screenPos);
    void ProjectToScreenInts(Vec3 *worldPos, s32 *screenColumn, s32 *screenRow);
    void RefreshMatrices();
    void ResetView();
    void ResetFallingPartsView();

    /* 00 */ MtxFx43 mViewMatrix;
    /* 30 */ u8 pad_30[0x30];
    /* 60 */ MtxFx44 mProjectionMatrix;
    /* a0 */ Vec3 mCamTarget;
    /* ac */ Vec3 mCamPos;
    /* b8 */ Vec3 mCamUp;
    /* c4 */ s16 mFovAngle;
};

class ShadowModel : public MaterialShapeModel {
public:
    ShadowModel() {}
    virtual ~ShadowModel() {}
};

typedef struct WalkPath {
    /* 00 */ s32 mPointCount;
    /* 04 */ Vec3 *mPoints;
} WalkPath;

class PathModel;
typedef void (PathModel::*PathModelFn)();

class PathModel {
public:
    PathModel();
    ~PathModel();
    void AdvanceTimerThenStartPath();
    void StartPause();
    void AdvanceAlongPath();
    void StartNextPath();
    void RefreshModelMatrix();
    void DrawShadow();
    void RefreshMatrixAndDrawModel();
    void AdvanceHandlerAndFacing();
    void LoadModelsAndStart();
    void ApplyJointTilt(NNSG3dRS *renderState);
    PathModelFn GetAdvanceAlongPathFromStartNextPath();
    PathModelFn GetAdvanceAlongPathFromAdvanceTimerThenStartPath();
    PathModelFn GetAdvanceTimerThenStartPathFromStartPause();

    /* 00 */ ModelFile mKinoDModelFile;
    /* 08 */ ModelFile mShadowCylinderModelFile;
    /* 10 */ ReferenceCountedFileById mKinoWaitFile;
    /* 18 */ ReferenceCountedFileById mKinoWalkFile;
    /* 20 */ ModelRenderDefaultScaleBlend mModel;
    /* ec */ ShadowModel mShadow;
    /* f8 */ WalkPath *mPath;
    /* fc */ PathModelFn mHandlerFunc;
    /* 104 */ Vector mUnk_104;
    /* 114 */ Vector mPos;
    /* 124 */ Vector mDirection;
    /* 134 */ s32 mPointIndex;
    /* 138 */ s32 mPathIndex;
    /* 13c */ Rotation mRotation;
    /* 148 */ s16 mTargetAngle;
    /* 14a */ u16 mTiltAngle;
    /* 14c */ s16 mTimer;
    /* 14e */ u8 pad_14e[0x2];
    /* 150 */ s32 mIsFacingPoint;
};

extern WalkPath gPaths[4];
extern Vec3 gPath3Points[];
extern Vec3 gPath2Points[];
extern Vec3 gPath0Points[];
extern Vec3 gPath1Points[];
extern const Vec3 gFacingPoint;

void ApplyJointTiltCallback(NNSG3dRS *renderState);
