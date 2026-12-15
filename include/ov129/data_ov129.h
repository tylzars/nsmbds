#pragma once

#include "types.h"
#include "main/course_table.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"

// code_0211bcc0_ov129
extern s32 gMultiLivesIndicatorEntries[];
extern s32 gIconEvenEntries[];
extern s32 gIconOddEntries[];

// code_0211bd14_ov129
extern s32 gRiseSwayMarkerEntry3[];
extern s32 gRiseSwayMarkerEntry1[];
extern s32 gRiseSwayMarkerEntry2[];
extern s32 gRiseSwayMarkerEntry0[];

// code_0211bd7c_ov129
extern s32 gCardImageEntryList1[];
extern s32 gCardImageEntryList0[];
extern s32 gCardImageEntryList2[];
extern s32 gCardImageEntryList104[];
extern s32 gCardImageEntryList99[];
extern s32 gCardImageEntryList105[];
extern s32 gCardImageEntryList100[];
extern s32 gCardImageEntryList87[];
extern s32 gCardImageEntryList98[];
extern s32 gCardImageEntryList97[];
extern s32 gCardImageEntryList96[];
extern s32 gCardImageEntryList101[];
extern s32 gCardImageEntryList106[];
extern s32 gCardImageEntryList92[];
extern s32 gCardImageEntryList93[];
extern s32 gCardImageEntryList91[];
extern s32 gCardImageEntryList90[];
extern s32 gCardImageEntryList89[];
extern s32 gCardImageEntryList88[];
extern s32 gCardImageEntryList63[];
extern s32 gCardImageEntryList86[];
extern s32 gCardImageEntryList85[];
extern s32 gCardImageEntryList84[];
extern s32 gCardImageEntryList83[];
extern s32 gCardImageEntryList82[];
extern s32 gCardImageEntryList81[];
extern s32 gCardImageEntryList80[];
extern s32 gCardImageEntryList102[];
extern s32 gCardImageEntryList76[];
extern s32 gCardImageEntryList77[];
extern s32 gCardImageEntryList94[];
extern s32 gCardImageEntryList75[];
extern s32 gCardImageEntryList74[];
extern s32 gCardImageEntryList73[];
extern s32 gCardImageEntryList72[];
extern s32 gCardImageEntryList71[];
extern s32 gCardImageEntryList70[];
extern s32 gCardImageEntryList69[];
extern s32 gCardImageEntryList68[];
extern s32 gCardImageEntryList67[];
extern s32 gCardImageEntryList66[];
extern s32 gCardImageEntryList65[];
extern s32 gCardImageEntryList64[];
extern s32 gCardImageEntryList15[];
extern s32 gCardImageEntryList62[];
extern s32 gCardImageEntryList61[];
extern s32 gCardImageEntryList60[];
extern s32 gCardImageEntryList59[];
extern s32 gCardImageEntryList58[];
extern s32 gCardImageEntryList57[];
extern s32 gCardImageEntryList56[];
extern s32 gCardImageEntryList55[];
extern s32 gCardImageEntryList54[];
extern s32 gCardImageEntryList53[];
extern s32 gCardImageEntryList52[];
extern s32 gCardImageEntryList51[];
extern s32 gCardImageEntryList50[];
extern s32 gCardImageEntryList49[];
extern s32 gCardImageEntryList48[];
extern s32 gCardImageEntryList44[];
extern s32 gCardImageEntryList45[];
extern s32 gCardImageEntryList78[];
extern s32 gCardImageEntryList46[];
extern s32 gCardImageEntryList43[];
extern s32 gCardImageEntryList42[];
extern s32 gCardImageEntryList41[];
extern s32 gCardImageEntryList40[];
extern s32 gCardImageEntryList39[];
extern s32 gCardImageEntryList38[];
extern s32 gCardImageEntryList37[];
extern s32 gCardImageEntryList36[];
extern s32 gCardImageEntryList35[];
extern s32 gCardImageEntryList34[];
extern s32 gCardImageEntryList33[];
extern s32 gCardImageEntryList32[];
extern s32 gCardImageEntryList31[];
extern s32 gCardImageEntryList30[];
extern s32 gCardImageEntryList29[];
extern s32 gCardImageEntryList28[];
extern s32 gCardImageEntryList27[];
extern s32 gCardImageEntryList26[];
extern s32 gCardImageEntryList25[];
extern s32 gCardImageEntryList24[];
extern s32 gCardImageEntryList23[];
extern s32 gCardImageEntryList22[];
extern s32 gCardImageEntryList21[];
extern s32 gCardImageEntryList20[];
extern s32 gCardImageEntryList19[];
extern s32 gCardImageEntryList18[];
extern s32 gCardImageEntryList17[];
extern s32 gCardImageEntryList16[];
extern s32 gCardImageEntryList47[];
extern s32 gCardImageEntryList14[];
extern s32 gCardImageEntryList13[];
extern s32 gCardImageEntryList12[];
extern s32 gCardImageEntryList11[];
extern s32 gCardImageEntryList10[];
extern s32 gCardImageEntryList9[];
extern s32 gCardImageEntryList8[];
extern s32 gCardImageEntryList7[];
extern s32 gCardImageEntryList6[];
extern s32 gCardImageEntryList5[];
extern s32 gCardImageEntryList4[];
extern s32 gCardImageEntryList3[];
extern s32 gCardImageEntryList79[];
extern s32 gCardImageEntryList95[];
extern s32 gCardImageEntryList103[];

