#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "code_0205a70c.h"
#include "main/code_0201fe74.h"

struct NNSG3dResFileHeader;

struct Unk0205a70c;

struct TextureParams;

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

class UnkStruct_02018c3c : public UnkStruct_02018f28 {
public:
    UnkStruct_02018c3c();
    virtual ~UnkStruct_02018c3c();
    void func_02018c3c(s32 a);
    void AdvanceAnimationFrame();
    void StartAnimation(s32 a, u32 b, s32 c, u16 d);
    BOOL func_02018cf4(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d);
    void RemoveAnimationObject();
    void AddAnimationObject();
    BOOL func_02018dd8(s32 a);
    void func_02018e28(s32 a, s32 b);
    BOOL InitAnimationObject(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d);

    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 20 */ UnkStruct_0201fe74 mUnk_20;
};

extern const u32 data_02026ae4[];

BOOL TryReadTexturePaletteBase(NNSG3dResTex *a, u32 b, u32 *c);
BOOL TryReadTextureImageParam(NNSG3dResTex *a, u32 b, u32 *c);
void InitG3d(void);

extern "C" {}
