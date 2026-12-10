#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "itcm/code_01fff93c.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020b063c.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "ov000/code_020af0cc.h"

struct Unk020b7f28A {
    /* 0x00 */ s32 mLeftEdges[4][2];
    /* 0x20 */ s32 mRightEdges[4][2];
    /* 0x40 */ u8 mLeftEdgeCounts[2];
    /* 0x42 */ u8 mRightEdgeCounts[2];
};

struct ScrollZone {
    /* 0x00 */ s16 mTop;
    /* 0x02 */ s16 mBottom;
    /* 0x04 */ s16 mLeft;
    /* 0x06 */ s16 mRight;
    /* 0x08 */ s32 mOffset;
    /* 0x0c */ s32 mOffsetRatio;
    /* 0x10 */ s32 mCurrentOffset;
};

struct TileRectWriter;
class TileMapView;

#define PATH_SCROLL_END_ACTION_CLEAR_OFFSETS 0
#define PATH_SCROLL_END_ACTION_LOOP 1
#define PATH_SCROLL_END_ACTION_ZERO_SPEEDS 2
#define PATH_SCROLL_END_ACTION_LEFT_EDGE 3
#define PATH_SCROLL_END_ACTION_RIGHT_EDGE 4

#define PATH_SCROLL_AXIS_MODE_BOTH 0
#define PATH_SCROLL_AXIS_MODE_HORIZONTAL 1
#define PATH_SCROLL_AXIS_MODE_VERTICAL 2

struct PathScroll {
    /* 0x00 */ PathPoint *mFirstPoint;
    /* 0x04 */ PathPoint *mTargetPoint;
    /* 0x08 */ s32 mTargetX;
    /* 0x0c */ s32 mTargetY;
    /* 0x10 */ s32 mHorizontalSpeed;
    /* 0x14 */ s32 mVerticalSpeed;
    /* 0x18 */ s32 mHorizontalTargetSpeed;
    /* 0x1c */ s32 mVerticalTargetSpeed;
    /* 0x20 */ s32 mHorizontalSpeedPerCall;
    /* 0x24 */ s32 mVerticalSpeedPerCall;
    /* 0x28 */ s32 mUnk_28;
    /* 0x2c */ u8 pad_2c[4];
    /* 0x30 */ s32 mHorizontalOffset;
    /* 0x34 */ u16 mPointCount;
    /* 0x36 */ u16 mContainingRectId;
    /* 0x38 */ u8 mUnk_38;
    /* 0x39 */ u8 mLoopStartIndex;
    /* 0x3a */ u8 mEndAction;
    /* 0x3b */ u8 mAxisMode;
};

struct PaletteCycle {
    /* 0x00 */ u16 mStepIndex;
    /* 0x02 */ u16 mTimer;
};

extern u16 gFlaggedTileValueIndices[];
extern u16 gSixAndFourRandomTileValues[];
extern u16 gThreeRandomTileValues[];
extern u16 data_ov000_020c7658[];
extern u16 gSixAndHighRandomTileValues[];
extern u8 gAttributePageIndicesByTileValue[];

