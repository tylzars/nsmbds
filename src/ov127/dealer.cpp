#include "main/file_ids.h"
#include "ov127/code_0209e264_ov127.h"
#include "ov127/code_0209dcac_ov127.h"
#include "ov127/dealer.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200da60.h"
#include "main/code_02019c88.h"
#include "main/unk_types.h"
#include "ov127/code_0209b898_ov127.h"
#include "registers.h"
#include "code_01ffb79c.h"
#include "code_01ffbcac.h"
#include "code_02062ac8.h"
#include "code_0205a340.h"
#include "code_020580c4.h"
#include "code_02059220.h"
#include "code_0205a094.h"
#include "code_0205a390.h"
#include "code_0205a70c.h"
#include "code_02062f5c.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"
#include "code_02055adc.h"

const Vec3 gFacingPoint = {0, 0x8000, 0x100000};
const s16 gLightPatternFrameCounts[8] = {0x78, 0x1e, 0x1e, 0x78, 0x1e, 0x1e, 0xb4, 0x78};
const char gBoardMaterialName[20] = "mat_board";
const char gLightMaterialName[20] = "mat_light";
const char gSlotMaterialName[20] = "mat_slot";
const char gDrawBoardMaterialName[20] = "mat_board";
const char gDrawLightMaterialName[20] = "mat_light";
const char gDrawSlotMaterialName[20] = "mat_slot";
const MtxFx43 gIdentityMatrix = {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}, {0, 0, 0}}}};
Vec3 gPath3Points[3] = {{-0x27000, 0, -0x11000}, {0xc000, 0, -0x11000}, {0x27000, 0, -0x11000}};
Vec3 gPath2Points[3] = {{0x27000, 0, -0x11000}, {0xc000, 0, -0x11000}, {-0x27000, 0, -0x11000}};
Vec3 gPath0Points[4] = {{0x27000, 0, -0x34000}, {0xc000, 0, -0x34000}, {-0x4000, 0, -0x11000}, {-0x27000, 0, -0x11000}};
Vec3 gPath1Points[4] = {{-0x27000, 0, -0x11000}, {-0x4000, 0, -0x11000}, {0xc000, 0, -0x34000}, {0x27000, 0, -0x34000}};
WalkPath gPaths[4] = {{4, gPath0Points}, {4, gPath1Points}, {3, gPath2Points}, {3, gPath3Points}};

static inline void func_ov127_0209d81c_inline(s32 maxStep, s32 divisor, s32 target, s16 *angle) {
    ApproachTargetAngleByDivisorNoMin(angle, target, divisor, maxStep);
}

inline Vector::Vector() {}

static inline BOOL func_ov127_0209dfc4_inline2(Dealer *dealer);

inline PathModelFn PathModel::GetAdvanceAlongPathFromStartNextPath() {
    return &PathModel::AdvanceAlongPath;
}

inline DealerFn Dealer::GetAdvanceFailFromStartFail() {
    return &Dealer::AdvanceFail;
}

inline PathModelFn PathModel::GetAdvanceAlongPathFromAdvanceTimerThenStartPath() {
    return &PathModel::AdvanceAlongPath;
}

inline DealerFn Dealer::GetAdvanceShuffleThenDealFromStartShuffleThenDeal() {
    return &Dealer::AdvanceShuffleThenDeal;
}

static inline BOOL func_ov127_0209e7d0_inline(Dealer *dealer) {
    return dealer->mHandlerFunc == &Dealer::NopHandler;
}

inline PathModelFn PathModel::GetAdvanceTimerThenStartPathFromStartPause() {
    return &PathModel::AdvanceTimerThenStartPath;
}

static inline BOOL func_ov127_0209dfc4_inline2(Dealer *dealer) {
    return dealer->mHandlerFunc != &Dealer::AdvanceDealCycles;
}

inline DealerFn Dealer::GetAdvanceDealCyclesFromStartDealCycles() {
    return &Dealer::AdvanceDealCycles;
}

inline DealerFn Dealer::GetNopHandlerFromEnterReadyState() {
    return &Dealer::NopHandler;
}

inline DealerFn Dealer::GetAdvanceWinFromStartWin() {
    return &Dealer::AdvanceWin;
}

inline DealerFn Dealer::GetAdvanceDealSequenceFromStartDeal() {
    return &Dealer::AdvanceDealSequence;
}

static inline BOOL func_ov127_0209dfc4_inline1(Dealer *dealer) {
    return dealer->mHandlerFunc == &Dealer::AdvanceDealSequence || !func_ov127_0209dfc4_inline2(dealer);
}

static inline void func_ov127_0209d81c_inline2(PathModel *pathModel, s16 facingAngle, s16 angleDifference) {
    s32 bodyTargetAngle;
    if (pathModel->mHandlerFunc != &PathModel::AdvanceAlongPath) {
        bodyTargetAngle = (s16) ((vu32) (facingAngle - angleDifference));
        func_ov127_0209d81c_inline(0x200, 8, bodyTargetAngle, &pathModel->mRotation.mAngleY);
    }
}

