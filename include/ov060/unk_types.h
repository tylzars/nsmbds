#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"

extern const s32 gTinyCollisionTargets[2];
extern const s32 gTinyControlTargets[2];
extern const s32 gDefaultControlTargets[2];
extern const s32 gDefaultCollisionTargets[4];
extern const s32 gGiantCollisionTargets[5];
extern const s32 gGiantControlTargets[5];

struct Unk021734f4B {
    /* 00 */ u8 mUnk_00[2];
};

class CloudSurfaceDrawer {
public:
    void DrawSurface(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    void InitTextureParams();
    BOOL TryLocateIKumoTexture();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u32 mStripParams;
    /* 0c */ u32 mLeftCapParams;
    /* 10 */ u32 mRightCapParams;
    /* 14 */ u32 mTexPlttBase;
    /* 18 */ Unk0200ace4 mViewBounds;
};

// CloudPlatform: kumo is Japanese for a cloud, from the name of its texture file.
class CloudPlatform : public ReactiveObject {
public:
    virtual ~CloudPlatform() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    void UpdateSegmentPointsFromOwner();
    void UpdateSegmentEndPoints();
    void UpdateControlPointHeights();
    void UpdateCollisionPointHeights();
    void UpdateSinkTargets();
    void InitSegments();
    void InitPoints();

    /* 3f4 */ CloudSurfaceDrawer mDrawer;
    /* 41c */ UnkStruct_020030a4 mSegments[0x23];
    /* 136c */ UnkStruct_020030d8 mCollisionPoints[0x24];
    /* 151c */ UnkStruct_020030d8 mControlPoints[0x24];
    /* 16cc */ UnkStruct_020030d8 mCurvePoints[0x89];
    /* 1d38 */ s32 mCollisionTargets[0x24];
    /* 1dc8 */ s32 mControlTargets[0x24];
    /* 1e58 */ Unk021734f4B mSlotOnSurface;
    /* 1e5a */ u8 pad_1e5a[2];
    /* 1e5c */ s32 mTargetByteCount;
    /* 1e60 */ UnkStruct_020030d8 *mCollisionPointsEnd;
    /* 1e64 */ UnkStruct_020030d8 *mControlPointsEnd;
    /* 1e68 */ UnkStruct_020030a4 *mSegmentsEnd;
    /* 1e6c */ u8 mLastSegmentIndex;
    /* 1e6d */ u8 pad_1e6d[3];
};