#define TILE_RECT_WRITER_NO_PAGE 0xffff
#define TILE_RECT_WRITER_COLUMN_LIMIT 0x200
#define TILE_RECT_WRITER_ROW_LIMIT 0x100
#define TILE_RECT_WRITER_ATTRIBUTE_TILE_LAST 6
#define TILE_RECT_WRITER_RANDOM_TILE_FIRST 0x100
#define TILE_RECT_WRITER_RANDOM_TILE_LAST 0x105
#define TILE_RECT_WRITER_THREE_RANDOM_TILE_LAST 0x102
#define TILE_RECT_WRITER_FOUR_RANDOM_TILE_LAST 0x103
#define TILE_RECT_WRITER_SIX_HIGH_RANDOM_TILE_FIRST 0x130
#define TILE_RECT_WRITER_SIX_HIGH_RANDOM_TILE_LAST 0x135
#define TILE_RECT_WRITER_FOUR_HIGH_RANDOM_TILE_FIRST 0x160
#define TILE_RECT_WRITER_FOUR_HIGH_RANDOM_TILE_LAST 0x163
#define TILE_RECT_WRITER_ENTRY_TILE 4
#define TILE_RECT_WRITER_ENTRY_ROW_END 0xfe
#define TILE_RECT_WRITER_ENTRY_END 0xff
#define TILE_RECT_WRITER_HEADER_FLAG 0x80
#define TILE_RECT_WRITER_BLOCKS_LAST_ROW_FIRST_COLUMN 0x80
#define TILE_RECT_WRITER_BLOCKS_LAST_ROW_LAST_COLUMN 0x81
#define TILE_RECT_WRITER_BLOCKS_FIRST_ROW_FIRST_COLUMN 0x82
#define TILE_RECT_WRITER_BLOCKS_FIRST_ROW_LAST_COLUMN 0x83

struct TileRectWriter {
    /* 000 */ u8 pad_000[0xc00];
    /* c00 */ u8 *mEntries;
    /* c04 */ u8 mUnk_c04;
    /* c05 */ u8 mUnk_c05;
    /* c06 */ u8 pad_c06[4];
    /* c0a */ u16 mPageIndex;
    /* c0c */ u16 mColumn;
    /* c0e */ u16 mRow;
    /* c10 */ u16 mTileValue;
    /* c12 */ u16 mEntriesOffset;
    /* c14 */ u16 mEntriesId;
    /* c16 */ u16 mLeft;
    /* c18 */ u16 mTop;
    /* c1a */ u16 mWidth;
    /* c1c */ u16 mHeight;
    /* c1e */ u16 mPageEntryIndex;
    /* c20 */ u16 mFlagTableIndex;
    /* c22 */ u8 pad_c22[6];
};

class TileMapView;

extern u8 gNegativeYBlockedLatch[2];

class TileMapView;

#define ATTRIBUTE_RECT_FLAG_RIGHT_PART 0x1
#define ATTRIBUTE_RECT_FLAG_LEFT_PART 0x2
#define ATTRIBUTE_RECT_FLAG_BOTH_PARTS (ATTRIBUTE_RECT_FLAG_RIGHT_PART | ATTRIBUTE_RECT_FLAG_LEFT_PART)
#define ATTRIBUTE_RECT_FLAG_ADD_CELL_BIT 8
#define ATTRIBUTE_RECT_FLAG_TOP_EDGE 0x10
#define ATTRIBUTE_RECT_FLAG_BOTTOM_EDGE 0x20
#define ATTRIBUTE_RECT_FLAG_LEFT_COLUMN 0x40
#define ATTRIBUTE_RECT_FLAG_RIGHT_COLUMN 0x80
#define ATTRIBUTE_RECT_FLAG_ROWS_ABOVE 0x100
#define ATTRIBUTE_RECT_FLAG_ROWS_BELOW 0x200

struct AttributeRect {
    /* 0x00 */ s16 mLeft;
    /* 0x02 */ s16 mRight;
    /* 0x04 */ s16 mTop;
    /* 0x06 */ s16 mBottom;
    /* 0x08 */ s16 mFillTop;
    /* 0x0a */ s16 mFillBottom;
    /* 0x0c */ s16 mContainingTop;
    /* 0x0e */ s16 mContainingBottom;
    /* 0x10 */ s16 mContainingLeft;
    /* 0x12 */ s16 mContainingRight;
    /* 0x14 */ u16 mFlags;
};
struct TileEntryBlock;

#define BG_LAYER_MODE_NONE 0xffff
#define BG_LAYER_MODE_PARALLAX_INDEX_MASK 0xf
struct BgLayer {
    /* 0x00 */ u16 mScreenIndex;
    /* 0x02 */ u16 mHorizontalMode;
    /* 0x04 */ u16 mVerticalMode;
    /* 0x06 */ u8 pad_06[2];
    /* 0x08 */ s32 mVerticalOffset;
};