static inline BOOL func_ov127_0209e75c_inline(Dealer *dealer) {
    BOOL isReadyInPose = FALSE;
    BOOL hasHandler = dealer->mHandlerFunc != &Dealer::NopHandler;
    if (hasHandler == 0) {
        if (dealer->mCharacterModel.mAnimationResource == GetFileEntryByIndex(dealer->mLuigiDWaitFile.mData, 0)) {
            isReadyInPose = TRUE;
        }
    }
    return isReadyInPose;
}

Dealer::Dealer()
    : mMode(DEALER_MODE_DEAL_END), mShuffleStartCount(0), mUnk_2ea(0),
      mLuigiDModelFile(FILE_LUIGI_MODEL_MG_LUIGI_D_NSBMD), mCasinoBackModelFile(FILE_CASINO_CASINO_BACK_NSBMD),
      mLuigiDWaitFile(FILE_LUIGI_MODEL_MG_LUIGI_D_WAIT_NSBCA),
      mLuigiDShuffleStartFile(FILE_LUIGI_MODEL_MG_LUIGI_D_SHUFFLE_START_NSBCA),
      mLuigiDShuffleFile(FILE_LUIGI_MODEL_MG_LUIGI_D_SHUFFLE_NSBCA),
      mLuigiDDealStartFile(FILE_LUIGI_MODEL_MG_LUIGI_D_DEAL_START_NSBCA),
      mLuigiDDealFile(FILE_LUIGI_MODEL_MG_LUIGI_D_DEAL_NSBCA),
      mLuigiDDealEndFile(FILE_LUIGI_MODEL_MG_LUIGI_D_DEAL_END_NSBCA),
      mLuigiDDealEnd2File(FILE_LUIGI_MODEL_MG_LUIGI_D_DEAL_END2_NSBCA),
      mLuigiDDealWaitFile(FILE_LUIGI_MODEL_MG_LUIGI_D_DEAL_WAIT_NSBCA),
      mLuigiDWinStartFile(FILE_LUIGI_MODEL_MG_LUIGI_D_WIN_START_NSBCA),
      mLuigiDWinFile(FILE_LUIGI_MODEL_MG_LUIGI_D_WIN_NSBCA),
      mLuigiDWinEndFile(FILE_LUIGI_MODEL_MG_LUIGI_D_WIN_END_NSBCA),
      mLuigiDLoseFile(FILE_LUIGI_MODEL_MG_LUIGI_D_LOSE_NSBCA) {
    mCharacterModelHeader = NULL;
    mBoardModelHeader = NULL;
    mIsShuffleSoundStarted = 0;
    mIsDealEndSoundStarted = 0;
    mVisibleNodeMask = -1;
}

Dealer::~Dealer() {
    ReleaseFileReference(&mLuigiDModelFile);
    ReleaseFileReference(&mCasinoBackModelFile);
    ReleaseFileReference(&mLuigiDWaitFile);
    ReleaseFileReference(&mLuigiDShuffleStartFile);
    ReleaseFileReference(&mLuigiDShuffleFile);
    ReleaseFileReference(&mLuigiDDealStartFile);
    ReleaseFileReference(&mLuigiDDealFile);
    ReleaseFileReference(&mLuigiDDealEndFile);
    ReleaseFileReference(&mLuigiDDealEnd2File);
    ReleaseFileReference(&mLuigiDDealWaitFile);
    ReleaseFileReference(&mLuigiDWinStartFile);
    ReleaseFileReference(&mLuigiDWinFile);
    ReleaseFileReference(&mLuigiDWinEndFile);
    ReleaseFileReference(&mLuigiDLoseFile);
}

void HideNodesNotInMaskCallback(NNSG3dRS *renderState) {
    ((Dealer *) renderState->mRenderObj->mPtrUser)->HideNodesNotInMask(renderState);
}

void Dealer::HideNodesNotInMask(NNSG3dRS *renderState) {
    s32 node;
    if ((renderState->mFlag & 4) != 0) {
        node = renderState->mCurrentNode;
    } else {
        node = -1;
    }
    if ((mVisibleNodeMask & (1 << node)) == 0) {
        renderState->mVisAnmResult->mIsVisible = 0;
    }
}