// code_0211d2d8_ov129
extern s32 gSelectedLevelEntry1[];
extern s32 gSelectedLevelEntry0[];
extern s32 gSelectedLevelEntry2[];

// code_0211d344_ov129
extern s32 gTeamLineupEntries[];

// code_0211d408_ov129
extern s32 gRank2Entries[];
extern s32 gRank1Entries[];
extern s32 gRank3Entries[];
extern s32 gRank0Entries[];

// code_0211d478_ov129
extern s32 gLocalMarkerEntry3[];
extern s32 gLocalMarkerEntry2[];
extern s32 gLocalMarkerEntry1[];
extern s32 gLocalMarkerEntry0[];
extern s32 gHandResultEntry3[];
extern s32 gHandResultEntry4[];
extern s32 gHandResultEntry2[];
extern s32 gHandResultEntry0[];
extern s32 gHandResultEntry1[];

// code_0211d50c_ov129
extern s32 gAfterLinesEntriesArray[];

// code_0211d540_ov129
extern s32 gCardHandPlayerEntry[];

// code_0211d564_ov129
extern s32 gCardHandSceneEntryTable0[];
extern s32 gCardHandSceneEntryTable1[];

// code_0211d67c_ov129
extern s32 gParticipant3Entries[];
extern s32 gParticipant2Entries[];
extern s32 gParticipant1Entries[];
extern s32 gParticipant0Entries[];
extern s32 gKind1PieceCycle7Entries[];
extern s32 gKind1PieceCycle5Entries[];
extern s32 gKind1PieceCycle6Entries[];
extern s32 gKind1PieceCycle0Entries[];
extern s32 gKind1PieceCycle2Entries[];
extern s32 gKind1PieceCycle1Entries[];
extern s32 gKind1PieceCycle3Entries[];
extern s32 gKind1PieceCycle4Entries[];
extern s32 gKind1PieceTouchedCycle5Entries[];
extern s32 gKind1PieceTouchedCycle0Entries[];
extern s32 gKind1PieceTouchedCycle6Entries[];
extern s32 gKind1PieceTouchedCycle1Entries[];
extern s32 gKind1PieceTouchedCycle2Entries[];
extern s32 gKind1PieceTouchedCycle7Entries[];
extern s32 gKind1PieceTouchedCycle3Entries[];
extern s32 gKind1PieceTouchedCycle4Entries[];

// code_0211e56c_ov129
extern s32 gStartPosEntry[];
extern s32 gDrifterImage4[];
extern s32 gDrifterImage3[];
extern s32 gDrifterImage2[];
extern s32 gDrifterImage1[];
extern s32 gDrifterImage0[];

// code_0211e5b4_ov129
extern s32 gMultiBallDecorEntryTable0[];
extern s32 gMultiBallDecorEntryTable1[];

// code_0211e64c_ov129
extern s32 gDecorKind0To2Entries[];
extern s32 gSecondSequenceTableFrame5Image[];
extern s32 gFirstSequenceTableFrame5Image[];
extern FrameSequenceTable gFirstAndSecondSequenceTables[2];
extern s32 gFirstSequenceTableFrame4Image[];
extern s32 gSecondSequenceTableFrame3Image[];
extern s32 gSecondSequenceTableFrame4Image[];
extern s32 gFirstSequenceTableFrame3Image[];
extern s32 gSecondSequenceTableFrame0Image[];
extern s32 gSecondSequenceTableFrame1Image[];

// code_0211e738_ov129
extern s32 gPieceSequence0Frame0Image[];
extern s32 gPieceSequence0Frame0ImageTail[];
extern s32 gPieceSequence0Frame1Image[];
extern s32 gPieceSequence1Frame2Image[];
extern s32 gPieceSequence0Frame2Image[];
extern FrameSequenceRow gFirstSequenceTableRows[];
extern FrameSequenceRow gSecondSequenceTableRows[];

// code_0211e878_ov129
extern s32 gSupplySequenceFirstImage[];
extern s32 gSupplySequenceSecondImage[];
extern FrameSequenceRow gSupplySequenceRows[];

// code_0211e8a8_ov129
extern s32 gAimMarkerEntry1[];
extern s32 gAimMarkerEntry0[];
extern FrameSequenceRow gAimMarkerRows[];

// code_0211e8d8_ov129
extern s32 gRunMarkerSequenceFrame2Image[];
extern s32 gRunMarkerSequenceRepeatedImage[];
extern s32 gRunMarkerSequenceFrame0Image[];
extern FrameSequenceRow gRunMarkerSequenceRows[];

// code_0211e988_ov129
extern s32 gPairFirstEntries[];
extern s32 gPairSecondEntries[];

// code_0211ea18_ov129
extern s32 gProgressEntriesForParticipant3[];
extern s32 gProgressEntriesForParticipant2[];
extern s32 gProgressEntriesForParticipant1[];
extern s32 gProgressEntriesForParticipant0[];

// code_0211ea48_ov129
extern s32 gMultiBall3Entries[];
extern s32 gMultiBall2Entries[];
extern s32 gMultiBall1Entries[];
extern s32 gMultiBall0Entries[];

