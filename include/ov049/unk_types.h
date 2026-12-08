#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"

class PlainRideHeightMushroom;
typedef BOOL (PlainRideHeightMushroom::*Unk02148004Fn)(s32);
typedef void (PlainRideHeightMushroom::*Unk02148004FnB)();

extern const ColliderParams gPlainRideHeightColliderParams;

class UnkStruct_02146ebc {
public:
    void func_ov049_02146ebc(Vector *a, s32 b, s32 c);
    void func_ov049_02146ff8();
    BOOL TryLocateIKinokoKukiU3Texture();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
};

class UnkStruct_ov049_02146c60 {
public:
    void func_ov049_02146c60(Vector *a);
    void func_ov049_02146e04(s32 a, s32 b);
    void func_ov049_02146e58(s32 a);
    BOOL TryLocateIKinokoAshib3UTexture();
    void func_ov049_02147094(s32 a);
    void func_ov049_021470bc(Vector *a);
    void func_ov049_02147174(s32 a, s32 b, s32 c);
    BOOL func_ov049_021471a0();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ TextureParams mUnk_08;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ UnkStruct_02146ebc mUnk_18;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

class Collider;

// PlainRideHeightMushroom: kinoko is Japanese for mushroom, as in the I_kinoko_ashib3u.nsbtx texture file.
class PlainRideHeightMushroom : public UnkStruct_021256bc {
public:
    PlainRideHeightMushroom() {}
    virtual ~PlainRideHeightMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    BOOL AdvanceTowardStartHeight(s32 a);
    BOOL AdvanceTowardRiddenHeight(s32 a);
    BOOL AdvanceOneWayToRiddenHeight(s32 a);
    BOOL AdvanceUntilRidden(s32 a);
    BOOL AdvanceRemoved(s32 a);
    BOOL TryEnterRemovedState();
    void StartParticlesAtTop();
    s32 GetRiderContactCode();
    void AdvanceHeightToward(s32 a);
    void RefreshLines(PlaneVector *a, s32 b);
    void RemoveLines();
    void AddLines();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02148004Fn a, s32 b);
    void FlushBufferAndDrawAtPosition();
    void NopDraw();

    /* 3f4 */ UnkStruct_020030e8 mLines[3];
    /* 544 */ UnkStruct_ov049_02146c60 mDrawer;
    /* 578 */ Unk02148004FnB mDrawFunc;
    /* 580 */ Unk02148004Fn mCurrentFunc;
    /* 588 */ s32 mHeight;
    /* 58c */ s32 mStartHeight;
    /* 590 */ s32 mRiddenHeight;
    /* 594 */ s32 mHalfWidth;
    /* 598 */ s16 mHeightSpeed;
    /* 59a */ s8 mCurrentFuncStep;
    /* 59b */ u8 mIsFlagControlled;
    /* 59c */ u8 mMovesBothWays;
    /* 59d */ u8 mPlayerTouched;
    /* 59e */ u8 pad_59e[2];
};
