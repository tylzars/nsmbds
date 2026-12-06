#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fb30.h"
#include "main/code_0201cd7c.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020abcfc.h"
#include "code_01ffc378.h"
#include "code_01ffbbe0.h"
#include "code_02044cc8.h"

typedef struct Unk02125ef8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02125ef8;
extern Unk02125ef8 data_ov010_02125ef8;

extern UnkStruct_020391f8 gSpinRotation;
extern UnkStruct_020391f8 gQuarterRotation;

extern s8 gProjectileCounts[3];

extern UnkStruct_020a4820 gProjectileCollider;

class TransientPool;
extern TransientPool *gTransientPool;

extern UnkStruct_020a4820 gModelProjectileCollider;

extern UnkStruct_02039208 data_ov010_0212acf0;
extern UnkStruct_020391e8 data_ov010_0212af9c;
extern UnkStruct_020391e8 data_ov010_0212afa8;
extern UnkStruct_02039208 data_ov010_0212afc0;
extern UnkStruct_02039208 data_ov010_0212afd0;
extern UnkStruct_02039208 data_ov010_0212afe0;

typedef struct Unk0212e3b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[4];
    /* 48 */ s32 mUnk_48;
} Unk0212e3b8;
extern Unk0212e3b8 data_ov011_0212e3b8;

class UnkStruct_020ce794 : public UnkStruct_020a0edc {
public:
    virtual ~UnkStruct_020ce794() {}
    virtual s32 func_v6();
    virtual s32 func_v9();
};

class FrameCycles {
public:
    FrameCycles();
    virtual ~FrameCycles();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
};

class Projectile;
typedef BOOL (Projectile::*Unk020e3c0cFn)(s32);

class Projectile {
public:
    Projectile();
    virtual ~Projectile();
    void UpdateSlotKindOrRemove();
    BOOL func_ov010_020e2a3c();
    void func_ov010_020e2d4c();
    BOOL func_ov010_020e2dc4();
    BOOL AdvanceDiagonal();
    void SetupDiagonal();
    BOOL func_ov010_020e30d8();
    void func_ov010_020e33c8(s32 a, u8 b);
    void func_ov010_020e3428(s32 a, u8 b);
    void CreateEmittersAndRemove();
    void SetupSlotKind();
    BOOL AdvanceSlotKind();
    BOOL SetCurrentFunc(Unk020e3c0cFn a, s32 b);
    void Update();
    void RemoveFromPool();
    BOOL SetupAtPosition(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d, u8 e);
    void UpdateTileDrawBits(UnkStruct_02039208 *a);
    void UpdateVelocityY();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ Unk020e3c0cFn mCurrentFunc;
    /* 0c */ UnkStruct_02039208 mPos;
    /* 1c */ UnkStruct_02039208 mPrevPos;
    /* 2c */ UnkStruct_02039208 mVelocity;
    /* 3c */ UnkStruct_02039208 mScale;
    /* 4c */ UnkStruct_020391f8 mRotation;
    /* 58 */ UnkStruct_0200b39c mEntryTable;
    /* 70 */ s32 mVelocityYPerCall;
    /* 74 */ s32 mVelocityYLimit;
    /* 78 */ u8 pad_78[8];
    /* 80 */ s8 mPresent;
    /* 81 */ s8 mKind;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mCurrentFuncStep;
    /* 84 */ u8 mTileDrawBits;
    /* 85 */ u8 mDirection;
    /* 86 */ u8 mPoolIndex;
    /* 87 */ u8 mTrailFrames;
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[3];
};

class ProjectilePool {
public:
    ProjectilePool();
    virtual ~ProjectilePool();
    BOOL AddProjectile(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d);
    void UpdateSlotKindsOrRemove();
    void UpdateProjectiles();
    void DrawProjectiles();
    BOOL func_ov010_020e4008();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 004 */ Projectile mProjectiles[16];
};

class TransientPart {
public:
    TransientPart();
    ~TransientPart();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mDrawFrameIndex;
    /* 02 */ u8 pad_02[2];
    /* 04 */ UnkStruct_02039208 mPos;
    /* 14 */ UnkStruct_02039208 mVelocity;
};

