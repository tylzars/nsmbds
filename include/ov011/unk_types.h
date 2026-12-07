#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

typedef struct Unk0212f714 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
} Unk0212f714;

extern const Unk0212f714 *data_ov011_0212f714[];

class UnkStruct_0212b160 {
public:
    UnkStruct_0212b160();
    virtual ~UnkStruct_0212b160();

    /* 04 */ UnkStruct_02039208 mUnk_04;
};

struct Unk0212db78A {
    /* 00 */ UnkStruct_02019948 *mUnk_00;
    /* 04 */ UnkStruct_02019948 *mUnk_04[4];
};

class UnkStruct_0212dec0 {
public:
    UnkStruct_0212dec0();
    virtual ~UnkStruct_0212dec0();
    BOOL TryInitModelAndAnm(u8 a);
    void func_ov011_0212dc68(s32 a, BOOL b, s32 c);
    BOOL func_ov011_0212dce4(BOOL a, u32 b, u32 c, u32 d, u32 e, BOOL f);

    /* 04 */ UnkStruct_02019948 mUnk_04;
    /* 94 */ UnkStruct_02018f28 mUnk_94;
    /* ac */ s32 mUnk_ac;
    /* b0 */ u16 mUnk_b0;
    /* b4 */ UnkStruct_0201fe74 mUnk_b4;
    /* c0 */ u8 mTableIndex;
    /* c1 */ s8 mKind;
};

class UnkStruct_0212e130 {
public:
    UnkStruct_0212e130();
    virtual ~UnkStruct_0212e130();
    BOOL TryInitModelRenderObject();
    BOOL func_ov011_0212e020(BOOL a, u32 b, u32 c, u32 d, BOOL e);

    /* 04 */ UnkStruct_02019948 mUnk_04;
};

class CharacterModel {
public:
    CharacterModel();
    virtual ~CharacterModel();
    BOOL TryInitModels(u8 a, u32 b);
    BOOL TryInitBodyModelsAndAnimation(u32 a);
    BOOL TryInitPartModels();
    void SetRenderCallback(NNSG3dSbcCallBackFunc a);
    void SetRenderUserData(void *a);
    void Draw(MtxFx43 *a, UnkStruct_02039208 *b, u32 c, BOOL d, u32 e, u32 f, BOOL g);
    void func_ov011_0212d140(UnkStruct_02019948 *a);
    void func_ov011_0212d12c(UnkStruct_02019948 *a);
    void func_ov011_0212d118(UnkStruct_02019948 *a);
    void func_ov011_0212d104(UnkStruct_02019948 *a);
    void ApplyMaterialTextureIds();
    void StartBodyAnimation(Unk02018e74A *a, s32 b, u32 c, s32 d, u16 e);
    void MoveAnimationObjects(s32 a, s32 b);
    void StartPartAnimation(Unk02018e74A *a, u32 b, s32 c, u16 d);
    void UpdateAnimations();
    BOOL IsAnimationAtEnd();
    void SetAnimationFrameIndex(s32 a);
    u16 GetAnimationFrameIndex();
    s32 GetAnimationFrameIndexFixed();
    u32 GetAnimationFrameCount();
    void SetAnimationSpeed(s32 a);
    s32 GetAnimationSpeed();
    BOOL DoesAnimationStepPassFrame(s32 a);
    void StartOverlayAnimation(Unk02018e74A *a, u32 b, s32 c, u16 d);
    void EnableOverlayFromIndex(s32 a);
    void DisableOverlay();
    void UpdateOverlayFrame();
    void RefreshNodeMatrices();

    /* 004 */ Unk02018e74A *mBodyAnimation;
    /* 008 */ Unk02018e74A *mPrevBodyAnimation;
    /* 00c */ Unk02018e74A *mOverlayAnimation;
    /* 010 */ NNSG3dAnmObj *mBodyAnimationObjects[2];
    /* 018 */ NNSG3dAnmObj *mOverlayAnimationObject;
    /* 01c */ u16 *mSavedMapData;
    /* 020 */ Unk02018e74A *mPartAnimation;
    /* 024 */ NNSG3dAnmObj *mPartAnimationObject;
    /* 028 */ UnkStruct_0201fe74 mBodyFrameCounter;
    /* 034 */ UnkStruct_0201fe74 mOverlayFrameCounter;
    /* 040 */ Unk0212db78A mModelSets[2];
    /* 068 */ UnkStruct_0201fe74 mPartFrameCounter;
    /* 074 */ UnkStruct_0212dec0 mUnk_74;
    /* 138 */ UnkStruct_0212e130 mUnk_138;
    /* 1cc */ MtxFx43 mNodeMatrices[10];
    /* 3ac */ s32 mBlendRatio;
    /* 3b0 */ s32 mBlendRatioPerCall;
    /* 3b4 */ s32 mCurrentAnimationIndex;
    /* 3b8 */ s32 mOverlayFirstMapIndex;
    /* 3bc */ s32 mIsOverlayOn;
    /* 3c0 */ u8 mCharacterIndex;
    /* 3c1 */ s8 mBodyIndex;
    /* 3c2 */ s8 mPartIndex;
    /* 3c3 */ u8 mDrawFlags;
};