BOOL Dealer::LoadModelsAndStart() {
    NNSG3dResFileHeader *waitFileData;
    mCharacterModelHeader = AcquireFileHeaderWithResSetup(&mLuigiDModelFile);
    waitFileData = AcquireFileHeader(&mLuigiDWaitFile);
    AcquireFileHeader(&mLuigiDShuffleStartFile);
    AcquireFileHeader(&mLuigiDShuffleFile);
    AcquireFileHeader(&mLuigiDDealStartFile);
    AcquireFileHeader(&mLuigiDDealFile);
    AcquireFileHeader(&mLuigiDDealEndFile);
    AcquireFileHeader(&mLuigiDDealEnd2File);
    AcquireFileHeader(&mLuigiDDealWaitFile);
    AcquireFileHeader(&mLuigiDWinStartFile);
    AcquireFileHeader(&mLuigiDWinFile);
    AcquireFileHeader(&mLuigiDWinEndFile);
    AcquireFileHeader(&mLuigiDLoseFile);
    mCharacterModel.TryInitModelAndAnmEntries(mCharacterModelHeader, waitFileData, 0, 0, 0);
    mCharacterModel.mRenderObject.mPtrUser = this;
    mCharacterModel.SetRenderObjectCallback(HideNodesNotInMaskCallback, NULL, 2, 2);
    mCharacterModel.StartAnimationBlend(mLuigiDWaitFile.mData, 0, 0, 0, 0x800, 0);
    SetIdentityMatrices();
    mUnk_08.x = gZeroVector.mX;
    mUnk_08.y = gZeroVector.mY;
    mUnk_08.z = gZeroVector.mZ;
    mUnk_18.mAngleX = gZeroRotation.mAngleX;
    mUnk_18.mAngleY = gZeroRotation.mAngleY;
    mUnk_18.mAngleZ = gZeroRotation.mAngleZ;
    mDealtCountPtr = NULL;
    mVisibleNodeMask = mVisibleNodeMask & ~2;
    EnterReadyState();
    mBoardModelHeader = AcquireFileHeaderWithResSetup(&mCasinoBackModelFile);
    mBoardModel.InitRenderObject(mBoardModelHeader, 0, 0);
    CombineOrClearPolyAttrMasks(mBoardModel.mModelResource, 1, 15);
    s32 boardMaterial = NNS_G3dGetResDictIdxByName(
        &PTR_AT(NNSG3dResMat, mBoardModel.mModelResource, mBoardModel.mModelResource->mOfsMat)->mDict,
        (const Unk0205a390K *) gBoardMaterialName);
    s32 lightMaterial = NNS_G3dGetResDictIdxByName(
        &PTR_AT(NNSG3dResMat, mBoardModel.mModelResource, mBoardModel.mModelResource->mOfsMat)->mDict,
        (const Unk0205a390K *) gLightMaterialName);
    s32 slotMaterial = NNS_G3dGetResDictIdxByName(
        &PTR_AT(NNSG3dResMat, mBoardModel.mModelResource, mBoardModel.mModelResource->mOfsMat)->mDict,
        (const Unk0205a390K *) gSlotMaterialName);
    NNS_G3dMdlSetMdlLightEnableFlag(mBoardModel.mModelResource, boardMaterial, 1);
    NNS_G3dMdlSetMdlLightEnableFlag(mBoardModel.mModelResource, slotMaterial, 1);
    NNS_G3dMdlSetMdlLightEnableFlag(mBoardModel.mModelResource, lightMaterial, 2);
    NNS_G3dMdlSetMdlDiff(mBoardModel.mModelResource, boardMaterial, 0);
    NNS_G3dMdlSetMdlAmb(mBoardModel.mModelResource, boardMaterial, 0);
    NNS_G3dMdlSetMdlDiff(mBoardModel.mModelResource, slotMaterial, 0);
    NNS_G3dMdlSetMdlAmb(mBoardModel.mModelResource, slotMaterial, 0);
    NNS_G3dMdlSetMdlEmi(mBoardModel.mModelResource, lightMaterial, 0x318c);
    mPathModel.LoadModelsAndStart();
    mLightTimer = 0;
    mLightPattern = 1;
    mLightAngle = 0;
    return TRUE;
}

void Dealer::AdvanceHandlerLightsAndPathModel() {
    if (mHandlerFunc) {
        (this->*mHandlerFunc)();
    }
    mCharacterModel.AdvanceAnimationBlend();
    if (ApproachTargetValueHalfword(&mLightTimer, 0, 1)) {
        mLightPattern = mLightPattern + 1;
        if (mLightPattern > 7) {
            mLightPattern = 1;
        }
        mLightTimer = gLightPatternFrameCounts[mLightPattern];
    }
    mLightAngle = mLightAngle + 0x400;
    mPathModel.AdvanceHandlerAndFacing();
}

