#include "ov128/code_020e7824_ov128.h"
#include "ov128/unk_types.h"
#include "ov128/code_020e6310_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "ov128/code_020e1108_ov128.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020e3a88_ov128.h"
#include "ov128/code_020e25a8_ov128.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020dff50_ov128.h"
#include "ov128/code_020dfabc_ov128.h"
#include "ov128/code_020df508_ov128.h"
#include "ov128/code_020de458_ov128.h"
#include "ov128/code_020dcee0_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02067258.h"

static inline s32 func_ov128_020e4e88_inline1(s32 k) {
    return data_0208b4c8[k].mX;
}

static inline s32 func_ov128_020e4e88_inline2(s32 k) {
    return data_0208b4c8[k].mY;
}

static inline BOOL func_ov128_020dbe9c_inline(u8 a) {
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mDownChanged != 0) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_ov128_020dbe9c_inline2(u8 a) {
    BOOL r = FALSE;
    if (data_0208b4c8[a].mDown != 0) {
        r = data_0208b4c8[a].mDownChanged != 0;
    }
    return r;
}

CatcherScene *CreateCatcherScene(void) {
    return new CatcherScene();
}

extern const s32 data_ov128_020fb9a8[];
extern const s32 data_ov128_020fb9b0[];
extern const s32 data_ov128_020fb9b8[];
extern const s32 data_ov128_020fb9c8[];
extern const s32 data_ov128_020fb9d0[];
extern const s32 data_ov128_020fb9d8[];
extern const s32 data_ov128_020fb9e0[];
extern const s32 data_ov128_020fb9e8[];
extern const s32 data_ov128_020fb9f0[];
extern const s32 data_ov128_020fba00[];
extern const s32 data_ov128_020fba08[];
extern const s32 data_ov128_020fba20[];
extern const s32 data_ov128_020fba28[];
extern const s32 data_ov128_020fba30[];
extern const s32 data_ov128_020fba38[];
extern const s32 data_ov128_020fba40[];
extern const s32 data_ov128_020fba48[];
extern const s32 data_ov128_020fba50[];

const u8 gShotGroundImages[4] = {0x1, 0x2, 0x3, 0x4};
const u8 gRunnerReverseImagesFromRight[4] = {0x6, 0x5, 0x4, 0x0};
const u8 gRunnerReverseImagesFromLeft[4] = {0x4, 0x5, 0x6, 0x0};
const s32 data_ov128_020fb9b8[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9b0[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9d8[2] = {-0x50, -0x90};
const s32 gRunnerStartX[2] = {0x40, 0xc0};
const u8 gRunnerRunRightImages[8] = {0x7, 0x8, 0x9, 0xa, 0x9, 0x8, 0x0, 0x0};
const u8 gRunnerRunLeftImages[8] = {0x0, 0x1, 0x2, 0x3, 0x2, 0x1, 0x0, 0x0};
const s32 data_ov128_020fb9d0[2] = {-0x80, -0x80};
const s32 data_ov128_020fb9a8[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9e0[2] = {-0x50, -0x90};
const u8 gCatcherCountByLayout[8] = {0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x0, 0x0};
const s32 gCatcherSweepRowsY[2] = {-0x68, -0x98};
const s32 data_ov128_020fba50[2] = {0xc00, 0xc00};
const s32 data_ov128_020fba48[2] = {-0x48, -0xa8};
const s32 data_ov128_020fba40[2] = {-0x80, -0x80};
const s32 data_ov128_020fba38[2] = {-0x48, -0xa8};
const s32 data_ov128_020fba30[2] = {0xc00, 0xc00};
const s32 data_ov128_020fba28[2] = {-0x68, -0x98};
const s32 data_ov128_020fba20[2] = {-0x68, -0x98};
const u8 gRunnerEndPoseImages[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0xe, 0xd, 0xc};
const u8 gRunnerEndPoseImageShownFrames[8] = {0x4, 0x2, 0x3, 0x2, 0x4, 0x2, 0x3, 0x2};
const s32 data_ov128_020fba08[2] = {0x2000, 0x800};
const s32 data_ov128_020fba00[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9c8[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9f0[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9e8[2] = {-0x50, -0x90};
const s32 gCatcherExitVelocityX[3] = {0x400, -0x400, 0x0};
extern const u16 data_ov128_020fba64[8];
const u16 data_ov128_020fba64[8] = {0x10, 0x13, 0x14, 0x13, 0x14, 0x13, 0x10, 0x0};
extern const u16 data_ov128_020fba74[8];
const u16 data_ov128_020fba74[8] = {0x10, 0x11, 0x12, 0x11, 0x12, 0x11, 0x10, 0x0};
static inline Unk020e1544Fn func_ov128_020e4e88_inline();
static inline Unk020e1544Fn func_ov128_020e56d4_inline();
static inline Unk020e1544Fn func_ov128_020e5584_inline();
static inline Unk020e1544Fn func_ov128_020e57f0_inline();
static inline Unk020e1544Fn func_ov128_020e29d0_inline();
static inline Unk020e1544Fn func_ov128_020e57d8_inline();
static inline Unk020e1544Fn func_ov128_020e5478_inline();

static inline Unk020e1544Fn func_ov128_020e41f4_inline() {
    return &ShotScene::AdvanceTimerThenEnterFromSide;
}

const u16 gRunnerStandImageShownFrames[8] = {0x5, 0x5, 0x50, 0x8, 0x50, 0x5, 0x4b, 0x0};
const s32 gRunnerLeftLimitsX[6] = {0x20, 0xa0, 0x28, 0xa8, 0x40, 0xc0};
const s32 gRunnerRightLimitsX[6] = {0x60, 0xe0, 0x58, 0xd8, 0x40, 0xc0};
s32 data_ov128_020ffd9c[3] = {29, 43, 47};
Unk020feb50 gCatcherSceneRecord = {CreateCatcherScene, 343, 343, 1, 7, data_ov128_020ffd9c};
const s32 *gCatcherSpeedLimitsX[6] = {data_ov128_020fb9c8, data_ov128_020fb9b8, data_ov128_020fba08,
                                      data_ov128_020fba30, data_ov128_020fba50, data_ov128_020fba00};
const s32 *gCatcherEndRowsY[6] = {data_ov128_020fb9b0, data_ov128_020fb9f0, data_ov128_020fb9e8,
                                  data_ov128_020fb9e0, data_ov128_020fb9a8, data_ov128_020fb9d8};
const s32 *gCatcherDescentRowsY[6] = {data_ov128_020fba48, data_ov128_020fba40, data_ov128_020fba38,
                                      data_ov128_020fb9d0, data_ov128_020fba28, data_ov128_020fba20};

s32 CatcherScene::TryInitOnCreate() {
    ShotScene *storage = (ShotScene *) this;
    void *fileData;
    void *objGraphics;
    void *objPalette;
    s32 entryValue;
    s32 entryRow;
    s32 entryColumn;
    u16 *entryPtr;
    data_0208b594 |= 8;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3 | 1;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = reg_G2_BG3CNT & 0x43 | 0x1210;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_TAMAIRE_D_2D_MG_BG_PACHINKO_UP_NCG_BIN);
    func_02067258(fileData, G2_GetBG3CharPtr());
    const u16 *gRunnerStandImages[2] = {data_ov128_020fba64, data_ov128_020fba74};
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_TAMAIRE_D_2D_MG_BG_PACHINKO_UP_NCL_BIN);
    GX_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_TAMAIRE_D_2D_MG_BG_PACHINKO_UP_NSC_BIN);
    GX_LoadBG3Scr(fileData, 0, 2048);
    FreeBlockIfNotNull(fileData);
    objGraphics = LoadFileToHeapAndStoreCache(FILE_PACHINKO_D_2D_MGVS_PACHINKO_NCG_BIN);
    objPalette = LoadFileToHeapAndStoreCache(FILE_PACHINKO_D_2D_MGVS_PACHINKO_NCL_BIN);
    func_02067258(objGraphics, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objPalette, 0, 256);
    data_0208b590 |= 13;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & 0x43 | 0x418;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    entryValue = 0;
    for (entryRow = 0; entryRow < 24; entryRow++) {
        for (entryColumn = 0; entryColumn < 32; entryValue++, entryColumn++) {
            entryPtr = SUB_BG2_SCR_U16() + entryColumn;
            MIi_CpuClear16(entryValue, entryPtr + entryRow * 32, 2);
        }
    }

    ResetDrawingBg(0, 2, 0);
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3 | 2;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & 0x43 | 0x208;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_TAMAIRE_D_2D_MG_BG_PACHINKO_DOWN_NCG_BIN);
    func_02067258(fileData, G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_TAMAIRE_D_2D_MG_BG_PACHINKO_DOWN_NCL_BIN);
    GXS_LoadBGPltt(fileData, 96, 416);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_TAMAIRE_D_2D_MG_BG_PACHINKO_DOWN_NSC_BIN);
    GXS_LoadBG3Scr(fileData, 0, 2048);
    FreeBlockIfNotNull(fileData);
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3 | 1;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & 0x43 | 0x608;
    fileData = LoadFileToHeapAndStoreCache(FILE_VS_TAMAIRE_D_2D_HEI_TOP_DOWN_NSC_BIN);
    GXS_LoadBG0Scr(fileData, 0, 2048);
    FreeBlockIfNotNull(fileData);
    func_02067258(objGraphics, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objPalette, 0, 256);
    FreeBlockIfNotNull(objGraphics);
    FreeBlockIfNotNull(objPalette);
    storage->ClearShotsBurstsAndLatestValue();
    storage->RefreshLayoutIndex();
    storage->ResetCatchersByLayout();
    storage->ResetRunners();
    SetScreenGap(32);
    mIsFadeClearSkipped = 1;
    storage->mNextShotTimer = 16;
    storage->mStep = 1;
    return 1;
}

s32 CatcherScene::AdvanceOnExecute() {
    ShotScene *storage = (ShotScene *) this;
    switch (storage->mStep) {
        case 0:
            storage->RefreshLayoutIndex();
            storage->ResetCatchersByLayout();
            storage->ResetRunners();
            storage->mNextShotTimer = 16;
            storage->mStep = 1;
            break;
        case 1:
            if (mBlinkCycles == 0) {
                mIsEntryEnabled = 1;
                mBlinkCycles = 1;
                mEntryBlinkFrames = 0;
            }
            storage->AdvanceSecondsRemaining();
            storage->StartCountdownOnce();
            storage->AddShotWhenTimerEnds();
            storage->AdvanceThrownShots();
            storage->AdvanceCatchers();
            storage->AdvanceRunners();
            storage->AdvanceCatchBursts();
            storage->EnterDropStepWhenSecondsRunOut();
            break;
        case SHOT_STEP_DROP:
            storage->AdvanceThrownShots();
            storage->AdvanceCatchers();
            storage->AdvanceRunners();
            storage->AdvanceCatchBursts();
            storage->FinishWhenAllCaughtShotsDropped();
            storage->AdvanceValuePopups();
            break;
        case SHOT_STEP_RESULT:
            storage->AdvanceThrownShots();
            storage->AdvanceCatchers();
            storage->AdvanceRunners();
            storage->AdvanceValuePopups();
            if (storage->mEndTimer != 0) {
                storage->mEndTimer--;
                if ((s16) storage->mEndTimer <= 0) {
                    StartStateAndClearRevealIfLive(16);
                    mIsEntryEnabled = 0;
                }
            }
            break;
    }
    return 1;
}

s32 CatcherScene::DrawObject() {
    ShotScene *storage = (ShotScene *) this;
    storage->DrawTopValueAtEnd();
    storage->DrawLatestValueAtEnd();
    storage->DrawSecondsRemaining();
    storage->DrawCatchBursts();
    storage->DrawValuePopups();
    storage->DrawThrownShots();
    storage->DrawCatchers();
    storage->DrawRunners();
    return 1;
}

void CatcherScene::ResetForStartCode(s32 startCode) {
    ShotScene *storage = (ShotScene *) this;
    storage->mStep = 0;
    if (startCode == 16) {
        mRoundIndex++;
        if ((u32) mRoundIndex > 0x270e) {
            mRoundIndex = 0x270e;
        }
    } else {
        mRoundIndex = 0;
        if ((u32) mRoundIndex > 0x270e) {
            mRoundIndex = 0x270e;
        }
    }
    RemoveButtonsOfKind(47);
    storage->ClearShotsBurstsAndLatestValue();
}

void ShotScene::ClearShotsBurstsAndLatestValue() {
    s32 shotIndex;
    s32 burstIndex;
    mStep = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        mUnk_2520B[shotIndex].mPosX = 0;
        mUnk_2520B[shotIndex].mPosY = 0;
        mUnk_2520B[shotIndex].mPrevPosX = 0;
        mUnk_2520B[shotIndex].mPrevPosY = 0;
        mUnk_2520B[shotIndex].mSpeed = 0;
        mUnk_2520B[shotIndex].mAcceleration = 0;
        mUnk_2520B[shotIndex].mAimAngle = 0;
        mUnk_2520B[shotIndex].mUnk_36 = 0;
        mUnk_2520B[shotIndex].mIsActive = 0;
        mUnk_2520B[shotIndex].mState = 0;
        mUnk_2520B[shotIndex].mIsShown = 0;
    }
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        mCatchBursts[burstIndex].mIsActive = 0;
        mCatchBursts[burstIndex].mIsShown = 0;
    }
    mEndTimer = 0;
    mUnk_3532 = 0;
    mIsTopValueBeaten = 0;
    mIsCountdownStarted = 0;
    mSecondFrames = 0;
    mIsCountdownShown = 0;
    mHasAddedShot = 0;
    SetLatestValueAndBeatBestIfLive(0);
    ClearCatchers();
    ClearRunners();
}

