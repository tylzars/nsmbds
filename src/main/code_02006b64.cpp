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
#include "ov001/code_020cc2e0_ov001.h"
#include "ov002/code_020cc2e0_ov002.h"
#include "ov000/code_020a12dc.h"
#include "ov052/code_021535a0.h"
#include "ov052/code_021570b0.h"
#include "ov052/code_02155d64.h"
#include "ov005/code_020cc2e0_ov005.h"
#include "ov008/code_020ddd50.h"
#include "ov054/code_02152840_ov054.h"
#include "ov004/code_020cc2e0_ov004.h"
#include "ov052/code_02152840_ov052.h"
#include "ov006/code_020cc2e0_ov006.h"
#include "ov007/code_020cc2e0_ov007.h"
#include "ov010/code_020fb57c.h"
#include "ov010/code_020e9258_ov010.h"
#include "ov054/code_02167afc_ov054.h"
#include "ov010/code_020fc988.h"
#include "ov010/code_020e933c_ov010.h"
#include "ov032/code_02141e80_ov032.h"
#include "ov042/code_0214929c_ov042.h"
#include "ov025/code_0213cf84_ov025.h"
#include "ov067/code_021759a0_ov067.h"
#include "ov010/code_020d3e00.h"
#include "ov020/code_021315b8_ov020.h"
#include "ov042/code_0214bcec_ov042.h"
#include "ov012/code_0212f900.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov066/code_02176050_ov066.h"
#include "ov042/code_0214e308.h"
#include "ov071/code_021759a0_ov071.h"
#include "ov019/code_0212f900_ov019.h"
#include "ov057/code_021727f8_ov057.h"
#include "ov057/code_02173a98_ov057.h"
#include "ov023/code_0213dcbc_ov023.h"
#include "ov100/code_02187b30_ov100.h"
#include "ov010/code_020d7e00_ov010.h"
#include "ov087/code_0217e030_ov087.h"
#include "ov068/code_021759a0_ov068.h"
#include "ov024/code_0213bf00_ov024.h"
#include "ov048/code_02147c68_ov048.h"
#include "ov042/code_02146c60_ov042.h"
#include "ov066/code_021759a0_ov066.h"
#include "ov025/code_0213bf00_ov025.h"
#include "ov078/code_0217aa48_ov078.h"
#include "ov054/code_021571e0_ov054.h"
#include "ov080/code_0217b918_ov080.h"
#include "ov022/code_0213bf00_ov022.h"
#include "ov024/code_0213e58c_ov024.h"
#include "ov010/code_020d80cc_ov010.h"
#include "ov054/code_02154458_ov054.h"
#include "ov056/code_021726c0_ov056.h"
#include "ov054/code_0215d25c_ov054.h"
#include "ov056/code_02173e1c_ov056.h"
#include "ov054/code_0216705c_ov054.h"
#include "ov054/code_0216763c_ov054.h"
#include "ov034/unk_types.h"
#include "ov078/code_021799c0_ov078.h"
#include "ov079/code_02179ddc_ov079.h"
#include "ov012/code_0213093c_ov012.h"
#include "ov047/code_02146c60_ov047.h"
#include "ov035/code_02141e80_ov035.h"
#include "ov111/code_021899e0_ov111.h"
#include "ov010/code_020e0698_ov010.h"
#include "ov054/code_02159664_ov054.h"
#include "ov054/code_02155f04_ov054.h"
#include "ov027/code_0213bf00_ov027.h"
#include "ov036/code_02141e80_ov036.h"
#include "ov054/code_02156d94_ov054.h"
#include "ov040/code_02144e80_ov040.h"
#include "ov010/code_020dddb0_ov010.h"
#include "ov017/code_02133040.h"
#include "ov023/code_0213bf00_ov023.h"
#include "ov081/code_021799c0_ov081.h"
#include "ov081/code_0217a7c4_ov081.h"
#include "ov121/code_0218c7c0_ov121.h"
#include "ov121/code_0218dd18_ov121.h"
#include "ov090/code_02183af0_ov090.h"
#include "ov070/code_021759a0_ov070.h"
#include "ov070/code_02175df0_ov070.h"
#include "ov070/code_02176f60_ov070.h"
#include "ov068/code_0217853c_ov068.h"
#include "ov033/code_02141e80_ov033.h"
#include "ov046/code_02146c60_ov046.h"
#include "ov028/code_0213bf00_ov028.h"
#include "ov040/code_02141e80_ov040.h"
#include "ov040/code_02143b94_ov040.h"
#include "ov043/code_02146c60_ov043.h"
#include "ov080/code_021799c0_ov080.h"
#include "ov080/code_0217bff0_ov080.h"
#include "ov015/code_0212f900.h"
#include "ov108/code_021899e0_ov108.h"
#include "ov054/code_021629d4_ov054.h"
#include "ov035/code_0214332c_ov035.h"
#include "ov110/code_021899e0_ov110.h"
#include "ov117/code_0218c7c0_ov117.h"
#include "ov077/unk_types.h"
#include "ov071/code_02178378_ov071.h"
#include "ov016/code_0212f900_ov016.h"
#include "ov017/code_0212f900.h"
#include "ov101/code_02186b84_ov101.h"
#include "ov123/code_0218c7c0_ov123.h"
#include "ov018/code_0212f900_ov018.h"
#include "ov050/code_02146c60_ov050.h"
#include "ov025/code_0213f074_ov025.h"
#include "ov025/code_02140d3c_ov025.h"
#include "ov068/code_021775fc_ov068.h"
#include "ov038/code_02141e80_ov038.h"
#include "ov026/code_0213bf00_ov026.h"
#include "ov058/code_021726c0_ov058.h"
#include "ov071/code_02177644_ov071.h"
#include "ov071/code_02177cb0_ov071.h"
#include "ov038/code_02142e54_ov038.h"
#include "ov082/code_0217a574_ov082.h"
#include "ov082/code_021799c0_ov082.h"
#include "ov058/code_021731bc_ov058.h"
#include "ov054/code_02161fa4_ov054.h"
#include "ov054/code_0215f208_ov054.h"
#include "ov010/code_020db4e0_ov010.h"
#include "ov010/code_020dbcfc_ov010.h"
#include "ov100/code_0218747c_ov100.h"
#include "ov010/code_020dcc58_ov010.h"
#include "ov010/code_020dd294_ov010.h"
#include "ov020/code_0212f900_ov020.h"
#include "ov048/code_02146c60_ov048.h"
#include "ov048/code_021475f0_ov048.h"
#include "ov089/code_0217e0f0_ov089.h"
#include "ov106/code_02189b28_ov106.h"
#include "ov089/code_0217db60_ov089.h"
#include "ov088/code_02180428_ov088.h"
#include "ov086/code_0217db60_ov086.h"
#include "ov010/code_020e9a74_ov010.h"
#include "ov020/code_02132744_ov020.h"
#include "ov020/code_021329b0_ov020.h"
#include "ov100/code_02186b1c_ov100.h"
#include "ov100/code_02186e38_ov100.h"
#include "ov100/code_02187160_ov100.h"
#include "ov012/code_02130f24_ov012.h"
#include "ov096/code_02185b88_ov096.h"
#include "ov097/code_02187828_ov097.h"
#include "ov121/code_0218d2ac_ov121.h"
#include "ov088/code_0217ea2c_ov088.h"
#include "ov098/code_02188920_ov098.h"
#include "ov097/code_02186c40_ov097.h"
#include "ov090/code_0217ef8c_ov090.h"
#include "ov090/code_021804c0_ov090.h"
#include "ov090/code_02181028_ov090.h"
#include "ov049/code_021471dc_ov049.h"
#include "ov090/code_02181f60_ov090.h"
#include "ov090/code_021833b4_ov090.h"
#include "ov090/code_0217fbc8_ov090.h"
#include "ov107/code_021899e0_ov107.h"
#include "ov096/code_02185600_ov096.h"
#include "ov088/code_0217f614_ov088.h"
#include "ov118/code_0218eef8_ov118.h"
#include "ov116/code_0218cb8c_ov116.h"
#include "ov060/code_021729ec_ov060.h"
#include "ov010/code_020f8354.h"
#include "ov059/code_021737e0.h"
#include "ov059/code_02172dd4.h"
#include "ov059/code_02174160.h"
#include "ov054/code_02156668_ov054.h"
#include "ov091/code_0217df38_ov091.h"
#include "ov096/code_02186d08_ov096.h"
#include "ov088/code_02180ee0_ov088.h"
#include "ov118/code_0218dd28_ov118.h"
#include "ov010/code_020f4734.h"
#include "ov116/code_0218d758_ov116.h"
#include "ov117/code_0218ca28_ov117.h"
#include "ov109/code_021899e0_ov109.h"
#include "ov118/code_0218cf2c_ov118.h"
#include "ov120/code_0218c7c0_ov120.h"
#include "ov119/code_0218c7c0_ov119.h"
#include "ov086/code_0217e3c4_ov086.h"
#include "ov087/code_0217eba4_ov087.h"
#include "ov087/code_0217db60_ov087.h"
#include "ov088/code_0217e570_ov088.h"
#include "ov099/code_02185df4_ov099.h"
#include "ov088/code_0217db60_ov088.h"
#include "ov097/code_02185600_ov097.h"
#include "ov098/code_02187aa0_ov098.h"
#include "ov099/code_02185600_ov099.h"
#include "ov101/code_02185600_ov101.h"
#include "ov101/code_02185e5c_ov101.h"
#include "ov012/code_02131944_ov012.h"
#include "ov054/code_02154f00_ov054.h"
#include "ov014/code_0212f900.h"
#include "ov010/code_020cf544_ov010.h"
#include "ov010/code_020d5358.h"
#include "ov054/code_02169a28_ov054.h"
#include "ov042/code_02147514_ov042.h"
#include "ov098/code_02185600_ov098.h"
#include "ov054/code_021586ac_ov054.h"
#include "ov010/code_020d9ebc_ov010.h"
#include "ov054/code_02157a40_ov054.h"
#include "ov098/code_02186748_ov098.h"
#include "ov069/code_021759a0_ov069.h"
#include "ov054/code_02159ed0_ov054.h"
#include "ov054/code_0215b778_ov054.h"
#include "ov042/code_0214ab14_ov042.h"
#include "ov118/code_0218c7c0_ov118.h"
#include "ov123/code_0218d7ec_ov123.h"
#include "ov040/code_02146364_ov040.h"
#include "ov010/code_02120eb8.h"
#include "ov010/code_020f5898.h"
#include "ov089/code_0217e894_ov089.h"
#include "ov054/code_021645f8_ov054.h"
#include "ov054/code_021668ec_ov054.h"
#include "ov010/code_020d67cc_ov010.h"
#include "ov025/code_0213eea8_ov025.h"
#include "ov054/code_02162714_ov054.h"
#include "ov000/code_020ba98c.h"
#include "ov052/code_02159680.h"
#include "ov008/code_020e0634.h"
#include "ov004/code_020cc5e4_ov004.h"
#include "ov010/code_020cd7e0.h"
#include "ov008/code_020daaac.h"
#include "ov001/code_020ccffc_ov001.h"
#include "ov130/code_02127324_ov130.h"
#include "ov130/code_02127ea0_ov130.h"
#include "ov130/code_02134448_ov130.h"
#include "ov130/code_0212d70c_ov130.h"
#include "ov130/code_0212eaec_ov130.h"
#include "ov130/code_02128084_ov130.h"
#include "ov130/code_0212883c_ov130.h"
#include "ov130/code_02129f24_ov130.h"
#include "ov130/code_0212ff1c_ov130.h"
#include "ov130/code_02132020_ov130.h"
#include "ov130/code_02134e90_ov130.h"
#include "ov126/code_020986e0_ov126.h"
#include "ov129/data_ov129.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "ov008/code_020cc2e0_ov008.h"
#include "ov008/code_020cc630.h"
#include "ov008/code_020cd9ac.h"
#include "ov009/code_020d49dc.h"
#include "ov009/code_020d52d0.h"
#include "ov009/code_020d598c.h"
#include "ov009/code_020d5d8c.h"
#include "ov009/code_020d76e0.h"
#include "ov009/code_020d7d24.h"
#include "ov009/code_020d8918.h"
#include "ov009/code_020d8c50.h"
#include "ov009/code_020d8fe8.h"
#include "ov008/code_020cd340.h"
#include "ov008/code_020ccc04.h"
#include "ov008/code_020d2264.h"
#include "ov008/code_020dc1f8_ov008.h"
#include "ov008/code_020d1544.h"
#include "ov009/code_020d38d4_ov009.h"
#include "ov128/code_020d93ac_ov128.h"
#include "ov128/code_020d5a10_ov128.h"
#include "ov128/code_020dcbc4_ov128.h"
#include "ov128/code_020e1574_ov128.h"
#include "ov128/code_020c832c_ov128.h"
#include "ov128/code_020c4958_ov128.h"
#include "ov128/code_020d4a54_ov128.h"
#include "ov128/code_020ee5b0_ov128.h"
#include "ov128/code_020ce2dc_ov128.h"
#include "ov128/code_020cbb68_ov128.h"
#include "ov128/code_020e6094_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "ov128/code_020ec94c_ov128.h"
#include "ov128/code_020d0eac_ov128.h"
#include "ov128/code_020e90c0_ov128.h"
#include "ov128/code_020f7968_ov128.h"
#include "ov128/code_020f31d8_ov128.h"
#include "ov128/code_020f55ac_ov128.h"
#include "ov013/code_02138b64.h"
#include "ov013/code_0212f900_ov013.h"
#include "ov013/code_0213a0e8.h"