class Transient;
typedef void (Transient::*Unk020e6334Fn)();

class Transient {
public:
    Transient();
    virtual ~Transient();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
    void DrawEntryTable();
    void SetupEntryTable();
    void func_ov010_020e4fac();
    void func_ov010_020e50b4();
    void func_ov010_020e51c8();
    void func_ov010_020e5338();
    void DrawFixedFrame();
    void NopHandler();
    void AdvanceFrameSequence();
    void DrawSequenceFrame();
    void SetupFrameSequence();
    void func_ov010_020e555c();
    void DrawByInitValue();
    void func_ov010_020e57c0();
    void AdvanceUntilTimerOrChange();
    void DrawByKind();
    void CopySlotValue();
    void AdvanceCurrentFunc();
    void Draw();
    void ClearPresent();
    void SetCurrentFunc(Unk020e6334Fn a);
    BOOL SetupAtPosition(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f);
    void func_ov010_020e415c();
    void func_ov010_020e4280();
    void func_ov010_020e4378();
    void AdvanceThrottledParts();
    void DrawThrottledParts();
    void SetupThrottledParts();
    void AdvanceFirstParts();
    void DrawFirstParts();
    void SetupFirstParts();
    void func_ov010_020e4d7c();
    void func_ov010_020e4dcc();
    void AdvanceFramesThenRemove();
    void func_ov010_020e4e68();
    void func_ov010_020e4eb8();
    void AdvanceEntryTableThenRemove();
    void UpdateVelocityY();
    void AddOffsetToPos(UnkStruct_02039208 *a);
    void UpdatePos();
    void DrawWithKindModelInPool();

    /* 04 */ Unk020e6334Fn mDrawFunc;
    /* 0c */ Unk020e6334Fn mCurrentFunc;
    /* 14 */ UnkStruct_0200b39c mEntryTable;
    /* 2c */ UnkStruct_02039208 mPos;
    /* 3c */ UnkStruct_02039208 mVelocity;
    /* 4c */ UnkStruct_02039208 mVelocityLimit;
    /* 5c */ UnkStruct_02039208 mScale;
    /* 6c */ UnkStruct_020391f8 mUnk_6c;
    /* 78 */ s32 mVelocityYPerCall;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[8];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[8];
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ s16 mUnk_a4;
    /* a6 */ s16 mUnk_a6;
    /* a8 */ s16 mDirection;
    /* aa */ s8 mPoolIndex;
    /* ab */ s8 mPresent;
    /* ac */ s8 mKind;
    /* ad */ s8 mCurrentFuncStep;
    /* ae */ u8 mUnk_ae;
    /* af */ s8 mSlotIndex;
    /* b0 */ u32 mInitValue;
    /* b4 */ TransientPart mFirstParts[4];
    /* 144 */ TransientPart mSecondParts[4];
};

class TransientPool {
public:
    TransientPool();
    virtual ~TransientPool();
    void RemoveTransient(s32 a);
    void UpdateTransients();
    void DrawTransients();
    BOOL AddTransient(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f);
    BOOL func_ov010_020e6834();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 0004 */ Transient mTransients[32];
    /* 3a84 */ s8 mActiveIndices[32];
    /* 3aa4 */ s8 mActiveCount;
};

class ModelProjectile;
typedef BOOL (ModelProjectile::*Unk020e73e0Fn)();

class ModelProjectile {
public:
    ModelProjectile();
    virtual ~ModelProjectile();
    void UpdatePos();
    void UpdateVelocityY();
    BOOL SetCurrentFunc(Unk020e73e0Fn a);
    void Update();
    BOOL SetDrawFunc(Unk020e73e0Fn a);
    void Draw();
    void RemoveFromPool();
    BOOL SetupWithRotation(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f);
    BOOL SetupWithDirection(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e);
    BOOL func_ov010_020e7490();
    BOOL func_ov010_020e7630();
    BOOL DrawKindModel();
    BOOL func_ov010_020e787c();
    BOOL func_ov010_020e7ae8();
    BOOL func_ov010_020e7bb4();
    BOOL func_ov010_020e7ccc();
    BOOL func_ov010_020e7ce4();
    BOOL func_ov010_020e7f00();
    BOOL func_ov010_020e800c();
    BOOL DrawKindModelAfterFirstCall();
    BOOL func_ov010_020e812c();
    s32 func_ov010_020e8354();
    BOOL func_ov010_020e8410();
    BOOL func_ov010_020e85f0();
    BOOL func_ov010_020e8904();
    BOOL func_ov010_020e8930();
    BOOL func_ov010_020e8b74();
    BOOL func_ov010_020e8c80();
    BOOL func_ov010_020e8dc8();
    BOOL func_ov010_020e8df4();

