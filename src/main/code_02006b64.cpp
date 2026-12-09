#include "main/code_02006b64.h"
#include "main/code_02025f18.h"
#include "ov000/code_020adc74.h"
#include "ov009/unk_types.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02062ac8.h"
#include "autoload_3/data_02085bc0.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_02024f1c.h"
#include "main/code_0200e73c.h"
#include "main/code_020046d8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02008a6c.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020b2408.h"
#include "code_01ffbcac.h"
#include "code_02065cb0.h"
#include "code_0204430c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02062530.h"
#include "code_02066e98.h"
#include "code_01ff9010.h"

extern u8 data_ov001_020cd0e0[];
extern u8 gEntryMenuProcessRecord[];
extern u8 data_ov000_020c6d28[];
extern u8 data_ov009_020da814[];
extern u8 data_ov052_0215b6c0[];
extern u8 data_ov052_0215bdec[];
extern u8 data_ov008_020e5820[];
extern u8 data_ov008_020e5878[];
extern u8 gWorldMapSceneRecord[];
extern u8 data_ov052_0215bb9c[];
extern u8 gSaveResetSceneRecord[];
extern u8 gStaffrollSceneRecord[];
extern u8 gCourseIntroScreenKind[];
extern u8 data_ov004_020cccc0[];
extern u8 gTwoPlayerCourseIntroScreenKind[];
extern u8 data_ov006_020cc5e0[];
extern u8 data_ov007_020cc620[];
extern u8 gRoundBannerRecord[];
extern u8 gCountdownTimerRecord[];
extern u8 gFlagGateRecord[];
extern u8 data_ov010_02128458[];
extern u8 data_ov010_02126be0[];
extern u8 data_ov032_021439c8[];
extern u8 data_ov032_021439d4[];
extern u8 data_ov032_021439e0[];
extern u8 data_ov032_021439ec[];
extern u8 gKillerRecord[];
extern u8 gPukupukuRecord[];
extern u8 data_ov067_02176770[];
extern u8 gCoinTrailPukupukuRecord[];
extern u8 data_ov010_02124350[];
extern u8 data_ov010_0212435c[];
extern u8 gFirstPickupCoinRecord[];
extern u8 gSecondPickupCoinRecord[];
extern u8 gBombheiRecord[];
extern u8 gGoalFlagRecord[];
extern u8 data_ov024_0213f6d0[];
extern u8 data_ov024_0213f6dc[];
extern u8 gJugemRecord[];
extern u8 gTogezoRecord[];
extern u8 gBalloonTeresaRecord[];
extern u8 gModelBalloonTeresaRecord[];
extern u8 data_ov019_02137458[];
extern u8 gWanwanAnchorRecord[];
extern u8 gWanwanRecord[];
extern u8 gFirstFSnakeRecord[];
extern u8 gKaitenWakuRecord[];
extern u8 gKaitenAmiRecord[];
extern u8 data_ov010_02125088[];
extern u8 gFirstWaterCurrentRecord[];
extern u8 gSecondWaterCurrentRecord[];
extern u8 gThirdWaterCurrentRecord[];
extern u8 gFourthWaterCurrentRecord[];
extern u8 gMetRecord[];
extern u8 gKaronRecord[];
extern u8 gLargeKaronRecord[];
extern u8 gSurfaceRebounderRecord[];
extern u8 gKillerCreatorRecord[];
extern u8 gJugemCreatorRecord[];
extern u8 gPukupukuCreatorRecord[];
extern u8 gHojiroCreatorRecord[];
extern u8 gViewTopObjectCreatorRecord[];
extern u8 gGasagosoCreatorRecord[];
extern u8 gGoombaOrBombheiCreatorRecord[];
extern u8 data_ov024_0213f928[];
extern u8 gCoinRecord[];
extern u8 gStarCoinRecord[];
extern u8 gThrowingBrosRecord[];
extern u8 gHammerBrosRecord[];
extern u8 gSledgeBrosRecord[];
extern u8 gFallingBlockRecord[];
extern u8 gFallingPlatformRecord[];
extern u8 data_ov034_02145388[];
extern u8 gHojiroRecord[];
extern u8 data_ov079_0217c1c0[];
extern u8 data_ov079_0217c1cc[];
extern u8 data_ov012_021321ec[];
extern u8 gKoopafireRecord[];
extern u8 data_ov047_02148284[];
extern u8 gRedCoinRecord[];
extern u8 data_ov035_02143af0[];
extern u8 gGrowingBlockRecord[];
extern u8 gGoombaRecord[];
extern u8 gParagoombaRecord[];
extern u8 gSmallGoombaRecord[];
extern u8 gFlagToggleBlockRecord[];
extern u8 gEntranceColliderRecord[];
extern u8 gFireBrosRecord[];
extern u8 gBoomerangBrosRecord[];
extern u8 data_ov027_0213cd18[];
extern u8 data_ov036_02143770[];
extern u8 gCoinCreatorRecord[];
extern u8 data_ov040_021469b0[];
extern u8 gKoopaTroopaRecord[];
extern u8 gParatroopaRecord[];
extern u8 data_ov034_02145200[];
extern u8 data_ov017_02133d08[];
extern u8 data_ov023_0213ebf0[];
extern u8 data_ov081_0217b714[];
extern u8 data_ov081_0217b708[];
extern u8 data_ov081_0217b884[];
extern u8 data_ov081_0217b890[];
extern u8 data_ov121_0218dfa8[];
extern u8 gIronBallStarterRecord[];
extern u8 gTiltingMushroomRecord[];
extern u8 gSecondFSnakeRecord[];
extern u8 gKeronpaCreatorRecord[];
extern u8 gKeronpaRecord[];
extern u8 data_ov070_02177740[];
extern u8 gBilikyuRecord[];
extern u8 gWigglerRecord[];
extern u8 data_ov046_02148548[];
extern u8 data_ov028_021413d0[];
extern u8 data_ov040_02146720[];
extern u8 data_ov040_02146870[];
extern u8 data_ov043_02148b08[];
extern u8 data_ov080_0217d6e0[];
extern u8 data_ov080_0217d968[];
extern u8 gBossPackunRecord[];
extern u8 data_ov108_0218aef0[];
extern u8 data_ov054_02170130[];
extern u8 data_ov035_02143c18[];
extern u8 gCeilingTogezoRecord[];
extern u8 data_ov110_0218a800[];
extern u8 gIDokanYajirushiRecord[];
extern u8 gWakabaRecord[];
extern u8 data_ov071_02179880[];
extern u8 data_ov016_02133a88[];
extern u8 data_ov017_02133bd0[];
extern u8 data_ov101_021876d8[];
extern u8 gFirstKindRecord[];
extern u8 gSecondKindRecord[];
extern u8 gThirdKindRecord[];
extern u8 data_ov123_0218f3e8[];
extern u8 data_ov018_021324f8[];
extern u8 gSurfaceJumperRecord[];
extern u8 gAllFlagsGateRecord[];
extern u8 gAnyFlagGateRecord[];
extern u8 gRandomFlagGateRecord[];
extern u8 gTimedFlagGateRecord[];
extern u8 gPlayerConditionGateRecord[];
extern u8 gFlagSequenceGateRecord[];
extern u8 data_ov025_02141bb8[];
extern u8 data_ov025_02141ba0[];
extern u8 data_ov025_02141bac[];
extern u8 gGessoChildRecord[];
extern u8 data_ov068_021792c0[];
extern u8 data_ov038_02143368[];
extern u8 data_ov026_0213d878[];
extern u8 data_ov058_02173680[];
extern u8 gObjE3RingRecord[];
extern u8 data_ov071_021795d0[];
extern u8 gFingerTargetRecord[];
extern u8 gCrowCreatorRecord[];
extern u8 gGabonRecord[];
extern u8 data_ov082_0217b928[];
extern u8 gTogepukuCreatorRecord[];
extern u8 gCheckpointFlagOffsetXRecord[];
extern u8 gCheckpointFlagOffsetYRecord[];
extern u8 data_ov054_0216e2b0[];
extern u8 data_ov010_02125904[];
extern u8 data_ov010_02125a4c[];
extern u8 data_ov010_02125a58[];
extern u8 gRLiftRecord[];
extern u8 data_ov010_02125dd8[];
extern u8 data_ov010_02125f34[];
extern u8 data_ov010_02125f28[];
extern u8 gDamagingEdgeMoverRecord[];
extern u8 gWRiftRecord[];
extern u8 data_ov048_02148920[];
extern u8 gSeesawRecord[];
extern u8 data_ov106_0218ad60[];
extern u8 gFallingQuadPlatformRecord[];
extern u8 gRiderStartedQuadRecord[];
extern u8 data_ov086_0217eb60[];
extern u8 data_ov010_02126e2c[];
extern u8 data_ov020_021332f4[];
extern u8 gStraightQuadPlatformRecord[];
extern u8 data_ov100_021892d8[];
extern u8 data_ov100_021893f8[];
extern u8 data_ov100_02189518[];
extern u8 gTileFollowerPlatformRecord[];
extern u8 data_ov096_02188040[];
extern u8 data_ov097_02188a98[];
extern u8 data_ov121_0218e0d0[];
extern u8 data_ov088_021821a0[];
extern u8 gMHoleRecord[];
extern u8 gHeightBumpSurfaceRecord[];
extern u8 gRockingMushroomRecord[];
extern u8 gSeesawMushroomRecord[];
extern u8 gRideHeightMushroomRecord[];
extern u8 gPlainRideHeightMushroomRecord[];
extern u8 gPulsingMushroomRecord[];
extern u8 gSpringMushroomRecord[];
extern u8 gTravelingRockingMushroomRecord[];
extern u8 data_ov107_0218a870[];
extern u8 gWTutaRecord[];
extern u8 gShiftingLiftRecord[];
extern u8 gDippingSurfaceRecord[];
extern u8 data_ov116_0218efc0[];
extern u8 data_ov060_021734e0[];
extern u8 data_ov010_02127478[];
extern u8 data_ov059_02174868[];
extern u8 gBellowsCorkParentRecord[];
extern u8 data_ov059_02174990[];
extern u8 gFlagTileRectRecord[];
extern u8 data_ov091_0217e334[];
extern u8 data_ov096_02188208[];
extern u8 data_ov088_02182578[];
extern u8 data_ov118_0218feec[];
extern u8 data_ov010_0212704c[];
extern u8 gMominokiRecord[];
extern u8 gWBenRecord[];
extern u8 gPathTileChainRecord[];
extern u8 data_ov118_0218fd88[];
extern u8 data_ov120_0218dec8[];
extern u8 data_ov120_0218dea4[];
extern u8 data_ov120_0218deb0[];
extern u8 data_ov120_0218debc[];
extern u8 data_ov120_0218de98[];
extern u8 data_ov120_0218de8c[];
extern u8 data_ov120_0218de74[];
extern u8 data_ov120_0218de80[];
extern u8 data_ov119_0218e180[];
extern u8 data_ov086_0217ec88[];
extern u8 data_ov087_0217f89c[];
extern u8 data_ov087_0217f600[];
extern u8 data_ov088_02182050[];
extern u8 gFlagRampRecord[];
extern u8 gMirroredLinePairRecord[];
extern u8 gSunaSurfaceRecord[];
extern u8 data_ov098_02189718[];
extern u8 gPuyoLiftRecord[];
extern u8 gBurner1x3Record[];
extern u8 gBurner1x6Record[];
extern u8 data_ov012_02132494[];
extern u8 gJumpStepRecord[];
extern u8 gMagKillerRecord[];
extern u8 data_ov014_021330e8[];
extern u8 data_ov010_02124014[];
extern u8 gTimedBumpRecord[];
extern u8 data_ov054_02171020[];
extern u8 data_ov054_0217102c[];
extern u8 data_ov054_02171038[];
extern u8 data_ov054_02171044[];
extern u8 data_ov054_02171050[];
extern u8 data_ov054_0217105c[];
extern u8 gKillerCannonRecord[];
extern u8 gMagnumBatteryRecord[];
extern u8 gCurveRecord[];
extern u8 gRotatingBlockRecord[];
extern u8 data_ov054_0216d9b8[];
extern u8 data_ov054_0216d9c4[];
extern u8 data_ov010_02125348[];
extern u8 data_ov010_0212533c[];
extern u8 data_ov010_02125354[];
extern u8 gRouletteBlockRecord[];
extern u8 gStripRecord[];
extern u8 data_ov069_02178438[];
extern u8 gFlyingBlockRecord[];
extern u8 gFlyingRandomBlockRecord[];
extern u8 gObjRotCannonRecord[];
extern u8 gFlagEntranceRecord[];
extern u8 gChildBlockRecord[];
extern u8 data_ov013_0213bd2c[];
extern u8 gPositionMarkerRecord[];
extern u8 data_ov010_021291bc[];
extern u8 data_ov010_021271dc[];
extern u8 gWCannonRecord[];
extern u8 data_ov010_021246c8[];
extern u8 data_ov010_021246d4[];
extern u8 gAttributeEdgeMarkerLeftRecord[];
extern u8 gAttributeEdgeMarkerRightRecord[];
extern u8 gAttributeEdgeRowMarkerLeftRecord[];
extern u8 gAttributeEdgeRowMarkerRightRecord[];
extern u8 gPathScrollMarkerRecord[];
extern u8 gScrollEdgeMarkerRecord[];
extern u8 gWaterSurfaceRecord[];
extern u8 gLavaSurfaceRecord[];
extern u8 gQuadSurfaceRecord[];
extern u8 gPoisonSurfaceRecord[];
extern u8 gScrollZoneMarkerRecord[];
extern u8 data_ov010_0212492c[];
extern u8 data_ov010_02124920[];
extern u8 gRegionPartMarkerRecord[];
extern u8 gRegionPartEntryMarkerRecord[];
extern u8 gHazeQuadGridRecord[];
extern u8 gCloudQuadGridRecord[];
extern u8 gSeaFirstQuadGridRecord[];
extern u8 gSeaSecondQuadGridRecord[];
extern u8 gSnowFirstQuadGridRecord[];
extern u8 gSnowSecondQuadGridRecord[];
extern u8 gSnowThirdQuadGridRecord[];
extern u8 gSparkFirstQuadGridRecord[];
extern u8 gSparkSecondQuadGridRecord[];
extern u8 gSparkThirdQuadGridRecord[];
extern u8 gTreeFirstQuadGridRecord[];
extern u8 gTreeSecondQuadGridRecord[];
extern u8 gTcloudFirstQuadGridRecord[];
extern u8 gTcloudSecondQuadGridRecord[];
extern u8 data_ov025_02141a50[];
extern u8 data_ov054_02170084[];
extern u8 gTileMapViewProcessRecord[];
extern u8 data_ov052_0215c67c[];
extern u8 gTitleFlasherRecord[];
extern u8 gTitleKoopajrRecord[];
extern u8 data_ov009_020dacdc[];
extern u8 data_ov009_020daea0[];
extern u8 data_ov009_020daf4c[];
extern u8 data_ov009_020dafd0[];
extern u8 data_ov009_020db04c[];
extern u8 data_ov009_020db0b0[];
extern u8 data_ov009_020db134[];
extern u8 gStaffrollAndEndRecord[];
extern u8 data_ov004_020ccd30[];
extern u8 gCourseCameraRecord[];
extern u8 data_ov008_020e59a8[];
extern u8 data_ov008_020e58d0[];
extern u8 gWorldMapRecord[];
extern u8 data_ov008_020e98cc[];
extern u8 data_ov008_020e9990[];
extern u8 data_ov008_020e8bec[];
extern u8 data_ov009_020daadc[];
extern u8 gFixedOrthographicCameraRecord[];
extern u8 gSceneDriverRecord[];
extern u8 data_ov001_020ceb24[];
extern u8 gTitleScreenRecord[];
extern u8 data_ov130_02138954[];
extern u8 gHubScreenRecord[];
extern u8 data_ov130_02138c20[];
extern u8 data_ov130_02138ce4[];
extern u8 gLobbyKindScreenRecord[];
extern u8 data_ov130_02138aa4[];
extern u8 gTallyScreenKind[];
extern u8 gEntryPickScreenRecord[];
extern u8 data_ov130_02138e44[];
extern u8 data_ov130_02139098[];
extern u8 gPlainEntryPickScreenRecord[];
extern u8 gPairSceneRecord[];
extern u8 data_ov128_020ff560[];
extern u8 gShotSceneRecord[];
extern u8 gCatcherSceneRecord[];
extern u8 gPieceZoneSceneRecord[];
extern u8 gLaneBridgeSceneRecord[];
extern u8 data_ov128_020ff3a8[];
extern u8 data_ov128_02100828[];
extern u8 gDropBinSceneRecord[];
extern u8 data_ov128_020feea8[];
extern u8 gGridSceneRecord[];
extern u8 data_ov128_020ff9a0[];
extern u8 data_ov128_021006fc[];
extern u8 gChainSceneRecord[];
extern u8 gRoamerTrapSceneRecord[];
extern u8 data_ov128_02100c00[];
extern u8 data_ov128_02100938[];
extern u8 data_ov128_02100a34[];
extern u8 data_ov129_02119e1c[];
extern u8 data_ov129_02119f30[];
extern u8 data_ov129_0211a01c[];
extern u8 data_ov129_0211b510[];
extern u8 data_ov129_02118e20[];
extern u8 data_ov129_02118e0c[];
extern u8 data_ov129_02119c9c[];
extern u8 data_ov129_02119ba0[];
extern u8 data_ov129_0211a460[];
extern u8 gMultiPieceZoneSceneRecord[];
extern u8 gPaddleBallSceneRecord[];
extern u8 gMultiFlyerShotSceneRecord[];
extern u8 gMultiCatcherSceneRecord[];
extern u8 gMultiRoamerTrapSceneRecord[];
extern u8 data_ov129_0211981c[];
extern u8 data_ov129_0211b3cc[];
extern u8 data_ov129_02118fd0[];
extern u8 data_ov129_0211ad68[];
extern u8 gMultiFallOutSceneRecord[];
extern u8 data_ov129_0211a6a0[];
extern u8 gMultiDraggedActorSceneRecord[];
extern u8 data_ov129_021199f8[];
extern u8 data_ov129_0211b294[];
extern u8 data_ov129_021191a0[];
extern u8 data_ov129_0211b6e8[];
extern u8 data_ov129_0211a78c[];
extern u8 data_ov129_0211a2ac[];

