#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_0200c7d4.h"
#include "main/code_020119e8.h"
#include "main/code_02022a50.h"
#include "ov000/code_020bbbdc.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020dc99c.h"
#include "ov010/code_020f51f0.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_02108bec.h"
#include "registers.h"
#include "ov010/code_020f8354.h"

const u8 data_ov010_02122630[8] = {0x45, 0, 0, 0, 0x41, 1, 0, 0};
const ChainParams gChainParams[4] = {{0x8500, 0x2600, 0x4000, 6, 0},
                                     {0x8500, 0x5a00, -16384, 6, 0},
                                     {0x7200, 0x3800, 0x4000, 8, 0},
                                     {0x7200, 0x4800, -16384, 8, 0}};

inline Vector::Vector() {}

ProcessKindRecord gCarryingSegmentChainRecord = {{CreateCarryingSegmentChain, 0xca, 0xf9}, LoadIDokanNsbtxWrapper};

PlaneVector gZeroTextureOffset(0, 0);

inline SegmentChainFn SegmentChain::GetAdvanceCarryToTargetAngleFromAdvanceCarryUntilTimer() {
    return &SegmentChain::AdvanceCarryToTargetAngle;
}

inline SegmentChainFn SegmentChain::GetAdvanceUntilZoomMatchesMinCallsFromAdvanceCarryToTargetAngle() {
    return &SegmentChain::AdvanceUntilZoomMatchesMinCalls;
}

inline SegmentChainFn SegmentChain::GetAdvanceSquashGrowthFromAdvanceUntilZoomMatchesMinCalls() {
    return &SegmentChain::AdvanceSquashGrowth;
}

inline SegmentChainFn SegmentChain::GetAdvanceUntilCarriedFoundFromTryInitOnCreate() {
    return &SegmentChain::AdvanceUntilCarriedFound;
}

inline SegmentChainFn SegmentChain::GetAdvanceUntilCarriedBitSetFromAdvanceUntilCarriedFound() {
    return &SegmentChain::AdvanceUntilCarriedBitSet;
}

inline SegmentChainFn SegmentChain::GetAdvanceCarryUntilTimerFromAdvanceUntilCarriedBitSet() {
    return &SegmentChain::AdvanceCarryUntilTimer;
}

inline SegmentChainFn SegmentChain::GetAdvanceUntilCarriedFoundFromAdvanceAngleToUpright() {
    return &SegmentChain::AdvanceUntilCarriedFound;
}

inline SegmentChainFn SegmentChain::GetAdvanceSquashShrinkFromAdvanceSquashGrowth() {
    return &SegmentChain::AdvanceSquashShrink;
}

inline SegmentChainFn SegmentChain::GetAdvanceAngleToUprightFromAdvanceSquashShrink() {
    return &SegmentChain::AdvanceAngleToUpright;
}

void NinePartQuad::SetupTextureParams() {
    TextureHolder *holder;
    TextureParams *nextParams = mTextureParts[0].WriteTextureParamsForRange(&mTextureParams[0], 0x30000, 0, 9);
    holder = &mTextureParts[1];
    for (; holder < (TextureHolder *) (&mTextureParams[0]); holder++, nextParams++) {
        WriteTextureParams(holder, nextParams, 0x30000, 0, 0);
    }
}

void NinePartQuad::RefreshExtents(s32 centerWidth, s32 centerHeight) {
    s32 centerWidthExtent = centerWidth << 16;
    s32 centerHeightExtent = centerHeight << 16;
    mCenterWidthExtent = centerWidthExtent;
    mCenterHeightExtent = centerHeightExtent;
    mOuterWidthExtent = centerWidthExtent + 0x20000;
    mOuterHeightExtent = centerHeightExtent + 0x10000;
}