    /* 04 */ Unk020e73e0Fn mDrawFunc;
    /* 0c */ Unk020e73e0Fn mCurrentFunc;
    /* 14 */ u8 pad_14[0x18];
    /* 2c */ UnkStruct_02039208 mPos;
    /* 3c */ UnkStruct_02039208 mVelocity;
    /* 4c */ UnkStruct_02039208 mScale;
    /* 5c */ UnkStruct_020391f8 mRotation;
    /* 68 */ u8 pad_68[8];
    /* 70 */ s32 mVelocityYLimit;
    /* 74 */ s32 mVelocityYPerCall;
    /* 78 */ u8 pad_78[4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[8];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u32 mUnk_94;
    /* 98 */ u32 mUnk_98;
    /* 9c */ s16 mRotationPerCall;
    /* 9e */ s16 mColliderEnabled;
    /* a0 */ u8 pad_a0[4];
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u16 mVelocityXTimer;
    /* a8 */ s8 mPresent;
    /* a9 */ s8 mKind;
    /* aa */ s8 mKindModelIndex;
    /* ab */ u8 mDirection;
    /* ac */ s32 mInitValue;
    /* b0 */ s8 mUnk_b0;
    /* b1 */ s8 mDrawFuncStep;
    /* b2 */ s8 mCurrentFuncStep;
    /* b3 */ u8 mPosRectId;
};

class KindModel {
public:
    KindModel();
    virtual ~KindModel();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);
};

class ModelProjectilePool {
public:
    ModelProjectilePool();
    virtual ~ModelProjectilePool();
    void ReleaseKindModels();
    void UpdateModelProjectiles();
    void DrawWithKindModel(Transient *a);
    void DrawModelProjectiles();
    BOOL AddWithRotation(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f);
    BOOL AddWithDirection(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e);
    BOOL InitKindModels();

    /* 0004 */ ModelProjectile mModelProjectiles[32];
    /* 1684 */ KindModel *mKindModels[5];
    /* 1698 */ Unk02044cc8 *mHeap;
};

class UnkStruct_020e91dc {
public:
    UnkStruct_020e91dc();
    virtual ~UnkStruct_020e91dc();

    /* 04 */ UnkStruct_02039208 mUnk_04;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s8 mUnk_20;
    /* 21 */ u8 mUnk_21;
    /* 22 */ s8 mUnk_22;
};

class ColorApproach {
public:
    ColorApproach();
    virtual ~ColorApproach();
    BOOL ApproachColor(s32 a, s32 b);
    s16 ApproachChannel(s16 *a, s16 b, s16 c);

    /* 04 */ s16 mChannels[3];
    /* 0a */ s16 mTargetChannels[3];
    /* 10 */ s16 mChannelPerCall[3];
};

class UnkStruct_020f46f4 {
public:
    UnkStruct_020f46f4();
    virtual ~UnkStruct_020f46f4();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 004 */ u8 mUnk_004[0xe1c - 0x4];
};

struct Unk020fa118A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

class UnkStruct_020fa7c8 {
public:
    UnkStruct_020fa7c8();
    ~UnkStruct_020fa7c8();
    virtual void func_ov010_020fa118(s32 *a);
    BOOL func_ov010_020f9fdc(s32 *a);
    void func_ov010_020fa24c();
    void func_ov010_020fa2c0();
    BOOL func_ov010_020fa33c(u8 a, UnkStruct_02039208 *b, UnkStruct_02039208 *c, s32 *d, u32 e, u8 f);

    /* 04 */ Unk020fa118A *mUnk_04;
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ UnkStruct_02039208 *mUnk_14;
    /* 18 */ UnkStruct_02039208 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
};