void Dealer::DrawModelsWithLights() {
    if (!(gMainDispcntFlags & 1)) {
        return;
    }
    Vector mainLight(0, 0, -0xff8);
    Vector secondLight(0, 0, -0xff8);
    u8 emissionLevels[3];
    s32 i;
    s32 boardMaterial;
    s32 slotMaterial;
    s32 e;
    RotateYZ(mainLight, -0x1000);
    RotateXZ(mainLight, 0x1000);
    RotateXZ(secondLight, mLightAngle);
    reg_G3_LIGHT_VECTOR = (((s16) mainLight.x >> 3) & 0x3ff) | ((((s16) mainLight.y >> 3) & 0x3ff) << 10) |
                          ((((s16) mainLight.z >> 3) & 0x3ff) << 20);
    reg_G3_LIGHT_VECTOR = (((s16) secondLight.x >> 3) & 0x3ff) | ((((s16) secondLight.y >> 3) & 0x3ff) << 10) |
                          ((((s16) secondLight.z >> 3) & 0x3ff) << 20) | 0x40000000;
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    NNS_G3dGlbLightVector(0, mainLight.x, mainLight.y, mainLight.z);
    NNS_G3dGlbLightVector(1, secondLight.x, secondLight.y, secondLight.z);
    NNS_G3dMdlSetMdlDiffAll(mCharacterModel.mModelResource, 0x7fff);
    NNS_G3dMdlSetMdlAmbAll(mCharacterModel.mModelResource, 0x4210);
    for (i = 0; i < 3; i++) {
        if ((mLightPattern >> i) & 1) {
            emissionLevels[i] = 31;
        } else {
            emissionLevels[i] = 20;
        }
    }
    CombineOrClearAllMaterialFlags(mBoardModel.mModelResource, 1, 0x400);
    boardMaterial = NNS_G3dGetResDictIdxByName(
        &PTR_AT(NNSG3dResMat, mBoardModel.mModelResource, mBoardModel.mModelResource->mOfsMat)->mDict,
        (const Unk0205a390K *) gDrawBoardMaterialName);
    NNS_G3dGetResDictIdxByName(
        &PTR_AT(NNSG3dResMat, mBoardModel.mModelResource, mBoardModel.mModelResource->mOfsMat)->mDict,
        (const Unk0205a390K *) gDrawLightMaterialName);
    slotMaterial = NNS_G3dGetResDictIdxByName(
        &PTR_AT(NNSG3dResMat, mBoardModel.mModelResource, mBoardModel.mModelResource->mOfsMat)->mDict,
        (const Unk0205a390K *) gDrawSlotMaterialName);
    NNS_G3dMdlSetMdlEmi(mBoardModel.mModelResource, boardMaterial,
                        (u16) (emissionLevels[0] | (emissionLevels[1] << 5) | (emissionLevels[2] << 10)));
    NNS_G3dMdlSetMdlEmi(mBoardModel.mModelResource, slotMaterial,
                        (u16) (emissionLevels[1] | (emissionLevels[2] << 5) | (emissionLevels[0] << 10)));
    mCharacterModel.DrawWithScale(NULL);
    mPathModel.RefreshMatrixAndDrawModel();
    mBoardModel.DrawWithScale(NULL);
    mPathModel.DrawShadow();
}

void Dealer::EnterReadyState() {
    if (mMode == DEALER_MODE_READY_WAIT) {
        mCharacterModel.StartAnimationBlend(mLuigiDDealWaitFile.mData, 0, 0, 0, 0x800, 0);
        if (mIsDealEndSoundStarted == 0) {
            StartSound2(NCS_SE_MGM_L_PROMPT);
            mIsDealEndSoundStarted = 1;
        }
    } else {
        mCharacterModel.StartAnimationBlend(mLuigiDWaitFile.mData, 0, 0, 0, 0x800, 0);
    }
    mHandlerFunc = GetNopHandlerFromEnterReadyState();
}

void Dealer::NopHandler() {}

BOOL Dealer::IsReady() {
    return func_ov127_0209e7d0_inline(this);
}

BOOL Dealer::IsReadyInWaitFilePose() {
    return func_ov127_0209e75c_inline(this);
}

void Dealer::StartShuffleThenDeal(s32 a, s16 dealCycles, s16 *dealtCountPtr) {
    if (mShuffleStartCount == 0) {
        mCyclesRemaining = 4;
        mNotifyAtCyclesRemaining = 3;
    } else {
        mCyclesRemaining = 1;
        mNotifyAtCyclesRemaining = 1;
    }
    if (ApproachTargetValueHalfword(&mShuffleStartCount, 5, 1)) {
        mShuffleStartCount = 0;
    }
    mIsDealEndSoundStarted = 0;
    mDealCyclesRemaining = dealCycles;
    mDealtCountPtr = dealtCountPtr;
    mCharacterModel.StartAnimationBlend(mLuigiDShuffleStartFile.mData, 0, 0, 0x40000000, 0x800, 0);
    mHandlerFunc = GetAdvanceShuffleThenDealFromStartShuffleThenDeal();
}

void Dealer::AdvanceShuffleThenDeal() {
    if (mIsShuffleSoundStarted == 0) {
        StartSound2(NCS_SE_MGM_L_START);
        mIsShuffleSoundStarted = 1;
    }
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDShuffleStartFile.mData, 0)) {
        if (!mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
            return;
        }
        mCharacterModel.StartAnimationBlend(mLuigiDShuffleFile.mData, 0, 0, 0, 0x800, 0);
        return;
    }
    if (mCharacterModel.mFrameIndexCounter.DoesStepPassFrame(0) && !(mCyclesRemaining-- > 0)) {
        StartDeal(mDealCyclesRemaining, mDealtCountPtr);
        return;
    }
    if (!mCharacterModel.mFrameIndexCounter.DoesStepPassFrame(4)) {
        return;
    }
    StartSound2(NCS_SE_MGM_C_SHUFFLE);
    if (mCyclesRemaining != mNotifyAtCyclesRemaining) {
        return;
    }
    if (gActiveScene == NULL) {
        return;
    }
    gActiveScene->NotifyDealCycleReached();
}

void Dealer::StartDeal(s16 dealCycles, s16 *dealtCountPtr) {
    mDealCyclesRemaining = dealCycles;
    mDealtCountPtr = dealtCountPtr;
    if (IsReady() && mCharacterModel.mAnimationResource != GetFileEntryByIndex(mLuigiDDealWaitFile.mData, 0)) {
        mCharacterModel.StartAnimationBlend(mLuigiDShuffleStartFile.mData, 0, 0, 0x40000000, 0x800, 0);
    } else {
        mCharacterModel.StartAnimationBlend(mLuigiDDealStartFile.mData, 0, 0, 0x40000000, 0x800, 0);
    }
    mHandlerFunc = GetAdvanceDealSequenceFromStartDeal();
}

