#pragma once

#include "types.h"
#include "main/sub_oam.h"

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

extern OamSourceEntry *data_ov127_020b1f80;
extern OamSourceEntry *data_ov127_020b1f84;
extern OamSourceEntry *data_ov127_020b1f88;
extern OamSourceEntry *data_ov127_020b1f8c;
extern OamSourceEntry *data_ov127_020b1f90;
extern OamSourceEntry *data_ov127_020b1f94;
extern OamSourceEntry *data_ov127_020b1f98;
extern OamSourceEntry *data_ov127_020b1f9c;
extern OamSourceEntry *data_ov127_020b1fa0;
extern OamSourceEntry *data_ov127_020b1fa4;
extern OamSourceEntry *data_ov127_020b1fa8;
extern OamSourceEntry *data_ov127_020b1fac;
extern OamSourceEntry *data_ov127_020b1fb0;
extern OamSourceEntry *data_ov127_020b1fb4;
extern OamSourceEntry *data_ov127_020b1fb8;
extern OamSourceEntry *data_ov127_020b1fbc;
extern OamSourceEntry *data_ov127_020b1fc0;
extern OamSourceEntry *data_ov127_020b1fc4;
extern OamSourceEntry *data_ov127_020b1fc8;
extern OamSourceEntry *data_ov127_020b1fcc;
extern OamSourceEntry *data_ov127_020b1fd0;
extern OamSourceEntry *data_ov127_020b1fd4;
extern OamSourceEntry *data_ov127_020b1fd8;
extern OamSourceEntry *data_ov127_020b1fdc;
extern OamSourceEntry *data_ov127_020b1fe0;
extern OamSourceEntry *data_ov127_020b1fe4;
extern OamSourceEntry *data_ov127_020b1fe8;
extern OamSourceEntry *data_ov127_020b1fec;
extern OamSourceEntry *data_ov127_020b1ff0;
extern OamSourceEntry *data_ov127_020b1ff4;
extern OamSourceEntry *data_ov127_020b1ff8;
extern OamSourceEntry *data_ov127_020b1ffc;
extern OamSourceEntry *data_ov127_020b2000;
extern OamSourceEntry gKind21Entries[];
extern OamSourceEntry gPlayerTrailingEntries[];
extern OamSourceEntry gAfterPlayerEntries[];
extern OamSourceEntry gKind22Entries[];
extern OamSourceEntry data_ov127_020b2044[];
extern OamSourceEntry data_ov127_020b205c[];
extern OamSourceEntry data_ov127_020b2074[];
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
extern OamSourceEntry data_ov127_020b2228[];
extern OamSourceEntry data_ov127_020b2248[];
extern OamSourceEntry data_ov127_020b2268[];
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

extern s32 data_ov127_020b2920[];
extern s32 data_ov127_020b2930[];
extern s32 data_ov127_020b2940[];
extern s32 data_ov127_020b2950[];
extern s32 data_ov127_020b2960[];
extern s32 data_ov127_020b2970[];
extern s32 data_ov127_020b2980[];
extern s32 data_ov127_020b2998[];
extern s32 data_ov127_020b29b0[];
extern s32 data_ov127_020b29c8[];
extern s32 data_ov127_020b29e0[];
extern s32 data_ov127_020b29f8[];
extern s32 data_ov127_020b2a10[];
extern s32 data_ov127_020b2a28[];
extern s32 data_ov127_020b2a40[];
extern s32 data_ov127_020b2a58[];
extern s32 data_ov127_020b2a70[];
extern s32 data_ov127_020b2a88[];
extern s32 data_ov127_020b2aa0[];
extern s32 data_ov127_020b2ab8[];
extern s32 data_ov127_020b2ad0[];
extern s32 data_ov127_020b2ae8[];
extern s32 data_ov127_020b2b00[];
extern s32 data_ov127_020b2b18[];
extern s32 data_ov127_020b2b30[];
extern s32 data_ov127_020b2b48[];
extern s32 data_ov127_020b2b60[];
extern s32 data_ov127_020b2b78[];
extern s32 data_ov127_020b2b90[];
extern s32 data_ov127_020b2ba8[];
extern s32 data_ov127_020b2bc0[];
extern s32 data_ov127_020b2bd8[];
extern s32 data_ov127_020b2bf0[];
extern s32 data_ov127_020b2c08[];
extern s32 data_ov127_020b2c20[];
extern s32 data_ov127_020b2c38[];
extern s32 data_ov127_020b2c50[];
extern s32 data_ov127_020b2c68[];
extern s32 data_ov127_020b2c80[];
extern s32 data_ov127_020b2c98[];
extern s32 data_ov127_020b2cb0[];
extern s32 data_ov127_020b2cc8[];
extern s32 data_ov127_020b2ce0[];
extern s32 data_ov127_020b2cf8[];
extern s32 data_ov127_020b2d10[];
extern s32 data_ov127_020b2d28[];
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