// code_0211ea78_ov129
extern s32 gCatcherMarkerEntry3[];
extern s32 gCatcherMarkerEntry2[];
extern s32 gCatcherMarkerEntry1[];
extern s32 gCatcherMarkerEntry0[];

// code_0211eaa8_ov129
extern s32 gBoardSceneSequenceFrame0Image[];
extern s32 gBoardSceneSequenceFrame1Image[];
extern FrameSequenceRow gBoardSceneSequenceRows[6];
extern s32 gBoardSceneSequenceFrame2Image[];
extern s32 gBoardSceneSequenceFrame3Image[];
extern s32 gBoardSceneSequenceFrame4Image[];

// code_0211ec68_ov129
extern s32 gNonHighestPieceImageRow2Entries[];
extern s32 gNonHighestPieceImageRow0Entries[];
extern s32 gNonHighestPieceImageRow1Entries[];
extern FrameSequenceRow gNonHighestPieceImageRows[6];
extern s32 gNonHighestPieceImageRow3Entries[];
extern s32 gNonHighestPieceImageRow4Entries[];

// code_0211ede8_ov129
extern s32 gCellSwitchImage4Entries[];
extern s32 gCellSwitchImage3Entries[];
extern s32 gCellSwitchImage0Entries[];
extern s32 gCellSwitchImage2Entries[];
extern s32 gCellSwitchImage1Entries[];
extern FrameSequenceRow gCellSwitchImageRows[6];

// code_0211eec8_ov129
extern s32 gDropShadowEntry[];

// code_0211eed4_ov129
extern s32 gQueueShadowEntries[];
extern s32 gQueueKind2SharedImage[];
extern s32 gQueueKind0SharedImage[];
extern s32 gQueueKind1SharedImage[];
extern s32 gQueueKind3SharedImage[];
extern s32 gEliminationDropSharedImage[];
extern s32 gQueueKind0Frame2Image[];
extern s32 gQueueKind2Frame5Image[];
extern s32 gQueueKind2Frame6Image[];
extern s32 gQueueKind2Frame4Image[];
extern s32 gEliminationDropFrame2Image[];
extern s32 gEliminationDropFrame1Image[];
extern s32 gEliminationDropFrame4Image[];
extern s32 gEliminationDropFrame5Image[];
extern s32 gQueueKind0Frame4Image[];
extern s32 gEliminationDropFrame6Image[];
extern s32 gQueueKind0Frame0Image[];
extern s32 gQueueKind3Frame2Image[];
extern s32 gQueueKind3Frame1Image[];
extern s32 gQueueKind3Frame0Image[];
extern s32 gQueueKind3Frame4Image[];
extern s32 gQueueKind1Frame1Image[];
extern s32 gQueueKind3Frame5Image[];
extern s32 gQueueKind3Frame6Image[];
extern s32 gQueueKind2Frame2Image[];
extern s32 gQueueKind2Frame1Image[];
extern s32 gQueueKind2Frame0Image[];
extern s32 gQueueKind1Frame6Image[];
extern s32 gQueueKind1Frame4Image[];
extern s32 gQueueKind1Frame5Image[];
extern s32 gEliminationDropFrame0Image[];
extern s32 gQueueKind1Frame2Image[];

// code_0211f3b0_ov129
extern s32 gQueueKind1Frame0Image[];
extern s32 gQueueKind0Frame6Image[];
extern s32 gQueueKind0Frame5Image[];
extern s32 gQueueKind0Frame1Image[];
extern FrameSequenceRow gQueuePieceImagesByKind2[];
extern FrameSequenceRow gQueuePieceImagesByKind3[];
extern FrameSequenceRow gEliminationDropRows[];
extern FrameSequenceRow gQueuePieceImagesByKind0[];
extern FrameSequenceRow gQueuePieceImagesByKind1[];

// code_0211f638_ov129
extern s32 gPieceKind1Frame1Image[];
extern s32 gPieceKind2Frame1Image[];
extern s32 gPieceKind0Frame0Image[];
extern s32 gPieceKind1Frame0Image[];
extern s32 gPieceKind2Frame0Image[];
extern s32 gPieceKind0Frame1Image[];
extern s32 gHintMarkerFrame1Image[];
extern s32 gHintMarkerFrame0Image[];
extern s32 gPieceKind4Frame1Image[];
extern s32 gPieceKind4Frame0Image[];
extern s32 gPieceImageKind3Row1Entries[];
extern s32 gPieceImageKind3Row0Entries[];
extern FrameSequenceRow gPieceImageRowsOfKind3[];
extern FrameSequenceRow gPieceImageRowsOfKind4[];
extern FrameSequenceRow gPieceImageRowsOfKind0[];
extern FrameSequenceRow gHintMarkerImageRows[];
extern FrameSequenceRow gPieceImageRowsOfKind1[];
extern FrameSequenceRow gPieceImageRowsOfKind2[];

// code_0211f758_ov129
extern s32 gBannerEntries[];

// code_0211f774_ov129
extern s32 gEliminatedRowEntries[];

