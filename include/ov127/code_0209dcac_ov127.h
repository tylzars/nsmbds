#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209ce28_ov127.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"

struct NNSG3dResFileHeader;

class UnkStruct_0209dcac;
typedef void (UnkStruct_0209dcac::*Unk0209dcacFn)();

class UnkStruct_0209dcac {
public:
    UnkStruct_0209dcac();
    ~UnkStruct_0209dcac();
    void SetIdentityMatrices();
    void AdvanceWin();
    void StartWin();
    void AdvanceFail();
    void StartFail();
    BOOL IsDealing();
    void AdvanceDealCycles();
    void StartDealCycles(s16 a, s16 *b);
    void AdvanceDealSequence();
    void StartDeal(s16 a, s16 *b);
    void AdvanceShuffleThenDeal();
    void StartShuffleThenDeal(s32 a, s16 b, s16 *c);
    BOOL IsReadyInWaitFilePose();
    BOOL IsReady();
    void NopHandler();
    void EnterReadyState();
    void DrawModelsWithLights();
    void AdvanceHandlerLightsAndPathModel();
    BOOL LoadModelsAndStart();
    void HideNodesNotInMask(NNSG3dRS *a);

    /* 00 */ Unk0209dcacFn mHandlerFunc;
    /* 08 */ UnkStruct_02039208 mUnk_08;
    /* 18 */ UnkStruct_020391f8 mUnk_18;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ UnkStruct_0212509cB mCharacterModel;
    /* f4 */ UnkStruct_021255fc mBoardModel;
    /* 184 */ UnkStruct_0209dba8 mPathModel;
    /* 2d8 */ s16 *mDealtCountPtr;
    /* 2dc */ s16 mCyclesRemaining;
    /* 2de */ s16 mNotifyAtCyclesRemaining;
    /* 2e0 */ s16 mShuffleStartCount;
    /* 2e2 */ s16 mDealCyclesRemaining;
    /* 2e4 */ s16 mLightTimer;
    /* 2e6 */ s16 mLightPattern;
    /* 2e8 */ s16 mLightAngle;
    /* 2ea */ s16 mUnk_2ea;
    /* 2ec */ UnkStruct_02124a5c mLuigiDModelFile;
    /* 2f4 */ UnkStruct_02124a5c mCasinoBackModelFile;
    /* 2fc */ UnkStruct_021249ec mLuigiDWaitFile;
    /* 304 */ UnkStruct_021249ec mLuigiDShuffleStartFile;
    /* 30c */ UnkStruct_021249ec mLuigiDShuffleFile;
    /* 314 */ UnkStruct_021249ec mLuigiDDealStartFile;
    /* 31c */ UnkStruct_021249ec mLuigiDDealFile;
    /* 324 */ UnkStruct_021249ec mLuigiDDealEndFile;
    /* 32c */ UnkStruct_021249ec mLuigiDDealEnd2File;
    /* 334 */ UnkStruct_021249ec mLuigiDDealWaitFile;
    /* 33c */ UnkStruct_021249ec mLuigiDWinStartFile;
    /* 344 */ UnkStruct_021249ec mLuigiDWinFile;
    /* 34c */ UnkStruct_021249ec mLuigiDWinEndFile;
    /* 354 */ UnkStruct_021249ec mLuigiDLoseFile;
    /* 35c */ NNSG3dResFileHeader *mCharacterModelHeader;
    /* 360 */ NNSG3dResFileHeader *mBoardModelHeader;
    /* 364 */ s32 mIsShuffleSoundStarted;
    /* 368 */ s32 mIsDealEndSoundStarted;
    /* 36c */ s32 mVisibleNodeMask;
};

extern Unk0209dcacFn gAdvanceDealSequenceFunc;
extern Unk0209dcacFn gAdvanceDealCyclesFunc;
extern Unk0209dcacFn gAdvanceWinFunc;
extern Unk0209dcacFn gAdvanceShuffleThenDealFunc;
extern Unk0209dcacFn gDealNopHandlerFunc;
extern Unk0209dcacFn gAdvanceFailFunc;
extern Unk0209dcacFn data_ov127_020b1a14;
extern Unk0209dcacFn data_ov127_020b1a24;
extern Unk0209dcacFn data_ov127_020b1a2c;
extern Unk0209dcacFn data_ov127_020b1a34;
extern const MtxFx43 gIdentityMatrix;