#define TILE_MAP_VIEW_WRAP_MASK_LIMIT 0x100
#define TILE_MAP_VIEW_BOUND_FLAG_TOP_SCROLL_BOUND 0x8000
#define TILE_MAP_VIEW_BOUND_FLAG_BOTTOM_SCROLL_BOUND 0x4000

class TileMapView : public EndOnFailedCreateProcess {
public:
    TileMapView();
    virtual ~TileMapView() {}
    virtual BOOL TryPassExecuteGate();
    virtual s32 TryPassDrawGate();
    void AdvanceMirrorTransition(s32 a);
    void ToggleMirrorAndBuildScreen(s32 a);
    void EnterRotationState(s32);
    void AdvanceRotationAndStartSound(s32);
    void ApproachZeroOffsets(s32 a);
    void StartMirrorTransitionIfChanged(s32 a);
    void RequestEndAllOfKind(s32 a);
    u16 ReplaceTileValue(u16 a, u16 b, u16 c, s32 d);
    void MoveReactiveObjectsToMirroredScroll(s32 a);
    void AddRegionPart(RegionPartBounds *a, s32 b, u8 c, u8 d, u8 e);
    void AddRegionPartEntry(RegionPartBounds *a, u8 b, u8 c);
    void ActivateRegionPartAtPlayer(Vector *a, u8 b);
    void UpdateActiveRegionPart(Vector *a, u8 b);
    void MovePlayerToRegionPart(s32 a);
    void ResetBgWaves(s32 a);
    void ResetBg3LineScroll(s32 a, u16 b);
    void ResetBg1LineScroll(s32 a, u16 b);
    void ClearAttributeRectsAndLimits();
    s32 Approach(s32 b, s32 c, s32 d);
    s32 ApproachZero(s32 b, s32 c);
    void StoreScrollLimit(s32 b, u32 c);
    void ApplyRectsAndRefreshSlots();
    void RefreshBgScrollPositions(s32 b);
    void RefreshShakeOffset(PlaneVector *b);
    void StartShake();
    void RefreshScaledScroll(s32 b);
    void RefreshViewSize(s32 b);
    void RefreshViewMatrix(s32 b);
    void RefreshViewCenter(Vector *b, u16 c);
    void StartScrollCatchUp(s32 b);
    BOOL TryCompleteHandshake();
    void RestoreTilePagesFromBackup();
    void AdvanceTileWriteTimers();
    void ResetBg3Layer(s32 b);
    void ResetSlotScreen(s32 b);
    void ResetBg1Layer(s32 b);
    void DrawQuadGrid(s32 b);
    void AdvanceFlagFadeImagesAndBg3Cycle();
    void UpdateSlotScroll(Vector *b, Vector *c, u8 d);
    s32 AdvanceVerticalFollowScroll(ViewTransform *b, s32 c, s32 d);
    void ApproachFollowOffsets(s32 b);
    s32 AdvanceVerticalCatchUp(s32 b, s32 c);
    s32 AdvanceHorizontalCatchUp(s32 b, s32 c, s32 d);
    void AdvanceHorizontalLead(s32 b, Vector *c, s32 d);
    void AdvanceKeyScrollOffset(s32 b);
    void AdvanceGlobalTimer();
    void ResetSlot(Vector *b, s32 c, BOOL d);
    void SetupRectRecordScroll(s32 b);
    void SetAllDisplayLayers(u32 b);
    void LoadBg1AndBg3ScreenData();
    s32 GetPathOffsetHorizontal(s32 a);
    void AdvancePathScroll(ViewTransform *a, Vector *b, Vector *c, s32 d);
    void AdvanceToNextPathPointIfReached(Vector *a, s32 b);
    void StartPathScroll(u32 a, u16 b);
    void StartScrollCatchUpAndClearOffsets(s32 a);
    BOOL IsPathPointReachedVertically(s32 a);
    BOOL IsPathPointReachedHorizontally(s32 a);
    void AdvancePathOffsetVertical(s32 a);
    void AdvancePathOffsetHorizontal(s32 a);
    void AdvanceToNextPathPoint(Vector *a, s32 b);
    void CycleFourBgPalettes(void);
    void CycleTwoBgPalettes(void);
    void CycleThemeTileImages(void);
    void CycleBg3FourTileImages(void);
    void RefreshAlternateImage(void);
    void RefreshAlternateImagePair(void);
    void AdvanceBg3ImageSequence(void);
    void CycleBg1FourTileImages(void);
    void CycleBg3ThreeTileImageSet(void);
    void CycleIndexEveryEightCalls(void);
    void CycleBg1SixTileImageSet(void);
    void CycleBg1ThreeTileImageSetHigh(void);
    void CycleBg3FiveTileImageSet(void);
    void CycleBg1FiveTileImageSet(void);
    void CycleBg2SixTileImages(void);
    void CycleBg1ThreeTileImageSetLow(void);
    void CycleBg1FourTileImageSet(void);
    void UpdateVerticalScroll(ViewTransform *a, Vector *b, s32 c);
    void UpdateHorizontalScroll(ViewTransform *a, Vector *b, Vector *c, s32 d);
    void CycleBg2TenTileImages();
    void CycleBg2QuarterTileImages();
    void CycleBg2HoldTileImages();
    void func_ov000_020b8184();
    void CopyBg2FrameImages(s32 b);
    void InsertSortedScrollEdge(s32 b, s32 c, u8 d, s32 e);
    void RefreshBg3ParallaxAndSwapHalves(s32 b);
    s32 ClampVerticalScrollToBounds(ViewTransform *b, s32 c, s32 d);
    s32 ClampHorizontalScrollToBounds(ViewTransform *b, s32 c, s32 d);
    void RefreshBg1HorizontalAutoScroll(s32 b);
    void RefreshBg1HorizontalParallax(s32 b);
    void LoadThemeFilesAndResetBg3Sequence(u32 b);
    void FreeBuffersAndLoadBgPalettes();
    void SetupPaletteCyclesAndModeForIndex(u16 b);
    void LoadBgCharFiles();
    void UpdateScrollBounds(s32 a, s32 b, u32 c, s32 d);
    void AddAttributeRect(AttributeRect *b, s32 c, u32 d, u32 e);
    u8 InsertEmptyAttributeRect(AttributeRect *b, u32 c, u32 d);
    void ApproachBottomScrollBound(TilePointRecord *b, s32 c, u32 d, s32 e);
    void ApproachTopScrollBound(TilePointRecord *b, s32 c, u32 d, s32 e);
    void RefreshPointAttribute(TilePointRecord *b);
    s32 ComputeValueTowardTarget(s32 b, s32 c, s32 d);
    void SuspendOrResumeMinVerticalTarget(u32 b);
    u32 GetAttributePageIndex(u16 b, u16 c);
    void StopOrResetDmaChannels();
    void StepPointWhileProbeZeroThenOne(TilePointRecord *b, s32 c, s32 d, s32 e, s32 f);
    u32 ProbeTilePointShape(TilePointRecord *b);
    void ApplyAttributeRect(AttributeRect *b);
    void ApplyAttributeRectBottomEdge(AttributeRect *b);
    void ApplyAttributeRectTopEdge(AttributeRect *b);
    void StoreAttributeColumn(u16 b, u16 c, u16 d, u16 e);
    u32 GetOrCreateAttributePage(u16 b, u16 c);
    void InitAttributePageIndices();
    void CopyTileRegion(u16 b, u16 c, u16 d, u16 e);
    void AddScrollZone(ScrollZone *b, u32 c);
    void RefreshZoneOffset(s32 b, s32 c, u32 d);
    u16 FindScrollZoneIndex(s32 b, s32 c);
    void RefreshBg3FromTopCopyHalves(s32 b);
    void RefreshBg3FromBottomCopyHalves(s32 b);
    void RefreshBg3FromTop(s32 b);
    void RefreshBg3FromBottom(s32 b);
    void TileMapViewRefreshBg3FromTop(s32 b);
    void TileMapViewRefreshBg3FromBottom(s32 b);
    void RefreshQuadGridCells(s32 b);
    void LoadQuadGridResources();
    BOOL IsTileChanged(u16 b, u16 c);
    void RefreshTileFlags(u32 b);
    u32 ComputeTileFlagsForListedTiles(u32 b, u32 c);
    u32 ComputeAlternateTileFlags(u32 b);
    u32 ComputeRemappedTileFlags(u32 b, u32 c);
    void CopyColumnToBg2Screen(u16 b, u16 c, u16 d);
    u16 StoreQuadGridValueAndGetTile(u16 b, u16 c, u16 d);
    u16 *GetBg2ScreenEntryPtr(u16 b, u16 c);
    void LoadTileMap();
    void CopyTilePageIndicesLeftToRight();
    void LoadTileFlagTable();
    void FillBg3AndBg2Screens();

