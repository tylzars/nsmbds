#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209ce28_ov127.h"
#include "main/code_0200da60.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"
#include "code_01ffb79c.h"
#include "code_01ffbcac.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"
#include "code_02059220.h"
#include "ov130/code_02124a70_ov130.h"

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
    /* 40 */ Unk021395d0 mRotation;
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
    /* 14b4 */ UnkStruct_021249ec mWaitAnmFile;
    /* 14bc */ UnkStruct_021249ec mPickAnmFile;
    /* 14c4 */ UnkStruct_021249ec mLikeAnmFile;
    /* 14cc */ UnkStruct_021249ec mHateAnmFile;
    /* 14d4 */ UnkStruct_02039208 mUnk_14d4;
    /* 14e4 */ UnkStruct_020391f8 mUnk_14e4;
};

extern const Vec3 gUpVector;