class UnkStruct_020fc988 {
public:
    UnkStruct_020fc988();
    UnkStruct_020fc988(s32 a, s16 b, u8 c);
    virtual ~UnkStruct_020fc988();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
};

class UnkStruct_020fc9f8 {
public:
    UnkStruct_020fc9f8();
    UnkStruct_020fc9f8(s32 a, u8 b, u8 c, u8 d, s8 e);
    virtual ~UnkStruct_020fc9f8();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ s8 mUnk_0b;
};

class UnkStruct_021212c8 {
public:
    UnkStruct_021212c8();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual void func_v15();
    virtual ~UnkStruct_021212c8();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_0a0;
    /* 0a2 */ u16 mUnk_0a2;
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x2d2];
    /* 378 */ s32 mUnk_378;
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ s32 mUnk_384;
    /* 388 */ s32 mUnk_388;
    /* 38c */ u8 pad_38c[0x4];
    /* 390 */ s32 mUnk_390;
    /* 394 */ u8 pad_394[0x4];
};

class UnkStruct_02123d10 : public UnkStruct_020a3a5c {
public:
    virtual ~UnkStruct_02123d10();

    /* cc */ UnkStruct_02039208 mCamTarget;
    /* dc */ UnkStruct_02039208 mCamPos;
    /* ec */ UnkStruct_02039208 mCamUp;
    /* fc */ UnkStruct_020391f8 mUnk_fc;
};

class UnkStruct_02123cc0 : public UnkStruct_02123d10 {
public:
    virtual ~UnkStruct_02123cc0() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    void func_ov010_020cddf4(s32 a, s32 b, s32 c, s32 d, s32 e);
    UnkStruct_02039208 func_ov010_020cdeb0(s32 a, s32 b, s32 c);
    void AdvanceState();
    void SetState(s32 a);
    void func_ov010_020ce018();
    void func_ov010_020ce238();
    void func_ov010_020ce304();
    void func_ov010_020ce428();

    /* 108 */ void (UnkStruct_02123cc0::*mStateFunc)();
    /* 110 */ UnkStruct_02039208 mUnk_110;
    /* 120 */ s32 mState;
    /* 124 */ s32 mEnterPending;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x4];
};

class UnkStruct_021246e8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021246e8() {}
    virtual s32 func_v0();
};

class UnkStruct_02124814 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124814() {}
    virtual s32 func_v0();
};

class UnkStruct_02124958 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124958() {}
    virtual s32 func_v0();
};

class UnkStruct_02124a78 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124a78() {}
    virtual s32 func_v0();
};

class UnkStruct_02124b98 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124b98() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
};

class UnkStruct_02124cb8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124cb8() {}
    virtual s32 func_v0();
    virtual BOOL func_v20();
};

class ScrollingQuadGrid;
typedef void (ScrollingQuadGrid::*Unk02124f7cFn)();

class ScrollingQuadGrid : public UnkStruct_020986e0 {
public:
    ScrollingQuadGrid();
    virtual ~ScrollingQuadGrid() {}
    virtual s32 func_v0();
    virtual s32 func_v7();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void AdvanceScroll();
    void AdvanceWaveOffset();
    void NopScrollingQuadGrid();
    void ComputePosY();
    void ComputePosX();
    void SetTexOffsetCoarse(u32 a);
    void SetTexOffsetFine(u32 a);
    void SetWaveParams(u32 a);

    /* 3f4 */ u8 pad_3f4[0x3f8 - 0x3f4];
    /* 3f8 */ s32 mTexImageParam;
    /* 3fc */ s32 mTexPlttBase;
    /* 400 */ UnkStruct_02039208 mDrawPos;
    /* 410 */ UnkStruct_020391e8 mQuadOffset;
    /* 41c */ UnkStruct_020391e8 mScrollPos;
    /* 428 */ UnkStruct_020391e8 mTexCoordEnd;
    /* 434 */ UnkStruct_020391e8 mScrollPerCall;
    /* 440 */ UnkStruct_020391e8 mSlotPosScale;
    /* 44c */ UnkStruct_020391e8 mTexOffset;
    /* 458 */ UnkStruct_020391e8 mDrawOffset;
    /* 464 */ s16 mQuadWidth;
    /* 466 */ s16 mQuadHeight;
    /* 468 */ s16 mGridWidth;
    /* 46a */ s16 mGridHeight;
    /* 46c */ u16 mKind;
    /* 46e */ u16 mWaveAngle;
    /* 470 */ u16 mWaveAnglePerCall;
    /* 472 */ u8 pad_472[0x2];
    /* 474 */ s32 mWaveAmplitude;
    /* 478 */ s32 mWaveOffset;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 mUnk_480;
};