extern s32 data_ov127_020b2fb8[];
extern s32 data_ov127_020b2fc0[];
extern s32 data_ov127_020b2fc8[];
extern s32 data_ov127_020b2fd0[];
extern s32 data_ov127_020b2fd8[];
extern s32 data_ov127_020b2fe0[];
extern s32 data_ov127_020b2fe8[];
extern s32 data_ov127_020b2ff0[];
extern s32 data_ov127_020b2ff8[];
extern s32 gPieceImage21Entries[];
extern s32 data_ov127_020b3008[];
extern s32 gPieceImage20Entries[];
extern s32 gPieceImage22Entries[];
extern s32 gPieceImage23Entries[];

extern s32 gPieceEntry3[];
extern s32 gPieceEntry2[];
extern s32 gPieceEntry1[];
extern s32 gPieceEntry0[];
extern s32 data_ov127_020b3120[];
extern s32 data_ov127_020b3128[];
extern s32 data_ov127_020b3130[];
extern s32 data_ov127_020b3138[];
extern s32 data_ov127_020b3140[];
extern s32 data_ov127_020b3148[];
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
extern s32 data_ov127_020b3ad0[];
extern s32 gMoverRunnerImage1[];
extern s32 gMoverRunnerImage2[];
extern s32 data_ov127_020b3ae8[];
extern s32 data_ov127_020b3af0[];
extern s32 gMoverRunnerImage0[];
extern s32 gMoverRunnerImage20[];
extern s32 data_ov127_020b3b08[];
extern s32 data_ov127_020b3b10[];
extern s32 data_ov127_020b3b18[];
extern s32 data_ov127_020b3b20[];
extern s32 data_ov127_020b3b28[];
extern s32 data_ov127_020b3b30[];
extern s32 data_ov127_020b3b38[];
extern s32 data_ov127_020b3b50[];
extern s32 data_ov127_020b3b68[];
extern s32 data_ov127_020b3b80[];
extern s32 data_ov127_020b3b98[];
extern s32 data_ov127_020b3bb0[];
extern s32 data_ov127_020b3bd0[];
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

extern void *data_ov127_020b3e00;
extern s32 gSegmentImageEntry2[];

extern void *gSegmentImage0EntriesPointer;
extern s32 gSegmentImage0Entries[];

extern void *data_ov127_020b3e18;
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
extern s32 data_ov127_020b3eec[];
extern s32 data_ov127_020b3ef4[];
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
extern s32 data_ov127_020b4288[];
extern s32 data_ov127_020b42b8[];
extern s32 data_ov127_020b42e8[];
extern s32 data_ov127_020b4318[];
extern s32 data_ov127_020b4348[];
extern s32 data_ov127_020b4378[];
extern s32 gDropBinActorImage2Entries[];
extern s32 data_ov127_020b43d8[];
extern s32 gDropBinActorImage3Entries[];
extern s32 data_ov127_020b4438[];
extern s32 gDropBinActorImage1Entries[];
extern s32 gDropBinActorImage0Entries[];
extern void *gDropBinActorImageEntries[];

extern s32 gCorrectFigureFrame13Entries[];
extern s32 gCorrectFigureFrame12Entries[];
extern s32 data_ov127_020b4514[];
extern s32 data_ov127_020b451c[];
extern s32 data_ov127_020b4524[];
extern s32 data_ov127_020b452c[];
extern s32 data_ov127_020b4534[];
extern s32 data_ov127_020b453c[];
extern s32 data_ov127_020b4544[];
extern s32 data_ov127_020b454c[];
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