    void WriteEntryRow(TileRectWriter *a, s32 *b, s32 c);
    void StoreDecodedTile(TileRectWriter *a);
    void ReadTileEntry(TileRectWriter *a, s32 b);
    void GetOrCreateTilePage(TileRectWriter *a);
    void LoadTileMapFiles(u32 b);
    void WriteRectFromRowEntries(TileRectWriter *a);
    void WriteRectFromBlocks(TileRectWriter *a);
    void ReplaceFlaggedTileValue(TileRectWriter *a, u32 c);
    void ReplaceFourHighTileValuesAtRandom(TileRectWriter *a);
    void ReplaceFourTileValuesAtRandom(TileRectWriter *a);
    void ReplaceThreeTileValuesAtRandom(TileRectWriter *a);
    void func_ov000_020b5810(TileRectWriter *a);
    void func_ov000_020b585c(TileRectWriter *a);
    void ReplaceSixAndHighTileValuesAtRandom(TileRectWriter *a);
    void ReplaceSixTileValuesAtRandom(TileRectWriter *a);

    BOOL UpdateStuckWatch();
    void LoadFilesAndUploadBgPalettes();
    void SetGraphicsModeAndBgControl();
    void QueueTileWriteWithTimer(u32 b, u16 c, u16 d);
    void ApplyPendingScreenChanges();
    s32 GetTileFlagsForSlot(u16 b, u16 c, s32 d);
    void MarkTileChanged(u16 b, u16 c);
    void CopyRowToBg2Screen(u16 b, u16 c);
    u8 GetTilePageIndex(u16 b, u16 c);
    void AdvanceHorizontalToTarget(Vector *b, s32 c);
    void AdvanceBg2ImagePhases();
    void WriteBlockAt(TileRectWriter *a, s32 b, s32 c, TileEntryBlock *d);
    void RefreshBg1FromTopAndBg1Control(s32 b);
    void RefreshBg1FromBottomAndBg1Control(s32 b);
    void RefreshBg1FromTop(s32 b);
    void RefreshBg1FromBottom(s32 b);
    void TileMapViewRefreshBg1FromTop(s32 b);
    void TileMapViewRefreshBg1FromBottom(s32 b);
    void AdvanceBg2ScreenFillAndLineScroll(s32 b);
    void AdvanceFilledBottom(s32 b);
    void AdvanceFilledTop(s32 b);
    void AdvanceFilledLeftByRegion(s32 b, u16 c);
    void AdvanceFilledRightByRegion(s32 b, u16 c);
    void AdvanceFilledLeftWithWrapMask(s32 b, u16 c);
    void AdvanceFilledRightWithWrapMask(s32 b, u16 c);
    void RefreshLineScrollBuffers(s32 b);
    void WriteTileValueFromTable(u16 b, u16 c, u16 d, s32 e);

