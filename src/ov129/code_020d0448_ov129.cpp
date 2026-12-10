#include "ov129/code_020ccd94_ov129.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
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
#include "autoload_3/data_0208b584.h"
#include "main/code_02007f70.h"

s32 UnkStruct_020ccd94::TryInitOnCreate() {
    gMainDispcntFlags |= 8;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9294;
    void *v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_NCG_BIN);
    UncompressToHalfwords(v1, G2_GetBG3CharPtr());
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_03_NSC_BIN);
    UncompressToHalfwords(v1, G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(v1);
    gMainDispcntFlags |= 4;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x940c;
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCG_BIN);
    UncompressToHalfwords(v1, G2_GetBG2CharPtr());
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCL_BIN);
    GX_LoadBGPltt(v1, 96, 416);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_03_NSC_BIN);
    UncompressToHalfwords(v1, G2_GetBG2ScrPtr());
    FreeBlockIfNotNull(v1);
    gMainDispcntFlags |= 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x960c;
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_03_NSC_BIN);
    UncompressToHalfwords(v1, G2_GetBG0ScrPtr());
    FreeBlockIfNotNull(v1);
    void *v2 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BALLOON_FIGHT_NCG_BIN);
    void *v3 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BALLOON_FIGHT_NCL_BIN);
    UncompressToHalfwords(v2, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(v3, 0, 256);
    gSubDispcntFlags |= 8;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x9294;
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_NCG_BIN);
    UncompressToHalfwords(v1, G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_03_NSC_BIN);
    UncompressToHalfwords(v1, G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(v1);
    gSubDispcntFlags |= 4;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x940c;
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCG_BIN);
    UncompressToHalfwords(v1, G2S_GetBG2CharPtr());
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_NCL_BIN);
    GXS_LoadBGPltt(v1, 96, 416);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_03_NSC_BIN);
    UncompressToHalfwords(v1, G2S_GetBG2ScrPtr());
    FreeBlockIfNotNull(v1);
    gSubDispcntFlags |= 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x960c;
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_03_NSC_BIN);
    UncompressToHalfwords(v1, G2S_GetBG0ScrPtr());
    FreeBlockIfNotNull(v1);
    UncompressToHalfwords(v2, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(v3, 0, 256);
    FreeBlockIfNotNull(v2);
    FreeBlockIfNotNull(v3);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_01_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0x8000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_02_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0x9000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT01_03_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0xa000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_01_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0xb000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_02_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0xc000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_03_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0xd000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_01_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0xe000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_02_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0xf000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT03_03_NSC_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0x10000);
    FreeBlockIfNotNull(v1);
    GX_SetBankForBGExtPltt(64);
    GX_BeginLoadBGExtPltt();
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_BALLOON_FIGHT_D_2D_MGVS_BG_BALLOON_FIGHT02_NCL_BIN);
    GX_LoadBGExtPltt(v1, 0x6000, 512);
    GX_EndLoadBGExtPltt();
    GX_SetBankForSubBGExtPltt(128);
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(v1, 0x6000, 512);
    GXS_EndLoadBGExtPltt();
    FreeBlockIfNotNull(v1);
    mMicRingBuffer = func_02044a8c(1024, 32);
    mMicCopyBuffer = func_02044a8c(1024, 32);
    mMicSetup.mRingBuffer = mMicRingBuffer;
    mMicSetup.mRingBufferSize = 1024;
    mMicSetup.mCopyBuffer = mMicCopyBuffer;
    mMicSetup.mCopyCapacity = 1000;
    mMicSetup.mSampleType = 2;
    mMicSetup.mSampleRate = 8000;
    mMicSetup.mPeakFlags = 2;
    InitMicHardware();
    mMicSetup.InitMicStateFromSetup();
    WriteMicAmpGain(3);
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