// code_0211f790_ov129
extern s32 data_ov129_0211f790[];
extern s32 data_ov129_0211f7a0[];
extern s32 data_ov129_0211f7a8[];
extern s32 data_ov129_0211f7b0[];
extern s32 data_ov129_0211f7c0[];
extern FrameSequenceRow gBoardFixedPosSequenceRows[];

// code_0211f8cc_ov129
extern s32 gThirdTileSequenceFrame1Image[];
extern s32 gThirdTileSequenceFrame0Image[];
extern FrameSequenceRow gThirdTileSequenceRows[];

// code_0211f8fc_ov129
extern FrameSequenceRow gFirstTileSequenceRows[];
extern FrameSequenceRow gSecondTileSequenceRows[];
extern s32 gFirstTileImage1And3Entries[];
extern s32 gFirstTileImage2Entries[];
extern s32 gFirstTileImage0Entries[];
extern s32 gSecondTileImage0And4Entries[];
extern s32 gSecondTileImage1And3Entries[];
extern s32 gSecondTileImage2Entries[];

// code_0211fe58_ov129
extern s32 gPlacedCellMarkerSecondImage[];
extern s32 gPlacedCellMarkerFirstImage[];
extern FrameSequenceRow gPlacedCellMarkerRows[];

// code_0211fe88_ov129
extern s32 gMultiDigitGlyphEntryList99[];
extern s32 gMultiDigitGlyphEntryList98[];
extern s32 gMultiDigitGlyphEntryList97[];
extern s32 gMultiDigitGlyphEntryList96[];
extern s32 gMultiDigitGlyphEntryList95[];
extern s32 gMultiDigitGlyphEntryList94[];
extern s32 gMultiDigitGlyphEntryList93[];
extern s32 gMultiDigitGlyphEntryList92[];
extern s32 gMultiDigitGlyphEntryList91[];
extern s32 gMultiDigitGlyphEntryList90[];
extern s32 gMultiDigitGlyphEntryList89[];
extern s32 gMultiDigitGlyphEntryList88[];
extern s32 gMultiDigitGlyphEntryList87[];
extern s32 gMultiDigitGlyphEntryList86[];
extern s32 gMultiDigitGlyphEntryList85[];
extern s32 gMultiDigitGlyphEntryList84[];
extern s32 gMultiDigitGlyphEntryList83[];
extern s32 gMultiDigitGlyphEntryList82[];
extern s32 gMultiDigitGlyphEntryList81[];
extern s32 gMultiDigitGlyphEntryList80[];
extern s32 gMultiDigitGlyphEntryList79[];
extern s32 gMultiDigitGlyphEntryList78[];
extern s32 gMultiDigitGlyphEntryList77[];
extern s32 gMultiDigitGlyphEntryList76[];
extern s32 gMultiDigitGlyphEntryList75[];
extern s32 gMultiDigitGlyphEntryList74[];
extern s32 gMultiDigitGlyphEntryList73[];
extern s32 gMultiDigitGlyphEntryList72[];
extern s32 gMultiDigitGlyphEntryList71[];
extern s32 gMultiDigitGlyphEntryList70[];
extern s32 gMultiDigitGlyphEntryList69[];
extern s32 gMultiDigitGlyphEntryList68[];
extern s32 gMultiDigitGlyphEntryList67[];
extern s32 gMultiDigitGlyphEntryList66[];
extern s32 gMultiDigitGlyphEntryList65[];
extern s32 gMultiDigitGlyphEntryList64[];
extern s32 gMultiDigitGlyphEntryList63[];
extern s32 gMultiDigitGlyphEntryList62[];
extern s32 gMultiDigitGlyphEntryList61[];
extern s32 gMultiDigitGlyphEntryList60[];
extern s32 gMultiDigitGlyphEntryList59[];
extern s32 gMultiDigitGlyphEntryList58[];
extern s32 gMultiDigitGlyphEntryList57[];
extern s32 gMultiDigitGlyphEntryList56[];
extern s32 gMultiDigitGlyphEntryList55[];
extern s32 gMultiDigitGlyphEntryList54[];
extern s32 gMultiDigitGlyphEntryList53[];
extern s32 gMultiDigitGlyphEntryList52[];
extern s32 gMultiDigitGlyphEntryList51[];
extern s32 gMultiDigitGlyphEntryList50[];
extern s32 gMultiDigitGlyphEntryList49[];
extern s32 gMultiDigitGlyphEntryList48[];
extern s32 gMultiDigitGlyphEntryList47[];
extern s32 gMultiDigitGlyphEntryList46[];
extern s32 gMultiDigitGlyphEntryList45[];
extern s32 gMultiDigitGlyphEntryList44[];
extern s32 gMultiDigitGlyphEntryList43[];
extern s32 gMultiDigitGlyphEntryList42[];
extern s32 gMultiDigitGlyphEntryList41[];
extern s32 gMultiDigitGlyphEntryList40[];
extern s32 gMultiDigitGlyphEntryList39[];
extern s32 gMultiDigitGlyphEntryList38[];
extern s32 gMultiDigitGlyphEntryList37[];
extern s32 gMultiDigitGlyphEntryList36[];
extern s32 gMultiDigitGlyphEntryList35[];
extern s32 gMultiDigitGlyphEntryList34[];
extern s32 gMultiDigitGlyphEntryList33[];
extern s32 gMultiDigitGlyphEntryList32[];
extern s32 gMultiDigitGlyphEntryList31[];
extern s32 gMultiDigitGlyphEntryList30[];
extern s32 gMultiDigitGlyphEntryList29[];
extern s32 gMultiDigitGlyphEntryList28[];
extern s32 gMultiDigitGlyphEntryList27[];
extern s32 gMultiDigitGlyphEntryList26[];
extern s32 gMultiDigitGlyphEntryList25[];
extern s32 gMultiDigitGlyphEntryList24[];
extern s32 gMultiDigitGlyphEntryList23[];
extern s32 gMultiDigitGlyphEntryList22[];
extern s32 gMultiDigitGlyphEntryList21[];
extern s32 gMultiDigitGlyphEntryList20[];
extern s32 gMultiDigitGlyphEntryList19[];
extern s32 gMultiDigitGlyphEntryList18[];
extern s32 gMultiDigitGlyphEntryList17[];
extern s32 gMultiDigitGlyphEntryList16[];
extern s32 gMultiDigitGlyphEntryList15[];
extern s32 gMultiDigitGlyphEntryList14[];
extern s32 gMultiDigitGlyphEntryList13[];
extern s32 gMultiDigitGlyphEntryList12[];
extern s32 gMultiDigitGlyphEntryList11[];
extern s32 gMultiDigitGlyphEntryList10[];
extern s32 gMultiDigitGlyphEntryList9[];
extern s32 gMultiDigitGlyphEntryList8[];
extern s32 gMultiDigitGlyphEntryList7[];
extern s32 gMultiDigitGlyphEntryList6[];
extern s32 gMultiDigitGlyphEntryList5[];
extern s32 gMultiDigitGlyphEntryList4[];
extern s32 gMultiDigitGlyphEntryList3[];
extern s32 gMultiDigitGlyphEntryList2[];
extern s32 gMultiDigitGlyphEntryList1[];
extern s32 gMultiDigitGlyphEntryList0[];