extern s32 data_ov127_020b47ac[];
extern s32 gRoamerMovingRightImage6Entries[];
extern s32 data_ov127_020b47cc[];
extern s32 data_ov127_020b47e4[];
extern s32 gRoamerNotMovingRightImage1Entries[];
extern s32 gRoamerNotMovingRightImage2Entries[];
extern s32 data_ov127_020b482c[];
extern s32 gRoamerNotMovingRightImage0Entries[];
extern s32 data_ov127_020b485c[];
extern s32 data_ov127_020b487c[];
extern s32 gRoamerNotMovingRightImage3Entries[];
extern s32 data_ov127_020b48bc[];
extern s32 gRoamerMovingRightImage5Entries[];
extern s32 data_ov127_020b48fc[];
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
extern s32 data_ov127_020b49e4[];
extern s32 data_ov127_020b49ec[];
extern s32 data_ov127_020b49f4[];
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
extern s32 data_ov127_020b4acc[];
extern s32 data_ov127_020b4ad4[];
extern s32 data_ov127_020b4adc[];
extern s32 data_ov127_020b4ae4[];
extern s32 data_ov127_020b4aec[];
extern s32 data_ov127_020b4af4[];
extern s32 gDraggedActor3Entries[];
extern s32 data_ov127_020b4b04[];
extern void *gDraggedActorEntries[];
extern s32 data_ov127_020b4b58[];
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
extern s32 data_ov127_020b4d98[];
extern s32 data_ov127_020b4e18[];
extern s32 data_ov127_020b4e98[];
extern s32 data_ov127_020b4f18[];
extern s32 gDropperSequence2Row0Entries[];
extern s32 data_ov127_020b5018[];
extern s32 data_ov127_020b5098[];
extern s32 data_ov127_020b5118[];
extern s32 data_ov127_020b5198[];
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
extern s32 data_ov127_020b558c[];
extern s32 data_ov127_020b5594[];
extern s32 data_ov127_020b559c[];
extern s32 data_ov127_020b55a4[];
extern s32 data_ov127_020b55ac[];
extern s32 data_ov127_020b55b4[];
extern s32 data_ov127_020b55bc[];
extern s32 data_ov127_020b55c4[];
extern s32 gFollowerBurstImage3[];
extern s32 gFollowerBurstImage2[];
extern s32 gFollowerBurstImage1[];
extern s32 gFollowerBurstImage0[];
extern void *gFollowerBurstImages[];

extern s32 gObstacle23Entries[];
extern s32 gObstacle22Entries[];
extern s32 gObstacle21Entries[];
extern s32 gObstacle20Entries[];
extern s32 data_ov127_020b564c[];
extern s32 data_ov127_020b5654[];
extern s32 data_ov127_020b565c[];
extern s32 data_ov127_020b5664[];
extern s32 data_ov127_020b566c[];
extern s32 data_ov127_020b5674[];
extern s32 data_ov127_020b567c[];
extern s32 data_ov127_020b5684[];
extern s32 data_ov127_020b568c[];
extern s32 data_ov127_020b5694[];
extern s32 data_ov127_020b569c[];
extern s32 data_ov127_020b56a4[];
extern s32 data_ov127_020b56ac[];
extern s32 data_ov127_020b56b4[];
extern s32 data_ov127_020b56bc[];
extern s32 data_ov127_020b56c4[];
extern s32 gObstacle3Entries[];
extern s32 gObstacle2Entries[];
extern s32 gObstacle1Entries[];
extern s32 gObstacle0Entries[];
extern void *gObstacleEntryLists[];

extern s32 data_ov127_020b574c[];
extern s32 data_ov127_020b576c[];
extern s32 data_ov127_020b578c[];
extern s32 data_ov127_020b57ac[];
extern s32 data_ov127_020b57d4[];
extern s32 data_ov127_020b57fc[];
extern s32 gImageEntryTable0Index26Entries[];
extern s32 data_ov127_020b5854[];
extern s32 data_ov127_020b5884[];
extern s32 data_ov127_020b58b4[];
extern s32 data_ov127_020b58e4[];
extern s32 data_ov127_020b5914[];
extern s32 gImageEntryTable0Index27Entries[];
extern s32 data_ov127_020b5974[];
extern s32 data_ov127_020b59a4[];
extern s32 data_ov127_020b59d4[];
extern s32 data_ov127_020b5a04[];
extern s32 gImageEntryTable0Index28Entries[];
extern s32 data_ov127_020b5a64[];
extern s32 data_ov127_020b5a94[];
extern s32 gImageEntryTable0Index25Entries[];
extern s32 data_ov127_020b5af4[];
extern s32 data_ov127_020b5b24[];
extern s32 data_ov127_020b5b54[];
extern s32 data_ov127_020b5b84[];
extern s32 data_ov127_020b5bb4[];
extern s32 data_ov127_020b5bec[];
extern s32 data_ov127_020b5c2c[];
extern s32 data_ov127_020b5c6c[];
extern void *gImageEntryTable0[];

