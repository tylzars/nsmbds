#pragma once

#include "types.h"
#include "ov000/code_020c4608.h"
#include "ov000/tile_contact_find.h"
#include "ov010/unk_types.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020b063c.h"
#include "main/second_startup_screen.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "ov000/code_020af0cc.h"

struct RegionScrollEdges {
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

// Values of the limitKind argument of TileMapView::StoreScrollLimit: the limit that is stored.
#define SCROLL_LIMIT_KIND_RIGHT 0
#define SCROLL_LIMIT_KIND_LEFT 1
#define SCROLL_LIMIT_KIND_BOTTOM 2
#define SCROLL_LIMIT_KIND_TOP 3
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
    /* 0x38 */ u8 mPathCodeNibble;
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
extern u16 gTileMapViewTileValueTable[];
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
#define ATTRIBUTE_RECT_FLAG_BOUND_GATED 8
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
#define BG2_SCREEN_INDEX_MIRRORED 0xff00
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
    void AdvanceMirrorTransition(s32 slotIndex);
    void ToggleMirrorAndBuildScreen(s32 slotIndex);
    void EnterRotationState(s32);
    void AdvanceRotationAndStartSound(s32);
    void ApproachZeroOffsets(s32 slotIndex);
    void StartMirrorTransitionIfChanged(s32 slotIndex);
    void RequestEndAllOfKind(s32 kind);
    u16 ReplaceTileValue(u16 pixelX, u16 pixelY, u16 tileValue, s32 slotIndex);
    void MoveReactiveObjectsToMirroredScroll(s32 slot);
    void AddRegionPart(RegionPartBounds *bounds, s32 destinationPosX, u8 recordIndex, u8 extendsLeft, u8 partIndex);
    void AddRegionPartEntry(RegionPartBounds *bounds, u8 recordIndex, u8 partIndex);
    void ActivateRegionPartAtPlayer(Vector *playerPos, u8 slot);
    void UpdateActiveRegionPart(Vector *playerPos, u8 slot);
    void MovePlayerToRegionPart(s32 slot);
    void ResetBgWaves(s32 slot);
    void ResetBg3LineScroll(s32 slot, u16 screenIndex);
    void ResetBg1LineScroll(s32 slot, u16 screenIndex);
    void ClearAttributeRectsAndLimits();
    s32 Approach(s32 value, s32 target, s32 step);
    s32 ApproachZero(s32 value, s32 step);
    void StoreScrollLimit(s32 limit, u32 limitKind);
    void ApplyRectsAndRefreshSlots();
    void RefreshBgScrollPositions(s32 slotIndex);
    void RefreshShakeOffset(PlaneVector *offset);
    void StartShake();
    void RefreshScaledScroll(s32 slotIndex);
    void RefreshViewSize(s32 slotIndex);
    void RefreshViewMatrix(s32 slotIndex);
    void RefreshViewCenter(Vector *centerPos, u16 slotIndex);
    void StartScrollCatchUp(s32 slotIndex);
    BOOL TryCompleteHandshake();
    void RestoreTilePagesFromBackup();
    void AdvanceTileWriteTimers();
    void ResetBg3Layer(s32 slotIndex);
    void ResetSlotScreen(s32 slotIndex);
    void ResetBg1Layer(s32 slotIndex);
    void DrawQuadGrid(s32 slotIndex);
    void AdvanceFlagFadeImagesAndBg3Cycle();
    void UpdateSlotScroll(Vector *position, Vector *velocity, u8 slotIndex);
    s32 AdvanceVerticalFollowScroll(ViewTransform *viewTransform, s32 target, s32 slotIndex);
    void ApproachFollowOffsets(s32 slotIndex);
    s32 AdvanceVerticalCatchUp(s32 scroll, s32 slotIndex);
    s32 AdvanceHorizontalCatchUp(s32 scroll, s32 position, s32 slotIndex);
    void AdvanceHorizontalLead(s32 position, Vector *velocity, s32 slotIndex);
    void AdvanceKeyScrollOffset(s32 slotIndex);
    void AdvanceGlobalTimer();
    void ResetSlot(Vector *position, s32 slot, BOOL isInitOnCreate);
    void SetupRectRecordScroll(s32 slot);
    void SetAllDisplayLayers(u32 unusedBackgroundId);
    void LoadBg1AndBg3ScreenData();
    s32 GetPathOffsetHorizontal(s32 slot);
    void AdvancePathScroll(ViewTransform *viewTransform, Vector *position, Vector *velocity, s32 slot);
    void AdvanceToNextPathPointIfReached(Vector *position, s32 slot);
    void StartPathScroll(u32 pathCode, u16 rectId);
    void StartScrollCatchUpAndClearOffsets(s32 slotIndex);
    BOOL IsPathPointReachedVertically(s32 slot);
    BOOL IsPathPointReachedHorizontally(s32 slot);
    void AdvancePathOffsetVertical(s32 slot);
    void AdvancePathOffsetHorizontal(s32 slot);
    void AdvanceToNextPathPoint(Vector *position, s32 slot);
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
    void UpdateVerticalScroll(ViewTransform *viewTransform, Vector *position, s32 slotIndex);
    void UpdateHorizontalScroll(ViewTransform *viewTransform, Vector *velocity, Vector *position, s32 slotIndex);
    void CycleBg2TenTileImages();
    void CycleBg2QuarterTileImages();
    void CycleBg2HoldTileImages();
    void CopyBg2BlockImagesByTimerParity();
    void CopyBg2FrameImages(s32 frameIndex);
    void InsertSortedScrollEdge(s32 edge, s32 isLeft, u8 regionIndex, s32 slotIndex);
    void RefreshBg3ParallaxAndSwapHalves(s32 slotIndex);
    s32 ClampVerticalScrollToBounds(ViewTransform *viewTransform, s32 scroll, s32 slotIndex);
    s32 ClampHorizontalScrollToBounds(ViewTransform *viewTransform, s32 scroll, s32 slotIndex);
    void RefreshBg1HorizontalAutoScroll(s32 slotIndex);
    void RefreshBg1HorizontalParallax(s32 slotIndex);
    void LoadThemeFilesAndResetBg3Sequence(u32 backgroundId);
    void FreeBuffersAndLoadBgPalettes();
    void SetupPaletteCyclesAndModeForIndex(u16 paletteIndex);
    void LoadBgCharFiles();
    void UpdateScrollBounds(s32 xPosition, s32 yPosition, u32 slot, s32 loopUntilReached);
    void AddAttributeRect(AttributeRect *rect, s32 containingRectId, u32 partKind, u32 listIndex);
    u8 InsertEmptyAttributeRect(AttributeRect *rect, u32 listIndex, u32 containingRectId);
    void ApproachBottomScrollBound(TilePointRecord *pointRecord, s32 perCall, u32 slot, s32 loopUntilReached);
    void ApproachTopScrollBound(TilePointRecord *pointRecord, s32 perCall, u32 slot, s32 loopUntilReached);
    void RefreshPointAttribute(TilePointRecord *pointRecord);
    s32 ComputeValueTowardTarget(s32 current, s32 target, s32 perCall);
    void SuspendOrResumeMinVerticalTarget(u32 slot);
    u32 GetAttributePageIndex(u16 xPosition, u16 yPosition);
    void StopOrResetDmaChannels();
    static Bg3ScreenFn SetAllDisplayLayersForScreen47Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen34Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen72Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen57Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen33Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen51Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen66Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen63Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen7Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen65Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen74Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen38Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen75Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex13Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex33Func();
    static RandomTileValueFn ReplaceTileValueFromSixAndFourTableAtRandomForTableIndex66Func();
    static TileMapViewVoidNoArgFn CycleIndexEveryEightCallsForTableIndex53Func();
    static RandomTileValueFn ReplaceTileValueFromTileMapViewTableAtRandomForTableIndex2Func();
    static TileMapViewIndexFn RefreshBg1FromTopAndBg1ControlFunc();
    static TileMapViewVoidNoArgFn CycleBg1FourTileImagesFunc();
    static RandomTileValueFn ReplaceTileValueFromSixAndFourTableAtRandomForTableIndex60Func();
    static RandomTileValueFn ReplaceFourTileValuesAtRandomForTableIndex25Func();
    static TileMapViewIndexFn RefreshBg3FromTopCopyHalvesFunc();
    static RandomTileValueFn ReplaceFourTileValuesAtRandomForTableIndex24Func();
    static RandomTileValueFn ReplaceTileValueFromSixAndFourTableAtRandomForTableIndex64Func();
    static TileMapViewVoidNoArgFn CycleBg3ThreeTileImageSetFunc();
    static RandomTileValueFn ReplaceThreeTileValuesAtRandomForTableIndex54Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex34Func();
    static TileMapViewIndexFn RefreshBg1FromBottomAndBg1ControlFunc();
    static TileMapViewVoidNoArgFn CycleBg1FiveTileImageSetFunc();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex16Func();
    static TileMapViewIndexFn RefreshBg1FromBottomFunc();
    static TileMapViewIndexFn TileMapViewRefreshBg1FromBottomFunc();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex0Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex50Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex38Func();
    static TileMapViewVoidNoArgFn CycleBg3FiveTileImageSetForScreen45Func();
    static TileMapViewVoidNoArgFn AdvanceFlagFadeImagesAndBg3CycleFunc();
    static TileMapViewVoidNoArgFn AdvanceBg3ImageSequenceForScreen56Func();
    static TileMapViewIndexFn TileMapViewRefreshBg3FromTopFunc();
    static TileMapViewVoidNoArgFn CycleBg1SixTileImageSetFunc();
    static TileMapViewVoidNoArgFn CycleBg3FourTileImagesFunc();
    static RandomTileValueFn ReplaceTileValueFromTileMapViewTableAtRandomForTableIndex52Func();
    static TileMapViewVoidNoArgFn CycleBg3FiveTileImageSetForScreen41Func();
    static RandomTileValueFn ReplaceTileValueFromSixAndFourTableAtRandomForTableIndex9Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex8Func();
    static RandomTileValueFn ReplaceTileValueFromTileMapViewTableAtRandomForTableIndex57Func();
    static TileMapViewVoidNoArgFn CycleFourBgPalettesForHandler1Func();
    static RandomTileValueFn ReplaceTileValueFromTileMapViewTableAtRandomForTableIndex6Func();
    static RandomTileValueFn ReplaceSixAndHighTileValuesAtRandomForTableIndex36Func();
    static TileMapViewVoidNoArgFn CycleIndexEveryEightCallsForTableIndex20Func();
    static TileMapViewVoidNoArgFn AdvanceBg2ImagePhasesFunc();
    static TileMapViewVoidNoArgFn CycleBg2SixTileImagesFunc();
    static TileMapViewIndexFn TileMapViewRefreshBg3FromBottomFunc();
    static RandomTileValueFn ReplaceSixAndHighTileValuesAtRandomForTableIndex3Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex31Func();
    static TileMapViewIndexFn RefreshBg1FromTopFunc();
    static RandomTileValueFn ReplaceSixAndHighTileValuesAtRandomForTableIndex73Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex75Func();
    static TileMapViewVoidNoArgFn CycleBg1ThreeTileImageSetLowForScreen58Func();
    static TileMapViewVoidNoArgFn CycleTwoBgPalettesFunc();
    static TileMapViewVoidNoArgFn AdvanceBg3ImageSequenceForScreen16Func();
    static RandomTileValueFn ReplaceTileValueFromTileMapViewTableAtRandomForTableIndex53Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex12Func();
    static TileMapViewVoidNoArgFn CycleFourBgPalettesForHandler2Func();
    static TileMapViewIndexFn ApproachZeroOffsetsFunc();
    static TileMapViewIndexFn ToggleMirrorAndBuildScreenFunc();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex56Func();
    static TileMapViewIndexFn AdvanceRotationAndStartSoundFunc();
    static RandomTileValueFn ReplaceTileValueFromSixAndFourTableAtRandomForTableIndex48Func();
    static RandomTileValueFn ReplaceFourHighTileValuesAtRandomForTableIndex17Func();
    static TileMapViewVoidNoArgFn AdvanceBg3ImageSequenceForScreen15Func();
    static TileMapViewVoidNoArgFn CycleIndexEveryEightCallsForTableIndex2Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex40Func();
    static TileMapViewIndexFn StartMirrorTransitionIfChangedFunc();
    static TileMapViewVoidNoArgFn CycleBg1ThreeTileImageSetHighForScreen39Func();
    static RandomTileValueFn ReplaceFourHighTileValuesAtRandomForTableIndex28Func();
    static TileMapViewIndexFn EnterRotationStateFunc();
    static RandomTileValueFn ReplaceFourHighTileValuesAtRandomForTableIndex26Func();
    static TileMapViewVoidNoArgFn CycleIndexEveryEightCallsForTableIndex52Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex37Func();
    static TileMapViewVoidNoArgFn CycleIndexEveryEightCallsForTableIndex47Func();
    static TileMapViewIndexFn RefreshBg3FromBottomCopyHalvesFunc();
    static TileMapViewIndexFn RefreshBg3FromTopFunc();
    static RandomTileValueFn ReplaceThreeTileValuesAtRandomForTableIndex19Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex14Func();
    static TileMapViewVoidNoArgFn CycleIndexEveryEightCallsForTableIndex6Func();
    static RandomTileValueFn ReplaceThreeTileValuesAtRandomForTableIndex11Func();
    static RandomTileValueFn ReplaceSixAndHighTileValuesAtRandomForTableIndex35Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex27Func();
    static TileMapViewVoidNoArgFn CycleBg1ThreeTileImageSetHighForScreen32Func();
    static TileMapViewIndexFn RefreshBg3FromBottomFunc();
    static TileMapViewIndexFn TileMapViewRefreshBg1FromTopFunc();
    static RandomTileValueFn ReplaceThreeTileValuesAtRandomForTableIndex51Func();
    static TileMapViewVoidNoArgFn CycleBg1ThreeTileImageSetLowForScreen1Func();
    static RandomTileValueFn ReplaceTileValueFromTileMapViewTableAtRandomForTableIndex5Func();
    static RandomTileValueFn ReplaceSixTileValuesAtRandomForTableIndex15Func();
    static RandomTileValueFn ReplaceTileValueFromSixAndFourTableAtRandomForTableIndex10Func();
    static RandomTileValueFn ReplaceTileValueFromSixAndFourTableAtRandomForTableIndex20Func();
    static TileMapViewVoidNoArgFn CycleBg1FourTileImageSetFunc();
    static Bg3ScreenFn SetAllDisplayLayersForScreen71Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen0Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen1Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen2Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen3Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen4Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen5Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen6Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen8Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen9Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen10Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen11Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen12Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen13Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen70Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen44Func();
    static Bg3ScreenFn LoadThemeFilesAndResetBg3SequenceForScreen16Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen17Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen19Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen20Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen21Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen23Func();
    static Bg3ScreenFn LoadThemeFilesAndResetBg3SequenceForScreen24Func();
    static Bg3ScreenFn LoadThemeFilesAndResetBg3SequenceForScreen25Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen26Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen27Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen28Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen29Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen73Func();
    static Bg3ScreenFn LoadThemeFilesAndResetBg3SequenceForScreen15Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen31Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen30Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen68Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen14Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen36Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen37Func();
    static Bg3ScreenFn LoadThemeFilesAndResetBg3SequenceForScreen56Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen46Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen40Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen41Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen42Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen43Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen62Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen45Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen69Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen18Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen48Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen49Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen50Func();
    static Bg3ScreenFn LoadThemeFilesAndResetBg3SequenceForScreen22Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen52Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen53Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen54Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen67Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen55Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen35Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen58Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen59Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen61Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen60Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen39Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen64Func();
    static Bg3ScreenFn SetAllDisplayLayersForScreen32Func();
    void StepPointWhileProbeZeroThenOne(TilePointRecord *pointRecord, s32 stepXWhileZero, s32 stepXWhileOne,
                                        s32 stepYWhileZero, s32 stepYWhileOne);
    u32 ProbeTilePointShape(TilePointRecord *pointRecord);
    void ApplyAttributeRect(AttributeRect *rect);
    void ApplyAttributeRectBottomEdge(AttributeRect *rect);
    void ApplyAttributeRectTopEdge(AttributeRect *rect);
    void StoreAttributeColumn(u16 attribute, u16 top, u16 yPosition, u16 xPosition);
    u32 GetOrCreateAttributePage(u16 xPosition, u16 yPosition);
    void InitAttributePageIndices();
    void CopyTileRegion(u16 destX, u16 destY, u16 sourceX, u16 sourceY);
    void AddScrollZone(ScrollZone *zone, u32 rectId);
    void RefreshZoneOffset(s32 horizontal, s32 vertical, u32 slot);
    u16 FindScrollZoneIndex(s32 horizontal, s32 vertical);
    void RefreshBg3FromTopCopyHalves(s32 slotIndex);
    void RefreshBg3FromBottomCopyHalves(s32 slotIndex);
    void RefreshBg3FromTop(s32 slotIndex);
    void RefreshBg3FromBottom(s32 slotIndex);
    void TileMapViewRefreshBg3FromTop(s32 slotIndex);
    void TileMapViewRefreshBg3FromBottom(s32 slotIndex);
    void RefreshQuadGridCells(s32 slotIndex);
    void LoadQuadGridResources();
    BOOL IsTileChanged(u16 pixelX, u16 pixelY);
    void RefreshTileFlags(u32 tile);
    u32 ComputeTileFlagsForListedTiles(u32 tileFlags, u32 tileOffset);
    u32 ComputeAlternateTileFlags(u32 tileFlags);
    u32 ComputeRemappedTileFlags(u32 tileFlags, u32 tile);
    void CopyColumnToBg2Screen(u16 screenX, u16 pixelY, u16 sourceX);
    u16 StoreQuadGridValueAndGetTile(u16 tile, u16 pixelX, u16 pixelY);
    u16 *GetBg2ScreenEntryPtr(u16 pixelX, u16 pixelY);
    void LoadTileMap();
    void CopyTilePageIndicesLeftToRight();
    void LoadTileFlagTable();
    void FillBg3AndBg2Screens();