void NinePartQuad::RefreshVertexCoords(s32 centerWidth, s32 centerHeight) {
    s32 halfWidth = centerWidth << 15;
    mCenterRightX = halfWidth >> 6;
    mCenterLeftX = -halfWidth >> 6;
    mOuterRightX = halfWidth + 0x10000 >> 6;
    mOuterLeftX = -(halfWidth + 0x10000) >> 6;
    mMarginRightX = halfWidth + 0x20000 >> 6;
    mMarginLeftX = -(halfWidth + 0x20000) >> 6;
    mCenterTopY = (s32) (centerHeight << 15);
    mCenterBottomY = -((s32) (centerHeight << 15));
    mOuterTopY = (s32) (centerHeight << 15) + 0x8000;
    mOuterBottomY = -((s32) (centerHeight << 15) + 0x8000);
    mMarginTopY = (s32) (centerHeight << 15) + 0x18000;
    mMarginBottomY = -((s32) (centerHeight << 15) + 0x18000);
}

static inline void func_ov010_020f9434_inline1(s16 horizontalTextureCoord, s16 verticalTextureCoord) {
    reg_G3_TEXCOORD = (u16) horizontalTextureCoord | ((u16) verticalTextureCoord << 16);
}

static inline void func_ov010_020f9434_inline2(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void NinePartQuad::DrawTexturedQuad(TextureParams *textureParams, s32 startV, s32 endV, s32 uExtent, s16 upperY,
                                    s16 lowerY, s16 leftX, s16 rightX) {
    SetTexImageParamAndPlttBase(textureParams);
    s16 startTextureV = startV >> 8;
    s16 endTextureV = endV >> 8;
    s16 uTexture = uExtent >> 8;
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020f9434_inline1(0, startTextureV);
    func_ov010_020f9434_inline2(leftX, upperY);
    func_ov010_020f9434_inline1(0, endTextureV);
    func_ov010_020f9434_inline2(leftX, lowerY);
    func_ov010_020f9434_inline1(uTexture, endTextureV);
    func_ov010_020f9434_inline2(rightX, lowerY);
    func_ov010_020f9434_inline1(uTexture, startTextureV);
    func_ov010_020f9434_inline2(rightX, upperY);
    reg_G3_END_VTXS = 0;
}

static inline void func_ov010_020f92ac_inline1(s16 horizontalTextureCoord, s16 verticalTextureCoord, s16 x, s16 y,
                                               s16 z) {
    reg_G3_TEXCOORD = horizontalTextureCoord | (verticalTextureCoord << 16);
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

static inline void func_ov010_020f92ac_inline2(s16 horizontalTextureCoord, s16 verticalTextureCoord, s16 x, s16 y) {
    reg_G3_TEXCOORD = horizontalTextureCoord | (verticalTextureCoord << 16);
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void NinePartQuad::DrawCorners() {
    s16 outerTop = mOuterTopY >> 6;
    s16 centerTop = mCenterTopY >> 6;
    SetTexImageParamAndPlttBase(&mTextureParams[0]);
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020f92ac_inline1(0, 0x80, mOuterLeftX, outerTop, 0);
    func_ov010_020f92ac_inline2(0, 0x100, mOuterLeftX, centerTop);
    func_ov010_020f92ac_inline2(0x100, 0x100, mCenterLeftX, centerTop);
    func_ov010_020f92ac_inline2(0x100, 0x80, mCenterLeftX, outerTop);
    reg_G3_END_VTXS = 0;
    DrawTexturedQuad(outerTop ? &mTextureParams[2] : &mTextureParams[2], 0x8000, 0x10000, 0x10000, outerTop, centerTop,
                     mCenterRightX, mOuterRightX);
    s16 centerBottom = mCenterBottomY >> 6;
    s16 outerBottom = mOuterBottomY >> 6;
    DrawTexturedQuad(&mTextureParams[6], 0, 0x8000, 0x10000, centerBottom, outerBottom, mOuterLeftX, mCenterLeftX);
    DrawTexturedQuad(&mTextureParams[8], 0, 0x8000, 0x10000, centerBottom, outerBottom, mCenterRightX, mOuterRightX);
}

void NinePartQuad::DrawHorizontalEdges() {
    s32 centerWidthExtent = mCenterWidthExtent;
    DrawTexturedQuad(&mTextureParams[1], 0x8000, 0x10000, centerWidthExtent, mOuterTopY >> 6, mCenterTopY >> 6,
                     mCenterLeftX, mCenterRightX);
    DrawTexturedQuad(&mTextureParams[7], 0, 0x8000, centerWidthExtent, mCenterBottomY >> 6, mOuterBottomY >> 6,
                     mCenterLeftX, mCenterRightX);
}

void NinePartQuad::DrawVerticalEdges() {
    s32 centerHeightExtent = 0;
    centerHeightExtent += mCenterHeightExtent;
    s16 centerTop = mCenterTopY >> 6;
    s16 centerBottom = mCenterBottomY >> 6;
    DrawTexturedQuad(&mTextureParams[3], 0, centerHeightExtent, 0x10000, centerTop, centerBottom, mOuterLeftX,
                     mCenterLeftX);
    DrawTexturedQuad(&mTextureParams[5], 0, centerHeightExtent, 0x10000, centerTop, centerBottom, mCenterRightX,
                     mOuterRightX);
}

static inline void func_ov010_020f8e78_inline(s32 x, s32 y, s32 z) {
    Vector translation = Vector(x, y, z);
    reg_G3_MTX_TRANS = translation.x;
    reg_G3_MTX_TRANS = translation.y;
    reg_G3_MTX_TRANS = translation.z;
}

void NinePartQuad::DrawCenter() {
    s32 centerHeightExtent = 0;
    centerHeightExtent += mCenterHeightExtent;
    DrawTexturedQuad(&mTextureParams[4], 0, centerHeightExtent, mCenterWidthExtent, mCenterTopY >> 6,
                     mCenterBottomY >> 6, mCenterLeftX, mCenterRightX);
}

void NinePartQuad::DrawTopMargin() {
    DrawTexturedQuad(&mTextureParams[10], 0, 0x10000, mOuterWidthExtent, mMarginTopY >> 6, mOuterTopY >> 6, mOuterLeftX,
                     mOuterRightX);
}

void NinePartQuad::DrawBottomMargin() {
    DrawTexturedQuad(&mTextureParams[9], 0, 0x10000, mOuterWidthExtent, mOuterBottomY >> 6, mMarginBottomY >> 6,
                     mOuterLeftX, mOuterRightX);
}

void NinePartQuad::DrawRightMargin() {
    s32 outerHeightExtent = 0;
    outerHeightExtent += mOuterHeightExtent;
    DrawTexturedQuad(&mTextureParams[12], 0, outerHeightExtent, 0x10000, mOuterTopY >> 6, mOuterBottomY >> 6,
                     mOuterRightX, mMarginRightX);
}

void NinePartQuad::DrawLeftMargin() {
    s32 outerHeightExtent = 0;
    outerHeightExtent += mOuterHeightExtent;
    DrawTexturedQuad(&mTextureParams[11], 0, outerHeightExtent, 0x10000, mOuterTopY >> 6, mOuterBottomY >> 6,
                     mMarginLeftX, mOuterLeftX);
}

void TextureHolder::SetupNinePartQuadSize(s32 centerWidth, s32 centerHeight, s32 marginBits) {
    NinePartQuad *ninePartQuad = (NinePartQuad *) this;
    ninePartQuad->mCenterWidth = centerWidth;
    ninePartQuad->mCenterHeight = centerHeight;
    ninePartQuad->mMarginBits = marginBits;
    ninePartQuad->RefreshExtents(centerWidth, centerHeight);
    ninePartQuad->RefreshVertexCoords(centerWidth, centerHeight);
    ninePartQuad->SetupTextureParams();
}

void DrawNinePartQuad(TextureHolder *holders, Vector *pos) {
    NinePartQuad *ninePartQuad = (NinePartQuad *) holders;
    func_ov010_020f8e78_inline(pos->x, pos->y, pos->z);
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    ResetTextureMatrix();
    ninePartQuad->DrawCorners();
    u8 centerWidth = ninePartQuad->mCenterWidth;
    if (centerWidth != 0) {
        ninePartQuad->DrawHorizontalEdges();
    }
    u8 centerHeight = ninePartQuad->mCenterHeight;
    if (centerHeight != 0) {
        ninePartQuad->DrawVerticalEdges();
    }
    if (centerWidth != 0 && centerHeight != 0) {
        ninePartQuad->DrawCenter();
    }
    u8 marginBits = ninePartQuad->mMarginBits;
    if (marginBits & 1) {
        ninePartQuad->DrawTopMargin();
    }
    if (marginBits & 2) {
        ninePartQuad->DrawBottomMargin();
    }
    if (marginBits & 4) {
        ninePartQuad->DrawRightMargin();
    }
    if (marginBits & 8) {
        ninePartQuad->DrawLeftMargin();
    }
}

Process *CreateCarryingSegmentChain(void) {
    return new CarryingSegmentChain();
}

BOOL SegmentChain::SetCurrentFunc(SegmentChainFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}
void SegmentChain::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL SegmentChain::AdvanceUntilCarriedFound(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (TryFindCarried() != 0) {
            SetCurrentFunc(GetAdvanceUntilCarriedBitSetFromAdvanceUntilCarriedFound(), 0);
        }
    }
    return TRUE;
}

BOOL SegmentChain::AdvanceUntilCarriedBitSet(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        SlotPlayer *carried = (SlotPlayer *) mCarried;
        Vector carriedPos(mPos);
        carriedPos.y += 0x40000;
        carriedPos.z = -0x80000;
        carried->StartApproachTargetPosAndFlag(&carriedPos);
    } else if (mCurrentFuncStep != -1) {
        if ((((SlotPlayer *) mCarried)->mUnk_77c & PLAYER_FLAG_APPROACH_DONE) != 0) {
            SetCurrentFunc(GetAdvanceCarryUntilTimerFromAdvanceUntilCarriedBitSet(), 0);
        }
    }
    return TRUE;
}

BOOL SegmentChain::AdvanceCarryUntilTimer(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTimer = 0x10;
        SetParamsFromLowBits();
    } else if (mCurrentFuncStep != -1) {
        UpdateSegmentsAndOffsets();
        Vector carryPos(mCarryOffset);
        carryPos.x += mPos.x;
        carryPos.y += mPos.y;
        ((SlotPlayer *) mCarried)->TryEnterCarriedStateAtPoint(this, &carryPos, 0, mParams->mFacingAngle);
        mTimer--;
        if (mTimer == 0) {
            SetCurrentFunc(GetAdvanceCarryToTargetAngleFromAdvanceCarryUntilTimer(), 0);
        }
    }
    return TRUE;
}