void Dealer::AdvanceDealSequence() {
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDDealStartFile.mData, 0) &&
        mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
        mCharacterModel.StartAnimationBlend(mLuigiDDealFile.mData, 0, 0, 0, 0x800, 0);
    }
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDDealEndFile.mData, 0) ||
        mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDDealEnd2File.mData, 0)) {
        if (!mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
            return;
        }
        mDealtCountPtr = NULL;
        EnterReadyState();
        return;
    }
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDDealFile.mData, 0)) {
        if (mCharacterModel.mFrameIndexCounter.DoesStepPassFrame(0) && !(mDealCyclesRemaining-- > 0)) {
            if (mMode == DEALER_MODE_DEAL_END) {
                mCharacterModel.StartAnimationBlend(mLuigiDDealEndFile.mData, 0, 0, 0x40000000, 0x800, 0);
                if (mIsDealEndSoundStarted != 0) {
                    return;
                }
                StartSound2(NCS_SE_MGM_L_PROMPT);
                mIsDealEndSoundStarted = 1;
                return;
            }
            if (mMode == DEALER_MODE_DEAL_END_SECOND) {
                mCharacterModel.StartAnimationBlend(mLuigiDDealEnd2File.mData, 0, 0, 0x40000000, 0x800, 0);
                if (mIsDealEndSoundStarted != 0) {
                    return;
                }
                StartSound2(NCS_SE_MGM_L_PROMPT);
                mIsDealEndSoundStarted = 1;
                return;
            }
            EnterReadyState();
            return;
        }
        if (mDealtCountPtr == NULL) {
            return;
        }
        if (!mCharacterModel.mFrameIndexCounter.DoesStepPassFrame(5)) {
            return;
        }
        StartSound2(NCS_SE_MGM_C_KUBARU);
        (*mDealtCountPtr)++;
        return;
    }
    if (mCharacterModel.mAnimationResource != GetFileEntryByIndex(mLuigiDShuffleStartFile.mData, 0)) {
        return;
    }
    if (!mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
        return;
    }
    mCharacterModel.StartAnimationBlend(mLuigiDDealStartFile.mData, 0, 0, 0x40000000, 0x800, 0);
}

void Dealer::StartDealCycles(s16 dealCycles, s16 *dealtCountPtr) {
    mDealCyclesRemaining = dealCycles;
    mDealtCountPtr = dealtCountPtr;
    mCharacterModel.StartAnimationBlend(mLuigiDDealFile.mData, 0, 8, 0, 0x800, 0);
    mHandlerFunc = GetAdvanceDealCyclesFromStartDealCycles();
}

void Dealer::AdvanceDealCycles() {
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDDealFile.mData, 0)) {
        if (mCharacterModel.mFrameIndexCounter.DoesStepPassFrame(0) && !(mDealCyclesRemaining-- > 0)) {
            mDealtCountPtr = NULL;
            if (mMode == DEALER_MODE_DEAL_END) {
                mCharacterModel.StartAnimationBlend(mLuigiDDealEndFile.mData, 0, 0, 0x40000000, 0x800, 0);
                if (mIsDealEndSoundStarted != 0) {
                    return;
                }
                StartSound2(NCS_SE_MGM_L_PROMPT);
                mIsDealEndSoundStarted = 1;
                return;
            }
            if (mMode == DEALER_MODE_DEAL_END_SECOND) {
                mCharacterModel.StartAnimationBlend(mLuigiDDealEnd2File.mData, 0, 0, 0x40000000, 0x800, 0);
                if (mIsDealEndSoundStarted != 0) {
                    return;
                }
                StartSound2(NCS_SE_MGM_L_PROMPT);
                mIsDealEndSoundStarted = 1;
                return;
            }
            EnterReadyState();
            return;
        }
        if (mDealtCountPtr == NULL) {
            return;
        }
        if (!mCharacterModel.mFrameIndexCounter.DoesStepPassFrame(5)) {
            return;
        }
        StartSound2(NCS_SE_MGM_C_KUBARU);
        (*mDealtCountPtr)++;
        return;
    }
    if (mCharacterModel.mAnimationResource != GetFileEntryByIndex(mLuigiDDealEndFile.mData, 0) &&
        mCharacterModel.mAnimationResource != GetFileEntryByIndex(mLuigiDDealEnd2File.mData, 0)) {
        return;
    }
    if (mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
        EnterReadyState();
    }
}

BOOL Dealer::IsDealing() {
    return func_ov127_0209dfc4_inline1(this);
}

void Dealer::StartFail() {
    if (mMode == DEALER_MODE_READY_WAIT) {
        mCharacterModel.StartAnimationBlend(mLuigiDDealEndFile.mData, 0, 0, 0x40000000, 0x800, 0);
    } else {
        StartSound2(NCS_SE_MGM_L_LOSE);
        mCharacterModel.StartAnimationBlend(mLuigiDLoseFile.mData, 0, 0, 0x40000000, 0x800, 0);
    }
    mHandlerFunc = GetAdvanceFailFromStartFail();
}

