#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"

class UnkStruct_02143a00;

typedef BOOL (UnkStruct_02143a00::*Unk02143a00Fn)(s32);

class UnkStruct_02143a00 : public UnkStruct_020986e0 {
public:
    UnkStruct_02143a00() {}
    virtual ~UnkStruct_02143a00() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void func_v48();
    virtual void ReactToPlayerSlide();
    void func_ov032_02141fd4();
    void func_ov032_02142dec();
    void func_ov032_02142e88();
    void func_ov032_021432a8();
    void func_ov032_02143324();
    BOOL func_ov032_021433c4();
    void func_ov032_02143468();
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02143a00Fn a, s32 b);
    BOOL func_ov032_0214288c(s32 a);
    BOOL func_ov032_02142938(s32 a);
    BOOL func_ov032_02142bb8(s32 a);
    BOOL func_ov032_02142ebc(s32 a);
    BOOL func_ov032_021430d8(s32 a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02143a00Fn mCurrentFunc;
    /* 4a4 */ UnkStruct_02039208 mUnk_4a4;
    /* 4b4 */ UnkStruct_02039208 mUnk_4b4;
    /* 4c4 */ UnkStruct_020391e8 mUnk_4c4;
    /* 4d0 */ UnkStruct_020391e8 mUnk_4d0;
    /* 4dc */ UnkStruct_020a4820 mUnk_4dc;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s16 mUnk_590;
    /* 592 */ s16 mUnk_592;
    /* 594 */ s16 mUnk_594;
    /* 596 */ u8 mUnk_596;
    /* 597 */ u8 mUnk_597;
    /* 598 */ u8 mUnk_598;
    /* 599 */ u8 mUnk_599;
    /* 59a */ u8 mUnk_59a;
    /* 59b */ s8 mCurrentFuncStep;
};

void func_ov032_0214257c(NNSG3dRS *a);

extern const s16 data_ov032_0214384c[];
extern const s16 data_ov032_02143850[];
extern const s16 data_ov032_02143854[];
extern const s16 data_ov032_02143858[];
extern const s32 data_ov032_02143860[];
extern const s32 data_ov032_02143868[];
extern const Vec3 data_ov032_02143870;
extern const s32 data_ov032_0214387c[];
extern const s32 data_ov032_0214388c[];
extern const s32 data_ov032_0214389c[];
extern const s32 data_ov032_021438ac[];
extern const s32 data_ov032_021438bc[];
extern const s32 data_ov032_021438cc[];
extern const s32 data_ov032_021438dc[];
extern const s32 data_ov032_021438ec[];
extern const s32 data_ov032_021438fc[];
extern const s32 data_ov032_0214390c[];
extern const Unk020a47a0 data_ov032_0214391c;
extern const s16 data_ov032_02143938[];