extern s32 data_ov127_020b5d20[];
extern s32 data_ov127_020b5d40[];
extern s32 data_ov127_020b5d60[];
extern s32 data_ov127_020b5d80[];
extern s32 data_ov127_020b5da8[];
extern s32 data_ov127_020b5dd0[];
extern s32 gImageEntryTable1Entries26[];
extern s32 data_ov127_020b5e28[];
extern s32 data_ov127_020b5e58[];
extern s32 data_ov127_020b5e88[];
extern s32 data_ov127_020b5eb8[];
extern s32 data_ov127_020b5ee8[];
extern s32 gImageEntryTable1Entries27[];
extern s32 data_ov127_020b5f48[];
extern s32 data_ov127_020b5f78[];
extern s32 data_ov127_020b5fa8[];
extern s32 data_ov127_020b5fd8[];
extern s32 gImageEntryTable1Entries28[];
extern s32 data_ov127_020b6038[];
extern s32 data_ov127_020b6068[];
extern s32 gImageEntryTable1Entries25[];
extern s32 data_ov127_020b60c8[];
extern s32 data_ov127_020b60f8[];
extern s32 data_ov127_020b6128[];
extern s32 data_ov127_020b6158[];
extern s32 data_ov127_020b6188[];
extern s32 data_ov127_020b61c0[];
extern s32 data_ov127_020b6200[];
extern s32 data_ov127_020b6240[];
extern void *gImageEntryTable1[];

extern s32 data_ov127_020b62f4[];
extern s32 data_ov127_020b6314[];
extern s32 data_ov127_020b6334[];
extern s32 data_ov127_020b6354[];
extern s32 data_ov127_020b637c[];
extern s32 data_ov127_020b63a4[];
extern s32 gImageEntryTable2Index26Entries[];
extern s32 data_ov127_020b63fc[];
extern s32 data_ov127_020b642c[];
extern s32 data_ov127_020b645c[];
extern s32 data_ov127_020b648c[];
extern s32 data_ov127_020b64bc[];
extern s32 gImageEntryTable2Index27Entries[];
extern s32 data_ov127_020b651c[];
extern s32 data_ov127_020b654c[];
extern s32 data_ov127_020b657c[];
extern s32 data_ov127_020b65ac[];
extern s32 gImageEntryTable2Index28Entries[];
extern s32 data_ov127_020b660c[];
extern s32 data_ov127_020b663c[];
extern s32 gImageEntryTable2Index25Entries[];
extern s32 data_ov127_020b669c[];
extern s32 data_ov127_020b66cc[];
extern s32 data_ov127_020b66fc[];
extern s32 data_ov127_020b672c[];
extern s32 data_ov127_020b675c[];
extern s32 data_ov127_020b6794[];
extern s32 data_ov127_020b67d4[];
extern s32 data_ov127_020b6814[];
extern void *gImageEntryTable2[];

extern s32 data_ov127_020b68c8[];
extern s32 data_ov127_020b68e8[];
extern s32 data_ov127_020b6908[];
extern s32 data_ov127_020b6928[];
extern s32 data_ov127_020b6950[];
extern s32 data_ov127_020b6978[];
extern s32 gImageEntryTable3Entries26[];
extern s32 data_ov127_020b69d0[];
extern s32 data_ov127_020b6a00[];
extern s32 data_ov127_020b6a30[];
extern s32 data_ov127_020b6a60[];
extern s32 data_ov127_020b6a90[];
extern s32 gImageEntryTable3Entries27[];
extern s32 data_ov127_020b6af0[];
extern s32 data_ov127_020b6b20[];
extern s32 data_ov127_020b6b50[];
extern s32 data_ov127_020b6b80[];
extern s32 gImageEntryTable3Entries28[];
extern s32 data_ov127_020b6be0[];
extern s32 data_ov127_020b6c10[];
extern s32 gImageEntryTable3Entries25[];
extern s32 data_ov127_020b6c70[];
extern s32 data_ov127_020b6ca0[];
extern s32 data_ov127_020b6cd0[];
extern s32 data_ov127_020b6d00[];
extern s32 data_ov127_020b6d30[];
extern s32 data_ov127_020b6d68[];
extern s32 data_ov127_020b6da8[];
extern s32 data_ov127_020b6de8[];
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