void ShotScene::AddShotWhenTimerEnds() {
    s32 shotIndex;
    if (mNextShotTimer == 0) {
        return;
    }
    mNextShotTimer--;
    if ((s16) mNextShotTimer > 0) {
        return;
    }
    mNextShotTimer = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive == 0) {
            mUnk_2520B[shotIndex].mIsActive = 1;
            mUnk_2520B[shotIndex].mIsShown = 1;
            mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_UNTIL_GRABBED_THEN_ENTER_DRAG;
            mUnk_2520B[shotIndex].mAcceleration = 0;
            mUnk_2520B[shotIndex].mPosX = 0x80000;
            mUnk_2520B[shotIndex].mPosY = 0x28000;
            mUnk_2520B[shotIndex].mGrabOffsetX = 0;
            mUnk_2520B[shotIndex].mGrabOffsetY = 0;
            mUnk_2520B[shotIndex].mUnk_3b = 0;
            mUnk_2520B[shotIndex].mVelocityX = 0;
            mUnk_2520B[shotIndex].mVelocityY = 0;
            mUnk_2520B[shotIndex].mUnk_36 = 0;
            mUnk_2520B[shotIndex].mAngle = 0;
            mUnk_2520B[shotIndex].mAngleStep = 0;
            mUnk_2520B[shotIndex].mImageIndex = 0;
            mUnk_2520B[shotIndex].mSequenceIndex = 0;
            mUnk_2520B[shotIndex].mIsMovingRight = 0;
            mUnk_2520B[shotIndex].mPlayingSoundId = 0;
            mUnk_2520B[shotIndex].mDragDistance = 4;
            mBandShotNumber = shotIndex + 1;
            if (mHasAddedShot == 0) {
                mHasAddedShot++;
                return;
            }
            func_ov130_021232a8(NCS_SE_MGM_TAMAIRE_LOAD_BALL);
            return;
        }
    }
}

void ShotScene::AdvanceFallAndAddValue(s32 shotIndex) {
    mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
    mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
    mUnk_2520B[shotIndex].mAcceleration += 16;
    mUnk_2520B[shotIndex].mVelocityY += mUnk_2520B[shotIndex].mAcceleration;
    if (mUnk_2520B[shotIndex].mVelocityY >= 32768) {
        mUnk_2520B[shotIndex].mVelocityY = 32768;
    }
    if (mUnk_2520B[shotIndex].mUnk_36 != 0) {
        mUnk_2520B[shotIndex].mUnk_36--;
        if (mUnk_2520B[shotIndex].mUnk_36 == 32) {
            AddValuePopup(mUnk_2520B[shotIndex].mPosX, mUnk_2520B[shotIndex].mPosY, GetLatestValueIfLive() + 1);
            SetLatestValueAndBeatBestIfLive(GetLatestValueIfLive() + 1);
        }
    }
    if ((mUnk_2520B[shotIndex].mPosY >> 12) < 168) {
        return;
    }
    StartLanding(shotIndex);
}

void ShotScene::RemoveShot(s32 shotIndex) {
    mUnk_2520B[shotIndex].mIsActive = 0;
    mUnk_2520B[shotIndex].mIsShown = 0;
}

void ShotScene::AdvanceGroundMoveThenEnterRemove(s32 shotIndex) {
    s32 column;
    mUnk_2520B[shotIndex].mUnk_36++;
    if (mUnk_2520B[shotIndex].mUnk_36 >= 4) {
        mUnk_2520B[shotIndex].mUnk_36 = 0;
        mUnk_2520B[shotIndex].mSequenceIndex++;
        if (mUnk_2520B[shotIndex].mSequenceIndex >= 4) {
            mUnk_2520B[shotIndex].mSequenceIndex = 0;
        }
    }
    mUnk_2520B[shotIndex].mImageIndex = gShotGroundImages[mUnk_2520B[shotIndex].mSequenceIndex];
    if (mUnk_2520B[shotIndex].mIsMovingRight != 0) {
        mUnk_2520B[shotIndex].mImageIndex += 4;
    }
    mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
    column = mUnk_2520B[shotIndex].mPosX >> 12;
    if (column < 272 && column > -16) {
        return;
    }
    mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_REMOVE_SHOT;
}

void ShotScene::AdvanceLandedThenEnterGroundMove(s32 shotIndex) {
    s32 velocityBefore;
    mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
    velocityBefore = mUnk_2520B[shotIndex].mVelocityY;
    mUnk_2520B[shotIndex].mVelocityY += 512;
    if (velocityBefore < 0 && mUnk_2520B[shotIndex].mVelocityY >= 0) {
        mUnk_2520B[shotIndex].mAngle = 0;
        if ((mUnk_2520B[shotIndex].mPosX >> 12) > 128) {
            mUnk_2520B[shotIndex].mIsMovingRight = 1;
            mUnk_2520B[shotIndex].mImageIndex = 5;
            mUnk_2520B[shotIndex].mVelocityX = 4096;
        } else if ((mUnk_2520B[shotIndex].mPosX >> 12) < 128) {
            mUnk_2520B[shotIndex].mIsMovingRight = 0;
            mUnk_2520B[shotIndex].mImageIndex = 1;
            mUnk_2520B[shotIndex].mVelocityX = -4096;
        } else if (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15) != 0) {
            mUnk_2520B[shotIndex].mIsMovingRight = 1;
            mUnk_2520B[shotIndex].mImageIndex = 5;
            mUnk_2520B[shotIndex].mVelocityX = 4096;
        } else {
            mUnk_2520B[shotIndex].mIsMovingRight = 0;
            mUnk_2520B[shotIndex].mImageIndex = 1;
            mUnk_2520B[shotIndex].mVelocityX = -4096;
        }
    }
    if ((mUnk_2520B[shotIndex].mPosY >> 12) >= 168) {
        mUnk_2520B[shotIndex].mPosY = 0xA8000;
        mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_GROUND_MOVE_THEN_ENTER_REMOVE;
    }
}

void ShotScene::AdvanceFallUntilGround(s32 shotIndex) {
    s32 column;
    s32 row;
    mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
    mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
    mUnk_2520B[shotIndex].mAcceleration += 32;
    mUnk_2520B[shotIndex].mVelocityY += mUnk_2520B[shotIndex].mAcceleration;
    mUnk_2520B[shotIndex].mAngle += mUnk_2520B[shotIndex].mAngleStep;
    if (mUnk_2520B[shotIndex].mVelocityY >= 32768) {
        mUnk_2520B[shotIndex].mVelocityY = 32768;
    }
    column = mUnk_2520B[shotIndex].mPosX >> 12;
    row = mUnk_2520B[shotIndex].mPosY >> 12;
    if (row <= -320) {
        mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_REMOVE_SHOT;
    }
    if (column >= 320 || column <= -64) {
        mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_REMOVE_SHOT;
    }
    if (row < 168) {
        return;
    }
    StartLanding(shotIndex);
}

void ShotScene::AdvanceFlightThenEnterFall(s32 shotIndex) {
    s32 column;
    s32 row;
    s32 nextVelocityX;
    s16 sineValue;
    s32 tableIndex;
    if (data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2] <= 0) {
        tableIndex = (mUnk_2520B[shotIndex].mAimAngle >> 4) * 2 + 1;
        mUnk_2520B[shotIndex].mPosX +=
            (s32) ((s64) data_02080304[tableIndex] * mUnk_2520B[shotIndex].mSpeed + 0x800 >> 12);
        sineValue = data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2];
        mUnk_2520B[shotIndex].mPosY += (s32) ((s64) sineValue * mUnk_2520B[shotIndex].mSpeed + 0x800 >> 12);
        mUnk_2520B[shotIndex].mAcceleration += 16;
        mUnk_2520B[shotIndex].mSpeed -= mUnk_2520B[shotIndex].mAcceleration;
        if (mUnk_2520B[shotIndex].mAcceleration >= 1536) {
            mUnk_2520B[shotIndex].mAcceleration = 1536;
        }
        if (mUnk_2520B[shotIndex].mSpeed < 0) {
            mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_FALL_UNTIL_GROUND;
            mUnk_2520B[shotIndex].mSpeed = 0;
            mUnk_2520B[shotIndex].mAcceleration = 0;
            mUnk_2520B[shotIndex].mVelocityY = 0;
            mUnk_2520B[shotIndex].mVelocityX = 0;
        }
    } else {
        mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
        mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
        mUnk_2520B[shotIndex].mAcceleration += 16;
        mUnk_2520B[shotIndex].mVelocityY += mUnk_2520B[shotIndex].mAcceleration;
        if (mUnk_2520B[shotIndex].mVelocityX > 0) {
            nextVelocityX = mUnk_2520B[shotIndex].mVelocityX - 512;
            if (nextVelocityX <= 0) {
                nextVelocityX = 0;
            }
        } else if (mUnk_2520B[shotIndex].mVelocityX < 0) {
            nextVelocityX = mUnk_2520B[shotIndex].mVelocityX + 512;
            if (nextVelocityX >= 0) {
                nextVelocityX = 0;
            }
        } else {
            mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_FALL_UNTIL_GROUND;
            mUnk_2520B[shotIndex].mSpeed = 0;
            mUnk_2520B[shotIndex].mAcceleration = 0;
            mUnk_2520B[shotIndex].mVelocityX = 0;
            return;
        }
        mUnk_2520B[shotIndex].mVelocityX = nextVelocityX;
    }
    column = mUnk_2520B[shotIndex].mPosX >> 12;
    row = mUnk_2520B[shotIndex].mPosY >> 12;
    mUnk_2520B[shotIndex].mAngle += mUnk_2520B[shotIndex].mAngleStep;
    if (row <= -320 || row >= 208) {
        mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_REMOVE_SHOT;
    }
    if (column >= 320 || column <= -64) {
        mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_REMOVE_SHOT;
    }
    ClearBandWhenShotNearFixedPoint();
    if (mBandShotNumber == 0) {
        return;
    }
    RefreshBandLines();
}