    void WriteEntryRow(TileRectWriter *writer, s32 *position, s32 count);
    void StoreDecodedTile(TileRectWriter *writer);
    void ReadTileEntry(TileRectWriter *writer, s32 offset);
    void GetOrCreateTilePage(TileRectWriter *writer);
    void LoadTileMapFiles(u32 fileIndex);
    void WriteRectFromRowEntries(TileRectWriter *writer);
    void WriteRectFromBlocks(TileRectWriter *writer);
    void ReplaceFlaggedTileValue(TileRectWriter *writer, u32 listIndex);
    void ReplaceFourHighTileValuesAtRandom(TileRectWriter *writer);
    void ReplaceFourTileValuesAtRandom(TileRectWriter *writer);
    void ReplaceThreeTileValuesAtRandom(TileRectWriter *writer);
    void ReplaceSixTileValuesAtRandom2(TileRectWriter *writer);
    void ReplaceTileFromViewTableAtRandom(TileRectWriter *writer);
    void ReplaceSixAndHighTileValuesAtRandom(TileRectWriter *writer);
    void ReplaceSixTileValuesAtRandom(TileRectWriter *writer);

    BOOL UpdateStuckWatch();
    void LoadFilesAndUploadBgPalettes();
    void SetGraphicsModeAndBgControl();
    void QueueTileWriteWithTimer(u32 tile, u16 pixelX, u16 pixelY);
    void ApplyPendingScreenChanges();
    s32 GetTileFlagsForSlot(u16 pixelX, u16 pixelY, s32 slotIndex);
    void MarkTileChanged(u16 pixelX, u16 pixelY);
    void CopyRowToBg2Screen(u16 pixelX, u16 pixelY);
    u8 GetTilePageIndex(u16 pixelX, u16 pixelY);
    void AdvanceHorizontalToTarget(Vector *position, s32 slotIndex);
    void AdvanceBg2ImagePhases();
    void WriteBlockAt(TileRectWriter *writer, s32 column, s32 row, TileEntryBlock *blocks);
    void RefreshBg1FromTopAndBg1Control(s32 slotIndex);
    void RefreshBg1FromBottomAndBg1Control(s32 slotIndex);
    void RefreshBg1FromTop(s32 slotIndex);
    void RefreshBg1FromBottom(s32 slotIndex);
    void TileMapViewRefreshBg1FromTop(s32 slotIndex);
    void TileMapViewRefreshBg1FromBottom(s32 slotIndex);
    void AdvanceBg2ScreenFillAndLineScroll(s32 slot);
    void AdvanceFilledBottom(s32 scrollY);
    void AdvanceFilledTop(s32 scrollY);
    void AdvanceFilledLeftByRegion(s32 slot, u16 column);
    void AdvanceFilledRightByRegion(s32 slot, u16 column);
    void AdvanceFilledLeftWithWrapMask(s32 slot, u16 column);
    void AdvanceFilledRightWithWrapMask(s32 slot, u16 column);
    void RefreshLineScrollBuffers(s32 slot);
    void WriteTileValueFromTable(u16 pixelX, u16 pixelY, u16 valueIndex, s32 unusedArg);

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
    /* 494 */ Bg2Screen mBg2Screens[2];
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
    /* 638 */ BgWave mBg1Wave[2];
    /* 658 */ BgWave mBg3Wave[2];
    /* 678 */ s32 mBg1LineOffsets[2][4];
    /* 698 */ s32 mBg3LineOffsets[2][4];
    /* 6b8 */ TileWriteRecord mTileWriteRecords[64];
    /* 8b8 */ u16 mTileWriteRecordIndex;
    /* 8ba */ u8 pad_8ba[2];
    /* 8bc */ PendingScreenWrite mPendingScreenWrites[64];
    /* bbc */ QuadGrid mQuadGrid;
    /* 19d8 */ AttributeRect mAttributeRects[16][4][16];
    /* 71d8 */ s32 mBg1ParallaxLimit[2];
    /* 71e0 */ s32 mBg3ParallaxLimit[2];
    /* 71e8 */ s32 mLastLeftBoundOverrides[2];
    /* 71f0 */ ScrollCatchUp mScrollCatchUps[2];
    /* 7218 */ s32 mBg1ScreenBlock[2];
    /* 7220 */ s32 mBg3ScreenBlock[2];
    /* 7228 */ u16 mFillOffset[2];
    /* 722c */ u16 mBoundFlags[2];
    /* 7230 */ s32 mLastBottomBoundOverrides[2];
    /* 7238 */ s32 mTimeRemainingAtLastChange[2];
    /* 7240 */ u8 mKeyScrollSoundOn[2];
    /* 7242 */ u8 mHorizontalLimited[2];
    /* 7244 */ VerticalFollow mVerticalFollows[2];
    /* 7294 */ RegionScrollEdges mRegionScrollEdges[16];
    /* 76d4 */ u8 mUnk_76d4[2];
    /* 76d6 */ u8 mUnk_76d6[2];
    /* 76d8 */ ScrollZone mScrollZones[16];
    /* 7818 */ u16 mScrollZoneCount;
    /* 781a */ u8 pad_781a[2];
    /* 781c */ s32 mZoneOffset[2];
    /* 7824 */ RegionRecord mRegionRecords[16];
    /* a864 */ SlotView mSlotViews[2];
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
    /* a8f4 */ ScrollLimits mScrollLimits[2];
    /* a91c */ s32 mAutoScrollSpeed[2];
    /* a924 */ s32 mUnk_a924[2];
    /* a92c */ s32 mAutoScrollOffset[2];
    /* a934 */ s32 mUnk_a934[2];
    /* a93c */ TileMapViewShake mShake;
};

#define ZOOM_STATE_EDGE 1
#define ZOOM_STATE_TO_NORMAL 2
#define ZOOM_STATE_TO_TARGET 3
extern s32 gZoomState;
extern u8 data_020391e8[];