// code_02120338_ov129
extern s32 gShotImageForPlayerIndex1[];
extern s32 gShotImageForPlayerIndex0[];
extern s32 gThrownShotRotatedEntriesKind3[];
extern s32 gThrownShotRotatedEntriesKind2[];
extern s32 gThrownShotRotatedEntriesKind1[];
extern s32 gThrownShotRotatedEntriesKind0[];
extern s32 gMultiThrownShotImageEntryList30[];
extern s32 gMultiThrownShotImageEntryList24[];
extern s32 gMultiThrownShotImageEntryList29[];
extern s32 gMultiThrownShotImageEntryList31[];
extern s32 gMultiThrownShotImageEntryList27[];
extern s32 gMultiThrownShotImageEntryList26[];
extern s32 gMultiThrownShotImageEntryList25[];
extern s32 gMultiThrownShotImageEntryList12[];
extern s32 gMultiThrownShotImageEntryList23[];
extern s32 gMultiThrownShotImageEntryList22[];
extern s32 gMultiThrownShotImageEntryList21[];
extern s32 gMultiThrownShotImageEntryList19[];
extern s32 gMultiThrownShotImageEntryList3[];
extern s32 gMultiThrownShotImageEntryList18[];
extern s32 gMultiThrownShotImageEntryList17[];
extern s32 gMultiThrownShotImageEntryList16[];
extern s32 gMultiThrownShotImageEntryList15[];
extern s32 gMultiThrownShotImageEntryList14[];
extern s32 gMultiThrownShotImageEntryList13[];
extern s32 gMultiThrownShotImageEntryList4[];
extern s32 gMultiThrownShotImageEntryList11[];
extern s32 gMultiThrownShotImageEntryList10[];
extern s32 gMultiThrownShotImageEntryList9[];
extern s32 gMultiThrownShotImageEntryList8[];
extern s32 gMultiThrownShotImageEntryList7[];
extern s32 gMultiThrownShotImageEntryList6[];
extern s32 gMultiThrownShotImageEntryList5[];
extern s32 gMultiThrownShotImageEntryList20[];
extern s32 gMultiThrownShotImageEntryList28[];
extern s32 gMultiThrownShotImageEntryList2[];
extern s32 gMultiThrownShotImageEntryList1[];
extern s32 gMultiThrownShotImageEntryList0[];

// code_02120700_ov129
extern s32 gMultiPieceEntries[];
extern s32 gOwnRankEntry2[];
extern s32 gOwnRankEntry1[];
extern s32 gOwnRankEntry3[];
extern s32 gOwnRankEntry0[];

// code_02120784_ov129
extern s32 gLowerWrongFigureImage0Entries[];
extern s32 gLowerWrongFigureImage1Entries[];
extern s32 gLowerWrongFigureImage2Entries[];
extern s32 gLowerWrongFigureImage3Entries[];

// code_021207ec_ov129
extern s32 gUpperWrongFigureImage0[];
extern s32 gUpperWrongFigureImage1[];
extern s32 gUpperWrongFigureImage2[];
extern s32 gUpperWrongFigureImage3[];

// code_02120854_ov129
extern s32 gCatcherEntry2[];
extern s32 gCatcherEntry1[];
extern s32 gCatcherEntry3[];
extern s32 gCatcherEntry0[];