void ShotScene::AdvanceDragThenLaunchOnRelease(s32 shotIndex) {
    s32 v1;
    s32 v2;
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        s32 x = data_0208b4c8[data_0208b4c4].mX;
        s32 y = data_0208b4c8[data_0208b4c4].mY;
        x = mUnk_2520B[shotIndex].mGrabOffsetX + (x << 12);
        mUnk_2520B[shotIndex].mPosX = x;
        y = mUnk_2520B[shotIndex].mGrabOffsetY + (y << 12);
        mUnk_2520B[shotIndex].mPosY = y;
        v1 = mUnk_2520B[shotIndex].mPosX >> 12;
        v2 = mUnk_2520B[shotIndex].mPosY >> 12;
        if (v1 >= 248) {
            mUnk_2520B[shotIndex].mPosX = 0xF8000;
        }
        if (v1 <= 8) {
            mUnk_2520B[shotIndex].mPosX = 0x8000;
        }
        if (v2 >= 184) {
            mUnk_2520B[shotIndex].mPosY = 0xB8000;
        }
        if (v2 <= 8) {
            mUnk_2520B[shotIndex].mPosY = 0x8000;
        }
        v1 = (mUnk_2520B[shotIndex].mPosX >> 12) - func_ov128_020e4e88_inline1(data_0208b4c4);
        v2 = (mUnk_2520B[shotIndex].mPosY >> 12) - func_ov128_020e4e88_inline2(data_0208b4c4);
        mUnk_2520B[shotIndex].mGrabOffsetX = v1 << 12;
        mUnk_2520B[shotIndex].mGrabOffsetY = v2 << 12;
        v2 = 128 - (mUnk_2520B[shotIndex].mPosX >> 12);
        v1 = 32 - (mUnk_2520B[shotIndex].mPosY >> 12);
        v1 = ComputeSquareRoot(v2 * v2 + v1 * v1);
        v2 = mUnk_2520B[shotIndex].mDragDistance;
        mUnk_2520B[shotIndex].mDragDistance = v1;
        if (v1 > v2) {
            if (v1 > v2 + 10) {
                mUnk_2520B[shotIndex].mPlayingSoundId =
                    StartOrRenewEntryId(mUnk_2520B[shotIndex].mPlayingSoundId, 1, 0x122, 0);
            } else {
                mUnk_2520B[shotIndex].mPlayingSoundId =
                    StartOrRenewEntryId(mUnk_2520B[shotIndex].mPlayingSoundId, 1, 0x123, 0);
            }
        }
    } else {
        s32 dx;
        s32 dy;
        s32 rootZ;
        s32 z;
        mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_FLIGHT_THEN_ENTER_FALL;
        dx = 128 - (mUnk_2520B[shotIndex].mPosX >> 12);
        dy = 32 - (mUnk_2520B[shotIndex].mPosY >> 12);
        z = dx * dx + dy * dy;
        rootZ = ComputeSquareRoot(z);
        if (rootZ >= 16) {
            mUnk_2520B[shotIndex].mAimAngle = func_02043b6c(dy, dx);
            mUnk_2520B[shotIndex].mSpeed = ComputeSquareRoot(z) << 8;
            mUnk_2520B[shotIndex].mSpeed += mUnk_2520B[shotIndex].mSpeed >> 3;
            mUnk_2520B[shotIndex].mSpeed += 6144;
            if (mUnk_2520B[shotIndex].mSpeed >= 37888) {
                mUnk_2520B[shotIndex].mSpeed = 37888;
            }
            mNextShotTimer = mUnk_2520B[shotIndex].mSpeed >> 11;
            mNextShotTimer += mNextShotTimer >> 1;
            if (mNextShotTimer == 0) {
                mNextShotTimer = 1;
            }
            mUnk_2520B[shotIndex].mVelocityX = data_02080304_inline1(
                data_02080304_inline3(mUnk_2520B[shotIndex].mAimAngle), mUnk_2520B[shotIndex].mSpeed);
            mUnk_2520B[shotIndex].mVelocityY = data_02080304_inline1(
                data_02080304_inline2(mUnk_2520B[shotIndex].mAimAngle), mUnk_2520B[shotIndex].mSpeed);
            mUnk_2520B[shotIndex].mUnk_36 = 0;
            mUnk_2520B[shotIndex].mAngleStep = mUnk_2520B[shotIndex].mVelocityX >> 2;
            if (rootZ >= 64) {
                func_ov130_021232a8(NCS_SE_MGM_PCH_BALL2);
            } else {
                func_ov130_021232a8(NCS_SE_MGM_PCH_BALL1);
            }
        } else {
            mUnk_2520B[shotIndex].mPosX = 0x80000;
            mUnk_2520B[shotIndex].mPosY = 0x28000;
            mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_UNTIL_GRABBED_THEN_ENTER_DRAG;
        }
    }
    RefreshBandLines();
}

void ShotScene::AdvanceUntilGrabbedThenEnterDrag(s32 shotIndex) {
    s32 isPointerDown = 0;
    u8 pointerIndex = data_0208b4c4;
    s32 grabColumnOffset;
    u32 grabRowOffset;
    if (data_0208b4c8[pointerIndex].mDown != 0 && data_0208b4c8[pointerIndex].mDownChanged != 0) {
        isPointerDown = 1;
    }
    if (isPointerDown != 0) {
        grabColumnOffset = ((mUnk_2520B[shotIndex].mPosX >> 12) - data_0208b4c8[pointerIndex].mX) * 0x1000;
        grabRowOffset = (mUnk_2520B[shotIndex].mPosY >> 12) - data_0208b4c8[pointerIndex].mY << 12;
        mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_DRAG_THEN_LAUNCH_ON_RELEASE;
        mUnk_2520B[shotIndex].mGrabOffsetX = grabColumnOffset;
        mUnk_2520B[shotIndex].mGrabOffsetY = grabRowOffset;
        mUnk_2520B[shotIndex].mUnk_3b = 0;
    }
    RefreshBandLines();
}

void ShotScene::StartCountdownOnce() {
    if (mIsCountdownStarted != 0) {
        return;
    }
    mSecondsRemaining = 30;
    mSecondFrames = 0;
    mIsCountdownShown = 1;
    mIsCountdownStarted++;
}

void ShotScene::AdvanceThrownShots() {
    s32 shotIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0) {
            (this->*gThrownShotStateAdvanceFuncs[mUnk_2520B[shotIndex].mState])(shotIndex);
        }
    }
}

void ShotScene::DrawThrownShots() {
    s32 shotIndex;
    s32 column;
    s32 row;
    s32 imageIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsShown != 0) {
            column = mUnk_2520B[shotIndex].mPosX >> 12;
            row = mUnk_2520B[shotIndex].mPosY >> 12;
            imageIndex = mUnk_2520B[shotIndex].mImageIndex;
            if (imageIndex != 0) {
                DrawEntriesOnBoth(data_ov128_02103250[imageIndex - 1], column, row, -1, -1);
            } else {
                DrawScaledEntryByRow(data_ov128_02103184, column, row, -1, -1, 0x1000, mUnk_2520B[shotIndex].mAngle);
            }
        }
    }
}

void ShotScene::ClearShotFlags() {
    s32 shotIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        mUnk_2520B[shotIndex].mIsShown = 0;
        mUnk_2520B[shotIndex].mIsActive = 0;
    }
}

void ShotScene::StartLanding(s32 shotIndex) {
    mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_LANDED_THEN_ENTER_GROUND_MOVE;
    mUnk_2520B[shotIndex].mVelocityY = -mUnk_2520B[shotIndex].mVelocityY >> 2;
    mUnk_2520B[shotIndex].mVelocityX = 0;
    mUnk_2520B[shotIndex].mUnk_36 = 0;
    mUnk_2520B[shotIndex].mSequenceIndex = 0;
    mUnk_2520B[shotIndex].mPosY = 0xa8000;
    StartSoundWithPanFromFixedX(NCS_SE_MGM_BALL_GRND, mUnk_2520B[shotIndex].mPosX);
}