void Dealer::AdvanceFail() {
    if (!mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
        return;
    }
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDLoseFile.mData, 0)) {
        EnterReadyState();
        return;
    }
    StartSound2(NCS_SE_MGM_L_LOSE);
    mMode = DEALER_MODE_DEAL_END;
    mCharacterModel.StartAnimationBlend(mLuigiDLoseFile.mData, 0, 0, 0x40000000, 0x800, 0);
}

void Dealer::StartWin() {
    StartSound2(NCS_SE_MGM_L_CLAP);
    mCharacterModel.StartAnimationBlend(mLuigiDWinStartFile.mData, 0, 0, 0x40000000, 0x800, 0);
    mCyclesRemaining = 5;
    mHandlerFunc = GetAdvanceWinFromStartWin();
}

void Dealer::AdvanceWin() {
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDWinStartFile.mData, 0) &&
        mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
        mCharacterModel.StartAnimationBlend(mLuigiDWinFile.mData, 0, 0, 0, 0x800, 0);
        return;
    }
    if (mCharacterModel.mAnimationResource == GetFileEntryByIndex(mLuigiDWinFile.mData, 0) &&
        mCharacterModel.mFrameIndexCounter.DoesStepPassFrame(0)) {
        mCyclesRemaining = mCyclesRemaining - 1;
        if (mCyclesRemaining == 0) {
            mCharacterModel.StartAnimationBlend(mLuigiDWinEndFile.mData, 0, 0, 0x40000000, 0x800, 0);
            return;
        }
    }
    if (mCharacterModel.mAnimationResource != GetFileEntryByIndex(mLuigiDWinEndFile.mData, 0)) {
        return;
    }
    if (mCharacterModel.mFrameIndexCounter.IsAtEnd()) {
        EnterReadyState();
    }
}

void Dealer::SetIdentityMatrices() {
    MtxFx43 identityCopy = gIdentityMatrix;
    mCharacterModel.mDrawMatrix = identityCopy;
    mBoardModel.mDrawMatrix = identityCopy;
}

void Camera::ResetView() {
    mCamTarget.x = 0x200;
    mCamTarget.y = 0x9600;
    mCamTarget.z = -0x22f00;
    mCamPos.x = -0x100;
    mCamPos.y = 0x10500;
    mCamPos.z = 0x1ee00;
    mFovAngle = 0xbb0;
    RefreshMatrices();
}

PathModel::PathModel()
    : mKinoDModelFile(FILE_LUIGI_MODEL_MG_KINO_D_NSBMD), mShadowCylinderModelFile(FILE_ARC0_SHADOW_CYLINDER_NSBMD),
      mKinoWaitFile(FILE_LUIGI_MODEL_MG_KINO_WAIT_NSBCA), mKinoWalkFile(FILE_LUIGI_MODEL_MG_KINO_WALK_NSBCA),
      mPathIndex(0) {
    mTiltAngle = 0;
    mIsFacingPoint = 0;
}

PathModel::~PathModel() {
    ReleaseFileReference(&mKinoDModelFile);
    ReleaseFileReference(&mShadowCylinderModelFile);
    ReleaseFileReference(&mKinoWalkFile);
    ReleaseFileReference(&mKinoWaitFile);
}

void ApplyJointTiltCallback(NNSG3dRS *renderState) {
    ((PathModel *) renderState->mRenderObj->mPtrUser)->ApplyJointTilt(renderState);
}

void PathModel::ApplyJointTilt(NNSG3dRS *renderState) {
    s32 jointIndex;
    MtxFx33 tiltMatrix;
    NNSG3dJntAnmResult *jointResult;
    if ((renderState->mFlag & 0x10) != 0) {
        jointIndex = renderState->mCurrentNodeDesc;
    } else {
        jointIndex = -1;
    }
    if (jointIndex != 6) {
        return;
    }
    jointResult = renderState->mJntAnmResult;
    MTX_RotX33_(&tiltMatrix, data_02080304[(mTiltAngle >> 4) * 2], data_02080304[(mTiltAngle >> 4) * 2 + 1]);
    MTX_Concat33(&tiltMatrix, &jointResult->mRot, &jointResult->mRot);
}

void PathModel::LoadModelsAndStart() {
    NNSG3dResFileHeader *modelHeader = AcquireFileHeaderWithResSetup(&mKinoDModelFile);
    NNSG3dResFileHeader *shadowHeader = AcquireFileHeaderWithResSetup(&mShadowCylinderModelFile);
    NNSG3dResFileHeader *waitFileData = AcquireFileHeader(&mKinoWaitFile);
    AcquireFileHeader(&mKinoWalkFile);
    mModel.TryInitModelAndAnmEntries(modelHeader, waitFileData, 0, 0, 0);
    mModel.StartAnimationBlend(mKinoWaitFile.mData, 0, 0, 0, 0x800, 0);
    mModel.mRenderObject.mPtrUser = this;
    mModel.SetRenderObjectCallback(ApplyJointTiltCallback, NULL, 6, 2);
    NNS_G3dMdlSetMdlPolygonIDAll(mModel.mModelResource, 1);
    mShadow.LocateModelAndTex(shadowHeader, 0, NULL);
    mUnk_104.x = 0x1000;
    mUnk_104.y = 0x1000;
    mUnk_104.z = 0x1000;
    mPos.x = gZeroVector.mX;
    mPos.y = gZeroVector.mY;
    mPos.z = gZeroVector.mZ;
    mRotation.mAngleX = gZeroRotation.mAngleX;
    mRotation.mAngleY = gZeroRotation.mAngleY;
    mRotation.mAngleZ = gZeroRotation.mAngleZ;
    StartNextPath();
}