s32 gIrqsPerFrame = 1;
void (*gWrapPositionFunc)(void *a, s32 b) = (void (*)(void *, s32)) NopWrapPositionFunc;
void (*gWrapPositionFuncs[3])(void *a, s32 b) = {(void (*)(void *, s32)) NopWrapPositionFunc,
                                                 (void (*)(void *, s32)) WrapPositionX,
                                                 (void (*)(void *, s32)) WrapPositionXAddPeriodBelowLimit};
void *gKindRecordTable[385] = {&gStartupScreenRecord,
                               &gValueExchangeScreenRecord,
                               &gEntryMenuProcessRecord,
                               &data_ov000_020c6d28,
                               data_ov009_020da814,
                               &data_ov052_0215b6c0,
                               &data_ov052_0215bdec,
                               &data_ov008_020e5820,
                               &gWorldSelectSceneRecord,
                               &gWorldMapSceneRecord,
                               &data_ov052_0215bb9c,
                               &gSaveResetSceneRecord,
                               &gStaffrollSceneRecord,
                               &gCourseIntroScreenKind,
                               &gGameOverSceneRecord,
                               &gTwoPlayerCourseIntroScreenKind,
                               &gSoundStartSceneRecord,
                               &gSlotActionMaskSceneRecord,
                               &gRoundBannerRecord,
                               &gCountdownTimerRecord,
                               &gFlagGateRecord,
                               &gSlotPlayerRecord,
                               &data_ov010_02126be0,
                               &data_ov032_021439c8,
                               &data_ov032_021439d4,
                               &data_ov032_021439e0,
                               &data_ov032_021439ec,
                               &gKillerRecord,
                               &gPukupukuRecord,
                               &gBigPukupukuRecord,
                               &gCoinTrailPukupukuRecord,
                               &gContentObjectRecord,
                               &gContentChildRecord,
                               &gFirstPickupCoinRecord,
                               &gSecondPickupCoinRecord,
                               &gBombheiRecord,
                               &gGoalFlagRecord,
                               &gDossunRecord,
                               &gDossunBigRecord,
                               &gJugemRecord,
                               &gTogezoRecord,
                               &gBalloonTeresaRecord,
                               &gModelBalloonTeresaRecord,
                               &gChorotankRecord,
                               &gWanwanAnchorRecord,
                               &gWanwanRecord,
                               &gFirstFSnakeRecord,
                               &gKaitenWakuRecord,
                               &gKaitenAmiRecord,
                               &data_ov010_02125088,
                               &gFirstWaterCurrentRecord,
                               &gSecondWaterCurrentRecord,
                               &gThirdWaterCurrentRecord,
                               &gFourthWaterCurrentRecord,
                               &gMetRecord,
                               &gKaronRecord,
                               &gLargeKaronRecord,
                               &gSurfaceRebounderRecord,
                               &gKillerCreatorRecord,
                               &gJugemCreatorRecord,
                               &gPukupukuCreatorRecord,
                               &gHojiroCreatorRecord,
                               &gViewTopObjectCreatorRecord,
                               &gGasagosoCreatorRecord,
                               &gGoombaOrBombheiCreatorRecord,
                               &gFirebar1Record,
                               &gCoinRecord,
                               &gStarCoinRecord,
                               &gThrowingBrosRecord,
                               &gHammerBrosRecord,
                               &gSledgeBrosRecord,
                               &gFallingBlockRecord,
                               &gFallingPlatformRecord,
                               &gBattanRecord,
                               &gHojiroRecord,
                               &gMorayRecord,
                               &gMorayBigRecord,
                               &gYajirusiRecord,
                               &gKoopafireRecord,
                               &gDossyRecord,
                               &gRedCoinRecord,
                               &gBombMenboRecord,
                               &gGrowingBlockRecord,
                               &gGoombaRecord,
                               &gParagoombaRecord,
                               &gSmallGoombaRecord,
                               &gFlagToggleBlockRecord,
                               &gEntranceColliderRecord,
                               &gFireBrosRecord,
                               &gBoomerangBrosRecord,
                               &gBasabasaRecord,
                               &gDonketuRecord,
                               &gCoinCreatorRecord,
                               &gKoopaKeyRecord,
                               &gKoopaTroopaRecord,
                               &gParatroopaRecord,
                               &gNetNokonokoRecord,
                               &gThunderJugemLightningRecord,
                               &gSanboRecord,
                               &data_ov081_0217b714,
                               &data_ov081_0217b708,
                               &gSmallPakkunRecord,
                               &gLargePakkunRecord,
                               &gIronBallRecord,
                               &gIronBallStarterRecord,
                               &gTiltingMushroomRecord,
                               &gSecondFSnakeRecord,
                               &gKeronpaCreatorRecord,
                               &gKeronpaRecord,
                               &gKeronpaBodyRecord,
                               &gBilikyuRecord,
                               &gWigglerRecord,
                               &gBakubakuRecord,
                               &gKoopaJrRecord,
                               &data_ov040_02146720,
                               &gPeachAndSignRecord,
                               &data_ov043_02148b08,
                               &gGasagosoRecord,
                               &gGamaguchiRecord,
                               &gBossPackunRecord,
                               &gCrasherRecord,
                               &gWYouganRecord,
                               &gBakudanRecord,
                               &gCeilingTogezoRecord,
                               &gWAwaRecord,
                               &gIDokanYajirushiRecord,
                               &gWakabaRecord,
                               &gKabochanRecord,
                               &gSandWormRecord,
                               &gThunderJugemRecord,
                               &gITekkyuRecord,
                               &gFirstKindRecord,
                               &gSecondKindRecord,
                               &gThirdKindRecord,
                               &data_ov123_0218f3e8,
                               &gBosspukuRecord,
                               &gSurfaceJumperRecord,
                               &gAllFlagsGateRecord,
                               &gAnyFlagGateRecord,
                               &gRandomFlagGateRecord,
                               &gTimedFlagGateRecord,
                               &gPlayerConditionGateRecord,
                               &gFlagSequenceGateRecord,
                               &data_ov025_02141bb8,
                               &data_ov025_02141ba0,
                               &gGessoRecord,
                               &gGessoChildRecord,
                               &gTogeMetBodyRecord,
                               &gCrowRecord,
                               &gHanabiRecord,
                               &gTogepukuRecord,
                               &gObjE3RingRecord,
                               &gFingerRecord,
                               &gFingerTargetRecord,
                               &gCrowCreatorRecord,
                               &gGabonRecord,
                               &gIYukidamaRecord,
                               &gTogepukuCreatorRecord,
                               &gCheckpointFlagOffsetXRecord,
                               &gCheckpointFlagOffsetYRecord,
                               &gValueGaugeRecord,
                               &data_ov010_02125904,
                               &data_ov010_02125a4c,
                               &data_ov010_02125a58,
                               &gRLiftRecord,
                               &data_ov010_02125dd8,
                               &data_ov010_02125f34,
                               &data_ov010_02125f28,
                               &gDamagingEdgeMoverRecord,
                               &gWRiftRecord,
                               &gBalanceARecord,
                               &gSeesawRecord,
                               &gSPulleyRecord,
                               &gFallingQuadPlatformRecord,
                               &gRiderStartedQuadRecord,
                               &gWheelLiftRecord,
                               &data_ov010_02126e2c,
                               &gStraightQuadPlatformCreatorRecord,
                               &gStraightQuadPlatformRecord,
                               &gRectLiftRecord,
                               &gTriLiftRecord,
                               &gSquareLiftRecord,
                               &gTileFollowerPlatformRecord,
                               &gKuruma4Record,
                               &gPendulumPlatformRecord,
                               &gBigIronBallRecord,
                               &gAJikuRecord,
                               &gMHoleRecord,
                               &gHeightBumpSurfaceRecord,
                               &gRockingMushroomRecord,
                               &gSeesawMushroomRecord,
                               &gRideHeightMushroomRecord,
                               &gPlainRideHeightMushroomRecord,
                               &gPulsingMushroomRecord,
                               &gSpringMushroomRecord,
                               &gTravelingRockingMushroomRecord,
                               &gPendulumChainRecord,
                               &gWTutaRecord,
                               &gShiftingLiftRecord,
                               &gDippingSurfaceRecord,
                               &gSinkingSurfaceRecord,
                               &gCloudPlatformRecord,
                               &gCarryingSegmentChainRecord,
                               &gObjBellowsRecord,
                               &gBellowsCorkParentRecord,
                               &gObjCorkRecord,
                               &gFlagTileRectRecord,
                               &gSineWaveSurfaceRecord,
                               &gBarrelRecord,
                               &gWNegiRecord,
                               &gWTurntableRecord,
                               &data_ov010_0212704c,
                               &gMominokiRecord,
                               &gWBenRecord,
                               &gPathTileChainRecord,
                               &gSavageLiftRecord,
                               &data_ov120_0218dec8,
                               &data_ov120_0218dea4,
                               &data_ov120_0218deb0,
                               &data_ov120_0218debc,
                               &data_ov120_0218de98,
                               &data_ov120_0218de8c,
                               &data_ov120_0218de74,
                               &data_ov120_0218de80,
                               &gPathWigglerRecord,
                               &gSandTornadoRecord,
                               &gWaterlandUzuRecord,
                               &gWMarutaRecord,
                               &gSwingRecord,
                               &gFlagRampRecord,
                               &gMirroredLinePairRecord,
                               &gSunaSurfaceRecord,
                               &gSaggingRopeRecord,
                               &gPuyoLiftRecord,
                               &gBurner1x3Record,
                               &gBurner1x6Record,
                               &gSFlagRecord,
                               &gJumpStepRecord,
                               &gMagKillerRecord,
                               &gKuriboRecord,
                               &gContentBlockRecord,
                               &gTimedBumpRecord,
                               &gBlockRecord,
                               &gTileBlockRecord,
                               &gBlueSwitchRecord,
                               &gBlueTileSwitchRecord,
                               &gRedSwitchRecord,
                               &gRedTileSwitchRecord,
                               &gKillerCannonRecord,
                               &gMagnumBatteryRecord,
                               &gCurveRecord,
                               &gRotatingBlockRecord,
                               &data_ov054_0216d9b8,
                               &data_ov054_0216d9c4,
                               &gRotatingPlatformRecord,
                               &data_ov010_0212533c,
                               &data_ov010_02125354,
                               &gRouletteBlockRecord,
                               &gStripRecord,
                               &gGoremRecord,
                               &gFlyingBlockRecord,
                               &gFlyingRandomBlockRecord,
                               &gObjRotCannonRecord,
                               &gFlagEntranceRecord,
                               &gChildBlockRecord,
                               &gTileClearSwitchRecord,
                               &gPositionMarkerRecord,
                               &data_ov010_021291bc,
                               &gHiddenBlockRecord,
                               &gWCannonRecord,
                               &gAttributeRectMarkerRecord,
                               &data_ov010_021246d4,
                               &gAttributeEdgeMarkerLeftRecord,
                               &gAttributeEdgeMarkerRightRecord,
                               &gAttributeEdgeRowMarkerLeftRecord,
                               &gAttributeEdgeRowMarkerRightRecord,
                               &gPathScrollMarkerRecord,
                               &gScrollEdgeMarkerRecord,
                               &gWaterSurfaceRecord,
                               &gLavaSurfaceRecord,
                               &gQuadSurfaceRecord,
                               &gPoisonSurfaceRecord,
                               &gScrollZoneMarkerRecord,
                               &data_ov010_0212492c,
                               &gAttributeEdgeRowMarkerRecord,
                               &gRegionPartMarkerRecord,
                               &gRegionPartEntryMarkerRecord,
                               &gHazeQuadGridRecord,
                               &gCloudQuadGridRecord,
                               &gSeaFirstQuadGridRecord,
                               &gSeaSecondQuadGridRecord,
                               &gSnowFirstQuadGridRecord,
                               &gSnowSecondQuadGridRecord,
                               &gSnowThirdQuadGridRecord,
                               &gSparkFirstQuadGridRecord,
                               &gSparkSecondQuadGridRecord,
                               &gSparkThirdQuadGridRecord,
                               &gTreeFirstQuadGridRecord,
                               &gTreeSecondQuadGridRecord,
                               &gTcloudFirstQuadGridRecord,
                               &gTcloudSecondQuadGridRecord,
                               &gObjWakameRecord,
                               &gEfWaterRecord,
                               &gTileMapViewProcessRecord,
                               &data_ov052_0215c67c,
                               &gTitleFlasherRecord,
                               &gTitleKoopajrRecord,
                               &gShellGreenBRecord,
                               &gTitleCharacterRecord,
                               &gPeachRecord,
                               &gKinojiRecord,
                               &gSLogoRecord,
                               &gSHanaRecord,
                               &gTtlBirdRecord,
                               &gStaffrollAndEndRecord,
                               &gGameOverScreenRecord,
                               &gCourseCameraRecord,
                               &gWorldSelectRingRecord,
                               &gWorldSelectCameraRecord,
                               &gWorldMapRecord,
                               &gScriptedCursorRecord,
                               &gNodeMarkerProcessRecord,
                               &gWorldMapCameraRecord,
                               &gOrthographicCameraRecord,
                               &gFixedOrthographicCameraRecord,
                               &gSceneDriverRecord,
                               &data_ov001_020ceb24,
                               &gNameplateScreenRecord,
                               &gTitleScreenRecord,
                               &data_ov130_02138954,
                               &gHubScreenRecord,
                               &gEntryScreenRecord,
                               &data_ov130_02138ce4,
                               &gLobbyKindScreenRecord,
                               &data_ov130_02138aa4,
                               &gTallyScreenKind,
                               &gEntryPickScreenRecord,
                               &gPickedEntryScreenRecord,
                               &data_ov130_02139098,
                               &gPlainEntryPickScreenRecord,
                               &gPairSceneRecord,
                               &gFindSceneRecord,
                               &gShotSceneRecord,
                               &gCatcherSceneRecord,
                               &gPieceZoneSceneRecord,
                               &gLaneBridgeSceneRecord,
                               &data_ov128_020ff3a8,
                               &gBallSceneRecord,
                               &gDropBinSceneRecord,
                               &gDiceSceneRecord,
                               &gGridSceneRecord,
                               &gPieceSceneRecord,
                               &data_ov128_021006fc,
                               &gChainSceneRecord,
                               &gRoamerTrapSceneRecord,
                               &gClimbSceneRecord,
                               &data_ov128_02100938,
                               &data_ov128_02100a34,
                               &gMultiChainSceneRecord,
                               &data_ov129_02119f30,
                               &data_ov129_0211a01c,
                               &gMultiBallSceneRecord,
                               &data_ov129_02118e20,
                               &data_ov129_02118e0c,
                               &data_ov129_02119c9c,
                               &data_ov129_02119ba0,
                               &data_ov129_0211a460,
                               &gMultiPieceZoneSceneRecord,
                               &gPaddleBallSceneRecord,
                               &gMultiFlyerShotSceneRecord,
                               &gMultiCatcherSceneRecord,
                               &gMultiRoamerTrapSceneRecord,
                               &data_ov129_0211981c,
                               &data_ov129_0211b3cc,
                               &data_ov129_02118fd0,
                               &gMultiGridSceneRecord,
                               &gMultiFallOutSceneRecord,
                               &data_ov129_0211a6a0,
                               &gMultiDraggedActorSceneRecord,
                               &data_ov129_021199f8,
                               &data_ov129_0211b294,
                               &data_ov129_021191a0,
                               &data_ov129_0211b6e8,
                               &data_ov129_0211a78c,
                               &gMultiFindSceneRecord};

