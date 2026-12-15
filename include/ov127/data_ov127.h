#pragma once

#include "types.h"
#include "main/sub_oam_entries.h"

typedef struct UpperEntryRecord {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mEndMarker;
} UpperEntryRecord;

typedef struct ImageEntryLists {
    /* 00 */ void *mFirstFrameEntries;
    /* 04 */ void *mSecondFrameEntries;
    /* 08 */ void *mThirdFrameEntries;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ void *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ void *mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ void *mUnk_34;
    /* 38 */ void *mUnk_38;
    /* 3c */ void *mUnk_3c;
    /* 40 */ void *mUnk_40;
    /* 44 */ void *mUnk_44;
    /* 48 */ void *mUnk_48;
    /* 4c */ void *mUnk_4c;
    /* 50 */ void *mUnk_50;
    /* 54 */ void *mUnk_54;
    /* 58 */ void *mUnk_58;
    /* 5c */ void *mOpponentFirstFrameEntries;
    /* 60 */ void *mOpponentSecondFrameEntries;
    /* 64 */ void *mOpponentThirdFrameEntries;
    /* 68 */ void *mUnk_68;
    /* 6c */ void *mUnk_6c;
    /* 70 */ void *mUnk_70;
    /* 74 */ void *mUnk_74;
    /* 78 */ void *mUnk_78;
    /* 7c */ void *mUnk_7c;
    /* 80 */ void *mUnk_80;
    /* 84 */ void *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ void *mUnk_8c;
    /* 90 */ void *mUnk_90;
    /* 94 */ void *mUnk_94;
    /* 98 */ void *mUnk_98;
    /* 9c */ void *mUnk_9c;
    /* a0 */ void *mUnk_a0;
    /* a4 */ void *mUnk_a4;
    /* a8 */ void *mUnk_a8;
    /* ac */ void *mUnk_ac;
    /* b0 */ void *mUnk_b0;
    /* b4 */ void *mUnk_b4;
} ImageEntryLists;

typedef struct ConfirmButtonEntries {
    /* 00 */ void *mNotAllDiceHomeEntries;
    /* 04 */ void *mAllDiceHomeEntries;
} ConfirmButtonEntries;

typedef struct CellZeroEntries {
    /* 00 */ void *mStillEntries;
    /* 04 */ void *mSecondFrameEntries;
    /* 08 */ void *mThirdFrameEntries;
} CellZeroEntries;

typedef struct CellOneEntries {
    /* 00 */ void *mStillEntries;
    /* 04 */ void *mSecondFrameEntries;
    /* 08 */ void *mThirdFrameEntries;
} CellOneEntries;

typedef struct ChainHeadShrinkEntries {
    /* 00 */ void *mHeadMoveShrinkEntries;
    /* 04 */ void *mHeadReactionShrinkEntries;
} ChainHeadShrinkEntries;

typedef struct RisingGainEntries {
    /* 00 */ void *mRiseFirstEntries;
    /* 04 */ void *mRiseSecondEntries;
    /* 08 */ void *mPressedFirstEntries;
    /* 0c */ void *mPressedSecondEntries;
} RisingGainEntries;

typedef struct RisingPenaltyEntries {
    /* 00 */ void *mRiseFirstEntries;
    /* 04 */ void *mRiseSecondEntries;
    /* 08 */ void *mRiseThirdEntries;
    /* 0c */ void *mRiseFourthEntries;
    /* 10 */ void *mPressedFirstEntries;
    /* 14 */ void *mPressedSecondEntries;
    /* 18 */ void *mPressedThirdEntries;
    /* 1c */ void *mPressedFourthEntries;
} RisingPenaltyEntries;

struct FrameSequenceRow;
struct FrameSequenceTable;

extern s32 gParticleEntryList4[];
extern s32 gParticleEntryList3[];
extern s32 gParticleEntryList2[];
extern s32 gParticleEntryList1[];
extern s32 gParticleEntryList0[];
extern void *gParticleEntryLists[];

extern OamSourceEntry *gButtonEntryLists[];
extern OamSourceEntry gNonTitleButtonUnpressedEntries[];
extern OamSourceEntry gTitleButtonPressedEntries[];
extern OamSourceEntry gNonTitleButtonPressedEntries[];
extern OamSourceEntry gTitleButtonUnpressedEntries[];

