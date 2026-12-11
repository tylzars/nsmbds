#include "ov129/multi_climb_scene.h"
#include "main/code_02003bf8.h"
#include "main/nameplate_screen.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02062f5c.h"
#include "code_0204430c.h"
#include "code_02063198.h"
#include "code_0206320c.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "main/code_02007f70.h"

s32 MultiClimbScene::TryInitOnCreate() {
    gMainDispcntFlags |= 8;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9294;
    void *fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_NCG_BIN);
    UncompressToHalfwords(fileData, G2_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_03_NSC_BIN);
    UncompressToHalfwords(fileData, G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(fileData);
    gMainDispcntFlags |= 4;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x940c;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCG_BIN);
    UncompressToHalfwords(fileData, G2_GetBG2CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCL_BIN);
    GX_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_03_NSC_BIN);
    UncompressToHalfwords(fileData, G2_GetBG2ScrPtr());
    FreeBlockIfNotNull(fileData);
    gMainDispcntFlags |= 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x960c;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_03_NSC_BIN);
    UncompressToHalfwords(fileData, G2_GetBG0ScrPtr());
    FreeBlockIfNotNull(fileData);
    void *objNcgData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BALLOON_FIGHT_NCG_BIN);
    void *objNclData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BALLOON_FIGHT_NCL_BIN);
    UncompressToHalfwords(objNcgData, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objNclData, 0, 256);
    gSubDispcntFlags |= 8;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x9294;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_NCG_BIN);
    UncompressToHalfwords(fileData, G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_03_NSC_BIN);
    UncompressToHalfwords(fileData, G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(fileData);
    gSubDispcntFlags |= 4;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x940c;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCG_BIN);
    UncompressToHalfwords(fileData, G2S_GetBG2CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCL_BIN);
    GXS_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_03_NSC_BIN);
    UncompressToHalfwords(fileData, G2S_GetBG2ScrPtr());
    FreeBlockIfNotNull(fileData);
    gSubDispcntFlags |= 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x960c;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_03_NSC_BIN);
    UncompressToHalfwords(fileData, G2S_GetBG0ScrPtr());
    FreeBlockIfNotNull(fileData);
    UncompressToHalfwords(objNcgData, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objNclData, 0, 256);
    FreeBlockIfNotNull(objNcgData);
    FreeBlockIfNotNull(objNclData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_01_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0x8000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_02_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0x9000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_03_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0xa000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_01_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0xb000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_02_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0xc000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_03_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0xd000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_01_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0xe000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_02_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0xf000);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_03_NSC_BIN);
    UncompressToHalfwords(fileData, BG3_CHAR_U8() + 0x10000);
    FreeBlockIfNotNull(fileData);
    GX_SetBankForBGExtPltt(64);
    GX_BeginLoadBGExtPltt();
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_NCL_BIN);
    GX_LoadBGExtPltt(fileData, 0x6000, 512);
    GX_EndLoadBGExtPltt();
    GX_SetBankForSubBGExtPltt(128);
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(fileData, 0x6000, 512);
    GXS_EndLoadBGExtPltt();
    FreeBlockIfNotNull(fileData);
    mMicRingBuffer = AllocFromCurrentHeapEx(1024, 32);
    mMicCopyBuffer = AllocFromCurrentHeapEx(1024, 32);
    mMicSetup.mRingBuffer = mMicRingBuffer;
    mMicSetup.mRingBufferSize = 1024;
    mMicSetup.mCopyBuffer = mMicCopyBuffer;
    mMicSetup.mCopyCapacity = 1000;
    mMicSetup.mSampleType = MICROPHONE_SAMPLE_TYPE_COPY_BYTES_SECOND;
    mMicSetup.mSampleRate = 8000;
    mMicSetup.mPeakFlags = PEAK_FLAG_TRACK_AMPLITUDE;
    InitMicHardware();
    mMicSetup.InitMicStateFromSetup();
    WriteMicAmpGain(MICROPHONE_AMP_GAIN_LIMIT);
    InitMicSampleAnalysisFromState();
    StartMicSampling();
    StartMicSampleAnalysis();
    SetMicLimitLevel(1);
    SetScreenGap(32);
    ResetForStartCode(-1);
    mRankRows.ResetAll();
    mRankRows.EnableTimeMode();
    return TRUE;
}