    /* 05c */ s32 mPrevScale[2];
    /* 064 */ u8 mTilePageIndices[0x200];
    /* 264 */ u8 mAttributePageIndices[0x200];
    /* 464 */ u16 mNextTilePageIndex;
    /* 466 */ u16 mNextAttributePageIndex;
    /* 468 */ u16 mFilledLeft;
    /* 46a */ u16 mFilledRight;
    /* 46c */ u16 mFilledTop;
    /* 46e */ u16 mFilledBottom;
    /* 470 */ u16 mWrapMask;
    /* 472 */ u16 mLeftFillSourceColumn;
    /* 474 */ u16 mRightFillSourceColumn;
    /* 476 */ u16 mUnk_476;
    /* 478 */ u8 mRegionIndex[2];
    /* 47a */ u8 pad_47a[2];
    /* 47c */ BgLayer mBg1Layers[2];
    /* 494 */ Unk020af0ccB mBg2Screens[2];
    /* 4ac */ BgLayer mBg3Layers[2];
    /* 4c4 */ u16 mShownCycleFrame;
    /* 4c6 */ u16 mShownQuarterFrame;
    /* 4c8 */ u8 mBg2CopyFlags;
    /* 4c9 */ u8 pad_4c9;
    /* 4ca */ u16 mShownHoldFrame;
    /* 4cc */ u16 mUnk_4cc;
    /* 4ce */ u16 mBg2TenIndex;
    /* 4d0 */ u16 mBg2TenCount;
    /* 4d2 */ u16 mImageSetIndex;
    /* 4d4 */ u16 mImageSetFrames;
    /* 4d6 */ u16 mBg2SixIndex;
    /* 4d8 */ u16 mBg2SixFrames;
    /* 4da */ u8 pad_4da[0x4de - 0x4da];
    /* 4de */ u16 mTileCycleIndex;
    /* 4e0 */ u16 mTileCycleFrames;
    /* 4e2 */ u16 mBg3SequencePosition;
    /* 4e4 */ u16 mBg3SequenceFrames;
    /* 4e6 */ u16 mBg1FourIndex;
    /* 4e8 */ u16 mBg1FourFrames;
    /* 4ea */ u16 mFirstPaletteIndex;
    /* 4ec */ u16 mFirstPaletteFrames;
    /* 4ee */ u16 mSecondPaletteIndex;
    /* 4f0 */ u16 mSecondPaletteFrames;
    /* 4f2 */ PaletteCycle mPaletteCycles[4];
    /* 502 */ ImageStep mImageSteps[4];
    /* 512 */ u8 pad_512[2];
    /* 514 */ s32 mFirstPhase;
    /* 518 */ u16 mFirstImageIndex;
    /* 51a */ u8 pad_51a[2];
    /* 51c */ s32 mSecondPhase;
    /* 520 */ u16 mSecondImageIndex;
    /* 522 */ u8 pad_522[2];
    /* 524 */ s32 mPhasePerCall;
    /* 528 */ u16 mUnk_528;
    /* 52a */ u8 mLastFlagBits;
    /* 52b */ u8 mFadingFlagBits;
    /* 52c */ u8 mAlternatePairLatch;
    /* 52d */ u8 mAlternateImageLatch;
    /* 52e */ u8 pad_52e[2];
    /* 530 */ s32 mTileFlags;
    /* 534 */ s32 mUnk_534[2];
    /* 53c */ s32 mUnk_53c[2];
    /* 544 */ s32 mUnk_544[2][2];
    /* 554 */ s32 mUnk_554[2][2];
    /* 564 */ s32 mKeyScrollOffset[2];
    /* 56c */ s32 mKeyScrollRamp[2];
    /* 574 */ s32 mUnk_574[2];
    /* 57c */ s32 mBottomBound[2];
    /* 584 */ s32 mPrevTopTarget[2];
    /* 58c */ s32 mPrevBottomTarget[2];
    /* 594 */ s32 mPrevLeftTarget[2];
    /* 59c */ s32 mPrevRightTarget[2];
    /* 5a4 */ s32 mUnk_5a4[2];
    /* 5ac */ s32 mHorizontalLead[2];
    /* 5b4 */ s32 mPrevLeadPosition[2];
    /* 5bc */ u16 mHorizontalLeadPixels[2];
    /* 5c0 */ PathScroll mPathScroll[2];
    /* 638 */ Unk020b16a0D mBg1Wave[2];
    /* 658 */ Unk020b16a0D mBg3Wave[2];
    /* 678 */ s32 mBg1LineOffsets[2][4];
    /* 698 */ s32 mBg3LineOffsets[2][4];
    /* 6b8 */ Unk020bbbdcK mTileWriteRecords[64];
    /* 8b8 */ u16 mTileWriteRecordIndex;
    /* 8ba */ u8 pad_8ba[2];
    /* 8bc */ Unk020af0ccA mPendingScreenWrites[64];
    /* bbc */ QuadGrid mQuadGrid;
    /* 19d8 */ AttributeRect mAttributeRects[16][4][16];
    /* 71d8 */ s32 mBg1ParallaxLimit[2];
    /* 71e0 */ s32 mBg3ParallaxLimit[2];
    /* 71e8 */ s32 mLastLeftBoundOverrides[2];
    /* 71f0 */ Unk020bbbdcI mScrollCatchUps[2];
    /* 7218 */ s32 mBg1ScreenBlock[2];
    /* 7220 */ s32 mBg3ScreenBlock[2];
    /* 7228 */ u16 mFillOffset[2];
    /* 722c */ u16 mBoundFlags[2];
    /* 7230 */ s32 mLastBottomBoundOverrides[2];
    /* 7238 */ s32 mTimeRemainingAtLastChange[2];
    /* 7240 */ u8 mKeyScrollSoundOn[2];
    /* 7242 */ u8 mHorizontalLimited[2];
    /* 7244 */ VerticalFollow mVerticalFollows[2];
    /* 7294 */ Unk020b7f28A mRegionScrollEdges[16];
    /* 76d4 */ u8 mUnk_76d4[2];
    /* 76d6 */ u8 mUnk_76d6[2];
    /* 76d8 */ ScrollZone mScrollZones[16];
    /* 7818 */ u16 mScrollZoneCount;
    /* 781a */ u8 pad_781a[2];
    /* 781c */ s32 mZoneOffset[2];
    /* 7824 */ RegionRecord mRegionRecords[16];
    /* a864 */ Unk020bbbdcH mSlotViews[2];
    /* a8c4 */ s32 mFollowOffsetOverride[2];
    /* a8cc */ u16 *mMirrorBuffer;
    /* a8d0 */ s32 mMirrorCenterX;
    /* a8d4 */ s32 mMirrorCenterY;
    /* a8d8 */ s32 mMirroredScrollX;
    /* a8dc */ s32 mMirroredScrollY;
    /* a8e0 */ s32 mFrozenScrollX;
    /* a8e4 */ s32 mFrozenScrollY;
    /* a8e8 */ u16 mMirrorWidth;
    /* a8ea */ u16 mRotationAngle;
    /* a8ec */ u8 mTrackedFlagValue;
    /* a8ed */ u8 pad_a8ed[3];
    /* a8f0 */ u8 mBg3HalvesSwapped[2];
    /* a8f2 */ u8 pad_a8f2[2];
    /* a8f4 */ Unk020bbbdcJ mScrollLimits[2];
    /* a91c */ s32 mAutoScrollSpeed[2];
    /* a924 */ s32 mUnk_a924[2];
    /* a92c */ s32 mAutoScrollOffset[2];
    /* a934 */ s32 mUnk_a934[2];
    /* a93c */ Unk020ac7bcB mShake;
};

#define ZOOM_STATE_EDGE 1
#define ZOOM_STATE_TO_NORMAL 2
#define ZOOM_STATE_TO_TARGET 3
extern s32 gZoomState;
extern u8 data_020391e8[];