const u16 gDefaultToonTable[32] = {0x315f, 0x315f, 0x29df, 0x16ff, 0x7ff,  0x7ff,  0x7ff,  0x7ff,
                                   0x33ff, 0x7fff, 0x7fff, 0x7fff, 0x6ff8, 0x4fea, 0x4fea, 0x4fea,
                                   0x4fea, 0x4fea, 0x4fea, 0x672b, 0x7e6d, 0x7e6d, 0x7e6d, 0x7e6d,
                                   0x7db6, 0x7d9c, 0x7d9c, 0x7d9c, 0x381f, 0x381f, 0x381f, 0x381f};

void FlushCacheRangeOrAll(const void *startAddress, u32 byteSize) {
    if (byteSize < 0x2000) {
        DC_FlushRange(startAddress, byteSize);
    } else {
        DC_FlushAll();
    }
}

void StoreCacheRangeOrAll(const void *startAddress, u32 byteSize) {
    if (byteSize < 0x2000) {
        DC_StoreRange(startAddress, byteSize);
    } else {
        DC_StoreAll();
    }
}

void ResetBgScroll(void) {
    s32 i;

    gBgScrollModeBits = 0;
    for (i = 0; i < 3; i++) {
        gBgScrollExtraX[i] = 0;
        gBgScrollExtraY[i] = 0;
    }
}