extern OamSourceEntry *gKindEntryList40;
extern OamSourceEntry *gKindEntryList8;
extern OamSourceEntry *gKindEntryList26;
extern OamSourceEntry *gKindEntryList2;
extern OamSourceEntry *gKindEntryList12;
extern OamSourceEntry *gKindEntryList20;
extern OamSourceEntry *gKindEntryList44;
extern OamSourceEntry *gKindEntryList45;
extern OamSourceEntry *gKindEntryList24;
extern OamSourceEntry *gKindEntryList39;
extern OamSourceEntry *gKindEntryList41;
extern OamSourceEntry *gKindEntryList42;
extern OamSourceEntry *gKindEntryList5;
extern OamSourceEntry *gKindEntryList21;
extern OamSourceEntry *gKindEntryList6;
extern OamSourceEntry *gKindEntryList13;
extern OamSourceEntry *gKindEntryList10;
extern OamSourceEntry *gKindEntryList27;
extern OamSourceEntry *gKindEntryList3;
extern OamSourceEntry *gKindEntryList14;
extern OamSourceEntry *gKindEntryList7;
extern OamSourceEntry *gKindEntryList22;
extern OamSourceEntry *gKindEntryList11;
extern OamSourceEntry *gKindEntryList15;
extern OamSourceEntry *gKindEntryList18;
extern OamSourceEntry *gKindEntryList4;
extern OamSourceEntry *gKindEntryList23;
extern OamSourceEntry *gKindEntryList9;
extern OamSourceEntry *gKindEntryList19;
extern OamSourceEntry *gKindEntryList43;
extern OamSourceEntry *gKindEntryList16;
extern OamSourceEntry *gKindEntryList25;
extern OamSourceEntry *gKindEntryList17;
extern OamSourceEntry gKind21Entries[];
extern OamSourceEntry gPlayerTrailingEntries[];
extern OamSourceEntry gAfterPlayerEntries[];
extern OamSourceEntry gKind22Entries[];
extern OamSourceEntry gKind35Entries[];
extern OamSourceEntry gKind37Entries[];
extern OamSourceEntry gKind36Entries[];
extern OamSourceEntry gKind38Entries[];
extern OamSourceEntry gPlayerIndex0Entries[];
extern OamSourceEntry gPlayerCountOneOrLessEntries[];
extern OamSourceEntry gPlayerCountAboveOneEntries[];
extern OamSourceEntry gKind26Entries[];
extern OamSourceEntry gKind32Entries[];
extern OamSourceEntry gKind33Entries[];
extern OamSourceEntry gKind34Entries[];
extern OamSourceEntry *gKindsAfterParticipantEntryLists[];
extern OamSourceEntry gKind18Entries[];
extern OamSourceEntry gOtherParticipant3Entries[];
extern OamSourceEntry gKind23Entries[];
extern OamSourceEntry gKind39Entries[];
extern OamSourceEntry gKind27Entries[];

extern OamSourceEntry *gOwnParticipantEntryLists[];
extern OamSourceEntry *gOtherParticipantEntryLists[];
extern OamSourceEntry gPlayerIndex1Entries[];
extern OamSourceEntry gPlayerIndex2Entries[];
extern OamSourceEntry gPlayerIndex3Entries[];
extern OamSourceEntry gKind12Entries[];
extern OamSourceEntry gOtherParticipantEntryList0[];
extern OamSourceEntry *gPlayerEntryLists[];
extern OamSourceEntry gKind2Entries[];
extern OamSourceEntry gKind4Entries[];
extern OamSourceEntry gKind17Entries[];
extern OamSourceEntry gOtherParticipantEntryList1[];
extern OamSourceEntry gOtherParticipantEntryList2[];
extern OamSourceEntry gOwnParticipantEntryList0[];
extern OamSourceEntry gKind13Entries[];
extern OamSourceEntry gOwnParticipantEntryList1[];
extern OamSourceEntry gKind40Entries[];
extern OamSourceEntry gOwnParticipantEntryList2[];
extern OamSourceEntry gOwnParticipantEntryList3[];
extern OamSourceEntry gKind25Entries[];
extern OamSourceEntry gKind3Entries[];
extern OamSourceEntry gKind14Entries[];
extern OamSourceEntry gKind41Entries[];
extern OamSourceEntry gKind11Entries[];
extern OamSourceEntry gKind24Entries[];
extern OamSourceEntry gKind9Entries[];
extern OamSourceEntry gKind10Entries[];
extern OamSourceEntry gKind16Entries[];
extern OamSourceEntry gKind6Entries[];
extern OamSourceEntry gKind15Entries[];
extern OamSourceEntry gKind42Entries[];
extern OamSourceEntry gKind44Entries[];
extern OamSourceEntry gKind45Entries[];
extern OamSourceEntry gKind20Entries[];
extern OamSourceEntry gKind8Entries[];
extern OamSourceEntry gKind43Entries[];
extern OamSourceEntry gKind7Entries[];
extern OamSourceEntry gKind5Entries[];
extern OamSourceEntry gKind19Entries[];

