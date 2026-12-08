#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

struct NNSG3dResFileHeader;
struct NNSG3dResMatData;

typedef struct Unk0212509cB {
    /* 00 */ NNSG3dAnmObj *mAnimationObject;
    /* 04 */ u8 mAdded;
} Unk0212509cB;

class UnkStruct_02125700 {
public:
    UnkStruct_02125700();
    virtual ~UnkStruct_02125700();
};

typedef struct Unk02125750A {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk02125750A;

typedef struct Unk02125a7c {
    /* 00 */ Unk02125750A *mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02125a7c;

class FrameSequence {
public:
    FrameSequence();
    virtual ~FrameSequence();
    BOOL func_ov130_02125750();
    BOOL func_ov130_02125760(s32 a);
    void func_ov130_021257a8(s32 a, s32 b);
    void func_ov130_021259e8();
    void func_ov130_02125a7c(Unk02125a7c *a, s32 b, u8 c, u8 d, u8 e);

    /* 04 */ Unk02125750A *mUnk_04;
    /* 08 */ u32 *mUnk_08;
    /* 0c */ PlaneVector mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ s8 mUnk_2e;
    /* 2f */ s8 mUnk_2f;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
};

class ModelRenderDefaultScale : public UnkStruct_02125700 {
public:
    ModelRenderDefaultScale();
    virtual ~ModelRenderDefaultScale();
    virtual void NopBeforeMatrixRefresh();
    virtual void DrawWithScale(const Vec3 *a);
    virtual void DrawWithoutTransformSetup();
    virtual void DrawWithScaleAddress(const Vec3 *a);
    NNSG3dResMatData *GetMatData(s32 a);
    void SetInitFunc(NNSG3dSbcCallBackFunc a);
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d);
    void FlushGlobalState();
    void DrawRenderObject();
    BOOL InitRenderObject(NNSG3dResFileHeader *a, u32 b, s32 c);

    /* 04 */ NNSG3dRenderObj mRenderObject;
    /* 58 */ NNSG3dResMdl *mModelResource;
    /* 5c */ NNSG3dResTex *mTexture;
    /* 60 */ MtxFx43 mDrawMatrix;
};

class ModelRenderDefaultScaleAnimation : public ModelRenderDefaultScale {
public:
    ModelRenderDefaultScaleAnimation();
    virtual ~ModelRenderDefaultScaleAnimation();
    virtual void DrawWithScale(const Vec3 *a);
    virtual void DrawWithoutTransformSetup();
    virtual void DrawWithScaleAddress(const Vec3 *a);
    void StartAnm(NNSG3dResFileHeader *a, s32 b, u32 c, s32 d, u16 e);
    BOOL TryInitModelAndAnm(NNSG3dResFileHeader *a, NNSG3dResFileHeader *b, u32 c, s32 d, s32 e);

    /* 90 */ FrameCounter mFrameIndexCounter;
    /* 9c */ NNSG3dAnmObj *mAnimationObject;
    /* a0 */ Unk02018e74A *mAnimationResource;
    /* a4 */ NNSG3dResFileHeader *mAnimationFile;
    /* a8 */ s32 mAnimationIndex;
};

class MaterialShapeModel {
public:
    MaterialShapeModel();
    virtual ~MaterialShapeModel();
    void DrawTwiceWithPolyAttr(MtxFx43 *a, s32 b, s32 c, s32 d, u8 e);
    void DrawMaterialShape(void *a, s32 b, void *c, s32 d, s32 e);
    void LocateModelAndTex(NNSG3dResFileHeader *a, s32 b, NNSG3dResFileHeader *c);

    /* 04 */ NNSG3dResMdl *mModelResource;
    /* 08 */ NNSG3dResTex *mTexture;
};

class ModelRenderDefaultScaleBlend : public ModelRenderDefaultScale {
public:
    ModelRenderDefaultScaleBlend();
    virtual ~ModelRenderDefaultScaleBlend();
    virtual void DrawWithScale(const Vec3 *a);
    virtual void DrawWithoutTransformSetup();
    virtual void DrawWithScaleAddress(const Vec3 *a);
    void StartAnimationBlend(NNSG3dResFileHeader *a, s32 b, s32 c, s32 d, s32 e, u16 f);
    void AdvanceAnimationBlend();
    void RemoveAnimationObjectEntry(Unk0212509cB *a);
    void AddAnimationObjectEntry(Unk0212509cB *a);
    BOOL TryInitModelAndAnmEntries(NNSG3dResFileHeader *a, NNSG3dResFileHeader *b, u32 c, s32 d, s32 e);

    /* 90 */ FrameCounter mFrameIndexCounter;
    /* 9c */ NNSG3dResFileHeader *mAnimationFile;
    /* a0 */ Unk02018e74A *mAnimationResource;
    /* a4 */ Unk02018e74A *mPreviousAnimationResource;
    /* a8 */ Unk0212509cB mAnimationEntries[2];
    /* b8 */ s32 mAnimationIndex;
    /* bc */ s32 mPreviousAnimationIndex;
    /* c0 */ s32 mBlendRatio;
    /* c4 */ s32 mBlendRatioPerCall;
    /* c8 */ s8 mCurrentEntryIndex;
    /* c9 */ s8 mPreviousEntryIndex;
};