BOOL SegmentChain::AdvanceCarryToTargetAngle(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTargetAngle = mParams->mTargetAngle;
    } else if (mCurrentFuncStep != -1) {
        BOOL reached = AdvanceAngleToTarget();
        UpdateTiltAngle();
        UpdateSegmentsAndOffsets();
        Vector carryPos(mCarryOffset);
        SlotPlayer *carried = (SlotPlayer *) mCarried;
        if (reached != 0) {
            SetCurrentFunc(GetAdvanceUntilZoomMatchesMinCallsFromAdvanceCarryToTargetAngle(), 0);
        } else {
            carryPos.x += mPos.x;
            carryPos.y += mPos.y;
            carried->TryEnterCarriedStateAtPoint(this, &carryPos, mTiltAngle, mParams->mFacingAngle);
            StartSoundIdUnlessRunning(SE_PLY_CANNON_READY, &mPos);
        }
    }
    return TRUE;
}

BOOL SegmentChain::AdvanceUntilZoomMatchesMinCalls(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTimer = 0x80;
        gIsAlternateFollowActive[mCarriedSlot] = 1;
        gZoomFactorCounts[mCarriedSlot][3]++;
    } else if (mCurrentFuncStep != -1) {
        UpdateSegmentsAndOffsets();
        Vector carryPos(mCarryOffset);
        u8 carriedSlot = mCarriedSlot;
        SlotPlayer *carried = (SlotPlayer *) mCarried;
        mTimer--;
        if ((gZoom[carriedSlot] == gPrevZoom[carriedSlot] || mTimer == 0) && mTimer <= 0x62) {
            carryPos.x += mPos.x;
            carryPos.y += mPos.y;
            carried->TryEnterCarriedStateAtPoint(this, &carryPos, mTiltAngle, mParams->mFacingAngle);
            SetCurrentFunc(GetAdvanceSquashGrowthFromAdvanceUntilZoomMatchesMinCalls(), 0);
        } else {
            carryPos.x += mPos.x;
            carryPos.y += mPos.y;
            carried->TryEnterCarriedStateAtPoint(this, &carryPos, mTiltAngle, mParams->mFacingAngle);
        }
    }
    return TRUE;
}