// code_02120904_ov129
extern s32 gBonusEntries[];
extern s32 gBonusPuffImage7Entries[];
extern s32 gBonusPuffImage6Entries[];
extern s32 gBonusPuffImage5Entries[];
extern s32 gBonusPuffImage4Entries[];
extern s32 gBonusPuffImage3Entries[];
extern s32 gBonusPuffImage2Entries[];
extern s32 gBonusPuffImage1Entries[];
extern s32 gBonusPuffImage0Entries[];

// code_02120970_ov129
extern s32 gBonusSparkImage11[];
extern s32 gBonusSparkImage10[];
extern s32 gBonusSparkImage9[];
extern s32 gBonusSparkImage8[];
extern s32 gBonusSparkImage7[];
extern s32 gBonusSparkImage6[];
extern s32 gBonusSparkImage5[];
extern s32 gBonusSparkImage4[];
extern s32 gBonusSparkImage3[];
extern s32 gBonusSparkImage2[];
extern s32 gBonusSparkImage1[];
extern s32 gBonusSparkImage0[];

// code_02120a00_ov129
extern s32 gContactSparkImage2[];
extern s32 gContactSparkImage1[];
extern s32 gContactSparkImage0[];
extern s32 gRoamerBurstImage6[];
extern s32 gRoamerBurstImage13[];
extern s32 gRoamerBurstImage8[];
extern s32 gRoamerBurstImage9[];
extern s32 gRoamerBurstImage1[];
extern s32 gRoamerBurstImage2[];
extern s32 gRoamerBurstImage7[];
extern s32 gRoamerBurstImage0[];
extern s32 gRoamerBurstImage4[];
extern s32 gRoamerBurstImage11[];
extern s32 gRoamerBurstImage3[];
extern s32 gRoamerBurstImage5[];
extern s32 gRoamerBurstImage12[];
extern s32 gRoamerBurstImage10[];

// code_02120bcc_ov129
extern s32 gReflectingImageEntries[];

// code_02120bf0_ov129
extern s32 gExtraEntriesForImageIndex3[];
extern s32 gExtraEntriesForImageIndex2[];
extern s32 gExtraEntriesForImageIndex4[];
extern s32 gExtraEntriesForImageIndex0[];
extern s32 gExtraEntriesForImageIndex1[];

// code_02120ca4_ov129
extern s32 gCenterImageEntry4[];
extern s32 gCenterImageEntry3[];
extern s32 gCenterImageEntry2[];
extern s32 gCenterImageEntry1[];
extern s32 gCenterImageEntry0[];

// code_02120ce0_ov129
extern s32 gFirstPieceSequenceFrame1Image[];
extern s32 gFirstPieceSequenceFrame2Image[];
extern s32 gSecondPieceSequenceFrame2Image[];
extern s32 gSecondPieceSequenceFrame1Image[];
extern s32 gPieceSequenceSharedFirstImage[];
extern FrameSequenceRow gSecondPieceSequenceRows[];
extern FrameSequenceRow gFirstPieceSequenceRows[];

// code_02120d60_ov129
extern s32 gTakenCount2Entries[];
extern s32 gTakenCount1Entries[];
extern s32 gTakenCount3Entries[];
extern s32 gTakenCount0Entries[];

// code_02120df0_ov129
extern s32 gNextPlayerBoxFirstEntries[];
extern s32 gNextPlayerBoxSecondEntries[];

// code_02120e68_ov129
extern s32 gBallImage3[];
extern s32 gBallImage2[];
extern s32 gBallImage1[];
extern s32 gBallImage0[];

// code_02120e88_ov129
extern s32 gShadowEntryArray[];
extern s32 gBallImage35[];
extern s32 gBallImage33[];
extern s32 gBallImage34[];
extern s32 gBallImage31[];
extern s32 gBallImage36[];
extern s32 gBallImage40[];
extern s32 gBallImage32[];
extern s32 gBallImage29[];
extern s32 gBallImage30[];
extern s32 gBallImage39[];
extern s32 gBallImage37[];
extern s32 gBallImage38[];
extern s32 gBallImage41[];
extern s32 gBallImage42[];
extern s32 gBallImage46[];
extern s32 gBallImage47[];
extern s32 gBallImage27[];
extern s32 gBallImage28[];
extern s32 gBallImage24[];
extern s32 gBallImage44[];

// code_02121054_ov129
extern s32 gBallImage26[];
extern s32 gBallImage25[];
extern s32 gBallImage45[];
extern s32 gBallImage43[];

// code_0212123c_ov129
extern s32 gPaddle2Entries[];
extern s32 gPaddle1Entries[];
extern s32 gPaddle0Entries[];
extern s32 gGiveUpEntries[];
extern s32 gRegionJAndGiveUpEntry0[];
extern s32 gRegionJEntries[];

// code_02121404_ov129
extern s32 gPlayableCardHintEntryArray[];
extern s32 gAlternatingSecondEntries[];
extern s32 gAlternatingFirstEntries[];
extern s32 gTouchThirdEntries[];

// code_0212147c_ov129
extern s32 gLifeIcon3Entries[];
extern s32 gLifeIcon2Entries[];
extern s32 gLifeIcon1Entries[];
extern s32 gLifeIcon0Entries[];

