#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/unk_types.h"

struct NNSG3dResFileHeader;

class FallingPart {
public:
    FallingPart();
    ~FallingPart();
    void RefreshModelMatrix();
    void RefreshAndDrawModel();
    void AdvanceFallAndTumble();
    void StartFall(UnkStruct_02039208 a, UnkStruct_02039208 b);
    void InitModelAndDeactivate(NNSG3dResFileHeader *a);

    /* 00 */ UnkStruct_02039208 mPos;
    /* 10 */ UnkStruct_02039208 mVelocity;
    /* 20 */ UnkStruct_02039208 mGravity;
    /* 30 */ UnkStruct_02039208 mUpAxis;
    /* 40 */ Quaternion mRotation;
    /* 50 */ s32 mIsActive;
    /* 54 */ UnkStruct_021255fc mModel;
    /* e4 */ s16 mTimer;
    /* e6 */ u8 pad_e6[0x2];
};

class PartDropper;
typedef void (PartDropper::*Unk0209f540Fn)();

class PartDropper {
public:
    PartDropper();
    ~PartDropper();
    void func_ov127_0209f53c();
    void StartHateFileAnm();
    void func_ov127_0209f598();
    void StartLikeFileAnm();
    void AdvanceDropThenEnterReady();
    void StartDropPart();
    void NopHandler();
    void EnterReadyState();
    void ClearFallingPartsAndEnterReady();
    void DrawModelAndFallingParts();
    void AdvanceHandlerAndFallingParts();
    BOOL InitModelAndFallingParts();

    /* 00 */ Unk0209f540Fn mHandlerFunc;
    /* 08 */ FallingPart mFallingParts[22];
    /* 13f8 */ UnkStruct_02125378 mModel;
    /* 14a4 */ UnkStruct_02124a5c mModelFile;
    /* 14ac */ UnkStruct_02124a5c mFallingPartModelFile;
    /* 14b4 */ UnkStruct_021249ec mWaitAnimationFile;
    /* 14bc */ UnkStruct_021249ec mPickAnimationFile;
    /* 14c4 */ UnkStruct_021249ec mLikeAnimationFile;
    /* 14cc */ UnkStruct_021249ec mHateAnimationFile;
    /* 14d4 */ UnkStruct_02039208 mUnk_14d4;
    /* 14e4 */ UnkStruct_020391f8 mUnk_14e4;
};

extern const Vec3 gUpVector;