extern s32 gImageOpponentThirdFrameEntries[];
extern s32 gImageThirdFrameEntries[];
extern s32 gImageSecondFrameEntries[];
extern s32 gImageFirstFrameEntries[];
extern s32 gImageOpponentFirstFrameEntries[];
extern s32 gImageOpponentSecondFrameEntries[];
extern s32 gImageEntryList43[];
extern s32 gImageEntryList37[];
extern s32 gImageEntryList26[];
extern s32 gImageEntryList36[];
extern s32 gImageEntryList35[];
extern s32 gImageEntryList38[];
extern s32 gImageEntryList44[];
extern s32 gImageEntryList39[];
extern s32 gImageEntryList29[];
extern s32 gImageEntryList30[];
extern s32 gImageEntryList40[];
extern s32 gImageEntryList28[];
extern s32 gImageEntryList27[];
extern s32 gImageEntryList45[];
extern s32 gImageEntryList31[];
extern s32 gImageEntryList32[];
extern s32 gImageEntryList41[];
extern s32 gImageEntryList22[];
extern s32 gImageEntryList21[];
extern s32 gImageEntryList20[];
extern s32 gImageEntryList19[];
extern s32 gImageEntryList15[];
extern s32 gImageEntryList16[];
extern s32 gImageEntryList33[];
extern s32 gImageEntryList17[];
extern s32 gImageEntryList14[];
extern s32 gImageEntryList13[];
extern s32 gImageEntryList12[];
extern s32 gImageEntryList11[];
extern s32 gImageEntryList10[];
extern s32 gImageEntryList9[];
extern s32 gImageEntryList8[];
extern s32 gImageEntryList7[];
extern s32 gImageEntryList6[];
extern s32 gImageEntryList5[];
extern s32 gImageEntryList4[];
extern s32 gImageEntryList3[];
extern s32 gImageEntryList18[];
extern s32 gImageEntryList34[];
extern s32 gImageEntryList42[];
extern ImageEntryLists gImageEntryLists;

extern s32 gUsedSlots0Entries[];
extern s32 gUsedSlots1Entries[];
extern void *gUsedSlotsEntries[];
extern s32 gUsedSlots2Entries[];

extern void *gRoamerTrapMarkerEntriesPointer;
extern s32 gRoamerTrapMarkerEntries[];
extern void *gOddCycleActorFrames[];
extern s32 gOddCycleActorFrame2[];
extern s32 gOddCycleActorFrame1[];
extern s32 gOddCycleActorFrame3[];
extern s32 gOddCycleActorFrame0[];

extern void *gEvenCycleActorFrames[];
extern s32 gEvenCycleActorFrame2[];
extern s32 gEvenCycleActorFrame3[];
extern s32 gEvenCycleActorFrame1[];
extern s32 gEvenCycleActorFrame0[];

extern s32 gPieceEntry15[];
extern s32 gPieceEntry14[];
extern s32 gPieceEntry13[];
extern s32 gPieceEntry12[];
extern s32 gPieceEntry11[];
extern s32 gPieceEntry10[];
extern s32 gPieceEntry18[];
extern s32 gPieceEntry16[];
extern s32 gPieceEntry17[];
extern s32 gPieceImage21Entries[];
extern s32 gPieceEntry19[];
extern s32 gPieceImage20Entries[];
extern s32 gPieceImage22Entries[];
extern s32 gPieceImage23Entries[];

extern s32 gPieceEntry3[];
extern s32 gPieceEntry2[];
extern s32 gPieceEntry1[];
extern s32 gPieceEntry0[];
extern s32 gPieceEntry9[];
extern s32 gPieceEntry8[];
extern s32 gPieceEntry7[];
extern s32 gPieceEntry6[];
extern s32 gPieceEntry5[];
extern s32 gPieceEntry4[];
extern s32 gBurstAlternateImage2Entries[];
extern s32 gBurstAlternateImage0Entries[];
extern void *gBurstImageEntries[];
extern s32 gBurstAlternateImage1Entries[];
extern s32 gBurstAlternateImage3Entries[];
extern s32 gBurstAlternateImage4Entries[];

extern s32 gDiceSceneUpperRowEntry4[];
extern s32 gDiceSceneUpperRowEntry5[];
extern s32 gDiceSceneUpperRowEntry3[];
extern s32 gDiceSceneUpperRowEntry1[];
extern s32 gDiceSceneUpperRowEntry2[];
extern s32 gDiceSceneUpperRowEntry0[];
extern void *gDiceSceneUpperRowEntries[];

extern UpperEntryRecord *gUpperEntryRecordsPointer;
extern UpperEntryRecord gUpperEntryRecords[];

extern ConfirmButtonEntries gConfirmButtonEntries;
extern s32 gConfirmButtonNotAllDiceHomeEntries[];
extern s32 gConfirmButtonAllDiceHomeEntries[];

extern void *gCanGiveUpEntryTable[];
extern s32 gCanGiveUpEntries[];
extern s32 gNoGiveUpEntries[];

extern s32 gBurstEntriesForImageIndex0[];
extern s32 gBurstEntriesForImageIndex4[];
extern void *gBurstEntriesByImageIndex[];
extern s32 gBurstEntriesForImageIndex3[];
extern s32 gBurstEntriesForImageIndex1[];
extern s32 gBurstEntriesForImageIndex2[];

extern void *gOddActorImages[];
extern s32 gOddActorImage2[];
extern s32 gOddActorImage1[];
extern s32 gOddActorImage3[];
extern s32 gOddActorImage4[];
extern s32 gOddActorImage0[];