BOOL SegmentChain::AdvanceSquashGrowth(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTimer = 8;
    } else if (mCurrentFuncStep != -1) {
        UpdateSegmentsAndOffsets();
        Vector carryPos(mCarryOffset);
        SlotPlayer *carried = (SlotPlayer *) mCarried;
        mSquashAmount += 0x1000;
        mTimer--;
        if (mTimer == 0) {
            carried->TryLaunchFromCarriedState(this, mParams->mLaunchSpeed, mTiltAngle, mParams->mFacingAngle, 0, 1,
                                               mParams->mUnk_06);
            StartSoundIdStacked(((u32 *) data_ov010_02122630)[GetSlotCharacter(mCarriedSlot)], &mPos);
            {
                Vector tipPos(mPos.x + mTipOffset.mX, mPos.y + mTipOffset.mY, mPos.z + 0x1000);
                s16 angleSineCosine[3];
                angleSineCosine[0] = data_02080304[((u16) mAngle >> 4) * 2 + 1];
                angleSineCosine[1] = data_02080304[((u16) mAngle >> 4) * 2];
                angleSineCosine[2] = 0;
                CreateEmitterAtWithThreeHalfwords(0x98, &tipPos, angleSineCosine);
                CreateEmitterAtWithThreeHalfwords(0x99, &tipPos, angleSineCosine);
            }
            SetCurrentFunc(GetAdvanceSquashShrinkFromAdvanceSquashGrowth(), 0);
        } else {
            carryPos.x += mPos.x;
            carryPos.y += mPos.y;
            if (mTiltAngle == 0) {
                carryPos.x -= 0x8000;
            }
            carried->TryEnterCarriedStateAtPoint(this, &carryPos, mTiltAngle, mParams->mFacingAngle);
        }
    }
    return TRUE;
}