s32 data_0203996c = 1;
void (*gWrapPositionFunc)(void *a, s32 b) = (void (*)(void *, s32)) NopWrapPositionFunc;
void (*gWrapPositionFuncs[3])(void *a, s32 b) = {(void (*)(void *, s32)) NopWrapPositionFunc,
                                                 (void (*)(void *, s32)) WrapPositionX,
                                                 (void (*)(void *, s32)) WrapPositionXAddPeriodBelowLimit};
void *data_0203997c[385] = {data_ov001_020cd0e0,
                            &gValueExchangeScreenRecord,
                            gEntryMenuProcessRecord,
                            data_ov000_020c6d28,
                            data_ov009_020da814,
                            data_ov052_0215b6c0,
                            data_ov052_0215bdec,
                            data_ov008_020e5820,
                            data_ov008_020e5878,
                            gWorldMapSceneRecord,
                            data_ov052_0215bb9c,
                            gSaveResetSceneRecord,
                            gStaffrollSceneRecord,
                            gCourseIntroScreenKind,
                            data_ov004_020cccc0,
                            gTwoPlayerCourseIntroScreenKind,
                            data_ov006_020cc5e0,
                            data_ov007_020cc620,
                            gRoundBannerRecord,
                            gCountdownTimerRecord,
                            gFlagGateRecord,
                            data_ov010_02128458,
                            data_ov010_02126be0,
                            data_ov032_021439c8,
                            data_ov032_021439d4,
                            data_ov032_021439e0,
                            data_ov032_021439ec,
                            gKillerRecord,
                            gPukupukuRecord,
                            data_ov067_02176770,
                            gCoinTrailPukupukuRecord,
                            data_ov010_02124350,
                            data_ov010_0212435c,
                            gFirstPickupCoinRecord,
                            gSecondPickupCoinRecord,
                            gBombheiRecord,
                            gGoalFlagRecord,
                            data_ov024_0213f6d0,
                            data_ov024_0213f6dc,
                            gJugemRecord,
                            gTogezoRecord,
                            gBalloonTeresaRecord,
                            gModelBalloonTeresaRecord,
                            data_ov019_02137458,
                            gWanwanAnchorRecord,
                            gWanwanRecord,
                            gFirstFSnakeRecord,
                            gKaitenWakuRecord,
                            gKaitenAmiRecord,
                            data_ov010_02125088,
                            gFirstWaterCurrentRecord,
                            gSecondWaterCurrentRecord,
                            gThirdWaterCurrentRecord,
                            gFourthWaterCurrentRecord,
                            gMetRecord,
                            gKaronRecord,
                            gLargeKaronRecord,
                            gSurfaceRebounderRecord,
                            gKillerCreatorRecord,
                            gJugemCreatorRecord,
                            gPukupukuCreatorRecord,
                            gHojiroCreatorRecord,
                            gViewTopObjectCreatorRecord,
                            gGasagosoCreatorRecord,
                            gGoombaOrBombheiCreatorRecord,
                            data_ov024_0213f928,
                            gCoinRecord,
                            gStarCoinRecord,
                            gThrowingBrosRecord,
                            gHammerBrosRecord,
                            gSledgeBrosRecord,
                            gFallingBlockRecord,
                            gFallingPlatformRecord,
                            data_ov034_02145388,
                            gHojiroRecord,
                            data_ov079_0217c1c0,
                            data_ov079_0217c1cc,
                            data_ov012_021321ec,
                            gKoopafireRecord,
                            data_ov047_02148284,
                            gRedCoinRecord,
                            data_ov035_02143af0,
                            gGrowingBlockRecord,
                            gGoombaRecord,
                            gParagoombaRecord,
                            gSmallGoombaRecord,
                            gFlagToggleBlockRecord,
                            gEntranceColliderRecord,
                            gFireBrosRecord,
                            gBoomerangBrosRecord,
                            data_ov027_0213cd18,
                            data_ov036_02143770,
                            gCoinCreatorRecord,
                            data_ov040_021469b0,
                            gKoopaTroopaRecord,
                            gParatroopaRecord,
                            data_ov034_02145200,
                            data_ov017_02133d08,
                            data_ov023_0213ebf0,
                            data_ov081_0217b714,
                            data_ov081_0217b708,
                            data_ov081_0217b884,
                            data_ov081_0217b890,
                            data_ov121_0218dfa8,
                            gIronBallStarterRecord,
                            gTiltingMushroomRecord,
                            gSecondFSnakeRecord,
                            gKeronpaCreatorRecord,
                            gKeronpaRecord,
                            data_ov070_02177740,
                            gBilikyuRecord,
                            gWigglerRecord,
                            data_ov046_02148548,
                            data_ov028_021413d0,
                            data_ov040_02146720,
                            data_ov040_02146870,
                            data_ov043_02148b08,
                            data_ov080_0217d6e0,
                            data_ov080_0217d968,
                            gBossPackunRecord,
                            data_ov108_0218aef0,
                            data_ov054_02170130,
                            data_ov035_02143c18,
                            gCeilingTogezoRecord,
                            data_ov110_0218a800,
                            gIDokanYajirushiRecord,
                            gWakabaRecord,
                            data_ov071_02179880,
                            data_ov016_02133a88,
                            data_ov017_02133bd0,
                            data_ov101_021876d8,
                            gFirstKindRecord,
                            gSecondKindRecord,
                            gThirdKindRecord,
                            data_ov123_0218f3e8,
                            data_ov018_021324f8,
                            gSurfaceJumperRecord,
                            gAllFlagsGateRecord,
                            gAnyFlagGateRecord,
                            gRandomFlagGateRecord,
                            gTimedFlagGateRecord,
                            gPlayerConditionGateRecord,
                            gFlagSequenceGateRecord,
                            data_ov025_02141bb8,
                            data_ov025_02141ba0,
                            data_ov025_02141bac,
                            gGessoChildRecord,
                            data_ov068_021792c0,
                            data_ov038_02143368,
                            data_ov026_0213d878,
                            data_ov058_02173680,
                            gObjE3RingRecord,
                            data_ov071_021795d0,
                            gFingerTargetRecord,
                            gCrowCreatorRecord,
                            gGabonRecord,
                            data_ov082_0217b928,
                            gTogepukuCreatorRecord,
                            gCheckpointFlagOffsetXRecord,
                            gCheckpointFlagOffsetYRecord,
                            data_ov054_0216e2b0,
                            data_ov010_02125904,
                            data_ov010_02125a4c,
                            data_ov010_02125a58,
                            gRLiftRecord,
                            data_ov010_02125dd8,
                            data_ov010_02125f34,
                            data_ov010_02125f28,
                            gDamagingEdgeMoverRecord,
                            gWRiftRecord,
                            data_ov048_02148920,
                            gSeesawRecord,
                            data_ov106_0218ad60,
                            gFallingQuadPlatformRecord,
                            gRiderStartedQuadRecord,
                            data_ov086_0217eb60,
                            data_ov010_02126e2c,
                            data_ov020_021332f4,
                            gStraightQuadPlatformRecord,
                            data_ov100_021892d8,
                            data_ov100_021893f8,
                            data_ov100_02189518,
                            gTileFollowerPlatformRecord,
                            data_ov096_02188040,
                            data_ov097_02188a98,
                            data_ov121_0218e0d0,
                            data_ov088_021821a0,
                            gMHoleRecord,
                            gHeightBumpSurfaceRecord,
                            gRockingMushroomRecord,
                            gSeesawMushroomRecord,
                            gRideHeightMushroomRecord,
                            gPlainRideHeightMushroomRecord,
                            gPulsingMushroomRecord,
                            gSpringMushroomRecord,
                            gTravelingRockingMushroomRecord,
                            data_ov107_0218a870,
                            gWTutaRecord,
                            gShiftingLiftRecord,
                            gDippingSurfaceRecord,
                            data_ov116_0218efc0,
                            data_ov060_021734e0,
                            data_ov010_02127478,
                            data_ov059_02174868,
                            gBellowsCorkParentRecord,
                            data_ov059_02174990,
                            gFlagTileRectRecord,
                            data_ov091_0217e334,
                            data_ov096_02188208,
                            data_ov088_02182578,
                            data_ov118_0218feec,
                            data_ov010_0212704c,
                            gMominokiRecord,
                            gWBenRecord,
                            gPathTileChainRecord,
                            data_ov118_0218fd88,
                            data_ov120_0218dec8,
                            data_ov120_0218dea4,
                            data_ov120_0218deb0,
                            data_ov120_0218debc,
                            data_ov120_0218de98,
                            data_ov120_0218de8c,
                            data_ov120_0218de74,
                            data_ov120_0218de80,
                            data_ov119_0218e180,
                            data_ov086_0217ec88,
                            data_ov087_0217f89c,
                            data_ov087_0217f600,
                            data_ov088_02182050,
                            gFlagRampRecord,
                            gMirroredLinePairRecord,
                            gSunaSurfaceRecord,
                            data_ov098_02189718,
                            gPuyoLiftRecord,
                            gBurner1x3Record,
                            gBurner1x6Record,
                            data_ov012_02132494,
                            gJumpStepRecord,
                            gMagKillerRecord,
                            data_ov014_021330e8,
                            data_ov010_02124014,
                            gTimedBumpRecord,
                            data_ov054_02171020,
                            data_ov054_0217102c,
                            data_ov054_02171038,
                            data_ov054_02171044,
                            data_ov054_02171050,
                            data_ov054_0217105c,
                            gKillerCannonRecord,
                            gMagnumBatteryRecord,
                            gCurveRecord,
                            gRotatingBlockRecord,
                            data_ov054_0216d9b8,
                            data_ov054_0216d9c4,
                            data_ov010_02125348,
                            data_ov010_0212533c,
                            data_ov010_02125354,
                            gRouletteBlockRecord,
                            gStripRecord,
                            data_ov069_02178438,
                            gFlyingBlockRecord,
                            gFlyingRandomBlockRecord,
                            gObjRotCannonRecord,
                            gFlagEntranceRecord,
                            gChildBlockRecord,
                            data_ov013_0213bd2c,
                            gPositionMarkerRecord,
                            data_ov010_021291bc,
                            data_ov010_021271dc,
                            gWCannonRecord,
                            data_ov010_021246c8,
                            data_ov010_021246d4,
                            gAttributeEdgeMarkerLeftRecord,
                            gAttributeEdgeMarkerRightRecord,
                            gAttributeEdgeRowMarkerLeftRecord,
                            gAttributeEdgeRowMarkerRightRecord,
                            gPathScrollMarkerRecord,
                            gScrollEdgeMarkerRecord,
                            gWaterSurfaceRecord,
                            gLavaSurfaceRecord,
                            gQuadSurfaceRecord,
                            gPoisonSurfaceRecord,
                            gScrollZoneMarkerRecord,
                            data_ov010_0212492c,
                            data_ov010_02124920,
                            gRegionPartMarkerRecord,
                            gRegionPartEntryMarkerRecord,
                            gHazeQuadGridRecord,
                            gCloudQuadGridRecord,
                            gSeaFirstQuadGridRecord,
                            gSeaSecondQuadGridRecord,
                            gSnowFirstQuadGridRecord,
                            gSnowSecondQuadGridRecord,
                            gSnowThirdQuadGridRecord,
                            gSparkFirstQuadGridRecord,
                            gSparkSecondQuadGridRecord,
                            gSparkThirdQuadGridRecord,
                            gTreeFirstQuadGridRecord,
                            gTreeSecondQuadGridRecord,
                            gTcloudFirstQuadGridRecord,
                            gTcloudSecondQuadGridRecord,
                            data_ov025_02141a50,
                            data_ov054_02170084,
                            gTileMapViewProcessRecord,
                            data_ov052_0215c67c,
                            gTitleFlasherRecord,
                            gTitleKoopajrRecord,
                            data_ov009_020dacdc,
                            data_ov009_020daea0,
                            data_ov009_020daf4c,
                            data_ov009_020dafd0,
                            data_ov009_020db04c,
                            data_ov009_020db0b0,
                            data_ov009_020db134,
                            gStaffrollAndEndRecord,
                            data_ov004_020ccd30,
                            gCourseCameraRecord,
                            data_ov008_020e59a8,
                            data_ov008_020e58d0,
                            gWorldMapRecord,
                            data_ov008_020e98cc,
                            data_ov008_020e9990,
                            data_ov008_020e8bec,
                            data_ov009_020daadc,
                            gFixedOrthographicCameraRecord,
                            gSceneDriverRecord,
                            data_ov001_020ceb24,
                            &data_0203d320,
                            gTitleScreenRecord,
                            data_ov130_02138954,
                            gHubScreenRecord,
                            data_ov130_02138c20,
                            data_ov130_02138ce4,
                            gLobbyKindScreenRecord,
                            data_ov130_02138aa4,
                            gTallyScreenKind,
                            gEntryPickScreenRecord,
                            data_ov130_02138e44,
                            data_ov130_02139098,
                            gPlainEntryPickScreenRecord,
                            gPairSceneRecord,
                            data_ov128_020ff560,
                            gShotSceneRecord,
                            gCatcherSceneRecord,
                            gPieceZoneSceneRecord,
                            gLaneBridgeSceneRecord,
                            data_ov128_020ff3a8,
                            data_ov128_02100828,
                            gDropBinSceneRecord,
                            data_ov128_020feea8,
                            gGridSceneRecord,
                            data_ov128_020ff9a0,
                            data_ov128_021006fc,
                            gChainSceneRecord,
                            gRoamerTrapSceneRecord,
                            data_ov128_02100c00,
                            data_ov128_02100938,
                            data_ov128_02100a34,
                            data_ov129_02119e1c,
                            data_ov129_02119f30,
                            data_ov129_0211a01c,
                            data_ov129_0211b510,
                            data_ov129_02118e20,
                            data_ov129_02118e0c,
                            data_ov129_02119c9c,
                            data_ov129_02119ba0,
                            data_ov129_0211a460,
                            gMultiPieceZoneSceneRecord,
                            gPaddleBallSceneRecord,
                            gMultiFlyerShotSceneRecord,
                            gMultiCatcherSceneRecord,
                            gMultiRoamerTrapSceneRecord,
                            data_ov129_0211981c,
                            data_ov129_0211b3cc,
                            data_ov129_02118fd0,
                            data_ov129_0211ad68,
                            gMultiFallOutSceneRecord,
                            data_ov129_0211a6a0,
                            gMultiDraggedActorSceneRecord,
                            data_ov129_021199f8,
                            data_ov129_0211b294,
                            data_ov129_021191a0,
                            data_ov129_0211b6e8,
                            data_ov129_0211a78c,
                            data_ov129_0211a2ac};

