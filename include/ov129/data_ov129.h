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
extern s32 gMultiDropBinSceneArchiveSlots[];
extern KindTableRecord gMultiDropBinSceneRecord;
extern s32 gMultiChainSceneArchiveSlotList[];
extern KindTableRecord gMultiChainSceneRecord;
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
extern const u16 gMultiRunnerStandImage0[];
extern const u16 gMultiRunnerStandImage1[];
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
extern s32 gMultiBallSceneArchiveSlots[];
extern KindTableRecord gMultiBallSceneRecord;