extern s32 gEvenActorImage1[];
extern void *gEvenActorImages[];
extern s32 gEvenActorImage2[];
extern s32 gEvenActorImage3[];
extern s32 gEvenActorImage4[];
extern s32 gEvenActorImage0[];

extern void *gFallMarkerImageByImageIndex[];
extern s32 gFallMarkerImageByImageIndex1[];
extern s32 gFallMarkerImageByImageIndex0[];
extern s32 gFallMarkerImageByImageIndex2[];

extern s32 *gIndicatorEntry;
extern s32 gIndicatorEntries[];
extern void *gFallOutMarkerImages[];
extern s32 gFallOutMarkerImage1Entries[];
extern s32 gFallOutMarkerImage0Entries[];
extern s32 gFallOutMarkerImage2Entries[];

extern void *gFallOutsRemainingEntries;
extern s32 gFallOutsRemainingEntriesArray[];

extern void *gValueImageList5[];
extern s32 gValueImage5Entry1[];
extern s32 gValueImage5Entry0[];
extern s32 gValueImage5Entry2[];

extern void *gValueImageList4[];
extern s32 gValueImage4Entry1[];
extern s32 gValueImage4Entry0[];
extern s32 gValueImage4Entry2[];

extern void *gTouchCounterBesideNumberEntries[];
extern s32 gTouchCounterBesideNumberEntries0[];
extern s32 gTouchCounterBesideNumberEntries1[];

extern void *gValueImageList3[];
extern s32 gValueImage3Entry1[];
extern s32 gValueImage3Entry0[];
extern s32 gValueImage3Entry2[];

extern void *gCurtainEntriesPointer;
extern s32 gCurtainEntries[];

extern void *gValueImageList2[];
extern s32 gValueImageList2Entries1[];
extern s32 gValueImageList2Entries0[];
extern s32 gValueImageList2Entries2[];

extern void *gValueImageList1[];
extern s32 gValueImageList1Entries1[];
extern s32 gValueImageList1Entries0[];
extern s32 gValueImageList1Entries2[];

extern void *gValueImageList0[];
extern s32 gValueImageList0Image1Entries[];
extern s32 gValueImageList0Image0Entries[];
extern s32 gValueImageList0Image2Entries[];

extern s32 gMoverRunnerImage3[];
extern s32 gMoverRunnerImage6[];
extern s32 gMoverRunnerImage1[];
extern s32 gMoverRunnerImage2[];
extern s32 gMoverRunnerImage4[];
extern s32 gMoverRunnerImage5[];
extern s32 gMoverRunnerImage0[];
extern s32 gMoverRunnerImage20[];
extern s32 gMoverRunnerImage13[];
extern s32 gMoverRunnerImage18[];
extern s32 gMoverRunnerImage10[];
extern s32 gMoverRunnerImage9[];
extern s32 gMoverRunnerImage8[];
extern s32 gMoverRunnerImage7[];
extern s32 gMoverRunnerImage11[];
extern s32 gMoverRunnerImage12[];
extern s32 gMoverRunnerImage19[];
extern s32 gMoverRunnerImage15[];
extern s32 gMoverRunnerImage17[];
extern s32 gMoverRunnerImage14[];
extern s32 gMoverRunnerImage16[];
extern void *gMoverRunnerImages[];

extern void *gCatchBurstImageEntries[];
extern s32 gCatchBurstImage2Entries[];
extern s32 gCatchBurstImage3Entries[];
extern s32 gCatchBurstImage1Entries[];
extern s32 gCatchBurstImage0Entries[];

extern s32 gCellZeroStillEntries[];
extern s32 gCellZeroThirdFrameEntries[];
extern CellZeroEntries gCellZeroEntries;
extern s32 gCellZeroSecondFrameEntries[];

extern s32 gCellOneStillEntries[];
extern s32 gCellOneThirdFrameEntries[];
extern CellOneEntries gCellOneEntries;
extern s32 gCellOneSecondFrameEntries[];
extern s32 gTouchesRemaining3Entries[];
extern s32 gTouchesRemaining4Entries[];
extern s32 gTouchesRemaining2Entries[];
extern s32 gTouchesRemaining0Entries[];
extern s32 gTouchesRemaining1Entries[];
extern void *gTouchesRemainingEntries[];

extern void *gSegmentImageEntry2Pointer;
extern s32 gSegmentImageEntry2[];

extern void *gSegmentImage0EntriesPointer;
extern s32 gSegmentImage0Entries[];

extern void *gSegmentImage1EntriesPointer;
extern s32 gSegmentImage1Entries[];
extern s32 gSegmentImage3Entries2[];
extern s32 gSegmentImage3Entries1[];
extern s32 gSegmentImage3Entries[];
extern void *gSegmentImage3EntryTable[];