const u16 gDefaultToonTable[32] = {0x315f, 0x315f, 0x29df, 0x16ff, 0x7ff,  0x7ff,  0x7ff,  0x7ff,
                                   0x33ff, 0x7fff, 0x7fff, 0x7fff, 0x6ff8, 0x4fea, 0x4fea, 0x4fea,
                                   0x4fea, 0x4fea, 0x4fea, 0x672b, 0x7e6d, 0x7e6d, 0x7e6d, 0x7e6d,
                                   0x7db6, 0x7d9c, 0x7d9c, 0x7d9c, 0x381f, 0x381f, 0x381f, 0x381f};

void FlushCacheRangeOrAll(const void *a, u32 b) {
    if (b < 0x2000) {
        DC_FlushRange(a, b);
    } else {
        DC_FlushAll();
    }
}

void StoreCacheRangeOrAll(const void *a, u32 b) {
    if (b < 0x2000) {
        DC_StoreRange(a, b);
    } else {
        DC_StoreAll();
    }
}

void ResetBgScroll(void) {
    s32 i;

    data_02085bc0 = 0;
    for (i = 0; i < 3; i++) {
        data_02085c04[i] = 0;
        data_02085c14[i] = 0;
    }
}

void func_0200761c(void) {}

void WriteBgScrollRegisters(void) {
    if ((data_02085bc0 & 3) == 1) {
        reg_G2_BG0OFS = (0x1ff & ((data_02085bf4[0] + data_02085c04[0]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[0] + data_02085c14[0]) >> 12) << 16));
    }
    if ((data_02085bc0 & 12) == 4) {
        reg_G2_BG1OFS = (0x1ff & ((data_02085bf4[1] + data_02085c04[1]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[1] + data_02085c14[1]) >> 12) << 16));
    }
    if ((data_02085bc0 & 48) == 16) {
        reg_G2_BG2OFS = (0x1ff & ((data_02085bf4[2] + data_02085c04[2]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[2] + data_02085c14[2]) >> 12) << 16));
    } else if ((data_02085bc0 & 48) == 32) {
        G2x_SetBGyAffine_(&reg_G2_BG2PA, data_02085bd4[2], data_02085bcc[2], data_02085bc4[2],
                          (data_02085bf4[2] + data_02085c04[2]) >> 12, (data_02085be4[2] + data_02085c14[2]) >> 12);
    }
    if ((data_02085bc0 & 192) == 64) {
        reg_G2_BG3OFS = (0x1ff & ((data_02085bf4[3] + data_02085c04[3]) >> 12)) |
                        (0x01ff0000 & (((data_02085be4[3] + data_02085c14[3]) >> 12) << 16));
    } else if ((data_02085bc0 & 192) == 128) {
        G2x_SetBGyAffine_(&reg_G2_BG3PA, data_02085bd4[3], data_02085bcc[3], data_02085bc4[3],
                          (data_02085bf4[3] + data_02085c04[3]) >> 12, (data_02085be4[3] + data_02085c14[3]) >> 12);
    }
}