extern const s32 gPaletteByPlayer[];
extern s32 gMultiTokenSceneArchiveSlots[];
extern s32 gMultiTokenSceneArchiveSlotList[];
extern KindTableRecord gKindRecord363;
extern KindTableRecord gKindRecord362;
extern s32 gCardHandSceneArchiveSlots[];
extern KindTableRecord gCardHandSceneRecord;
extern const s32 gMultiFollowerTargetYSingle;
extern const s32 gMultiFollowerTargetXSingle;
extern const s32 gMultiFollowerTargetXPair[];
extern const s32 gMultiFollowerTargetYPair[];
extern const s32 gMultiFollowerTargetXTriple[];
extern const s32 gMultiFollowerTargetYTriple[];
extern u8 gMultiFlyImageFrameCounts[];
extern u8 gMultiTopNotFirstImageFrameCounts[];
extern u8 gMultiStartImageFrameCounts[];
extern u8 gMultiCrashEndImageFrameCounts[];
extern u8 gMultiFallImageFrameCounts[];
extern u8 gMultiCrashImageFrameCounts[];
extern s32 gKindRecord381ArchiveSlots[];
extern u8 gMultiTopFirstImageFrameCounts[];
extern u8 gMultiHurtImageFrameCounts[];
extern KindTableRecord gKindRecord381;
extern u8 gMultiFlyImages[];
extern u8 gMultiTopNotFirstImages[];
extern u8 gMultiFallImages[];
extern u8 gMultiStartImages[];
extern u8 gMultiCrashEndImages[];
extern u8 gMultiCrashImages[];
extern u8 gMultiTopFirstImages[];
extern u8 gMultiHurtImages[];
extern const u16 gSideZeroBottomTiles[];
extern const u16 gSideOneTopTiles[];
extern const u16 gSideOneBottomTiles[];
extern const u16 gSideZeroTopTiles[];
extern s32 gMultiPieceZoneSceneArchiveSlots[];
extern KindTableRecord gMultiPieceZoneSceneRecord;
extern u8 gPieceZoneImageFrameCounts[];
extern u8 gPieceMovingImageFrameCounts[];
extern u8 gPieceExpiringImageFrameCounts[];
extern u8 gPieceRemovalImageFrameCounts[];
extern u8 gSideZeroZoneImageIndices[];
extern u8 gSideOneZoneImageIndices[];
extern u8 gSideZeroMovingImageIndices[];
extern u8 gSideOneMovingImageIndices[];
extern u8 gSideOneExpiringImageIndices[];
extern u8 gSideZeroExpiringImageIndices[];
extern u8 gSideOneRemovalImageIndices[];
extern u8 gSideZeroRemovalImageIndices[];
extern const u16 gFirstTileCycleChars[];
extern const u16 gSecondTileCycleChars[];
extern const u16 gFirstTileCycleFrameCounts[];
extern const u16 gSecondTileCycleFrameCounts[];
extern const u16 gThirdTileCycleChars[];
extern const u16 gThirdTileCycleFrameCounts[];
extern const u16 gFourthTileCycleFrameCounts[];
extern const u16 gFourthTileCycleChars[];
extern const s32 gFirstPalette[];
extern const s32 gSecondPalette[];
extern const s32 gThirdPalette[];
extern const s32 gFourthPalette[];
extern s32 gPaddleBallSceneArchiveSlots[];
extern KindTableRecord gPaddleBallSceneRecord;
extern u8 gFirstSetMovingImageIndices[];
extern u8 gSecondSetMovingImageIndices[];
extern u8 gBallMovingImageFrameCounts[];
extern u8 gBallImageFrameCountsOfGroup1[];
extern u8 gSecondSetImageIndicesOfGroup1[];
extern u8 gFirstSetImageIndicesOfGroup2[];
extern u8 gSecondSetImageIndicesOfGroup2[];
extern u8 gFirstSetImageIndicesOfGroup1[];
extern u8 gBallImageFrameCountsOfGroup2[];
extern u8 gBallRemovalImageFrameCounts[];
extern u8 gFirstSetRemovalImageIndices[];
extern u8 gSecondSetRemovalImageIndices[];
extern u8 gFirstSetMissedImageIndices[];
extern u8 gSecondSetMissedImageIndices[];
extern u8 gBallMissedImageFrameCounts[];
extern s32 gMultiDiceSceneArchiveSlots[];
extern KindTableRecord gMultiDiceSceneRecord;
extern s32 gMultiPlayerCardSceneArchiveSlots[];
extern KindTableRecord gMultiPlayerCardSceneRecord;
extern s32 gMultiDropBinSceneArchiveSlots[];
extern KindTableRecord gMultiDropBinSceneRecord;
extern s32 gMultiRingPieceSceneArchiveSlots[];
extern KindTableRecord gMultiRingPieceSceneRecord;
extern s32 gMultiChainSceneArchiveSlotList[];
extern KindTableRecord gMultiChainSceneRecord;
extern s32 gMultiLivesSceneArchiveSlots[];
extern KindTableRecord gMultiLivesSceneRecord;
extern s32 gMultiJumpSceneArchiveSlots[];
extern KindTableRecord gMultiJumpSceneRecord;
extern u8 gMultiLayoutStylesLevelZero[];
extern u8 gMultiPatternPieceStatesLevelZero[];
extern s32 gMultiFindSceneArchiveSlotList[];
extern u8 gMultiLayoutStylesLevelOne[];
extern u8 gMultiPatternPieceStatesLevelOne[];
extern u8 gMultiPatternPieceStatesLevelTwo[];
extern KindTableRecord gMultiFindSceneRecord;
extern u8 gMultiTargetFirstFlagsLevelZero[];
extern u8 gMultiTargetFirstFlagsLevelOne[];
extern u8 gMultiTargetFirstFlagsLevelTwo[];
extern u16 gMultiPatternPieceCountsLevelZero[];
extern u16 gMultiPatternPieceCountsLevelOne[];
extern u16 gMultiPatternPieceCountsLevelTwo[];
extern s32 gMultiPairSceneArchiveSlots[];
extern KindTableRecord gMultiPairSceneRecord;
extern u16 gMultiCardSlotsSixteen[];
extern u16 gMultiCardSlotsEighteen[];
extern u16 gMultiCardSlotsTwenty[];
extern s32 gMultiRisingTargetSceneArchiveSlots[];
extern KindTableRecord gMultiRisingTargetSceneRecord;
extern s32 gMultiPieceSceneArchiveSlotList[];
extern KindTableRecord gKindRecord383;
extern const u16 gMultiRunnerStandImage0[];
extern const u16 gMultiRunnerStandImage1[];
extern s32 gMultiFlyerShotSceneArchiveSlots[];
extern KindTableRecord gMultiFlyerShotSceneRecord;
extern s32 gMultiCatcherSceneArchiveSlots[];
extern KindTableRecord gMultiCatcherSceneRecord;
extern const s32 gRectangleStartRowsYTwoPlayers[];
extern const s32 gEllipseStartRowsYTwoPlayers[];
extern const s32 gTwoAngleStartRowsYTwoPlayers[];
extern const s32 gTwoAngleStartRowsYThreePlayers[];
extern const s32 gRectangleStartRowsYThreePlayers[];
extern const s32 gEllipseStartRowsYThreePlayers[];
extern const s32 gTwoAngleStartRowsYFourPlayers[];
extern const s32 gEllipseStartRowsYFourPlayers[];
extern const s32 gRectangleStartRowsYFourPlayers[];
extern const s32 gRectangleStartTwoPlayers[];
extern const s32 gTwoAngleStartTwoPlayers[];
extern const s32 gEllipseStartTwoPlayers[];
extern const s32 gRectangleStartThreePlayers[];
extern const s32 gRectangleStartFourPlayers[];
extern const s32 gTwoAngleStartThreePlayers[];
extern const s32 gEllipseStartThreePlayers[];
extern const s32 gTwoAngleStartFourPlayers[];
extern const s32 gEllipseStartFourPlayers[];
extern s32 gMultiGridSceneArchiveSlots[];
extern u16 gMultiParticleEntry7[];
extern s32 gMultiParticleEntry3[];
extern s32 gMultiParticleEntry6[];
extern KindTableRecord gMultiGridSceneRecord;
extern s32 gMultiParticleEntry5[];
extern s32 gMultiParticleEntry1[];
extern s32 gMultiParticleEntry2[];
extern s32 gMultiParticleEntry4[];
extern s32 gMultiParticleEntry0[];
extern u8 gMultiPatternCellsOfIndex2[];
extern u8 gMultiPatternCellsOfIndex3[];
extern u8 gMultiPatternCellsOfIndex4[];
extern u8 gMultiPatternCellsOfIndex5[];
extern u8 gMultiPatternCellsOfIndex6[];
extern u8 gMultiPatternCellsOfIndex7[];
extern u8 gMultiPatternCellsOfIndex0[];
extern u8 gMultiPatternCellsOfIndex8[];
extern u8 gMultiPatternCellsOfIndex9[];
extern u8 gMultiPatternCellsOfIndex11[];
extern u8 gMultiPatternCellsOfIndex12[];
extern u8 gMultiPatternCellsOfIndex13[];
extern u8 gMultiPatternCellsOfIndex14[];
extern u8 gMultiPatternCellsOfIndex15[];
extern u16 gMultiCellPosXGridFour[];
extern u16 gMultiCellPosYGridFour[];
extern u16 gMultiCellPosXGridFive[];
extern u16 gMultiCellPosYGridFive[];
extern u16 gMultiCellPosXGridSix[];
extern u16 gMultiCellPosYGridSix[];
extern s32 gBoardSceneArchiveSlots[];
extern KindTableRecord gBoardSceneRecord;
extern s32 gMultiDraggableCardSceneArchiveSlots[];
extern KindTableRecord gMultiDraggableCardSceneRecord;
extern s32 gMultiBallSceneArchiveSlots[];
extern KindTableRecord gMultiBallSceneRecord;
extern s32 gMultiMissileSceneArchiveSlots[];
extern KindTableRecord gMultiMissileSceneRecord;
extern s32 gMultiDraggedActorSceneArchiveSlots[];
extern KindTableRecord gMultiDraggedActorSceneRecord;
extern s32 gMultiRoamerTrapSceneArchiveSlots[];
extern KindTableRecord gMultiRoamerTrapSceneRecord;
extern s32 gMultiFallOutSceneArchiveSlots[];
extern KindTableRecord gMultiFallOutSceneRecord;