void NopAfterGeometryReset(void) {}

void WriteBgScrollRegisters(void) {
    if ((gBgScrollModeBits & 3) == 1) {
        reg_G2_BG0OFS = (0x1ff & ((gBgScrollBaseX[0] + gBgScrollExtraX[0]) >> 12)) |
                        (0x01ff0000 & (((gBgScrollBaseY[0] + gBgScrollExtraY[0]) >> 12) << 16));
    }
    if ((gBgScrollModeBits & 12) == 4) {
        reg_G2_BG1OFS = (0x1ff & ((gBgScrollBaseX[1] + gBgScrollExtraX[1]) >> 12)) |
                        (0x01ff0000 & (((gBgScrollBaseY[1] + gBgScrollExtraY[1]) >> 12) << 16));
    }
    if ((gBgScrollModeBits & 48) == 16) {
        reg_G2_BG2OFS = (0x1ff & ((gBgScrollBaseX[2] + gBgScrollExtraX[2]) >> 12)) |
                        (0x01ff0000 & (((gBgScrollBaseY[2] + gBgScrollExtraY[2]) >> 12) << 16));
    } else if ((gBgScrollModeBits & 48) == 32) {
        G2x_SetBGyAffine_(&reg_G2_BG2PA, gBgAffineMatrices[2], gBgAffineCenterX[2], gBgAffineCenterY[2],
                          (gBgScrollBaseX[2] + gBgScrollExtraX[2]) >> 12,
                          (gBgScrollBaseY[2] + gBgScrollExtraY[2]) >> 12);
    }
    if ((gBgScrollModeBits & 192) == 64) {
        reg_G2_BG3OFS = (0x1ff & ((gBgScrollBaseX[3] + gBgScrollExtraX[3]) >> 12)) |
                        (0x01ff0000 & (((gBgScrollBaseY[3] + gBgScrollExtraY[3]) >> 12) << 16));
    } else if ((gBgScrollModeBits & 192) == 128) {
        G2x_SetBGyAffine_(&reg_G2_BG3PA, gBgAffineMatrices[3], gBgAffineCenterX[3], gBgAffineCenterY[3],
                          (gBgScrollBaseX[3] + gBgScrollExtraX[3]) >> 12,
                          (gBgScrollBaseY[3] + gBgScrollExtraY[3]) >> 12);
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
    G3i_OrthoW_(0x60000, -0x60000, -0x80000, 0x80000, 0x1000, 0x3e8000, 0x1000, 1, NULL);
    reg_G3_MTX_STORE = 0;
    reg_G3_SWAP_BUFFERS = (gSwapBuffersBit1 << 1) | gSwapBuffersBit0;
}

void ResetGeometryEngineIfPowered(void) {
    u32 powerBits;

    powerBits = reg_GX_POWCNT & 0x20e;
    if ((powerBits & 12) == 12) {
        G3X_Reset();
    }
}

void WriteMatrixAndInverse(const MtxFx43 *matrix) {
    gViewMatrix = *matrix;
    MTX_Inverse43(&gViewMatrix, &data_02085b50);
}

void ResetToonTable(void) {
    s32 i;

    gToonTableRotationCounter = 0;
    for (i = 0; i < 32; i++) {
        gToonTable[i] = gDefaultToonTable[i];
    }
    reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xffffcffd;
    G3X_SetToonTable(gToonTable);
}

void AdvanceToonTable(void) {
    u16 *tablePtr;
    s32 stepCounter;
    s32 i;
    s32 startIndex;

    stepCounter = gToonTableRotationCounter;
    startIndex = stepCounter >> 1;
    gToonTableRotationCounter = stepCounter + 1;
    startIndex &= 31;
    tablePtr = gToonTable;
    for (i = 0; i < 32; i++) {
        *tablePtr++ = gDefaultToonTable[startIndex];
        startIndex = (startIndex + 1) & 31;
    }
    G3X_SetToonTable(gToonTable);
}

void InitDisplay(void) {
    s32 brightness;
    s32 paletteFill;
    u32 displayControl;

    NopInitDisplay();
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    reg_GX_DISPSTAT = 8;
    GX_SetBankForLCDC(0x1ff);
    MIi_CpuClearFast(0, (u32 *) 0x6800000, 0xa4000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0xc0, (u32 *) 0x7000000, 0x400);
    if (func_0200563c() == 0) {
        paletteFill = -1;
        brightness = 16;
    } else {
        paletteFill = 0;
        brightness = -16;
    }
    MIi_CpuClearFast(paletteFill, BG_PLTT_PTR, 0x400);
    MIi_CpuClearFast(paletteFill, SUB_BG_PLTT_PTR, 0x400);
    GX_SetBankForTex(3);
    GX_SetBankForTexPltt(16);
    GX_SetBankForBG(4);
    GX_SetBankForOBJ(0x60);
    GX_SetBankForLCDC(8);
    GX_SetGraphicsMode(1, 0, 1);
    displayControl = reg_GX_DISPCNT;
    displayControl &= ~0x1f00;
    displayControl |= 0x1f00;
    reg_GX_DISPCNT = displayControl;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, brightness);
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_02085b18 = NULL;
    gScreenTransition = NULL;
    gActiveWindowSwitch = NULL;
    InitOrthoView();
    ResetBgScroll();
}