extern void *gSegmentImage4EntriesPointer;
extern s32 gSegmentImage4Entries[];
extern s32 gSegmentImage10Entries2[];
extern s32 gSegmentImage10Entries1[];
extern s32 gSegmentImage10Entries[];
extern s32 gSegmentImageEntryTable8[];
extern s32 gSegmentImageEntryTable7[];
extern s32 gSegmentImageEntryTable6[];
extern s32 gSegmentImage8Entries2[];
extern s32 gSegmentImage8Entries1[];
extern s32 gSegmentImage8Entries[];
extern s32 gSegmentImage7Entries2[];
extern s32 gSegmentImage7Entries1[];
extern s32 gSegmentImage7Entries[];
extern s32 *gSegmentImageEntryTable[];

extern void *gCloudOamEntriesByImageIndex[];
extern s32 gCloudOamEntryOfImageIndex1[];
extern s32 gCloudOamEntryOfImageIndex0[];
extern s32 gOamEntryOfImageIndex2[];
extern s32 gOamEntryOfImageIndex1[];
extern s32 gOamEntryOfImageIndex0[];
extern void *gOamEntriesByImageIndex[];

extern ChainHeadShrinkEntries gChainHeadShrinkEntries;
extern s32 gChainHeadReactionShrinkEntries[];
extern s32 gChainHeadMoveShrinkEntries[];
extern s32 gFlyerEntriesForIndex4[];
extern s32 gFlyerEntriesForIndex3[];
extern s32 gFlyerEntriesForIndex2[];
extern s32 gFlyerEntriesForIndex1[];
extern s32 gFlyerEntriesForIndex0[];
extern void *gFlyerEntriesByIndex[];

extern void *gTokenEntriesPointer;
extern s32 gTokenEntries[];

extern void *gLaneEdgeEntriesPtr;
extern s32 gLaneEdgeEntries[];

extern void *gEntriesByImageIndex[];
extern s32 gEntriesForImageIndex5[];
extern s32 gEntriesForImageIndex4[];
extern s32 gEntriesForImageIndex3[];
extern s32 gEntriesForImageIndex2[];
extern s32 gEntriesForImageIndex1[];
extern s32 gEntriesForImageIndex0[];

extern void *gSpinnerImageEntries[];
extern s32 gSpinnerImageEntry1[];
extern s32 gSpinnerImageEntry0[];
extern s32 gDropImageEntry5[];
extern s32 gDropImageEntry4[];
extern s32 gDropImageEntry3[];
extern s32 gDropImageEntry2[];
extern s32 gDropImageEntry1[];
extern s32 gDropImageEntry0[];
extern void *gDropImageEntries[];

extern void *gDropBinClearEntryTable[];
extern s32 gDropBinClearEntryTable0[];
extern s32 gDropBinActorImage13Entries[];
extern s32 gDropBinActorImage14Entries[];
extern s32 gDropBinActorImage12Entries[];
extern s32 gDropBinActorImage5Entries[];
extern s32 gDropBinActorImage6Entries[];
extern s32 gDropBinActorImage7Entries[];
extern s32 gDropBinActorImage8Entries[];
extern s32 gDropBinActorImage9Entries[];
extern s32 gDropBinActorImage10Entries[];
extern s32 gDropBinActorImage2Entries[];
extern s32 gDropBinActorImage4Entries[];
extern s32 gDropBinActorImage3Entries[];
extern s32 gDropBinActorImage11Entries[];
extern s32 gDropBinActorImage1Entries[];
extern s32 gDropBinActorImage0Entries[];
extern void *gDropBinActorImageEntries[];

extern s32 gCorrectFigureFrame13Entries[];
extern s32 gCorrectFigureFrame12Entries[];
extern s32 gCorrectFigureFrame11Entries[];
extern s32 gCorrectFigureFrame10Entries[];
extern s32 gCorrectFigureFrame9Entries[];
extern s32 gCorrectFigureFrame8Entries[];
extern s32 gCorrectFigureFrame7Entries[];
extern s32 gCorrectFigureFrame6Entries[];
extern s32 gCorrectFigureFrame5Entries[];
extern s32 gCorrectFigureFrame4Entries[];
extern s32 gCorrectFigureFrame3Entries[];
extern s32 gCorrectFigureFrame2Entries[];
extern s32 gCorrectFigureFrame1Entries[];
extern s32 gCorrectFigureFrame0Entries[];
extern void *gCorrectFigureFrameEntries[];

extern void *gIntroImageEntriesPointer;
extern s32 gIntroImageEntries[];

extern void *gIntroActorEntriesByImageIndex[];
extern s32 gIntroActorEntriesForImageIndex3[];
extern s32 gIntroActorEntriesForImageIndex2[];
extern s32 gIntroActorEntriesForImageIndex4[];
extern s32 gIntroActorEntriesForImageIndex0[];
extern s32 gIntroActorEntriesForImageIndex1[];