void InitOrthoView(void) {
    InitG3d();
    NNS_G3dGeFlushBuffer();
    G3X_InitTable();
    G3X_InitMtxStack();
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G3X_SetClearColor(0, 0, 0x7fff, 63, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    G3i_OrthoW_(0x60000, -0x60000, -0x80000, 0x80000, 0x1000, 0x3e8000, 0x1000, 1, 0);
    reg_G3_MTX_STORE = 0;
    reg_G3_SWAP_BUFFERS = (data_02085a78 << 1) | data_02085a74;
}

void ResetGeometryEngineIfPowered(void) {
    u32 a;

    a = reg_GX_POWCNT & 0x20e;
    if ((a & 12) == 12) {
        G3X_Reset();
    }
}

void WriteMatrixAndInverse(const MtxFx43 *a) {
    data_02085b20 = *a;
    MTX_Inverse43(&data_02085b20, &data_02085b50);
}

void ResetToonTable(void) {
    s32 i;

    data_02085b1c = 0;
    for (i = 0; i < 32; i++) {
        data_02085b80[i] = gDefaultToonTable[i];
    }
    reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xffffcffd;
    G3X_SetToonTable(data_02085b80);
}

void AdvanceToonTable(void) {
    u16 *p;
    s32 a;
    s32 i;
    s32 j;

    a = data_02085b1c;
    j = a >> 1;
    data_02085b1c = a + 1;
    j &= 31;
    p = data_02085b80;
    for (i = 0; i < 32; i++) {
        *p++ = gDefaultToonTable[j];
        j = (j + 1) & 31;
    }
    G3X_SetToonTable(data_02085b80);
}

void InitDisplay(void) {
    s32 b;
    s32 a;
    u32 v;

    NopInitDisplay();
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    reg_GX_DISPSTAT = 8;
    GX_SetBankForLCDC(0x1ff);
    MIi_CpuClearFast(0, (u32 *) 0x6800000, 0xa4000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0xc0, (u32 *) 0x7000000, 0x400);
    if (func_0200563c() == 0) {
        a = -1;
        b = 16;
    } else {
        a = 0;
        b = -16;
    }
    MIi_CpuClearFast(a, BG_PLTT_PTR, 0x400);
    MIi_CpuClearFast(a, SUB_BG_PLTT_PTR, 0x400);
    GX_SetBankForTex(3);
    GX_SetBankForTexPltt(16);
    GX_SetBankForBG(4);
    GX_SetBankForOBJ(0x60);
    GX_SetBankForLCDC(8);
    GX_SetGraphicsMode(1, 0, 1);
    v = reg_GX_DISPCNT;
    v &= ~0x1f00;
    v |= 0x1f00;
    reg_GX_DISPCNT = v;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, b);
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_02085b18 = 0;
    gScreenTransition = NULL;
    gActiveWindowSwitch = 0;
    InitOrthoView();
    ResetBgScroll();
}

