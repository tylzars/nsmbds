#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209b898_ov127.h"
#include "main/code_020a0edc.h"
#include "main/code_0200a234.h"
#include "main/code_0200da60.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "code_01ffb79c.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "autoload_2/code_02045760.h"
#include "code_02059220.h"
#include "code_02062ac8.h"
#include "code_02062f5c.h"
#include "code_0205803c.h"
#include "code_0204430c.h"
#include "ov130/code_02124a70_ov130.h"

extern "C" void MTX_RotX33_(MtxFx33 *a, s32 b, s32 c);

class Camera {
public:
    Camera();
    void ProjectToScreen(Vec3 *a, s16 *b);
    void ProjectToScreenInts(Vec3 *a, s32 *b, s32 *c);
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

class UnkStruct_0209dc3c : public UnkStruct_02124c48 {
public:
    UnkStruct_0209dc3c() {}
    virtual ~UnkStruct_0209dc3c() {}
};

typedef struct Unk020b1a3cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 *mUnk_04;
} Unk020b1a3cA;

class UnkStruct_0209dba8;
typedef void (UnkStruct_0209dba8::*Unk0209dba8Fn)();

class UnkStruct_0209dba8 {
public:
    UnkStruct_0209dba8();
    ~UnkStruct_0209dba8();
    void AdvanceTimerThenStartPath();
    void StartPause();
    void AdvanceAlongPath();
    void StartNextPath();
    void RefreshModelMatrix();
    void DrawShadow();
    void RefreshMatrixAndDrawModel();
    void AdvanceHandlerAndFacing();
    void LoadModelsAndStart();
    void ApplyJointTilt(NNSG3dRS *a);

    /* 00 */ UnkStruct_02124a5c mKinoDModelFile;
    /* 08 */ UnkStruct_02124a5c mShadowCylinderModelFile;
    /* 10 */ UnkStruct_021249ec mKinoWaitFile;
    /* 18 */ UnkStruct_021249ec mKinoWalkFile;
    /* 20 */ UnkStruct_0212509cB mModel;
    /* ec */ UnkStruct_0209dc3c mShadow;
    /* f8 */ Unk020b1a3cA *mPath;
    /* fc */ Unk0209dba8Fn mHandlerFunc;
    /* 104 */ UnkStruct_02039208 mUnk_104;
    /* 114 */ UnkStruct_02039208 mPos;
    /* 124 */ UnkStruct_02039208 mDirection;
    /* 134 */ s32 mPointIndex;
    /* 138 */ s32 mPathIndex;
    /* 13c */ UnkStruct_020391f8 mRotation;
    /* 148 */ s16 mTargetAngle;
    /* 14a */ u16 mTiltAngle;
    /* 14c */ s16 mTimer;
    /* 14e */ u8 pad_14e[0x2];
    /* 150 */ s32 mIsFacingPoint;
};

extern Unk0209dba8Fn gAdvanceTimerThenStartPathFunc;
extern Unk0209dba8Fn gAdvanceAlongPathFunc;
extern Unk0209dba8Fn data_ov127_020b1a0c;
extern Unk0209dba8Fn data_ov127_020b1a1c;
extern Unk020b1a3cA gPaths[4];
extern Vec3 data_ov127_020b1a5c[];
extern Vec3 data_ov127_020b1a80[];
extern Vec3 data_ov127_020b1aa4[];
extern Vec3 data_ov127_020b1ad4[];
extern const Vec3 gFacingPoint;

void ApplyJointTiltCallback(NNSG3dRS *renderState);