extern s32 gRoamerNotMovingRightImage6Entries[];
extern s32 gRoamerMovingRightImage6Entries[];
extern s32 gRoamerMovingRightImage1Entries[];
extern s32 gRoamerMovingRightImage2Entries[];
extern s32 gRoamerNotMovingRightImage1Entries[];
extern s32 gRoamerNotMovingRightImage2Entries[];
extern s32 gRoamerMovingRightImage0Entries[];
extern s32 gRoamerNotMovingRightImage0Entries[];
extern s32 gRoamerNotMovingRightImage4Entries[];
extern s32 gRoamerMovingRightImage4Entries[];
extern s32 gRoamerNotMovingRightImage3Entries[];
extern s32 gRoamerNotMovingRightImage5Entries[];
extern s32 gRoamerMovingRightImage5Entries[];
extern s32 gRoamerMovingRightImage3Entries[];
extern void *gRoamerEntriesByDirectionAndImage[];

extern s32 gEntryOfKind3[];
extern s32 gEntryOfKind2[];
extern s32 gEntryOfKind1[];
extern s32 gEntryOfKind0[];
extern void *gEntriesByKind[];
extern s32 gRisingGainPressedFirstEntries[];
extern s32 gRisingGainPressedSecondEntries[];
extern s32 gRisingGainRiseSecondEntries[];
extern s32 gRisingGainRiseFirstEntries[];
extern RisingGainEntries gRisingGainEntries;

extern s32 gRisingPenaltyPressedFourthEntries[];
extern s32 gRisingPenaltyPressedThirdEntries[];
extern s32 gRisingPenaltyPressedSecondEntries[];
extern s32 gRisingPenaltyPressedFirstEntries[];
extern s32 gRisingPenaltyRiseFourthEntries[];
extern s32 gRisingPenaltyRiseThirdEntries[];
extern s32 gRisingPenaltyRiseSecondEntries[];
extern s32 gRisingPenaltyRiseFirstEntries[];
extern RisingPenaltyEntries gRisingPenaltyEntries;

extern void *gRisingTargetParticleEntries[];
extern s32 gRisingTargetParticleEntries0[];
extern s32 gParticlePoolEntriesByImage3[];
extern s32 gParticlePoolEntriesByImage2[];
extern s32 gParticlePoolEntriesByImage1[];
extern s32 gParticlePoolEntriesByImage0[];
extern void *gParticlePoolEntriesByImage[];

extern void *gPileTargetEntries;
extern s32 gPileTargetEntriesArray[];

extern s32 gPileEntriesByIndexMod43[];
extern s32 gPileEntriesByIndexMod42[];
extern s32 gPileEntriesByIndexMod41[];
extern s32 gPileEntriesByIndexMod40[];
extern void *gPileEntriesByIndexMod4[];

extern s32 gDraggedActor2Entries[];
extern s32 gDraggedActor0Entries[];
extern s32 gDraggedActor1Entries[];
extern s32 gDraggedActor10Entries[];
extern s32 gDraggedActor8Entries[];
extern s32 gDraggedActor7Entries[];
extern s32 gDraggedActor6Entries[];
extern s32 gDraggedActor5Entries[];
extern s32 gDraggedActor4Entries[];
extern s32 gDraggedActor3Entries[];
extern s32 gDraggedActor9Entries[];
extern void *gDraggedActorEntries[];
extern s32 gDraggedActor11Entries[];
extern s32 gDraggedActor12Entries[];

extern s32 gTouch3Image1Entries[];
extern s32 gTouch3Image0Entries[];
extern s32 gTouch2Image1Entries[];
extern s32 gTouch2Image0Entries[];
extern s32 gTouch1Image1Entries[];
extern s32 gTouch1Image0Entries[];
extern s32 gTouch0Image1Entries[];
extern s32 gTouch0Image0Entries[];
extern void *gImageEntriesByTouch[];

extern FrameSequenceRow gDropperSequence2Rows;
extern FrameSequenceRow gDropperSequence0Rows;
extern FrameSequenceTable gDropperSequenceTable[];
extern FrameSequenceRow gDropperSequence3Rows[];
extern s32 gDropperFirstRowEntries[];
extern s32 gDropperSequence3Row3Entries[];
extern s32 gDropperSequence3Row2Entries[];
extern s32 gDropperSequence3Row1Entries[];
extern s32 gDropperSequence3Row0Entries[];
extern s32 gDropperSequence2Row0Entries[];
extern s32 gDropperSequence3Row4Entries[];
extern s32 gDropperSequence3Row7Entries[];
extern s32 gDropperSequence3Row6Entries[];
extern s32 gDropperSequence3Row5Entries[];
extern FrameSequenceRow gDropperSequence1Rows[];
extern FrameSequenceRow gDropperSequence4Rows[];

extern void *gFallerEntryPointer;
extern s32 gFallerEntry[];

