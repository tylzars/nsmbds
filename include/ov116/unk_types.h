#pragma once

#include "types.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "main/code_020030d8.h"

class UnkStruct_0218f17c;
class UnkStruct_020a4820;

typedef BOOL (UnkStruct_0218f17c::*Unk0218f17cFn)(s32);

extern const s32 data_ov116_0218ef14[2];
extern const s32 data_ov116_0218ef1c[2];
extern const s32 data_ov116_0218ef24[2];
extern const s32 data_ov116_0218ef2c[2];
extern const s32 data_ov116_0218ef34[3];
extern const s32 data_ov116_0218ef40[5];
extern const s32 data_ov116_0218ef54[7];
extern const s32 data_ov116_0218ef70[7];
extern const Unk0216c014 data_ov116_0218ef8c;
extern const Unk020a47a0 data_ov116_0218ef98;

class SurfaceDrawer : public UnkStruct_02018b68 {
public:
    void DrawSurface(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    void InitTextureParams();
    void DrawRightCap(s32 a, s32 b);
    void DrawLeftCap(s32 a, s32 b);
    void DrawStripAlongCurve(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    BOOL TryLocateIYukiYukaTexture();

    /* 08 */ TextureParams mStripParams;
    /* 10 */ TextureParams mLeftCapParams;
    /* 18 */ TextureParams mRightCapParams;
};

class SinkingSurface : public ReactiveObject {
public:
    SinkingSurface() {}
    virtual ~SinkingSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void UpdateSegmentPointsFromOwner();
    void UpdateSegments();
    void UpdateDrawHeights();
    void UpdateSurfaceHeights();
    void ClampTargetsToSlope();
    void UpdateTargetsFromRiders();
    void ClearSlopedFlags();
    void InitSegments();
    void InitPoints();

    /* 3f4 */ UnkStruct_02018b68 mDrawer;
    /* 3fc */ TextureParams mUnk_3fc;
    /* 404 */ TextureParams mUnk_404;
    /* 40c */ TextureParams mUnk_40c;
    /* 414 */ UnkStruct_020030a4 mSegments[33];
    /* 1284 */ UnkStruct_020030d8 mSurfacePoints[34];
    /* 141c */ UnkStruct_020030d8 mDrawPoints[34];
    /* 15b4 */ UnkStruct_020030d8 mCurvePoints[129];
    /* 1bc0 */ s32 mSurfaceTargets[34];
    /* 1c48 */ s32 mDrawTargets[34];
    /* 1cd0 */ u8 mSlotOnSurface[2];
    /* 1cd2 */ u8 pad_1cd2[2];
    /* 1cd4 */ s32 mTargetByteCount;
    /* 1cd8 */ UnkStruct_020030d8 *mSurfacePointsEnd;
    /* 1cdc */ UnkStruct_020030d8 *mDrawPointsEnd;
    /* 1ce0 */ UnkStruct_020030a4 *mSegmentsEnd;
    /* 1ce4 */ u8 mLastSegmentIndex;
    /* 1ce5 */ u8 pad_1ce5[3];
};

class UnkStruct_0218f17c : public ReactiveObject {
public:
    UnkStruct_0218f17c() {}
    virtual ~UnkStruct_0218f17c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    BOOL func_ov116_0218dd6c(s32 a);
    BOOL func_ov116_0218ddc4(s32 a);
    BOOL func_ov116_0218e058(s32 a);
    BOOL func_ov116_0218e2c4(s32 a);
    BOOL func_ov116_0218e730(s32 a);
    BOOL func_ov116_0218e850(s32 a);
    BOOL func_ov116_0218ea24(s32 a);
    BOOL SetCurrentFunc(Unk0218f17cFn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4[4];
    /* 634 */ SlotPlayer *mUnk_634;
    /* 638 */ UnkStruct_02039208 mUnk_638;
    /* 648 */ UnkStruct_02039208 mUnk_648;
    /* 658 */ UnkStruct_02039208 mUnk_658;
    /* 668 */ UnkStruct_02039208 mUnk_668;
    /* 678 */ UnkStruct_02039208 mUnk_678;
    /* 688 */ UnkStruct_020391f8 mUnk_688;
    /* 694 */ s32 mUnk_694;
    /* 698 */ s32 mUnk_698;
    /* 69c */ s32 mUnk_69c;
    /* 6a0 */ s32 mUnk_6a0;
    /* 6a4 */ u8 pad_6a4[4];
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ s32 mUnk_6ac;
    /* 6b0 */ s32 mUnk_6b0;
    /* 6b4 */ s32 mUnk_6b4;
    /* 6b8 */ Unk0218f17cFn mCurrentFunc;
    /* 6c0 */ s16 mCurrentFuncStep;
    /* 6c2 */ u16 mUnk_6c2;
    /* 6c4 */ u8 mUnk_6c4;
    /* 6c5 */ u8 mUnk_6c5;
    /* 6c6 */ u8 mUnk_6c6;
    /* 6c7 */ u8 pad_6c7;
};