void ShotScene::AddDroppedShot(s32 startColumn, s32 startRow, s32 isOddCount) {
    s32 shotIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive == 0) {
            mUnk_2520B[shotIndex].mIsActive = 1;
            mUnk_2520B[shotIndex].mState = THROWN_SHOT_STATE_FALL_AND_ADD_VALUE;
            mUnk_2520B[shotIndex].mUnk_36 = 64;
            mUnk_2520B[shotIndex].mIsShown = 1;
            mUnk_2520B[shotIndex].mImageIndex = 0;
            if (isOddCount != 0) {
                mUnk_2520B[shotIndex].mAimAngle = 0xd000;
            } else {
                mUnk_2520B[shotIndex].mAimAngle = 0xb000;
            }
            mUnk_2520B[shotIndex].mPosX = startColumn << 12;
            mUnk_2520B[shotIndex].mPosY = (startRow - 18) << 12;
            mUnk_2520B[shotIndex].mVelocityX =
                (s32) (((s64) data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2 + 1] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[shotIndex].mVelocityY =
                (s32) (((s64) data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[shotIndex].mAcceleration = 0;
            func_ov130_021232a8(NCS_SE_MGM_BALL_COUNT);
            return;
        }
    }
}

void ShotScene::RefreshBandLines() {
    s32 bandIndex;
    s32 cursorColumn;
    s32 endColumn;
    s32 v4;
    s32 endRow;
    s32 cursorRow;
    s32 deltaColumn;
    s32 absDeltaColumn;
    s32 deltaRow;
    s32 shotIndex;
    if (mBandShotNumber == 0) {
        return;
    }
    shotIndex = mBandShotNumber - 1;
    if (mUnk_2520B[shotIndex].mPosX != mUnk_2520B[shotIndex].mPrevPosX ||
        mUnk_2520B[shotIndex].mPosY != mUnk_2520B[shotIndex].mPrevPosY) {
        MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        bandIndex = 0;
        if (bandIndex < 2) {
            do {
                if (bandIndex == 0) {
                    cursorColumn = 108;
                    cursorRow = 34;
                    endColumn = mUnk_2520B[shotIndex].mPosX >> 12;
                    v4 = mUnk_2520B[shotIndex].mPosY >> 12;
                    if (v4 >= 34) {
                        endRow = v4 + 4;
                    } else {
                        endRow = v4 - 4;
                    }
                    endColumn = endColumn - 4;
                } else {
                    cursorColumn = 148;
                    cursorRow = 34;
                    endColumn = mUnk_2520B[shotIndex].mPosX >> 12;
                    v4 = mUnk_2520B[shotIndex].mPosY >> 12;
                    if (v4 >= 34) {
                        endRow = v4 + 4;
                    } else {
                        endRow = v4 - 4;
                    }
                    endColumn = endColumn + 4;
                }
                deltaColumn = endColumn - cursorColumn;
                absDeltaColumn = deltaColumn;
                if (deltaColumn < 0) {
                    absDeltaColumn = -deltaColumn;
                }
                deltaRow = endRow - cursorRow;
                v4 = deltaRow;
                if (deltaRow < 0) {
                    v4 = -deltaRow;
                }
                if (absDeltaColumn >= v4) {
                    mBandLineError = absDeltaColumn / 2;
                    while (1) {
                        if (deltaColumn == 0) {
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            break;
                        }
                        if (deltaColumn > 0) {
                            cursorColumn++;
                            mBandLineError += v4;
                            if (mBandLineError > absDeltaColumn) {
                                if (deltaRow >= 0) {
                                    cursorRow++;
                                } else {
                                    cursorRow--;
                                }
                                mBandLineError -= absDeltaColumn;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorColumn == endColumn) {
                                break;
                            }
                        } else {
                            cursorColumn--;
                            mBandLineError += v4;
                            if (mBandLineError > absDeltaColumn) {
                                if (deltaRow >= 0) {
                                    cursorRow++;
                                } else {
                                    cursorRow--;
                                }
                                mBandLineError -= absDeltaColumn;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorColumn == endColumn) {
                                break;
                            }
                        }
                    }

                } else {
                    mBandLineError = v4 / 2;
                    while (1) {
                        if (deltaRow == 0) {
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            break;
                        }
                        if (deltaRow > 0) {
                            cursorRow++;
                            mBandLineError += absDeltaColumn;
                            if (mBandLineError > v4) {
                                if (deltaColumn >= 0) {
                                    cursorColumn++;
                                } else {
                                    cursorColumn--;
                                }
                                mBandLineError -= v4;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorRow == endRow) {
                                break;
                            }
                        } else {
                            cursorRow--;
                            mBandLineError += absDeltaColumn;
                            if (mBandLineError > v4) {
                                if (deltaColumn >= 0) {
                                    cursorColumn++;
                                } else {
                                    cursorColumn--;
                                }
                                mBandLineError -= v4;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorRow == endRow) {
                                break;
                            }
                        }
                    }
                }
                bandIndex++;
            } while (bandIndex < 2);
        }
    }
    mUnk_2520B[shotIndex].mPrevPosX = mUnk_2520B[shotIndex].mPosX;
    mUnk_2520B[shotIndex].mPrevPosY = mUnk_2520B[shotIndex].mPosY;
}

void ShotScene::func_ov128_020e46e8(s32 a, s32 centerRow, s32 color) {
    s32 i;
    s32 j;
    s32 rowByteOffset;
    s32 tileRowOffset;
    s32 centerColumn = a;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 pixelRow = centerRow - 1 + i;
            a = centerColumn - 1 + j;
            rowByteOffset = (pixelRow & 7) << 2;
            tileRowOffset = pixelRow >> 3;
            tileRowOffset <<= 5;
            u8 *tilePtr = SUB_BG2_CHAR_U8() + ((tileRowOffset + (a >> 3)) << 5);
            *(u32 *) (tilePtr + rowByteOffset) |= color << ((a & 7) << 2);
        }
    }
}

void ShotScene::ClearBandWhenShotNearFixedPoint() {
    s32 shotIndex;
    s32 deltaColumn;
    s32 deltaRow;
    s32 v4;
    if (mBandShotNumber == 0) {
        return;
    }
    shotIndex = mBandShotNumber - 1;
    deltaColumn = 128 - (mUnk_2520B[shotIndex].mPosX >> 12);
    deltaRow = 32 - (mUnk_2520B[shotIndex].mPosY >> 12);
    if (deltaColumn < -6) {
        return;
    }
    if (deltaColumn > 6) {
        return;
    }
    if (deltaRow < -6) {
        return;
    }
    if (deltaRow > 6) {
        return;
    }
    if (mUnk_2520B[shotIndex].mState != THROWN_SHOT_STATE_FLIGHT_THEN_ENTER_FALL) {
        return;
    }
    mBandShotNumber = 0;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
}

void ShotScene::AdvanceSecondsRemaining() {
    if (mSecondsRemaining == 0) {
        return;
    }
    mSecondFrames++;
    if (mSecondFrames < 60) {
        return;
    }
    mSecondFrames = 0;
    mSecondsRemaining--;
    if (mSecondsRemaining > 10) {
        func_ov130_021232a8(NCS_SE_MGT_COUNT_TIMER_2);
    } else if (mSecondsRemaining > 3) {
        func_ov130_021232a8(NCS_SE_MGT_COUNT_TIMER_1);
    } else {
        func_ov130_021232a8(NCS_SE_MGT_COUNT_TIMER_0);
    }
    if (mSecondsRemaining == 0) {
        mIsCountdownShown = 0;
    }
}

void ShotScene::DrawSecondsRemaining() {
    if (mIsCountdownShown == 0) {
        return;
    }
    DrawCenteredNumberAndEntry(mSecondsRemaining);
}

void ShotScene::EnterDropStepWhenSecondsRunOut() {
    if (mSecondsRemaining != 0) {
        return;
    }
    EnterFlyToCenter(0);
    EnterFlyToCenter(1);
    EnterFlyToCenter(2);
    mStep = SHOT_STEP_DROP;
    mEndTimer = 64;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mIsTopValueBeaten = 0;
    ClearShotFlags();
}

void ShotScene::ClearCatchers() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        mCatchers[catcherIndex].mIsActive = 0;
        mCatchers[catcherIndex].mIsShown = 0;
    }
}

void ShotScene::ResetCatchersByLayout() {
    s32 catcherCount = gCatcherCountByLayout[mLayoutIndex];
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < catcherCount; catcherIndex++) {
        mCatchers[catcherIndex].mIsActive = 1;
        mCatchers[catcherIndex].mState = CATCHER_STATE_TIMER_THEN_ENTER_FROM_SIDE;
        mCatchers[catcherIndex].mStepOrDirection = 0;
        mCatchers[catcherIndex].mTimer = 32;
        mCatchers[catcherIndex].mPlayingSoundId = 0;
        mCatchers[catcherIndex].mUnk_14 = 0;
        mCatchers[catcherIndex].mUnk_18 = 0;
        mCatchers[catcherIndex].mCatchesSinceReaction = 0;
        mCatchers[catcherIndex].mIsFallNext = 0;
    }
}

void ShotScene::AdvanceCatchers() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        if (mCatchers[catcherIndex].mIsActive != 0) {
            (this->*gCatcherStateAdvanceFuncs[mCatchers[catcherIndex].mState])(catcherIndex);
            CatchOrDeflectShots(catcherIndex);
        }
    }
}

void ShotScene::AdvanceTimerThenEnterFromSide(s32 catcherIndex) {
    s32 startsMovingRight;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    mCatchers[catcherIndex].mState = CATCHER_STATE_DESCENT_THEN_ENTER_LAYOUT_MOVE;
    startsMovingRight = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
    if ((catcherIndex & 1) != 0) {
        startsMovingRight = mCatchers[0].mIsMovingRightOrExitSlot ^ 1;
    }
    mCatchers[catcherIndex].mIsMovingRightOrExitSlot = startsMovingRight;
    if (startsMovingRight != 0) {
        mCatchers[catcherIndex].mIsShown = 1;
        mCatchers[catcherIndex].mPosX = -0x10000;
        mCatchers[catcherIndex].mVelocityX = 512;
        if (mLayoutIndex == 1) {
            mCatchers[catcherIndex].mVelocityX = 3840;
            if (catcherIndex != 0) {
                mCatchers[catcherIndex].mStepOrDirection = mCatchers[0].mStepOrDirection;
            } else {
                mCatchers[catcherIndex].mStepOrDirection =
                    (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    } else {
        mCatchers[catcherIndex].mIsShown = 1;
        mCatchers[catcherIndex].mPosX = 0x110000;
        mCatchers[catcherIndex].mVelocityX = -512;
        if (mLayoutIndex == 1) {
            mCatchers[catcherIndex].mVelocityX = -3840;
            if (catcherIndex != 0) {
                mCatchers[catcherIndex].mStepOrDirection = mCatchers[0].mStepOrDirection;
            } else {
                mCatchers[catcherIndex].mStepOrDirection =
                    (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    }
    mCatchers[catcherIndex].mPosY = -0xf8000;
    mCatchers[catcherIndex].mCaughtCount = 0;
    mCatchers[catcherIndex].mVelocityY = 8192;
    mCatchers[catcherIndex].mPlayingSoundId =
        StartOrRenewEntryIdAndSetupTracks(mCatchers[catcherIndex].mPlayingSoundId, 1, 0x136, 4, 0, 0,
                                          ComputeSoundPanFromFixedX(mCatchers[catcherIndex].mPosX), 0);
}

void ShotScene::AdvanceDescentThenEnterLayoutMove(s32 catcherIndex) {
    s32 descentRow;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    descentRow = gCatcherDescentRowsY[mLayoutIndex][catcherIndex];
    if ((mCatchers[catcherIndex].mPosY >> 12) >= descentRow) {
        mCatchers[catcherIndex].mPosY = descentRow << 12;
        mCatchers[catcherIndex].mVelocityY = 0;
        if ((catcherIndex & 2) != 0) {
            if (mCatchers[catcherIndex].mVelocityX > 0) {
                mCatchers[catcherIndex].mVelocityX = 3200;
            } else {
                mCatchers[catcherIndex].mVelocityX = -3200;
            }
        }
        if (mLayoutIndex == 1) {
            mCatchers[catcherIndex].mState = CATCHER_STATE_ORBIT;
            if (mCatchers[catcherIndex].mVelocityX > 0) {
                mCatchers[catcherIndex].mAngle = 0x8000;
            } else {
                mCatchers[catcherIndex].mAngle = 0;
            }
        }
        if (mLayoutIndex == 3) {
            mCatchers[catcherIndex].mState = CATCHER_STATE_RECTANGLE_CYCLE;
            mCatchers[catcherIndex].mVelocityX = 0;
            if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
                mCatchers[catcherIndex].mVelocityY = 3072;
                mCatchers[catcherIndex].mStepOrDirection = 0;
            } else {
                mCatchers[catcherIndex].mVelocityY = -3072;
                mCatchers[catcherIndex].mStepOrDirection = 2;
            }
            return;
        }
        if (mLayoutIndex == 4) {
            mCatchers[catcherIndex].mState = CATCHER_STATE_ZIGZAG_SWEEP;
            if (catcherIndex == 0) {
                mCatchers[catcherIndex].mStepOrDirection = 0;
            } else {
                mCatchers[catcherIndex].mStepOrDirection = 1;
            }
        }
        if (mLayoutIndex == 5) {
            mCatchers[catcherIndex].mState = CATCHER_STATE_SWEEP_AND_MOVE_TO_ROW;
            if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
                mCatchers[catcherIndex].mStepOrDirection = 0;
            } else {
                mCatchers[catcherIndex].mStepOrDirection = 1;
            }
            return;
        }
    } else {
        mCatchers[catcherIndex].mVelocityY -= 32;
    }
    AdvanceSweepBetweenLimits(catcherIndex);
}

void ShotScene::AdvanceSweepBetweenLimits(s32 catcherIndex) {
    s32 column;
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    column = mCatchers[catcherIndex].mPosX >> 12;
    if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
        if (column >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= gCatcherSpeedLimitsX[mLayoutIndex][catcherIndex]) {
                mCatchers[catcherIndex].mVelocityX += 128;
            }
        }
        if (column >= 224) {
            mCatchers[catcherIndex].mPosX = 0xe0000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mTimer =
                ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mCatchers[catcherIndex].mState = CATCHER_STATE_TIMER_THEN_RESUME_MOVE;
        }
    } else {
        if (column <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -gCatcherSpeedLimitsX[mLayoutIndex][catcherIndex]) {
                mCatchers[catcherIndex].mVelocityX -= 128;
            }
        }
        if (column <= 32) {
            mCatchers[catcherIndex].mPosX = 0x20000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mTimer =
                ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mCatchers[catcherIndex].mState = CATCHER_STATE_TIMER_THEN_RESUME_MOVE;
        }
    }
    mCatchers[catcherIndex].mPlayingSoundId = StartOrRenewEntryId(mCatchers[catcherIndex].mPlayingSoundId, 1, 0x136, 0);
}

void ShotScene::AdvanceRectangleCycle(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    if (mCatchers[catcherIndex].mStepOrDirection == 0) {
        s32 row;
        mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
        row = mCatchers[catcherIndex].mPosY >> 12;
        if (row >= -96) {
            if (mCatchers[catcherIndex].mVelocityY >= 1024) {
                mCatchers[catcherIndex].mVelocityY -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityY <= 4096) {
                mCatchers[catcherIndex].mVelocityY += 128;
            }
        }
        if (row >= -64) {
            mCatchers[catcherIndex].mPosY = -0x40000;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection++;
            return;
        }
    } else if (mCatchers[catcherIndex].mStepOrDirection == 1) {
        s32 column;
        mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
        column = mCatchers[catcherIndex].mPosX >> 12;
        if (column >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= 4096) {
                mCatchers[catcherIndex].mVelocityX += 128;
            }
        }
        if (column >= 224) {
            mCatchers[catcherIndex].mPosX = 0xe0000;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection++;
            return;
        }
    } else if (mCatchers[catcherIndex].mStepOrDirection == 2) {
        s32 row;
        mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
        row = mCatchers[catcherIndex].mPosY >> 12;
        if (row <= -160) {
            if (mCatchers[catcherIndex].mVelocityY <= -1024) {
                mCatchers[catcherIndex].mVelocityY += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityY >= -4096) {
                mCatchers[catcherIndex].mVelocityY -= 128;
            }
        }
        if (row <= -192) {
            mCatchers[catcherIndex].mPosY = -0xc0000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection++;
        }
    } else {
        s32 column;
        mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
        column = mCatchers[catcherIndex].mPosX >> 12;
        if (column <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -4096) {
                mCatchers[catcherIndex].mVelocityX -= 128;
            }
        }
        if (column <= 32) {
            mCatchers[catcherIndex].mPosX = 0x20000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection = 0;
        }
    }
    mCatchers[catcherIndex].mPlayingSoundId = StartOrRenewEntryId(mCatchers[catcherIndex].mPlayingSoundId, 1, 0x136, 0);
}