BOOL func_02006fb8(void) {
    ResetGeometryEngineIfPowered();
    func_0200761c();
    func_02006f40();
    UpdateScreenTransition();
    WriteActiveWindowSwitchRegisters();
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    return 1;
}

void ResetOamBuffersWrapper(void) {
    ResetOamBuffers();
}

void func_02006f6c(void) {
    WriteBgScrollRegisters();
    BuildAndUploadOam();
    if (data_0203bd34 == 3) {
        gTileMapView->ApplyPendingScreenChanges();
    }
}

void func_02006f40(void) {
    if (data_02085b18 != 0) {
        data_02085b18();
    }
}

void UpdateScreenTransition(void) {
    if (gScreenTransition != NULL) {
        gScreenTransition->UpdateTransition();
    }
}

void WriteActiveWindowSwitchRegisters(void) {
    if (gActiveWindowSwitch != NULL) {
        gActiveWindowSwitch->WriteWindowRegisters();
    }
}

RandomState::~RandomState() {}

void func_02006cf4(void) {
    SetRandomSeed(&gCountedRandomState, 1);
    data_0203996c = 1;
    data_02085ad4[0] = 1;
    data_02085ad4[1] = 1;
    func_0200a784(data_02085ad4[0], 0);
    func_0200a784(data_02085ad4[1], 1);
    data_02085a98 = 0;
    data_02085ab0 = 0;
    data_02085ab4 = 0;
    gCurrentSlot = 0;
    data_02085a80 = 0;
    data_02085a84 = 0;
    data_02085a94 = 0;
    gCurrentGroup = 0;
    gCurrentSubgroup = 0;
    data_02085a3c = 0;
    data_02085a4c = 0;
    data_02085a40 = 0;
    data_02085a44 = 0;
    data_02085a48 = 0;
    data_02085a20 = 0;
    data_02085a58 = 0;
    data_02085aa4 = -1;
    data_02085aa8 = -1;
    data_02085abc = 16;
    data_02085a24 = 0;
    data_02085a28 = 0;
    gKeySetting = 0;
    data_02085a90 = -1;
    data_02085aac = 0;
    gCountedRandomAdvanceCount = 0;
    data_02085a74 = 0;
    data_02085a78 = 0;
    func_0200e50c();
    gFadeInBlendPlane1 = 1;
    gFadeInBlendPlane2 = 62;
    gFadeInBlendEv1 = 16;
    gFadeInBlendEv2 = 16;
    SetWrapPositionFunc(0);
}