extern void *gDraggedActorSingleEntryPointer;
extern s32 gDraggedActorSingleEntry[];
extern s32 gTrailSequenceTable1Row3OamEntries[];
extern s32 gTrailSequenceTable1Row4OamEntries[];
extern s32 gTrailSequenceTable1Row0OamEntries[];
extern s32 gTrailSequenceTable1Row2OamEntries[];
extern s32 gTrailSequence0Row1Entries[];
extern s32 gTrailSequenceTable1Row1OamEntries[];
extern s32 gTrailSequenceTable4Row4OamEntries[];
extern s32 gTrailSequenceTable4Row3OamEntries[];
extern s32 gTrailSequenceTable4Row2OamEntries[];
extern s32 gTrailSequenceTable4Row1OamEntries[];
extern s32 gTrailSequenceTable4Row0OamEntries[];
extern s32 gTrailSequence3Row1Entries[];
extern FrameSequenceRow gTrailSequenceTable3Rows[];
extern FrameSequenceRow gTrailSequenceTable0Rows[];
extern FrameSequenceRow gTrailSequenceTable5Rows[];
extern FrameSequenceRow gTrailSequenceTable2Rows[];
extern FrameSequenceTable gTrailSequenceTables[];
extern FrameSequenceRow gTrailSequenceTable4Rows[];
extern FrameSequenceRow gTrailSequenceTable1Rows[];

extern s32 gMarker3Entries[];
extern s32 gMarker2Entries[];
extern s32 gMarker1Entries[];
extern s32 gMarker0Entries[];
extern void *gMarkerEntryLists[];

extern s32 gFollowerBurstImage15[];
extern s32 gFollowerBurstImage14[];
extern s32 gFollowerBurstImage13[];
extern s32 gFollowerBurstImage12[];
extern s32 gFollowerBurstImage11[];
extern s32 gFollowerBurstImage10[];
extern s32 gFollowerBurstImage9[];
extern s32 gFollowerBurstImage8[];
extern s32 gFollowerBurstImage7[];
extern s32 gFollowerBurstImage6[];
extern s32 gFollowerBurstImage5[];
extern s32 gFollowerBurstImage4[];
extern s32 gFollowerBurstImage3[];
extern s32 gFollowerBurstImage2[];
extern s32 gFollowerBurstImage1[];
extern s32 gFollowerBurstImage0[];
extern void *gFollowerBurstImages[];

extern s32 gObstacle23Entries[];
extern s32 gObstacle22Entries[];
extern s32 gObstacle21Entries[];
extern s32 gObstacle20Entries[];
extern s32 gObstacle19Entries[];
extern s32 gObstacle18Entries[];
extern s32 gObstacle17Entries[];
extern s32 gObstacle16Entries[];
extern s32 gObstacle15Entries[];
extern s32 gObstacle14Entries[];
extern s32 gObstacle13Entries[];
extern s32 gObstacle12Entries[];
extern s32 gObstacle11Entries[];
extern s32 gObstacle10Entries[];
extern s32 gObstacle9Entries[];
extern s32 gObstacle8Entries[];
extern s32 gObstacle7Entries[];
extern s32 gObstacle6Entries[];
extern s32 gObstacle5Entries[];
extern s32 gObstacle4Entries[];
extern s32 gObstacle3Entries[];
extern s32 gObstacle2Entries[];
extern s32 gObstacle1Entries[];
extern s32 gObstacle0Entries[];
extern void *gObstacleEntryLists[];

extern s32 gImageEntryTable0Index16Entries[];
extern s32 gImageEntryTable0Index17Entries[];
extern s32 gImageEntryTable0Index15Entries[];
extern s32 gImageEntryTable0Index10Entries[];
extern s32 gImageEntryTable0Index11Entries[];
extern s32 gImageEntryTable0Index9Entries[];
extern s32 gImageEntryTable0Index26Entries[];
extern s32 gImageEntryTable0Index20Entries[];
extern s32 gImageEntryTable0Index8Entries[];
extern s32 gImageEntryTable0Index19Entries[];
extern s32 gImageEntryTable0Index3Entries[];
extern s32 gImageEntryTable0Index21Entries[];
extern s32 gImageEntryTable0Index27Entries[];
extern s32 gImageEntryTable0Index22Entries[];
extern s32 gImageEntryTable0Index12Entries[];
extern s32 gImageEntryTable0Index13Entries[];
extern s32 gImageEntryTable0Index23Entries[];
extern s32 gImageEntryTable0Index28Entries[];
extern s32 gImageEntryTable0Index14Entries[];
extern s32 gImageEntryTable0Index24Entries[];
extern s32 gImageEntryTable0Index25Entries[];
extern s32 gImageEntryTable0Index7Entries[];
extern s32 gImageEntryTable0Index6Entries[];
extern s32 gImageEntryTable0Index5Entries[];
extern s32 gImageEntryTable0Index4Entries[];
extern s32 gImageEntryTable0Index18Entries[];
extern s32 gImageEntryTable0Index2Entries[];
extern s32 gImageEntryTable0Index0Entries[];
extern s32 gImageEntryTable0Index1Entries[];
extern void *gImageEntryTable0[];