void ShotScene::AdvanceOrbit(s32 catcherIndex) {
    mCatchers[catcherIndex].mPosX =
        (s32) (((s64) data_02080304[(mCatchers[catcherIndex].mAngle >> 4) * 2 + 1] * 0x50000 + 0x800) >> 12) + 0x80000;
    mCatchers[catcherIndex].mPosY =
        (s32) (((s64) data_02080304[(mCatchers[catcherIndex].mAngle >> 4) * 2] * 0x50000 + 0x800) >> 12) - 0x80000;
    if (mCatchers[catcherIndex].mStepOrDirection != 0) {
        mCatchers[catcherIndex].mAngle -= 64;
    } else {
        mCatchers[catcherIndex].mAngle += 64;
    }
    mCatchers[catcherIndex].mPlayingSoundId = StartOrRenewEntryId(mCatchers[catcherIndex].mPlayingSoundId, 1, 0x136, 0);
}

void ShotScene::AdvanceZigzagSweep(s32 catcherIndex) {
    s32 column;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    column = mCatchers[catcherIndex].mPosX >> 12;
    if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
        if (column >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= 4096) {
                mCatchers[catcherIndex].mVelocityX += 128;
            }
            if (mCatchers[catcherIndex].mStepOrDirection == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 4096) {
                    mCatchers[catcherIndex].mVelocityY += 12;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -4096) {
                    mCatchers[catcherIndex].mVelocityY -= 12;
                }
            }
        }
        if (column >= 224) {
            mCatchers[catcherIndex].mPosX = 0xe0000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mStepOrDirection ^= 1;
            mCatchers[catcherIndex].mTimer = 64;
        }
    } else {
        if (column <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -4096) {
                mCatchers[catcherIndex].mVelocityX -= 128;
            }
            if (mCatchers[catcherIndex].mStepOrDirection == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 4096) {
                    mCatchers[catcherIndex].mVelocityY += 12;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -4096) {
                    mCatchers[catcherIndex].mVelocityY -= 12;
                }
            }
        }
        if (column <= 32) {
            mCatchers[catcherIndex].mPosX = 0x20000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mStepOrDirection ^= 1;
            mCatchers[catcherIndex].mTimer = 64;
        }
    }
    mCatchers[catcherIndex].mPlayingSoundId = StartOrRenewEntryId(mCatchers[catcherIndex].mPlayingSoundId, 1, 0x136, 0);
}

void ShotScene::AdvanceSweepAndMoveToRow(s32 catcherIndex) {
    s32 stepNumber;
    s32 column;
    s32 row;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    column = mCatchers[catcherIndex].mPosX >> 12;
    stepNumber = mCatchers[catcherIndex].mStepOrDirection;
    row = mCatchers[catcherIndex].mPosY >> 12;
    if (stepNumber == 0) {
        if (column >= 224) {
            mCatchers[catcherIndex].mTimer = 64;
            mCatchers[catcherIndex].mStepOrDirection++;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            return;
        } else if (column >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
            if (catcherIndex == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                    mCatchers[catcherIndex].mVelocityY += 16;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                    mCatchers[catcherIndex].mVelocityY -= 16;
                }
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= 3072) {
                mCatchers[catcherIndex].mVelocityX += 32;
            }
            if (catcherIndex == 0) {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                        mCatchers[catcherIndex].mVelocityY -= 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            } else {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                        mCatchers[catcherIndex].mVelocityY += 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            }
        }
    } else if (stepNumber == 1) {
        if (column <= 32) {
            mCatchers[catcherIndex].mTimer = 64;
            mCatchers[catcherIndex].mStepOrDirection = 0;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            return;
        } else if (column <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
            if (catcherIndex == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                    mCatchers[catcherIndex].mVelocityY += 16;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                    mCatchers[catcherIndex].mVelocityY -= 16;
                }
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -3072) {
                mCatchers[catcherIndex].mVelocityX -= 32;
            }
            if (catcherIndex == 0) {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                        mCatchers[catcherIndex].mVelocityY -= 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            } else {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                        mCatchers[catcherIndex].mVelocityY += 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            }
        }
    }
    mCatchers[catcherIndex].mPlayingSoundId = StartOrRenewEntryId(mCatchers[catcherIndex].mPlayingSoundId, 1, 0x136, 0);
}

void ShotScene::AdvanceTimerThenResumeMove(s32 catcherIndex) {
    mCatchers[catcherIndex].mPlayingSoundId = StartOrRenewEntryId(mCatchers[catcherIndex].mPlayingSoundId, 1, 0x136, 0);
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    if (mLayoutIndex == 3) {
        mCatchers[catcherIndex].mState = CATCHER_STATE_RECTANGLE_CYCLE;
    } else {
        mCatchers[catcherIndex].mState = CATCHER_STATE_SWEEP_BETWEEN_LIMITS;
    }
}

void ShotScene::CountCatchAndStartReaction(s32 catcherIndex) {
    s32 currentState = mCatchers[catcherIndex].mState;
    if (currentState >= CATCHER_STATE_LOWER_THEN_ENTER_RISE) {
        return;
    }
    mCatchers[catcherIndex].mCatchesSinceReaction++;
    if (mCatchers[catcherIndex].mCatchesSinceReaction < CATCHER_CATCHES_SINCE_REACTION_LIMIT) {
        return;
    }
    mCatchers[catcherIndex].mSavedPosX = mCatchers[catcherIndex].mPosX;
    mCatchers[catcherIndex].mSavedPosY = mCatchers[catcherIndex].mPosY;
    mCatchers[catcherIndex].mSavedState = mCatchers[catcherIndex].mState;
    mCatchers[catcherIndex].mSavedVelocityX = mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mSavedVelocityY = mCatchers[catcherIndex].mVelocityY;
    mCatchers[catcherIndex].mVelocityX = 0;
    mCatchers[catcherIndex].mVelocityX = 0;
    mCatchers[catcherIndex].mVelocityY = 0x2000;
    if (mCatchers[catcherIndex].mIsFallNext != 0) {
        mCatchers[catcherIndex].mState = CATCHER_STATE_FALL_THEN_ENTER_SIDE_TO_SIDE;
    } else {
        mCatchers[catcherIndex].mState = CATCHER_STATE_LOWER_THEN_ENTER_RISE;
    }
    mCatchers[catcherIndex].mCatchesSinceReaction = 0;
    mCatchers[catcherIndex].mIsFallNext ^= 1;
}

void ShotScene::AdvanceLowerThenEnterRise(s32 catcherIndex) {
    s32 distanceBelowSaved;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    distanceBelowSaved = (mCatchers[catcherIndex].mPosY - mCatchers[catcherIndex].mSavedPosY) >> 12;
    if (distanceBelowSaved >= 64) {
        if (mCatchers[catcherIndex].mVelocityY >= 4096) {
            mCatchers[catcherIndex].mVelocityY -= 256;
        }
    } else {
        if (mCatchers[catcherIndex].mVelocityY <= 16384) {
            mCatchers[catcherIndex].mVelocityY += 512;
        }
    }
    if (distanceBelowSaved < 96) {
        return;
    }
    mCatchers[catcherIndex].mTimer = 16;
    mCatchers[catcherIndex].mVelocityY = 0;
    mCatchers[catcherIndex].mState = CATCHER_STATE_TIMER_THEN_RISE_TO_SAVED_Y;
}