BOOL ResetGeometryAndUpdateTransition(void) {
    ResetGeometryEngineIfPowered();
    NopAfterGeometryReset();
    RunFrameHookIfSet();
    UpdateScreenTransition();
    WriteActiveWindowSwitchRegisters();
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    return TRUE;
}

void ResetOamBuffersWrapper(void) {
    ResetOamBuffers();
}

void WriteBgScrollThenBuildAndUploadOam(void) {
    WriteBgScrollRegisters();
    BuildAndUploadOam();
    if (gCurrentKind == 3) {
        gTileMapView->ApplyPendingScreenChanges();
    }
}

void RunFrameHookIfSet(void) {
    if (data_02085b18 != NULL) {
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

void InitGlobalDefaults(void) {
    SetRandomSeed(&gCountedRandomState, 1);
    gIrqsPerFrame = 1;
    gButtonLayouts[0] = 1;
    gButtonLayouts[1] = 1;
    SetActionMasksByButtonLayout(gButtonLayouts[0], 0);
    SetActionMasksByButtonLayout(gButtonLayouts[1], 1);
    gWrapLevel = 0;
    gWrapLimit = 0;
    gCurrentViewLeft = 0;
    gCurrentSlot = 0;
    data_02085a80 = 0;
    gLinkSessionKind = 0;
    gCurrentFlatItemIndex = 0;
    gCurrentGroup = 0;
    gCurrentSubgroup = 0;
    data_02085a3c = 0;
    data_02085a4c = 0;
    data_02085a40 = 0;
    data_02085a44 = 0;
    data_02085a48 = 0;
    data_02085a20 = 0;
    data_02085a58 = 0;
    gWrapMask = -1;
    gWrapMaskAtLevel2 = -1;
    gCourseSetupFlags = 16;
    data_02085a24 = 0;
    gTransitionModelSlotBits = 0;
    gKeySetting = 0;
    data_02085a90 = -1;
    data_02085aac = 0;
    gCountedRandomAdvanceCount = 0;
    gSwapBuffersBit0 = 0;
    gSwapBuffersBit1 = 0;
    NopBeforeSetWrapPositionFunc();
    gFadeInBlendPlane1 = 1;
    gFadeInBlendPlane2 = 62;
    gFadeInBlendEv1 = 16;
    gFadeInBlendEv2 = 16;
    SetWrapPositionFunc(0);
}

void ResetSlotsAndRememberedState(void) {
    ResetAllSlots();
    func_02006c7c();
    ResetRememberedGameState();
    gPendingCourseLowBits = 0;
    gRememberedLowBits = 0;
    gStuckWatchEnabled = 0;
    gStuckWatchMode = 0;
}

void func_02006c7c(void) {
    func_020068f0(0);
    data_02085acc = 0;
}

void ResetFlagsSlotsAndRandom(void) {
    s32 i;
    s32 lifeRemovalCount = 0;
    s32 collectedCoinCount = 0;
    s32 starCoinCount = 0;
    s32 invincibleTimer = 0;
    s32 e = 0;
    s32 f = 0;
    s32 g = 0;

    data_02085a5c = 1;
    data_02085a64 = 0;
    ClearFlagsAndTimers();
    func_02006918();
    for (i = 0; i < 2; i++) {
        SetLifeRemovalCount(i, lifeRemovalCount);
        SetCollectedCoinCount(i, collectedCoinCount);
        SetStarCoinCount(i, starCoinCount);
        SetInvincibleTimer(i, invincibleTimer);
        func_02020164(i, e);
        data_0208b098[i] = f;
        SetSlotPositionAndCopyFlag(i, f, f);
        gSlotCopiedFlags[i] = g;
    }
    gCurrentFlatItemIndex = -1;
    SetRandomSeed(&gCountedRandomState, 1);
    gCountedRandomAdvanceCount = 0;
    data_02085a08 = 0;
}

u32 gSwapBuffersBit0;
u32 data_02085ad0;
u32 data_02085acc;
u8 data_02085ac8[4];
s32 gWorldMapCreationValue;
u32 gRandomSeed;
u32 gCourseSetupFlags;
u32 gRememberedProgress;
s32 gCurrentViewLeft;
s32 gWrapLimit;
u32 data_02085aac;
s32 gWrapMaskAtLevel2;
u32 gWrapMask;
s32 gLinkSessionKind;
u32 gSwapBuffersBit1;
s32 gNodeKind;
s32 gWrapLevel;
s32 gCurrentFlatItemIndex;
s32 data_02085a90;
s32 data_02085a8c;
u32 gDispcntLayerBits;
RandomState gCountedRandomState;
s32 data_02085a80;
s32 gCurrentSlot;
s32 gTimeRemainingRoundedUp;
u32 gButtonLayouts[2];
u8 data_02085adc[8];
SavedGameState gSavedGameState;

inline RandomState::RandomState() {
    SetRandomSeed(this, 1);
}