extern Unk02124f7cFn gWaveAdvanceFuncs[];

class CrossWatcher : public UnkStruct_020986e0 {
public:
    CrossWatcher() {}
    virtual ~CrossWatcher() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    /* 3f4 */ s32 mCrossLeftValue;
    /* 3f8 */ s32 mCrossRightValue;
    /* 3fc */ s32 mLeftX;
    /* 400 */ s32 mRightX;
    /* 404 */ s32 mBandHeight;
    /* 408 */ s32 mDistanceLimitX;
    /* 40c */ s32 mCrossDivisor;
    /* 410 */ s32 mOnLeft[2];
};

class UnkStruct_021256bc : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bc() {}
    virtual s32 func_v0();
};

class TileFollower;
typedef void (TileFollower::*Unk020ea010Fn)();

class TileFollower {
public:
    void StartOnLeftTileOrFall();
    s32 SetSpeedWithDirection(s32 a);
    void SetPos(UnkStruct_020030d8 *a);
    void AdvanceTileCenterOrbit();
    void func_ov010_020ea41c();
    void func_ov010_020ea5e8();
    void func_ov010_020ea7b4();
    void func_ov010_020ea964();
    void AdvanceShallowLowerBottom();
    void AdvanceShallowLowerTop();
    void AdvanceShallowRiseTop();
    void AdvanceShallowRiseBottom();
    void func_ov010_020eb1f4();
    void func_ov010_020eb6bc();
    void func_ov010_020eb7bc();
    void func_ov010_020eb8dc();
    void AdvanceDiagonalLower();
    void AdvanceDiagonalRise();
    void SetBlockOffset(UnkStruct_020030d8 *a, u32 b);
    UnkStruct_020030d8 GetPos();
    void AdvanceUnlessStopped();
    void InitAtPosWithSpeed(UnkStruct_020030d8 *a, s32 b, u8 c);
    void AdvanceLargeOrbitTopLeft();
    void AdvanceLargeOrbitTopRight();
    void AdvanceLargeOrbitBottomRight();
    void AdvanceLargeOrbitBottomLeft();
    void AdvanceSmallOrbitTopLeft();
    void AdvanceSmallOrbitTopRight();
    void AdvanceSmallOrbitBottomLeft();
    void AdvanceSmallOrbitBottomRight();
    void func_ov010_020eb8c4();
    void AdvanceOrbitTopLeft(s32 b, s32 c);
    void AdvanceOrbitTopRight(s32 b, s32 c);
    void AdvanceOrbitBottomRight(s32 b, s32 c);
    void AdvanceOrbitBottomLeft(s32 b, s32 c);
    void func_ov010_020ef6d8();
    void func_ov010_020efa74();
    void func_ov010_020efd10();
    void func_ov010_020f00d0();
    BOOL func_ov010_020f0348();
    BOOL func_ov010_020f04ec();
    void AdvanceFall();
    void NopHandler();
    void StartLargeOrbitTopLeft();
    void StartLargeOrbitTopRight();
    void StartLargeOrbitBottomRight();
    void StartLargeOrbitBottomLeft();
    void StartSmallOrbitTopLeft();
    void StartSmallOrbitTopRight();
    void StartSmallOrbitBottomLeft();
    void StartSmallOrbitBottomRight();
    void StartTileCenterOrbit();
    void func_ov010_020f0e10();
    void func_ov010_020f0e74();
    void func_ov010_020f0ed8();
    void func_ov010_020f0f24();
    void StartShallowLowerBottom();
    void StartShallowLowerTop();
    void StartShallowRiseTop();
    void StartShallowRiseBottom();
    void func_ov010_020f10c0();
    void func_ov010_020f10f8();
    void func_ov010_020f1130();
    void func_ov010_020f1168();
    void StartDiagonalLower();
    void StartDiagonalRise();
    void StartFall();
    void SetNopHandlerFunc();
    void StartOnCrossedTile();
    BOOL TryStartLargeOrbitTopLeft(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartLargeOrbitTopRight(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartLargeOrbitBottomRight(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartLargeOrbitBottomLeft(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartSmallOrbitTopLeft(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartSmallOrbitTopRight(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartSmallOrbitBottomLeft(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartSmallOrbitBottomRight(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartTileCenterOrbit(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2f8c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f30a0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f31c0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f32d4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartShallowLowerBottom(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartShallowLowerTop(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartShallowRiseTop(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartShallowRiseBottom(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3860(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f39a0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3ab4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3bf4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartDiagonalLower(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryStartDiagonalRise(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL DoesMotionCrossCircle(s32 b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL TryGetCrossingYAtZeroX(s32 b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d, s32 *e);
    BOOL TryReverseOnBlock();
    void ClearBlockOffsets();
    void ReverseSpeed();
    BOOL TryGetCrossingOnSlopeLine(s32 b, s32 c, UnkStruct_020391e8 *d, UnkStruct_020391e8 *e, UnkStruct_020391e8 *f);

    /* 00 */ UnkStruct_020030d8 mBlockOffsets[3];
    /* 24 */ Unk020ea010Fn mHandlerFunc;
    /* 2c */ UnkStruct_020030d8 mVelocity;
    /* 38 */ UnkStruct_020030d8 mPos;
    /* 44 */ UnkStruct_020030d8 mPrevPos;
    /* 50 */ UnkStruct_020030d8 mOrbitTilePos;
    /* 5c */ UnkStruct_020030d8 mOrbitCenter;
    /* 68 */ s32 mSpeed;
    /* 6c */ u16 mAngle;
    /* 6e */ u8 mHandlerKind;
    /* 6f */ u8 mBlockedFlags;
    /* 70 */ u8 mStopped;
    /* 71 */ u8 mReversed;
    /* 72 */ u8 mNoReverseOnBlock;
    /* 73 */ u8 pad_73;
};

struct TexParams {
    /* 00 */ u32 mTexImageParam;
    /* 04 */ u32 mTexPlttBase;
};

class ThreePartQuad {
public:
    void DrawQuadsOfLength(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, u16 d);
    void SetupWithFlipBits(s32 a);
    void SetScale(s32 a);
    void SetupTexParams();
    BOOL TryLocateTexById(u32 a);

    /* 00 */ UnkStruct_02018b68 mTexParts;
    /* 08 */ TexParams mFirstTexParams;
    /* 10 */ TexParams mMiddleTexParams;
    /* 18 */ TexParams mLastTexParams;
    /* 20 */ UnkStruct_02039208 mScale;
    /* 30 */ u8 mFlipBits;
    /* 31 */ u8 pad_31[3];
};

class UnkStruct_021257d0 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_021257d0() {}
    virtual s32 func_v0();
    virtual s32 func_v15();

    /* 3f4 */ ThreePartQuad mThreePartQuad;
    /* 428 */ s16 mScaleValue;
    /* 42a */ s16 mAmplitude;
    /* 42c */ u16 mWaveAngle;
    /* 42e */ u8 mScaleState;
    /* 42f */ u8 pad_42f;
};

class UnkStruct_02126b90 : public UnkStruct_0201ff20 {
public:
    virtual ~UnkStruct_02126b90() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    /* 121 */ u8 pad_121[7];
    /* 128 */ u16 mUnk_128;
    /* 12a */ u8 pad_12a[0x2];
};

class RiderPlatform;
typedef void (RiderPlatform::*Unk02126d18Fn)();
typedef s32 (RiderPlatform::*Unk02126d18FnA)(s32);

class RiderPlatform : public UnkStruct_020986e0 {
public:
    virtual ~RiderPlatform();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    u32 IsAnyRiderOn();
    s32 AdvanceLineAndRiders();
    void UpdateRiders();
    void AdvanceCurrentFunc(s32 a);
    s32 SetCurrentFunc(Unk02126d18FnA a, s32 b);
    void FlushAndDraw();
    void StartWave();
    s32 AdvanceFallAndEndIfOutOfBounds();
    s32 func_ov010_020e9d0c();
    void UpdateAngleFromWave();
    void AdvanceSecondCurrentFunc(s32 a);
    s32 SetSecondCurrentFunc(Unk02126d18FnA a, s32 b);

    /* 3f4 */ ThreePartQuad mThreePartQuad;
    /* 428 */ UnkStruct_020030e8 mUnk_428;
    /* 498 */ UnkStruct_02039208 mDrawOffset;
    /* 4a8 */ Unk02126d18FnA mCurrentFunc;
    /* 4b0 */ Unk02126d18Fn mDrawFunc;
    /* 4b8 */ s32 mLength;
    /* 4bc */ s32 mLineHalfLength;
    /* 4c0 */ s32 mRiderOffsetSum;
    /* 4c4 */ u8 mRiderFlags[2];
    /* 4c6 */ s8 mCurrentFuncStep;
    /* 4c7 */ u8 mRemoveFromListPending;
    /* 4c8 */ Unk02126d18FnA mSecondCurrentFunc;
    /* 4d0 */ s16 mWaveAngle;
    /* 4d2 */ s16 mWaveAmplitude;
    /* 4d4 */ s8 mSecondCurrentFuncStep;
    /* 4d5 */ u8 pad_4d5[3];
};

class UnkStruct_02127840 : public UnkStruct_0201ff20 {
public:
    virtual ~UnkStruct_02127840() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();
    BOOL func_ov010_020fb900(s32 *a, u8 *b);
    void func_ov010_020fb948();
    void func_ov010_020fb998();
    void func_ov010_020fb9e0();
    void func_ov010_020fba00();
    void func_ov010_020fba20();
    void func_ov010_020fbbe0();
    void func_ov010_020fbc2c();
    void func_ov010_020fbc5c();
    void func_ov010_020fbcb4();
    void func_ov010_020fbcf8();
    void func_ov010_020fbd30();
    void func_ov010_020fbf60();
    void func_ov010_020fbfdc();
    void func_ov010_020fc050();
    void func_ov010_020fc1c0();
    void func_ov010_020fc214();
    void func_ov010_020fb5f4();
    void func_ov010_020fc2b4();
    void func_ov010_020fc548();
    void func_ov010_020fc54c();

    /* 121 */ u8 pad_121[3];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ Unk0200bed4A *mUnk_144;
    /* 148 */ UnkStruct_0201da28 mUnk_148;
    /* 168 */ u8 mUnk_168;
    /* 169 */ u8 mUnk_169;
};

class UnkStruct_020e7a3c : public KindModel {
public:
    UnkStruct_020e7a3c();
    virtual ~UnkStruct_020e7a3c();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mModelRender;
};

class UnkStruct_020e7e78 : public KindModel {
public:
    UnkStruct_020e7e78();
    virtual ~UnkStruct_020e7e78();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mModelRender;
};

class ThirdKindModel : public KindModel {
public:
    ThirdKindModel();
    virtual ~ThirdKindModel();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mModelRender;
};

class FourthKindModel : public KindModel {
public:
    FourthKindModel();
    virtual ~FourthKindModel();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mModelRender;
};

class UnkStruct_020e8f90 : public KindModel {
public:
    UnkStruct_020e8f90();
    virtual ~UnkStruct_020e8f90();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mModelRender;
};

extern u16 gMatTexPlttBaseAddend;

extern u8 gNextZIndex;

extern u8 gHoldTimer;

extern u8 gCycleFrames;

extern u8 gQuarterTimer;

extern s16 gThrottledPartsLive;

extern u16 data_ov010_0212ae48;

extern s32 data_ov010_0212af60;

extern s32 data_ov010_0212af68;

extern ProjectilePool *gProjectilePool;

extern ModelProjectilePool *gModelProjectilePool;

extern s32 data_ov010_0212ad5c;

extern s32 data_ov010_0212ae4c;

extern s32 data_ov010_0212ae50;

extern s32 data_ov010_0212ae54;

extern s32 data_ov010_0212af64;