void ShotScene::AdvanceFallThenEnterSideToSide(s32 catcherIndex) {
    s32 row;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    row = mCatchers[catcherIndex].mPosY >> 12;
    if (mCatchers[catcherIndex].mVelocityY <= 16384) {
        mCatchers[catcherIndex].mVelocityY += 512;
    }
    if (row < 160) {
        return;
    }
    mCatchers[catcherIndex].mPosY = 0xa0000;
    mCatchers[catcherIndex].mState = CATCHER_STATE_SIDE_TO_SIDE_UNTIL_AT_SAVED_X;
    mCatchers[catcherIndex].mVelocityY = 0;
    mCatchers[catcherIndex].mTimer = 64;
    if (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mCatchers[catcherIndex].mVelocityX = 4096;
        mCatchers[catcherIndex].mIsAcceleratingLeft = 0;
    } else {
        mCatchers[catcherIndex].mVelocityX = -4096;
        mCatchers[catcherIndex].mIsAcceleratingLeft = 1;
    }
}

void ShotScene::AdvanceSideToSideUntilAtSavedX(s32 catcherIndex) {
    s32 distanceFromSaved;
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    if (mCatchers[catcherIndex].mIsAcceleratingLeft == 0) {
        mCatchers[catcherIndex].mVelocityX += 512;
        if (mCatchers[catcherIndex].mVelocityX >= 6144) {
            mCatchers[catcherIndex].mIsAcceleratingLeft = 1;
        }
    } else if (mCatchers[catcherIndex].mIsAcceleratingLeft == 1) {
        mCatchers[catcherIndex].mVelocityX -= 512;
        if (mCatchers[catcherIndex].mVelocityX <= -6144) {
            mCatchers[catcherIndex].mIsAcceleratingLeft = 0;
        }
    }
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    distanceFromSaved = (mCatchers[catcherIndex].mPosX - mCatchers[catcherIndex].mSavedPosX) >> 12;
    if (distanceFromSaved < -2 || distanceFromSaved > 2) {
        return;
    }
    mCatchers[catcherIndex].mTimer = 16;
    mCatchers[catcherIndex].mVelocityY = 0;
    mCatchers[catcherIndex].mState = CATCHER_STATE_TIMER_THEN_RISE_TO_SAVED_Y;
    mCatchers[catcherIndex].mPosX = mCatchers[catcherIndex].mSavedPosX;
    mCatchers[catcherIndex].mVelocityX = 0;
}

void ShotScene::AdvanceTimerThenRiseToSavedY(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    mCatchers[catcherIndex].mVelocityY -= 256;
    if (mCatchers[catcherIndex].mSavedPosY < mCatchers[catcherIndex].mPosY) {
        return;
    }
    mCatchers[catcherIndex].mPosY = mCatchers[catcherIndex].mSavedPosY;
    mCatchers[catcherIndex].mState = mCatchers[catcherIndex].mSavedState;
    mCatchers[catcherIndex].mVelocityX = mCatchers[catcherIndex].mSavedVelocityX;
    mCatchers[catcherIndex].mVelocityY = mCatchers[catcherIndex].mSavedVelocityY;
}

void ShotScene::AdvanceTimerThenFlyToCenter(s32 catcherIndex) {
    s32 endRow;
    s32 columnDelta;
    s32 rowDelta;
    s16 sineValue;
    u32 tableIndex;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    endRow = gCatcherEndRowsY[mLayoutIndex][catcherIndex];
    columnDelta = 128 - (mCatchers[catcherIndex].mPosX >> 12);
    mCatchers[catcherIndex].mAngle = func_02043b6c(endRow - (mCatchers[catcherIndex].mPosY >> 12), columnDelta);
    tableIndex = (mCatchers[catcherIndex].mAngle >> 4) * 2;
    mCatchers[catcherIndex].mPosX +=
        (s32) ((s64) data_02080304[tableIndex + 1] * mCatchers[catcherIndex].mApproachSpeed + 0x800 >> 12);
    sineValue = data_02080304[(mCatchers[catcherIndex].mAngle >> 4) * 2];
    mCatchers[catcherIndex].mPosY += (s32) ((s64) sineValue * mCatchers[catcherIndex].mApproachSpeed + 0x800 >> 12);
    mCatchers[catcherIndex].mApproachSpeed += 256;
    columnDelta = (mCatchers[catcherIndex].mPosX >> 12) - 128;
    rowDelta = (mCatchers[catcherIndex].mPosY >> 12) - endRow;
    if (columnDelta < -3 || columnDelta > 3 || rowDelta < -3 || rowDelta > 3) {
        return;
    }
    mCatchers[catcherIndex].mPosX = 0x80000;
    mCatchers[catcherIndex].mPosY = endRow << 12;
    mCatchers[catcherIndex].mState = CATCHER_STATE_DROP_CAUGHT_SHOTS;
    SetRunnersEndPose();
    mCatchers[catcherIndex].mTimer = 64;
    if (catcherIndex & 1) {
        mCatchers[catcherIndex].mTimer += 32;
    }
}

void ShotScene::AdvanceDropCaughtShots(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    if (mCatchers[catcherIndex].mCaughtCount == 0) {
        return;
    }
    mCatchers[catcherIndex].mCaughtCount--;
    mCatchers[catcherIndex].mTimer = 48;
    AddDroppedShot(mCatchers[catcherIndex].mPosX >> 12, mCatchers[catcherIndex].mPosY >> 12,
                   mCatchers[catcherIndex].mCaughtCount & 1);
}

void ShotScene::AdvanceTimerThenFlyUpAndOut(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer > 0) {
            return;
        }
        mCatchers[catcherIndex].mVelocityY = 0;
        mCatchers[catcherIndex].mVelocityX = gCatcherExitVelocityX[catcherIndex];
        mCatchers[catcherIndex].mIsMovingRightOrExitSlot = catcherIndex;
        return;
    }
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    mCatchers[catcherIndex].mVelocityY -= 32;
    if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot == 0) {
        if (mCatchers[catcherIndex].mVelocityX <= 3072) {
            mCatchers[catcherIndex].mVelocityX += 128;
        }
    } else if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot == 1) {
        if (mCatchers[catcherIndex].mVelocityX >= -3072) {
            mCatchers[catcherIndex].mVelocityX -= 128;
        }
    }
    if ((mCatchers[catcherIndex].mPosY >> 12) <= -288) {
        mCatchers[catcherIndex].mIsActive = 0;
        mCatchers[catcherIndex].mIsShown = 0;
    }
}

void ShotScene::CatchOrDeflectShots(s32 catcherIndex) {
    s32 shotIndex;
    s32 deltaColumn;
    s32 deltaRow;
    if (mCatchers[catcherIndex].mState == CATCHER_STATE_TIMER_THEN_ENTER_FROM_SIDE ||
        mCatchers[catcherIndex].mState >= CATCHER_STATE_TIMER_THEN_FLY_TO_CENTER) {
        return;
    }
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0 &&
            mUnk_2520B[shotIndex].mState >= THROWN_SHOT_STATE_FLIGHT_THEN_ENTER_FALL &&
            mUnk_2520B[shotIndex].mVelocityY > 0x2000) {
            deltaColumn = (mCatchers[catcherIndex].mPosX - mUnk_2520B[shotIndex].mPosX) >> 12;
            deltaRow = (mCatchers[catcherIndex].mPosY - mUnk_2520B[shotIndex].mPosY) >> 12;
            if (deltaColumn >= -48 && deltaColumn <= 48 && deltaRow >= 0 && deltaRow <= 8) {
                if (deltaColumn >= -16 && deltaColumn <= 16) {
                    mCatchers[catcherIndex].mCaughtCount++;
                    mUnk_2520B[shotIndex].mIsShown = 0;
                    mUnk_2520B[shotIndex].mIsActive = 0;
                    AddCatchBurst(mUnk_2520B[shotIndex].mPosX, mUnk_2520B[shotIndex].mPosY);
                    StartSoundWithPanFromFixedX(NCS_SE_MGM_BALL_IN, mUnk_2520B[shotIndex].mPosX);
                    CountCatchAndStartReaction(catcherIndex);
                } else if (deltaColumn >= -32 && deltaColumn <= 32) {
                    if (deltaColumn < 0) {
                        mUnk_2520B[shotIndex].mVelocityX = mCatchers[catcherIndex].mVelocityX - 6144;
                    } else {
                        mUnk_2520B[shotIndex].mVelocityX = mCatchers[catcherIndex].mVelocityX + 6144;
                    }
                    mUnk_2520B[shotIndex].mVelocityY = -8192;
                    func_ov130_021232a8(NCS_SE_MGM_BALL_FLICK);
                } else {
                    if (deltaColumn < 0) {
                        mUnk_2520B[shotIndex].mVelocityX = 6144;
                    } else {
                        mUnk_2520B[shotIndex].mVelocityX = -6144;
                    }
                    mUnk_2520B[shotIndex].mVelocityY = -10240;
                    func_ov130_021232a8(NCS_SE_MGM_BALL_FLICK);
                }
            }
        }
    }
}

void ShotScene::EnterFlyToCenter(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mIsActive == 0) {
        return;
    }
    mCatchers[catcherIndex].mAngle = 0;
    mCatchers[catcherIndex].mApproachSpeed = 0;
    mCatchers[catcherIndex].mTimer = 64;
    mCatchers[catcherIndex].mState = CATCHER_STATE_TIMER_THEN_FLY_TO_CENTER;
}

void ShotScene::EnterFlyUpAndOutAll() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        if (mCatchers[catcherIndex].mIsActive != 0) {
            mCatchers[catcherIndex].mState = CATCHER_STATE_TIMER_THEN_FLY_UP_AND_OUT;
            mCatchers[catcherIndex].mTimer = 136;
        }
    }
}

void ShotScene::DrawCatchers() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        if (mCatchers[catcherIndex].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov128_0210123c, mCatchers[catcherIndex].mPosX >> 12,
                              mCatchers[catcherIndex].mPosY >> 12, -1, -1);
        }
    }
}

void ShotScene::FinishWhenAllCaughtShotsDropped() {
    s32 hasActiveShot;
    s32 shotIndex;
    if (mCatchers[0].mCaughtCount != 0 && mCatchers[0].mIsActive != 0) {
        return;
    }
    if (mCatchers[1].mCaughtCount != 0 && mCatchers[1].mIsActive != 0) {
        return;
    }
    if (mCatchers[2].mCaughtCount != 0 && mCatchers[2].mIsActive != 0) {
        return;
    }
    if (mCatchers[0].mState != CATCHER_STATE_DROP_CAUGHT_SHOTS && mCatchers[0].mIsActive != 0) {
        return;
    }
    if (mCatchers[1].mState != CATCHER_STATE_DROP_CAUGHT_SHOTS && mCatchers[1].mIsActive != 0) {
        return;
    }
    if (mCatchers[2].mState != CATCHER_STATE_DROP_CAUGHT_SHOTS && mCatchers[2].mIsActive != 0) {
        return;
    }
    hasActiveShot = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0) {
            hasActiveShot++;
            break;
        }
    }
    if (hasActiveShot != 0) {
        return;
    }
    if (IsTopValueBeatenIfLive()) {
        EnterResultStep(1);
    } else {
        EnterResultStep(0);
    }
    EnterFlyUpAndOutAll();
}

void ShotScene::EnterResultStep(s32 isTopValueBeaten) {
    mStep = SHOT_STEP_RESULT;
    mEndTimer = 64;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mIsTopValueBeaten = isTopValueBeaten;
    ClearShotFlags();
}

void ShotScene::DrawTopValueAtEnd() {
    if (mStep < SHOT_STEP_DROP) {
        return;
    }
    DrawEntryAndNumber(GetTopValueIfLive());
}