BOOL SegmentChain::AdvanceSquashShrink(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTimer = 8;
    } else if (mCurrentFuncStep == -1) {
        mSquashAmount = 0;
    } else {
        mSquashAmount -= 0x1000;
        mTimer--;
        if (mTimer == 0) {
            SetCurrentFunc(GetAdvanceAngleToUprightFromAdvanceSquashShrink(), 0);
        }
    }
    return TRUE;
}

BOOL SegmentChain::AdvanceAngleToUpright(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mTargetAngle = 0x4000;
    } else if (mCurrentFuncStep != -1) {
        BOOL reached = AdvanceAngleToTarget();
        if (reached != 0) {
            SetCurrentFunc(GetAdvanceUntilCarriedFoundFromAdvanceAngleToUpright(), 0);
        }
        UpdateSegmentsAndOffsets();
    }
    return TRUE;
}

void SegmentChain::SetParamsFromLowBits() {
    s32 lowBits = mCreationParam & 7;
    if ((u32) lowBits < 6) {
        mParams = gChainParams + lowBits;
    } else {
        mParams = gDefaultChainParams;
    }
}

s32 CarryingSegmentChain::TryInitOnCreate() {
    if (SegmentChain::TryInitOnCreate() == 0) {
        return 0;
    }
    s32 endBoundsHeight = ((u8) (gCourseTables[0]->mBits & 8) != 0) ? 0x1e0 : 0x260;
    mEndBoundsSize.mX = 0x260;
    mEndBoundsSize.mY = endBoundsHeight;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x20;
    mViewBoundsSize.mX = 0x80;
    mViewBoundsSize.mY = 0x60;
    mCurrentFunc = 0;
    SetCurrentFunc(GetAdvanceUntilCarriedFoundFromTryInitOnCreate(), 0);
    return 1;
}

BOOL CarryingSegmentChain::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    return SegmentChain::AdvanceNormalState();
}

inline SegmentChain::~SegmentChain() {}

inline CarryingSegmentChain::~CarryingSegmentChain() {}
