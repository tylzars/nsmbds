#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209ce28_ov127.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"

struct NNSG3dResFileHeader;

class Dealer;
typedef void (Dealer::*DealerFn)();

class Dealer {
public:
    Dealer();
    ~Dealer();
    void SetIdentityMatrices();
    void AdvanceWin();
    void StartWin();
    void AdvanceFail();
    void StartFail();
    BOOL IsDealing();
    void AdvanceDealCycles();
    void StartDealCycles(s16 dealCycles, s16 *dealtCountPtr);
    void AdvanceDealSequence();
    void StartDeal(s16 dealCycles, s16 *dealtCountPtr);
    void AdvanceShuffleThenDeal();
    void StartShuffleThenDeal(s32 a, s16 dealCycles, s16 *dealtCountPtr);
    BOOL IsReadyInWaitFilePose();
    BOOL IsReady();
    void NopHandler();
    void EnterReadyState();
    void DrawModelsWithLights();
    void AdvanceHandlerLightsAndPathModel();
    BOOL LoadModelsAndStart();
    void HideNodesNotInMask(NNSG3dRS *renderState);
    DealerFn GetAdvanceFailFromStartFail();
    DealerFn GetAdvanceShuffleThenDealFromStartShuffleThenDeal();
    DealerFn GetAdvanceDealCyclesFromStartDealCycles();
    DealerFn GetNopHandlerFromEnterReadyState();
    DealerFn GetAdvanceWinFromStartWin();
    DealerFn GetAdvanceDealSequenceFromStartDeal();

    /* 00 */ DealerFn mHandlerFunc;
    /* 08 */ Vector mUnk_08;
    /* 18 */ Rotation mUnk_18;
    /* 24 */ s16 mMode;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ ModelRenderDefaultScaleBlend mCharacterModel;
    /* f4 */ ModelRenderDefaultScale mBoardModel;
    /* 184 */ PathModel mPathModel;
    /* 2d8 */ s16 *mDealtCountPtr;
    /* 2dc */ s16 mCyclesRemaining;
    /* 2de */ s16 mNotifyAtCyclesRemaining;
    /* 2e0 */ s16 mShuffleStartCount;
    /* 2e2 */ s16 mDealCyclesRemaining;
    /* 2e4 */ s16 mLightTimer;
    /* 2e6 */ s16 mLightPattern;
    /* 2e8 */ s16 mLightAngle;
    /* 2ea */ s16 mUnk_2ea;
    /* 2ec */ ModelFile mLuigiDModelFile;
    /* 2f4 */ ModelFile mCasinoBackModelFile;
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

extern const MtxFx43 gIdentityMatrix;