void ShotScene::DrawLatestValueAtEnd() {
    if (mStep < SHOT_STEP_DROP) {
        return;
    }
    DrawNumberAndEntry(GetLatestValueIfLive(), 6);
}

void ShotScene::AddCatchBurst(s32 fixedColumn, s32 fixedRow) {
    s32 burstIndex;
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mCatchBursts[burstIndex].mIsActive == 0) {
            mCatchBursts[burstIndex].mPosX = fixedColumn;
            mCatchBursts[burstIndex].mPosY = fixedRow;
            mCatchBursts[burstIndex].mIsActive = 1;
            mCatchBursts[burstIndex].mAgeFrames = 0;
            mCatchBursts[burstIndex].mUnk_08 = 0;
            mCatchBursts[burstIndex].mUnk_0c = 0;
            mCatchBursts[burstIndex].mIsShown = 1;
            mCatchBursts[burstIndex].mImageIndex = 0;
            return;
        }
    }
}

void ShotScene::AdvanceCatchBursts() {
    s32 burstIndex;
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mCatchBursts[burstIndex].mIsActive != 0) {
            mCatchBursts[burstIndex].mAgeFrames++;
            if (mCatchBursts[burstIndex].mAgeFrames >= 8) {
                mCatchBursts[burstIndex].mImageIndex++;
                if (mCatchBursts[burstIndex].mImageIndex >= 4) {
                    mCatchBursts[burstIndex].mIsActive = 0;
                    mCatchBursts[burstIndex].mImageIndex = 0;
                    mCatchBursts[burstIndex].mIsShown = 0;
                }
            }
        }
    }
}

void ShotScene::DrawCatchBursts() {
    s32 burstIndex;
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mCatchBursts[burstIndex].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov127_020b3c44[mCatchBursts[burstIndex].mImageIndex],
                              mCatchBursts[burstIndex].mPosX >> 12, mCatchBursts[burstIndex].mPosY >> 12, -1, -1);
        }
    }
}

void ShotScene::AddValuePopup(s32 fixedColumn, s32 fixedRow, s32 shownValue) {
    s32 popupIndex;
    for (popupIndex = 0; popupIndex < 16; popupIndex++) {
        if (mValuePopups[popupIndex].mIsActive == 0) {
            mValuePopups[popupIndex].mIsActive = 1;
            mValuePopups[popupIndex].mIsShown = 1;
            if (fixedColumn >= 0x80000) {
                mValuePopups[popupIndex].mPosX = 0xa4000;
            } else {
                mValuePopups[popupIndex].mPosX = 0x5c000;
            }
            mValuePopups[popupIndex].mPosY = fixedRow + 0x48000;
            mValuePopups[popupIndex].mUnk_0c = 0;
            mValuePopups[popupIndex].mVelocityY = 0;
            mValuePopups[popupIndex].mValue = shownValue;
            mValuePopups[popupIndex].mIsRiseDone = 0;
            mValuePopups[popupIndex].mTimer = 64;
            return;
        }
    }
}

void ShotScene::AdvanceValuePopups() {
    s32 popupIndex;
    for (popupIndex = 0; popupIndex < 16; popupIndex++) {
        if (mValuePopups[popupIndex].mIsActive != 0) {
            if (mValuePopups[popupIndex].mIsRiseDone == 0) {
                mValuePopups[popupIndex].mPosY += mValuePopups[popupIndex].mVelocityY;
                mValuePopups[popupIndex].mVelocityY -= 512;
                if (mValuePopups[popupIndex].mTimer == 48) {
                    mValuePopups[popupIndex].mIsRiseDone++;
                }
            }
            if (mValuePopups[popupIndex].mTimer != 0) {
                mValuePopups[popupIndex].mTimer--;
            } else {
                mValuePopups[popupIndex].mIsShown = 0;
                mValuePopups[popupIndex].mIsActive = 0;
                mValuePopups[popupIndex].mTimer = 0;
            }
        }
    }
}

void ShotScene::DrawValuePopups() {
    s32 popupIndex;
    for (popupIndex = 0; popupIndex < 16; popupIndex++) {
        if (mValuePopups[popupIndex].mIsShown != 0) {
            DrawNumberUncapped(mValuePopups[popupIndex].mPosX >> 12, mValuePopups[popupIndex].mPosY >> 12,
                               mValuePopups[popupIndex].mValue, -1, -1, 0, 0);
        }
    }
}

void ShotScene::RefreshLayoutIndex() {
    s32 randomLayout;
    if (mRoundIndex != 0) {
        randomLayout = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15;
        if (mLayoutIndex == randomLayout) {
            randomLayout += ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 5 >> 15) + 1;
            if (randomLayout >= 6) {
                randomLayout -= 6;
            }
        }
        mLayoutIndex = randomLayout;
    } else {
        mLayoutIndex = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15;
    }
}

void ShotScene::ClearRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        mRunners[runnerIndex].mIsActive = 0;
        mRunners[runnerIndex].mIsShown = 0;
        mRunners[runnerIndex].mIsEndPose = 0;
    }
}

void ShotScene::ResetRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        mRunners[runnerIndex].mIsActive = 1;
        mRunners[runnerIndex].mIsShown = 0;
        mRunners[runnerIndex].mState = RUNNER_STATE_SHOW_AND_ENTER_STAND;
        mRunners[runnerIndex].mStep = 0;
        mRunners[runnerIndex].mImageIndex = 0;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mUnk_1a = 0;
        mRunners[runnerIndex].mPosX = gRunnerStartX[runnerIndex] << 12;
        mRunners[runnerIndex].mPosY = 0x68000;
    }
}

void ShotScene::AdvanceRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        if (mRunners[runnerIndex].mIsActive != 0) {
            (this->*gRunnerStateAdvanceFuncs[mRunners[runnerIndex].mState])(runnerIndex);
        }
    }
}

void ShotScene::ShowAndEnterStand(s32 runnerIndex) {
    mRunners[runnerIndex].mImageIndex = 16;
    mRunners[runnerIndex].mSequenceIndex = 0;
    mRunners[runnerIndex].mImageShownFrames = 0;
    mRunners[runnerIndex].mIsShown = 1;
    mRunners[runnerIndex].mState = RUNNER_STATE_STAND_OR_END_POSE_IMAGES;
}

void ShotScene::AdvanceStandOrEndPoseImages(s32 runnerIndex) {
    if (mRunners[runnerIndex].mIsEndPose != 0) {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames >=
            gRunnerEndPoseImageShownFrames[mRunners[runnerIndex].mSequenceIndex]) {
            mRunners[runnerIndex].mImageShownFrames = 0;
            mRunners[runnerIndex].mSequenceIndex++;
            if (mRunners[runnerIndex].mSequenceIndex >= 8) {
                mRunners[runnerIndex].mSequenceIndex = 0;
                if (mRunners[runnerIndex].mCyclesRemaining == 0) {
                    mRunners[runnerIndex].mState = RUNNER_STATE_ENTER_RANDOM_END_MOVE;
                    mRunners[runnerIndex].mImageIndex = 16;
                    return;
                }
                mRunners[runnerIndex].mCyclesRemaining--;
            }
        }
        mRunners[runnerIndex].mImageIndex = gRunnerEndPoseImages[mRunners[runnerIndex].mSequenceIndex];
    } else {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames >=
            gRunnerStandImageShownFrames[mRunners[runnerIndex].mSequenceIndex]) {
            mRunners[runnerIndex].mImageShownFrames = 0;
            mRunners[runnerIndex].mSequenceIndex++;
            if (mRunners[runnerIndex].mSequenceIndex >= 7) {
                mRunners[runnerIndex].mSequenceIndex = 0;
            }
            mRunners[runnerIndex].mImageIndex = gRunnerStandImages[runnerIndex][mRunners[runnerIndex].mSequenceIndex];
        }
        StartRunIfShotBelow(runnerIndex);
    }
}

void ShotScene::AdvanceRunLeft(s32 runnerIndex) {
    s32 column;
    if (mRunners[runnerIndex].mStep == 1) {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames < 4) {
            return;
        }
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 3) {
            mRunners[runnerIndex].mSequenceIndex = 0;
            mRunners[runnerIndex].mState = RUNNER_STATE_RUN_RIGHT;
            if (mRunners[runnerIndex].mIsEndPose != 0 && mRunners[runnerIndex].mCyclesRemaining != 0) {
                mRunners[runnerIndex].mStep = 0;
                mRunners[runnerIndex].mCyclesRemaining--;
            } else {
                mRunners[runnerIndex].mStep = 2;
            }
        } else {
            mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromLeft[mRunners[runnerIndex].mSequenceIndex];
        }
        return;
    }
    mRunners[runnerIndex].mImageShownFrames++;
    if (mRunners[runnerIndex].mImageShownFrames >= 4) {
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 6) {
            mRunners[runnerIndex].mSequenceIndex = 0;
        }
        mRunners[runnerIndex].mImageIndex = gRunnerRunLeftImages[mRunners[runnerIndex].mSequenceIndex];
    }
    mRunners[runnerIndex].mPosX += mRunners[runnerIndex].mVelocityX;
    column = mRunners[runnerIndex].mPosX >> 12;
    if (mRunners[runnerIndex].mStep == 2) {
        if (column <= gRunnerLeftLimitsX[runnerIndex + 4]) {
            mRunners[runnerIndex].mPosX = gRunnerLeftLimitsX[runnerIndex + 4] << 12;
            mRunners[runnerIndex].mVelocityX = 0;
            mRunners[runnerIndex].mStep = 0;
            mRunners[runnerIndex].mState = RUNNER_STATE_SHOW_AND_ENTER_STAND;
            return;
        }
    }
    if (column <= gRunnerLeftLimitsX[runnerIndex + 2]) {
        if (mRunners[runnerIndex].mVelocityX <= -2048) {
            mRunners[runnerIndex].mVelocityX += 128;
        }
    } else {
        mRunners[runnerIndex].mVelocityX -= 128;
    }
    if (column <= gRunnerLeftLimitsX[runnerIndex]) {
        mRunners[runnerIndex].mPosX = gRunnerLeftLimitsX[runnerIndex] << 12;
        mRunners[runnerIndex].mVelocityX = 4096;
        mRunners[runnerIndex].mStep++;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromLeft[0];
    }
}