void func_02006ca4(void) {
    ResetAllSlots();
    func_02006c7c();
    ResetRememberedGameState();
    data_02085a2c = 0;
    data_02085a34 = 0;
    data_02085a10 = 0;
    data_02085a60 = 0;
}

void func_02006c7c(void) {
    func_020068f0(0);
    data_02085acc = 0;
}

void func_02006b64(void) {
    s32 i;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    s32 d = 0;
    s32 e = 0;
    s32 f = 0;
    s32 g = 0;

    data_02085a5c = 1;
    data_02085a64 = 0;
    ClearFlagsAndTimers();
    func_02006918();
    for (i = 0; i < 2; i++) {
        func_020204d0(i, a);
        SetCollectedCoinCount(i, b);
        SetStarCoinCount(i, c);
        SetInvincibleTimer(i, d);
        func_02020164(i, e);
        data_0208b098[i] = f;
        SetSlotPositionAndCopyFlag(i, f, f);
        data_0208b08c[i] = g;
    }
    data_02085a94 = -1;
    SetRandomSeed(&gCountedRandomState, 1);
    gCountedRandomAdvanceCount = 0;
    data_02085a08 = 0;
}

u32 data_02085a74;
u32 data_02085ad0;
u32 data_02085acc;
u8 data_02085ac8[4];
s32 data_02085ac4;
u32 gRandomSeed;
u32 data_02085abc;
u32 data_02085ab8;
s32 data_02085ab4;
s32 data_02085ab0;
u32 data_02085aac;
s32 data_02085aa8;
u32 data_02085aa4;
s32 data_02085a84;
u32 data_02085a78;
s32 data_02085a9c;
s32 data_02085a98;
s32 data_02085a94;
s32 data_02085a90;
s32 data_02085a8c;
u32 data_02085a88;
RandomState gCountedRandomState;
s32 data_02085a80;
s32 gCurrentSlot;
s32 data_02085aa0;
u32 data_02085ad4[2];
u8 data_02085adc[8];
SavedGameState gSavedGameState;

inline RandomState::RandomState() {
    SetRandomSeed(this, 1);
}