extern s32 gImageEntryTable1Entries16[];
extern s32 gImageEntryTable1Entries17[];
extern s32 gImageEntryTable1Entries15[];
extern s32 gImageEntryTable1Entries10[];
extern s32 gImageEntryTable1Entries11[];
extern s32 gImageEntryTable1Entries9[];
extern s32 gImageEntryTable1Entries26[];
extern s32 gImageEntryTable1Entries20[];
extern s32 gImageEntryTable1Entries8[];
extern s32 gImageEntryTable1Entries19[];
extern s32 gImageEntryTable1Entries3[];
extern s32 gImageEntryTable1Entries21[];
extern s32 gImageEntryTable1Entries27[];
extern s32 gImageEntryTable1Entries22[];
extern s32 gImageEntryTable1Entries12[];
extern s32 gImageEntryTable1Entries13[];
extern s32 gImageEntryTable1Entries23[];
extern s32 gImageEntryTable1Entries28[];
extern s32 gImageEntryTable1Entries14[];
extern s32 gImageEntryTable1Entries24[];
extern s32 gImageEntryTable1Entries25[];
extern s32 gImageEntryTable1Entries7[];
extern s32 gImageEntryTable1Entries6[];
extern s32 gImageEntryTable1Entries5[];
extern s32 gImageEntryTable1Entries4[];
extern s32 gImageEntryTable1Entries18[];
extern s32 gImageEntryTable1Entries2[];
extern s32 gImageEntryTable1Entries0[];
extern s32 gImageEntryTable1Entries1[];
extern void *gImageEntryTable1[];

extern s32 gImageEntryTable2Index16Entries[];
extern s32 gImageEntryTable2Index17Entries[];
extern s32 gImageEntryTable2Index15Entries[];
extern s32 gImageEntryTable2Index10Entries[];
extern s32 gImageEntryTable2Index11Entries[];
extern s32 gImageEntryTable2Index9Entries[];
extern s32 gImageEntryTable2Index26Entries[];
extern s32 gImageEntryTable2Index20Entries[];
extern s32 gImageEntryTable2Index8Entries[];
extern s32 gImageEntryTable2Index19Entries[];
extern s32 gImageEntryTable2Index3Entries[];
extern s32 gImageEntryTable2Index21Entries[];
extern s32 gImageEntryTable2Index27Entries[];
extern s32 gImageEntryTable2Index22Entries[];
extern s32 gImageEntryTable2Index12Entries[];
extern s32 gImageEntryTable2Index13Entries[];
extern s32 gImageEntryTable2Index23Entries[];
extern s32 gImageEntryTable2Index28Entries[];
extern s32 gImageEntryTable2Index14Entries[];
extern s32 gImageEntryTable2Index24Entries[];
extern s32 gImageEntryTable2Index25Entries[];
extern s32 gImageEntryTable2Index7Entries[];
extern s32 gImageEntryTable2Index6Entries[];
extern s32 gImageEntryTable2Index5Entries[];
extern s32 gImageEntryTable2Index4Entries[];
extern s32 gImageEntryTable2Index18Entries[];
extern s32 gImageEntryTable2Index2Entries[];
extern s32 gImageEntryTable2Index0Entries[];
extern s32 gImageEntryTable2Index1Entries[];
extern void *gImageEntryTable2[];

extern s32 gImageEntryTable3Entries16[];
extern s32 gImageEntryTable3Entries17[];
extern s32 gImageEntryTable3Entries15[];
extern s32 gImageEntryTable3Entries10[];
extern s32 gImageEntryTable3Entries11[];
extern s32 gImageEntryTable3Entries9[];
extern s32 gImageEntryTable3Entries26[];
extern s32 gImageEntryTable3Entries20[];
extern s32 gImageEntryTable3Entries8[];
extern s32 gImageEntryTable3Entries19[];
extern s32 gImageEntryTable3Entries3[];
extern s32 gImageEntryTable3Entries21[];
extern s32 gImageEntryTable3Entries27[];
extern s32 gImageEntryTable3Entries22[];
extern s32 gImageEntryTable3Entries12[];
extern s32 gImageEntryTable3Entries13[];
extern s32 gImageEntryTable3Entries23[];
extern s32 gImageEntryTable3Entries28[];
extern s32 gImageEntryTable3Entries14[];
extern s32 gImageEntryTable3Entries24[];
extern s32 gImageEntryTable3Entries25[];
extern s32 gImageEntryTable3Entries7[];
extern s32 gImageEntryTable3Entries6[];
extern s32 gImageEntryTable3Entries5[];
extern s32 gImageEntryTable3Entries4[];
extern s32 gImageEntryTable3Entries18[];
extern s32 gImageEntryTable3Entries2[];
extern s32 gImageEntryTable3Entries0[];
extern s32 gImageEntryTable3Entries1[];
extern void *gImageEntryTable3[];

extern void *gDecorEntriesPointer;
extern s32 gDecorEntries[];
extern s32 gMarkerTable4Entries[];
extern s32 gMarkerTable3Entries[];
extern s32 gMarkerTable2Entries[];
extern s32 gMarkerTable0Entries[];
extern s32 gMarkerTable1Entries[];
extern void *gMarkerEntryTables[];
extern u8 gMicLimitLevel[];