void PathModel::AdvanceHandlerAndFacing() {
    s16 facingAngle;
    s16 angleDifference;
    (this->*mHandlerFunc)();
    mModel.AdvanceAnimationBlend();
    if (mIsFacingPoint != 0) {
        {
            Vector facingPoint(gFacingPoint.x, gFacingPoint.y, gFacingPoint.z);
            facingAngle = ComputeAngleToPointXZ((&mPos), (&facingPoint));
        }
        angleDifference = (facingAngle - mRotation.mAngleY);
        if (angleDifference < -0x3000) {
            angleDifference = -0x3000;
        } else if (angleDifference > 0x3000) {
            angleDifference = 0x3000;
        }
        ApproachTargetAngleByDivisorNoMin((s16 *) (&mTiltAngle), angleDifference, 8, 0x200);
        func_ov127_0209d81c_inline2(this, facingAngle, angleDifference);
    } else {
        ApproachTargetAngleByDivisorNoMin((s16 *) (&mTiltAngle), 0, 8, 0x200);
    }
}

void PathModel::RefreshMatrixAndDrawModel() {
    RefreshModelMatrix();
    mModel.DrawWithScale(NULL);
}

void PathModel::DrawShadow() {
    mShadow.DrawTwiceWithPolyAttr(&mModel.mDrawMatrix, 0x3c000, 0x14000, 0x3c000, 12);
}

void PathModel::RefreshModelMatrix() {
    mModel.NopBeforeMatrixRefresh();
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    mModel.mDrawMatrix = gScratchMatrix;
}

void PathModel::StartNextPath() {
    mModel.StartAnimationBlend(mKinoWalkFile.mData, 0, 0, 0, 0x800, 0);
    if (mPathIndex < 3) {
        mPathIndex = mPathIndex + 1;
    } else {
        mPathIndex = 0;
    }
    mPath = &gPaths[mPathIndex];
    mPointIndex = 0;
    Vec3 *firstPoint = &mPath->mPoints[mPointIndex];
    mPos.x = firstPoint->x;
    mPos.y = firstPoint->y;
    mPos.z = firstPoint->z;
    mPointIndex = mPointIndex + 1;
    {
        Vector offsetFromPoint = ComputeVectorDifference(mPos, mPath->mPoints[mPointIndex]);
        mDirection.x = offsetFromPoint.x;
        mDirection.y = offsetFromPoint.y;
        mDirection.z = offsetFromPoint.z;
    }
    if (mDirection.TryNormalize() == 0) {
        mDirection.x = 0xb50;
        mDirection.y = 0xb50;
        mDirection.z = 0;
    }
    {
        Vec3 *nextPoint = &mPath->mPoints[mPointIndex];
        Vector target;
        target.x = nextPoint->x;
        target.y = nextPoint->y;
        target.z = nextPoint->z;
        mTargetAngle = ComputeAngleToPointXZ(&mPos, &target);
    }
    mHandlerFunc = GetAdvanceAlongPathFromStartNextPath();
}

void PathModel::AdvanceAlongPath() {
    s32 stepHorizontal;
    s32 absDirectionDepth;
    BOOL arrivedHorizontal;
    BOOL arrivedDepth;
    ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, mTargetAngle, 8, 0x100);
    stepHorizontal = mDirection.x;
    if (stepHorizontal < 0) {
        stepHorizontal = -stepHorizontal;
    }
    stepHorizontal = MUL_FIXED12_ROUNDED(stepHorizontal, 0x1a9);
    absDirectionDepth = mDirection.z;
    if (absDirectionDepth < 0) {
        absDirectionDepth = -absDirectionDepth;
    }
    arrivedHorizontal = ApproachTargetValue(&mPos.x, mPath->mPoints[mPointIndex].x, stepHorizontal);
    arrivedDepth =
        ApproachTargetValue(&mPos.z, mPath->mPoints[mPointIndex].z, MUL_FIXED12_ROUNDED(absDirectionDepth, 0x1a9));
    if (arrivedHorizontal != 0 && arrivedDepth != 0) {
        if (mPointIndex < mPath->mPointCount - 1) {
            mPointIndex = mPointIndex + 1;
            {
                Vector offsetFromPoint = ComputeVectorDifference(mPos, mPath->mPoints[mPointIndex]);
                mDirection.x = offsetFromPoint.x;
                mDirection.y = offsetFromPoint.y;
                mDirection.z = offsetFromPoint.z;
            }
            if (mDirection.TryNormalize() == 0) {
                mDirection.x = 0xb50;
                mDirection.y = 0xb50;
                mDirection.z = 0;
            }
            Vec3 *nextPoint = &mPath->mPoints[mPointIndex];
            Vector target;
            target.x = nextPoint->x;
            target.y = nextPoint->y;
            target.z = nextPoint->z;
            mTargetAngle = ComputeAngleToPointXZ(&mPos, &target);
        } else {
            StartNextPath();
        }
    } else if (ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        if (mModel.mFrameIndexCounter.DoesStepPassFrame(0)) {
            StartPause();
        }
    }
}