void ShotScene::AdvanceRunRight(s32 runnerIndex) {
    s32 column;
    if (mRunners[runnerIndex].mStep == 1) {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames < 4) {
            return;
        }
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 3) {
            mRunners[runnerIndex].mSequenceIndex = 0;
            mRunners[runnerIndex].mState = RUNNER_STATE_RUN_LEFT;
            if (mRunners[runnerIndex].mIsEndPose != 0 && mRunners[runnerIndex].mCyclesRemaining != 0) {
                mRunners[runnerIndex].mStep = 0;
                mRunners[runnerIndex].mCyclesRemaining--;
            } else {
                mRunners[runnerIndex].mStep = 2;
            }
        } else {
            mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromRight[mRunners[runnerIndex].mSequenceIndex];
        }
        return;
    }
    mRunners[runnerIndex].mImageShownFrames++;
    if (mRunners[runnerIndex].mImageShownFrames >= 4) {
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 6) {
            mRunners[runnerIndex].mSequenceIndex = 0;
        }
        mRunners[runnerIndex].mImageIndex = gRunnerRunRightImages[mRunners[runnerIndex].mSequenceIndex];
    }
    mRunners[runnerIndex].mPosX += mRunners[runnerIndex].mVelocityX;
    column = mRunners[runnerIndex].mPosX >> 12;
    if (mRunners[runnerIndex].mStep == 2) {
        if (column >= gRunnerRightLimitsX[runnerIndex + 4]) {
            mRunners[runnerIndex].mPosX = gRunnerRightLimitsX[runnerIndex + 4] << 12;
            mRunners[runnerIndex].mVelocityX = 0;
            mRunners[runnerIndex].mStep = 0;
            mRunners[runnerIndex].mState = RUNNER_STATE_SHOW_AND_ENTER_STAND;
            return;
        }
    }
    if (column >= gRunnerRightLimitsX[runnerIndex + 2]) {
        if (mRunners[runnerIndex].mVelocityX >= 2048) {
            mRunners[runnerIndex].mVelocityX -= 128;
        }
    } else {
        mRunners[runnerIndex].mVelocityX += 128;
    }
    if (column >= gRunnerRightLimitsX[runnerIndex]) {
        mRunners[runnerIndex].mPosX = gRunnerRightLimitsX[runnerIndex] << 12;
        mRunners[runnerIndex].mVelocityX = -4096;
        mRunners[runnerIndex].mStep++;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromRight[0];
    }
}

void ShotScene::EnterRandomEndMove(s32 runnerIndex) {
    s32 isRunning;
    isRunning = 0;
    if (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        isRunning = 1;
        if (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 4 >> 15) != 0) {
            mRunners[runnerIndex].mState = RUNNER_STATE_RUN_RIGHT;
            mRunners[runnerIndex].mVelocityX = 0x1800;
        } else {
            mRunners[runnerIndex].mState = RUNNER_STATE_RUN_LEFT;
            mRunners[runnerIndex].mVelocityX = -0x1800;
        }
        mRunners[runnerIndex].mCyclesRemaining =
            ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15) + 1;
    } else {
        mRunners[runnerIndex].mState = RUNNER_STATE_STAND_OR_END_POSE_IMAGES;
        mRunners[runnerIndex].mCyclesRemaining =
            (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
    }
    if (mRunners[runnerIndex].mLastMoveKind != RUNNER_LAST_MOVE_KIND_NONE) {
        if (isRunning == mRunners[runnerIndex].mLastMoveKind) {
            mRunners[runnerIndex].mSameKindCount++;
            if (mRunners[runnerIndex].mSameKindCount >= RUNNER_SAME_KIND_COUNT_LIMIT) {
                if (isRunning != 0) {
                    mRunners[runnerIndex].mState = RUNNER_STATE_STAND_OR_END_POSE_IMAGES;
                    mRunners[runnerIndex].mCyclesRemaining =
                        (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
                    isRunning = 0;
                } else {
                    if (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15) != 0) {
                        mRunners[runnerIndex].mState = RUNNER_STATE_RUN_RIGHT;
                        mRunners[runnerIndex].mVelocityX = 0x1800;
                    } else {
                        mRunners[runnerIndex].mState = RUNNER_STATE_RUN_LEFT;
                        mRunners[runnerIndex].mVelocityX = -0x1800;
                    }
                    mRunners[runnerIndex].mCyclesRemaining =
                        ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15) + 1;
                    isRunning = 1;
                }
            }
        } else {
            mRunners[runnerIndex].mSameKindCount = 0;
        }
    }
    mRunners[runnerIndex].mLastMoveKind = isRunning;
    mRunners[runnerIndex].mStep = 0;
    mRunners[runnerIndex].mImageIndex = 16;
    mRunners[runnerIndex].mSequenceIndex = 0;
    mRunners[runnerIndex].mImageShownFrames = 0;
    mRunners[runnerIndex].mUnk_1a = 1;
}

void ShotScene::StartRunIfShotBelow(s32 runnerIndex) {
    s32 isShotBelow;
    s32 shotIndex;
    s32 deltaColumn;
    s32 deltaRow;
    isShotBelow = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0 &&
            mUnk_2520B[shotIndex].mState >= THROWN_SHOT_STATE_FALL_UNTIL_GROUND) {
            deltaColumn = (mUnk_2520B[shotIndex].mPosX - mRunners[runnerIndex].mPosX) >> 12;
            deltaRow = (mUnk_2520B[shotIndex].mPosY - mRunners[runnerIndex].mPosY) >> 12;
            if (deltaColumn >= -24 && deltaColumn <= 24 && deltaRow >= 0 && deltaRow <= 64) {
                isShotBelow++;
                break;
            }
        }
    }
    if (isShotBelow == 0) {
        return;
    }
    if (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mRunners[runnerIndex].mState = RUNNER_STATE_RUN_RIGHT;
        mRunners[runnerIndex].mStep = 0;
        mRunners[runnerIndex].mVelocityX = 0x1800;
        mRunners[runnerIndex].mImageIndex = 16;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mUnk_1a = 1;
    } else {
        mRunners[runnerIndex].mState = RUNNER_STATE_RUN_LEFT;
        mRunners[runnerIndex].mStep = 0;
        mRunners[runnerIndex].mVelocityX = -0x1800;
        mRunners[runnerIndex].mImageIndex = 16;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mUnk_1a = 0;
    }
}

void ShotScene::SetRunnersEndPose() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        mRunners[runnerIndex].mIsEndPose = 1;
        mRunners[runnerIndex].mLastMoveKind = RUNNER_LAST_MOVE_KIND_NONE;
        mRunners[runnerIndex].mCyclesRemaining = 0;
        mRunners[runnerIndex].mSameKindCount = 0;
    }
}

void ShotScene::DrawRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        if (mRunners[runnerIndex].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov127_020b3bf0[mRunners[runnerIndex].mImageIndex], mRunners[runnerIndex].mPosX >> 12,
                              mRunners[runnerIndex].mPosY >> 12, -1, 2);
        }
    }
}

static inline Unk020e1544Fn func_ov128_020e4de0_inline() {
    return &ShotScene::AdvanceUntilGrabbedThenEnterDrag;
}

static inline Unk020e1544Fn func_ov128_020e2bac_inline() {
    return &ShotScene::AdvanceTimerThenFlyToCenter;
}

static inline Unk020e1544Fn func_ov128_020e2b14_inline() {
    return &ShotScene::AdvanceDropCaughtShots;
}

static inline Unk020e1544Fn func_ov128_020e19f0_inline() {
    return &ShotScene::AdvanceRunRight;
}

static inline Unk020e1544Fn func_ov128_020e1ed4_inline() {
    return &ShotScene::AdvanceStandOrEndPoseImages;
}

static inline Unk020e1544Fn func_ov128_020e1c60_inline() {
    return &ShotScene::AdvanceRunLeft;
}

static inline Unk020e1544Fn func_ov128_020e51e4_inline() {
    return &ShotScene::AdvanceFlightThenEnterFall;
}

static inline Unk020e1544Fn func_ov128_020e17bc_inline() {
    return &ShotScene::EnterRandomEndMove;
}

Unk020e1544Fn gThrownShotStateAdvanceFuncs[8] = {func_ov128_020e4de0_inline(), func_ov128_020e4e88_inline(),
                                                 func_ov128_020e51e4_inline(), func_ov128_020e5478_inline(),
                                                 func_ov128_020e5584_inline(), func_ov128_020e56d4_inline(),
                                                 func_ov128_020e57d8_inline(), func_ov128_020e57f0_inline()};

static inline Unk020e1544Fn func_ov128_020e3a88_inline() {
    return &ShotScene::AdvanceRectangleCycle;
}

static inline Unk020e1544Fn func_ov128_020e2e18_inline() {
    return &ShotScene::AdvanceSideToSideUntilAtSavedX;
}

static inline Unk020e1544Fn func_ov128_020e3e14_inline() {
    return &ShotScene::AdvanceSweepBetweenLimits;
}

static inline Unk020e1544Fn func_ov128_020e3688_inline() {
    return &ShotScene::AdvanceZigzagSweep;
}

static inline Unk020e1544Fn func_ov128_020e3274_inline() {
    return &ShotScene::AdvanceSweepAndMoveToRow;
}

static inline Unk020e1544Fn func_ov128_020e2f48_inline() {
    return &ShotScene::AdvanceFallThenEnterSideToSide;
}

static inline Unk020e1544Fn func_ov128_020e4e88_inline() {
    return &ShotScene::AdvanceDragThenLaunchOnRelease;
}

static inline Unk020e1544Fn func_ov128_020e31d0_inline() {
    return &ShotScene::AdvanceTimerThenResumeMove;
}

static inline Unk020e1544Fn func_ov128_020e2038_inline() {
    return &ShotScene::ShowAndEnterStand;
}

static inline Unk020e1544Fn func_ov128_020e56d4_inline() {
    return &ShotScene::AdvanceGroundMoveThenEnterRemove;
}

static inline Unk020e1544Fn func_ov128_020e5584_inline() {
    return &ShotScene::AdvanceLandedThenEnterGroundMove;
}

static inline Unk020e1544Fn func_ov128_020e2d78_inline() {
    return &ShotScene::AdvanceTimerThenRiseToSavedY;
}

static inline Unk020e1544Fn func_ov128_020e4050_inline() {
    return &ShotScene::AdvanceDescentThenEnterLayoutMove;
}

static inline Unk020e1544Fn func_ov128_020e3978_inline() {
    return &ShotScene::AdvanceOrbit;
}

static inline Unk020e1544Fn func_ov128_020e3048_inline() {
    return &ShotScene::AdvanceLowerThenEnterRise;
}

Unk020e1544Fn gCatcherStateAdvanceFuncs[15] = {
    func_ov128_020e41f4_inline(), func_ov128_020e4050_inline(), func_ov128_020e3e14_inline(),
    func_ov128_020e3a88_inline(), func_ov128_020e3978_inline(), func_ov128_020e3688_inline(),
    func_ov128_020e3274_inline(), func_ov128_020e31d0_inline(), func_ov128_020e3048_inline(),
    func_ov128_020e2f48_inline(), func_ov128_020e2e18_inline(), func_ov128_020e2d78_inline(),
    func_ov128_020e2bac_inline(), func_ov128_020e2b14_inline(), func_ov128_020e29d0_inline()};

const u16 *gRunnerStandImages[2] = {data_ov128_020fba64, data_ov128_020fba74};
static inline Unk020e1544Fn func_ov128_020e57f0_inline() {
    return &ShotScene::AdvanceFallAndAddValue;
}

static inline Unk020e1544Fn func_ov128_020e29d0_inline() {
    return &ShotScene::AdvanceTimerThenFlyUpAndOut;
}

static inline Unk020e1544Fn func_ov128_020e57d8_inline() {
    return &ShotScene::RemoveShot;
}

static inline Unk020e1544Fn func_ov128_020e5478_inline() {
    return &ShotScene::AdvanceFallUntilGround;
}

Unk020e1544Fn gRunnerStateAdvanceFuncs[5] = {func_ov128_020e2038_inline(), func_ov128_020e1ed4_inline(),
                                             func_ov128_020e1c60_inline(), func_ov128_020e19f0_inline(),
                                             func_ov128_020e17bc_inline()};
