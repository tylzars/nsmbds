#pragma once

#include "types.h"
#include "code_0205339c.h"
#include "main/code_0201fe74.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

struct NNSG3dResFileHeader;
struct NNSG3dResMatData;

struct Unk02018fb8B {
    /* 00 */ NNSG3dAnmObj *mAnimationObject;
    /* 04 */ u8 mAdded;
};

extern u8 data_020391e8[];

extern "C" {}

class UnkStruct_02019bc8 {
public:
    UnkStruct_02019bc8();
    virtual ~UnkStruct_02019bc8();
};

class Vector;

class ModelRender : public UnkStruct_02019bc8 {
public:
    ModelRender();
    virtual ~ModelRender();
    virtual void func_v2();
    virtual void DrawWithScale(Vec3 *a);
    virtual void DrawWithMatrixAndScale(MtxFx43 *a, Vec3 *b);
    virtual void DrawWithoutTransformSetup();
    BOOL InitModelRenderObject(NNSG3dResFileHeader *a, u32 b, s32 c);
    void DrawRenderObject();
    void FlushGlobalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d);
    NNSG3dResMatData *GetMatData(u32 a);
    NNSG3dResMat *GetMatBlock();
    s32 GetMatIndexByName(u8 *a);
    NNSG3dResDict *GetNodeDict();
    s32 GetNodeIndexByName(u8 *a);
    BOOL TryGetNodeMatrix(s32 a, MtxFx43 *b);
    BOOL TryGetNodePosition(s32 a, Vector *b);
    BOOL TryRestoreNodeMatrix(s32 a);
    static void *operator new(unsigned long a);

    /* 04 */ NNSG3dRenderObj mRenderObject;
    /* 58 */ NNSG3dResMdl *mModelResource;
    /* 5c */ NNSG3dResTex *mTextureResource;
    /* 60 */ MtxFx43 mDrawMatrix;
};

class UnkStruct_02018f28 {
public:
    UnkStruct_02018f28();
    virtual ~UnkStruct_02018f28();

    /* 04 */ NNSG3dRenderObj *mRenderObject;
    /* 08 */ NNSG3dResMdl *mModelResource;
    /* 0c */ NNSG3dResTex *mTextureResource;
    /* 10 */ NNSG3dResFileHeader *mAnimationFile;
    /* 14 */ u32 *mAnimationObject;
};

class ModelRenderAnimation : public ModelRender {
public:
    ModelRenderAnimation();
    virtual ~ModelRenderAnimation();
    virtual void DrawWithScale(Vec3 *a);
    virtual void DrawWithMatrixAndScale(MtxFx43 *a, Vec3 *b);
    virtual void DrawWithoutTransformSetup();
    BOOL TryInitModelAndAnm(NNSG3dResFileHeader *a, NNSG3dResFileHeader *b, u32 c, s32 d, s32 e);
    void StartAnimation(s32 a, s32 b, s32 c, u16 d);
    void SetNetNokonokoTexPlttBase(u32 b, u32 c);
    void SetKabochanTexPlttBase(u32 b, s32 c);

    /* 90 */ FrameCounter mFrameIndexCounter;
    /* 9c */ NNSG3dResFileHeader *mAnimationFile;
    /* a0 */ NNSG3dAnmObj *mAnimationObject;
    /* a4 */ s32 mAnimationIndex;
};

struct TextureParams;

// Several owners declare the base UnkStruct_02018f28 and cast to this class to call its methods.
class AnimationHolder : public UnkStruct_02018f28 {
public:
    AnimationHolder();
    virtual ~AnimationHolder();
    void SetFrameIndex(s32 a);
    void AdvanceAnimationFrame();
    void StartAnimation(s32 a, u32 b, s32 c, u16 d);
    BOOL InitAnimationObjectAndCounter(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d);
    void RemoveAnimationObject();
    void AddAnimationObject();
    BOOL TryInitAnimationByIndex(s32 a);
    void SetupAnimationAndFrame(s32 a, s32 b);
    BOOL InitAnimationObject(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d);

    /* 18 */ s32 mAnimationIndex;
    /* 1c */ u16 mFrameCount;
    /* 20 */ FrameCounter mFrameCounter;
};

class UnkStruct_02018b68 {
public:
    UnkStruct_02018b68();
    virtual ~UnkStruct_02018b68();
    BOOL TryReadPaletteBase(u32 *a, u32 b);
    BOOL TryReadImageParam(u32 *a, u32 b);
    BOOL LocateTexture(NNSG3dResFileHeader *a);
    TextureParams *WriteTextureParamsForRange(TextureParams *b, u32 c, u32 d, u32 e);
    u32 GetPlttBase(u32 b);
    u32 GetTexImageParam(u32 b);
    BOOL TryLocateIKaitenAmiTexture();
    void SetupNinePartQuadSize(s32 b, s32 c, s32 d);
    BOOL TryLocateAllNinePartQuadTexture();
    BOOL TryLocateBLiftTexture();
    BOOL TryLocateObjLiftBlockTexture();

    /* 04 */ NNSG3dResTex *mUnk_04;
};

class ModelRenderAnimationBlend : public ModelRender {
public:
    ModelRenderAnimationBlend();
    virtual ~ModelRenderAnimationBlend();
    virtual void DrawWithScale(Vec3 *a);
    virtual void DrawWithMatrixAndScale(MtxFx43 *a, Vec3 *b);
    virtual void DrawWithoutTransformSetup();
    BOOL TryInitModelAndAnmEntries(NNSG3dResFileHeader *a, NNSG3dResFileHeader *b, u32 c, s32 d, s32 e);
    void AddAnimationObjectEntry(Unk02018fb8B *a);
    void RemoveAnimationObjectEntry(Unk02018fb8B *a);
    void AdvanceAnimationBlend();
    void StartAnimationBlend(s32 a, s32 b, s32 c, s32 d, u16 e);

    /* 90 */ FrameCounter mFrameIndexCounter;
    /* 9c */ NNSG3dResFileHeader *mAnimationFile;
    /* a0 */ Unk02018fb8B mAnimationEntries[2];
    /* b0 */ s32 mAnimationIndex;
    /* b4 */ s32 mPreviousAnimationIndex;
    /* b8 */ s32 mBlendRatio;
    /* bc */ s32 mBlendRatioPerCall;
    /* c0 */ s8 mCurrentEntryIndex;
    /* c1 */ s8 mPreviousEntryIndex;
};

void NopReleaseG3d(void);
NNSG3dResMdl *FindModelAndTexture(NNSG3dResFileHeader *a, u32 b, NNSG3dResTex **c);
BOOL TryGetNodeMatrixFromDict(NNSG3dResDict *a, s32 b, MtxFx43 *c);