void PathModel::StartPause() {
    mModel.StartAnimationBlend(mKinoWaitFile.mData, 0, 8, 0, 0x800, 0);
    mTimer = 120;
    mIsFacingPoint = 1;
    mHandlerFunc = GetAdvanceTimerThenStartPathFromStartPause();
}

void PathModel::AdvanceTimerThenStartPath() {
    if (!ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        return;
    }
    mModel.StartAnimationBlend(mKinoWalkFile.mData, 0, 0, 0, 0x800, 0);
    mTimer = (AdvanceRandomAndSetCallerShifted() * 600 >> 12) + 600;
    mIsFacingPoint = 0;
    mHandlerFunc = GetAdvanceAlongPathFromAdvanceTimerThenStartPath();
}

Camera::Camera() {
    mCamUp.x = 0;
    mCamUp.y = 0x1000;
    mCamUp.z = 0;
}

void Camera::RefreshMatrices() {
    Vector upDirection(mCamUp);
    Vector forwardVector;
    Vector sideVector;
    VEC_Subtract(&mCamTarget, &mCamPos, &forwardVector);
    if (forwardVector.TryNormalize()) {
        SetToCrossProduct(sideVector, &forwardVector, &upDirection);
        if (sideVector.TryNormalize() != 0) {
            SetToCrossProduct(upDirection, &sideVector, &forwardVector);
        } else {
            upDirection.x = 0;
            upDirection.y = 0;
            upDirection.z = 0x1000;
        }
    }
    NNS_G3dGeFlushBuffer();
    LoadOrWriteMatrix44(data_02080304[(mFovAngle >> 4) * 2], data_02080304[(mFovAngle >> 4) * 2 + 1], 0x1555, 0x1000,
                        0x1388000, 0x1000, 1, &mProjectionMatrix);
    G3i_LookAt_(&mCamPos, &upDirection, &mCamTarget, 1, &mViewMatrix);
    LoadOrWriteMatrix44(data_02080304[(mFovAngle >> 4) * 2], data_02080304[(mFovAngle >> 4) * 2 + 1], 0x1555, 0x1000,
                        0x1388000, 0x1000, 0, &gProjectionMatrix);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
    NNS_G3dGlb.mCamPos = mCamPos;
    NNS_G3dGlb.mCamUp = *&upDirection;
    NNS_G3dGlb.mCamTarget = mCamTarget;
    G3i_LookAt_(&mCamPos, &upDirection, &mCamTarget, 0, &data_027e0114);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    WriteMatrixAndInverse(&mViewMatrix);
}

void Camera::ProjectToScreenInts(Vec3 *worldPos, s32 *screenColumn, s32 *screenRow) {
    Vec3 viewPos;
    s32 tanFov;
    s32 depthScale;
    s32 verticalRatio;
    s32 horizontalRatio;
    MTX_MultVec43(worldPos, &mViewMatrix, &viewPos);
    tanFov = FX_Div(data_02080304[(mFovAngle >> 4) * 2], data_02080304[(mFovAngle >> 4) * 2 + 1]);
    depthScale = MUL_FIXED12_ROUNDED(tanFov, -viewPos.z);
    verticalRatio = FX_Div(viewPos.y, depthScale);
    *screenRow = -((MUL_FIXED12_ROUNDED(verticalRatio, 0x5f800) - 0x5f800) >> 12);
    horizontalRatio = FX_Div(viewPos.x, MUL_FIXED12_ROUNDED(depthScale, 0x1555));
    *screenColumn = (MUL_FIXED12_ROUNDED(horizontalRatio, 0x7f800) + 0x7f800) >> 12;
}

void Camera::ProjectToScreen(Vec3 *worldPos, s16 *screenPos) {
    Vec3 viewPos;
    s32 tanFov;
    s32 depthScale;
    s32 verticalRatio;
    s32 horizontalRatio;
    MTX_MultVec43(worldPos, &mViewMatrix, &viewPos);
    tanFov = FX_Div(data_02080304[(mFovAngle >> 4) * 2], data_02080304[(mFovAngle >> 4) * 2 + 1]);
    depthScale = MUL_FIXED12_ROUNDED(tanFov, -viewPos.z);
    verticalRatio = FX_Div(viewPos.y, depthScale);
    screenPos[1] = -((MUL_FIXED12_ROUNDED(verticalRatio, 0x5f800) - 0x5f800) >> 12);
    horizontalRatio = FX_Div(viewPos.x, MUL_FIXED12_ROUNDED(depthScale, 0x1555));
    screenPos[0] = (MUL_FIXED12_ROUNDED(horizontalRatio, 0x7f800) + 0x7f800) >> 12;
}
