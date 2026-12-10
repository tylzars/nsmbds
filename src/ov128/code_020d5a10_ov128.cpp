#include "ov128/code_020d5a10_ov128.h"
#include "ov128/code_020d8894_ov128.h"
#include "ov128/unk_types.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020d8390_ov128.h"
#include "ov128/code_020d7e28_ov128.h"
#include "ov128/code_020d7220_ov128.h"
#include "ov128/code_020d5da8_ov128.h"
#include "ov128/code_020d8fd4_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02005230.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02019c88.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov130/unk_types.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_01ff80e0.h"
#include "code_02060e68.h"
#include "code_0206320c.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "code_01ffa438.h"
#include "ov128/code_02100cf4_ov128.h"

static inline Unk020d5a10FnB func_ov128_020d8d90_inline();
static inline Unk020d5a10FnB func_ov128_020d8d58_inline();
static inline Unk020d5a10Fn func_ov128_020d6fa4_inline();
static inline Unk020d5a10Fn func_ov128_020d76cc_inline();
static inline Unk020d5a10FnB func_ov128_020d8bd0_inline();
static inline Unk020d5a10Fn func_ov128_020d68f0_inline();
static inline Unk020d5a10Fn func_ov128_020d7a98_inline();
static inline Unk020d5a10Fn func_ov128_020d65f8_inline();
static inline Unk020d5a10Fn func_ov128_020d693c_inline();

static inline Unk020d5a10FnB func_ov128_020d8df0_inline() {
    return &UnkStruct_020d5a10::StartCurtainsAndRefreshTarget;
}

static inline Unk020d5a10Fn func_ov128_020d7900_inline() {
    return &UnkStruct_020d5a10::AdvanceMoveAtFixedAngle;
}

const u16 gCorrectSoundIdsByTier[4] = {0x4b, 0x4c, 0x4d, 0x0};
u8 gTargetFirstFlags[20] = {0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const s32 gReflectSpeeds[4] = {0xe00, 0xa00, 0x600, 0xc00};
u8 gPatternPieceStates[20] = {0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 2, 6, 0, 7, 0, 2, 0, 0, 6, 0};
const s32 gKindAngleSpeeds[4] = {0xe00, 0xa00, 0x600, 0xc00};
const s32 gVerticalSpeeds[4] = {0xe00, 0xe00, 0xe00, 0xe00};
u8 gTargetKindTable[32] = {0, 3, 1, 2, 0, 3, 1, 2, 3, 0, 2, 0, 3, 1, 2, 0,
                           1, 3, 2, 1, 3, 1, 2, 1, 0, 1, 2, 1, 1, 0, 0, 0};
const s32 gHorizontalSpeeds[4] = {0xe00, 0xe00, 0xe00, 0xe00};
const s32 gRandomAngleSpeeds[4] = {0xe00, 0xa00, 0x600, 0xc00};
const s32 gSideVelocityLimits[4] = {0x1000, 0xc00, 0x800, 0xe00};
const s32 gFixedAngleSpeeds[4] = {0xe00, 0xa00, 0x600, 0xc00};
u8 gLayoutStyles[20] = {1, 2, 3, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const s32 gSideStartVelocitiesY[4] = {-0xe00, 0xa00, 0x800, 0xc00};
const s32 gSideVelocityChanges[4] = {0xc0, 0x80, 0x40, 0xa0};
Unk020feb50 data_ov128_020ff560 = {func_ov128_020d937c, 341, 341, 1, 10, data_ov128_020ff474};
const s32 gCurtainStartXs[2] = {-0x40, 0x140};
u16 gPatternPieceCounts[20] = {4, 16, 48, 80, 100, 48, 80, 100, 100, 8, 80, 80, 100, 80, 100, 90, 100, 110, 90, 110};

static inline BOOL func_ov128_020d5e14_inline() {
    return data_020887fc != 8 || data_02088814 == 0;
}

UnkStruct_020d5a10 *func_ov128_020d937c(void) {
    return new UnkStruct_020d5a10();
}

s32 UnkStruct_020d5a10::TryInitOnCreate() {
    void *v1 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI1_NCG_BIN);
    if (v1 == NULL) {
        return FALSE;
    }
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1218;
    func_02067258(v1, G2_GetBG3CharPtr());
    void *v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI1_NCL_BIN);
    GX_LoadBGPltt(v2, 96, 416);
    FreeBlockIfNotNull(v2);
    v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI1_NSC_BIN);
    GX_LoadBG3Scr(v2, 0, 2048);
    FreeBlockIfNotNull(v2);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1410;
    v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI2_NCG_BIN);
    func_02067258(v2, BG2_CHAR_U8() + 16384);
    FreeBlockIfNotNull(v2);
    v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI2_NCL_BIN);
    GX_LoadBGPltt(v2, 64, 32);
    FreeBlockIfNotNull(v2);
    MIi_CpuClear16(0x23e1, G2_GetBG2ScrPtr(), 2048);
    void *v3 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_LUIGI_NCG_BIN);
    void *v4 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_LUIGI_NCL_BIN);
    func_02067258(v3, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(v4, 0, 256);
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI2_NCG_BIN);
    func_02067258(v2, SUB_BG2_CHAR_U8() + 16384);
    FreeBlockIfNotNull(v2);
    v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI2_NCL_BIN);
    GXS_LoadBGPltt(v2, 480, 32);
    FreeBlockIfNotNull(v2);
    v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI2_NSC_BIN);
    GXS_LoadBG2Scr(v2, 0, 2048);
    FreeBlockIfNotNull(v2);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT &= ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    v2 = LoadFileToHeapAndStoreCache(FILE_MG_LUIGI_D_2D_MG_BG_LUIGI2_BLACK_NSC_BIN);
    MIi_CpuClear16(0xf3e1, G2S_GetBG3ScrPtr(), 2048);
    FreeBlockIfNotNull(v2);
    func_02067258(v3, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(v4, 0, 256);
    FreeBlockIfNotNull(v3);
    FreeBlockIfNotNull(v4);
    mUnk_26ac_e.mUnk_c64 = 0;
    ResetRoundState();
    mUnk_26ac_e.mPatternIndex = 255;
    RefreshPatternIndex();
    mUnk_26ac_e.mState = 0;
    FreeBlockIfNotNull(v1);
    SetScreenGap(48);
    mUnk_26ac_e.mSecondsRemaining = 10;
    OpenButton(14, 128, 168, 1, -1, 16);
    gValueTableKindX = 128;
    gValueTableKindY = -28;
    mTallyCount = 0;
    return TRUE;
}

s32 UnkStruct_020d5a10::AdvanceOnExecute() {
    (this->*gFindStateAdvanceFuncs[mUnk_26ac_e.mState])();
    return TRUE;
}

s32 UnkStruct_020d5a10::DrawObject() {
    DrawTally(224, 20, 1);
    DrawCurtains();
    DrawCorrectPopup();
    DrawPenaltyPopups();
    DrawTargetKind();
    DrawSecondsRemaining();
    DrawPieces();
    return TRUE;
}

void UnkStruct_020d5a10::ResetForStartCode(s32 a) {
    if (mUnk_26ac_e.mIsCorrect != 0) {
        mUnk_26ac_e.mUnk_c64++;
        mRoundIndex++;
        if ((u32) mRoundIndex > 0x270e) {
            mRoundIndex = 0x270e;
        }
    }
    if (a == 18) {
        mUnk_26ac_e.mSecondsRemaining = 10;
        mRoundIndex = 0;
        if ((u32) mRoundIndex > 0x270e) {
            mRoundIndex = 0x270e;
        }
        if (gLiveObject != NULL) {
            gLiveObject->mTallyCount = 0;
        }
        SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTallyCount : 0);
    }
    RemoveButtonsOfKind(47);
    ResetRoundState();
    RefreshPatternIndex();
    mUnk_26ac_e.mState = 0;
    data_0208b594 |= 4;
    data_0208b590 &= ~4;
    OpenButton(14, 128, 168, 1, -1, 16);
}

void UnkStruct_020d5a10::StartCurtainsAndRefreshTarget() {
    mUnk_26ac_e.mIsTargetKindShown = 0;
    StartCurtains();
    mUnk_26ac_e.mState = 1;
    RefreshTargetKindAndTiles();
}

void UnkStruct_020d5a10::PlacePiecesAndAdvanceCurtains() {
    for (s32 v1 = 0; v1 < 8; v1++) {
        PlaceNextPiece();
    }
    if (!AdvanceCurtains()) {
        return;
    }
    if (mUnk_26ac_e.mIsLayoutReady != 0) {
        mUnk_26ac_e.mState = 2;
        mUnk_26ac_e.mUnk_c65 = 0;
    }
}

void UnkStruct_020d5a10::AdvanceSecondsPiecesTouchAndPopups() {
    AdvanceSecondsRemaining();
    if (mUnk_26ac_e.mState == 3) {
        return;
    }
    AdvancePieces();
    AdvancePieceTouch();
    AdvancePenaltyPopups();
}

void UnkStruct_020d5a10::AdvanceResultState() {
    AdvanceCircleWindow();
    if (mUnk_26ac_e.mIsCircleWindowEnabled == 0) {
        return;
    }
    AdvancePenaltyPopups();
    AdvanceCorrectPopup();
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 120; v2++) {
        if (mUnk_26ac_e.mIsActive[v2] != 0 && mUnk_26ac_e.mPieceState[v2] == 9) {
            v1++;
            (this->*gFindPieceStateAdvanceFuncs[mUnk_26ac_e.mPieceState[v2]])(v2);
        }
    }
    if (v1 != 0) {
        return;
    }
    for (s32 v3 = 0; v3 < 120; v3++) {
        if (mUnk_26ac_e.mIsVisible[v3] == 1) {
            mUnk_26ac_e.mIsVisible[v3] = 0;
        }
    }
    if (mUnk_26ac_e.mResultTimer == 0) {
        return;
    }
    mUnk_26ac_e.mIsTargetKindShown = 1;
    mUnk_26ac_e.mResultTimer--;
    if ((s16) mUnk_26ac_e.mResultTimer > 0) {
        return;
    }
    mUnk_26ac_e.mResultTimer = 0;
    mUnk_26ac_e.mIsTargetKindShown = 0;
    if (mUnk_26ac_e.mIsCorrect != 0) {
        s32 v4 = mRoundIndex;
        while (v4 >= 5) {
            v4 -= 5;
        }
        if (v4 != 4) {
            ResetForStartCode(-1);
        } else {
            StartStateAndClearRevealIfLive(1);
        }
    } else {
        StartStateAndClearRevealIfLive(18);
    }
    mIsEntryEnabled = 0;
}

void UnkStruct_020d5a10::ResetRoundState() {
    s32 v2;
    s32 v1;
    s32 a;
    s32 b;
    s32 c;
    for (v1 = 0; v1 < 120; v1++) {
        mUnk_26ac_e.mPosX[v1] = 0;
        mUnk_26ac_e.mPosY[v1] = 0;
        mUnk_26ac_e.mVelocityX[v1] = 0;
        mUnk_26ac_e.mVelocityY[v1] = 0;
        mUnk_26ac_e.mPieceState[v1] = 0;
        mUnk_26ac_e.mIsActive[v1] = 0;
        mUnk_26ac_e.mKind[v1] = 0;
        mUnk_26ac_e.mBlinkTimer[v1] = 0;
        mUnk_26ac_e.mAngleOrStep[v1] = 0;
        mUnk_26ac_e.mIsVisible[v1] = 0;
    }

    for (v2 = 0; v2 < 16; v2++) {
        mPenaltyPopups[v2].mPosX = 0;
        mPenaltyPopups[v2].mPosY = 0;
        mPenaltyPopups[v2].mTimer = 0;
        mPenaltyPopups[v2].mIsActive = 0;
        mPenaltyPopups[v2].mIsVisible = 0;
    }

    for (c = 0; c < 2; c++) {
        mCurtains[c].mIsActive = 0;
        mCurtains[c].mIsVisible = 0;
    }

    mCorrectPopup.mIsActive = 0;
    mCorrectPopup.mIsVisible = 0;
    mCircleWindow[0].mIsActive = 0;
    mCircleCenterX = 0;
    mCircleCenterY = 0;
    mCircleWindow[0].mState = 0;
    mCircleWindow[0].mRadius = 0;
    for (a = 0; a < 13; a++) {
        for (b = 0; b < 9; b++) {
            mUnk_26ac_e.mIsCellTaken[a][b] = 0;
        }
    }

    mUnk_26ac_e.mIsTargetKindShown = 0;
    mUnk_26ac_e.mTargetX = 128;
    mUnk_26ac_e.mTargetY = 96;
    mUnk_26ac_e.mResultTimer = 0;
    mUnk_26ac_e.mTargetNumberOrPlacedCount = 0;
    mUnk_26ac_e.mUnk_c65 = 1;
    mUnk_26ac_e.mIsCorrect = 0;
    mUnk_26ac_e.mIsLayoutReady = 0;
    mUnk_26ac_e.mIsCircleWindowEnabled = 0;
}

void UnkStruct_020d5a10::RefreshPatternIndex() {
    mUnk_26ac_e.mPrevPatternIndex = mUnk_26ac_e.mPatternIndex;
    s32 v1 = mRoundIndex;
    if (v1 >= 20) {
        s32 v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 10 >> 15;
        if (v2 + 10 == mUnk_26ac_e.mPrevPatternIndex) {
            v2 += ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 9 >> 15) + 1;
            if (v2 >= 10) {
                v2 -= 10;
            }
        }
        v1 = v2 + 10;
    }
    mUnk_26ac_e.mPatternIndex = v1;
}

void UnkStruct_020d5a10::RefreshTargetKindAndTiles() {
    s32 v1 = 0;
    if (mUnk_26ac_e.mSecondsRemaining >= 20) {
        v1 = 20;
    } else if (mUnk_26ac_e.mSecondsRemaining >= 10) {
        v1 = 10;
    }
    mUnk_26ac_e.mTargetKind =
        gTargetKindTable[v1 + ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 10 >> 15)];
    u16 v2 = mUnk_26ac_e.mPatternIndex;
    if (v2 == 9) {
        mUnk_26ac_e.mTargetKind = 1;
    }
    if (v2 == 14 || v2 == 16 || v2 == 17 || v2 == 19) {
        if (mUnk_26ac_e.mTargetKind == 3) {
            mUnk_26ac_e.mTargetKind = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 3 >> 15;
        }
    }
    for (s32 v5 = 0; v5 < 8; v5++) {
        u16 *v6 = BG3_SCR_U16() + 236 + v5 * 32;
        u16 v7 = data_ov128_020ff48c[mUnk_26ac_e.mTargetKind] + v5 * 32;
        for (s32 v8 = 0; v8 < 8; v8++) {
            MIi_CpuClear16(BG3_SCR_U16()[v7], v6, 2);
            v7++;
            v6++;
        }
    }
}

void UnkStruct_020d5a10::PlaceNextPiece() {
    if (mUnk_26ac_e.mIsLayoutReady != 0) {
        return;
    }
    u16 v1 = mUnk_26ac_e.mPatternIndex;
    if (gLayoutStyles[v1] != 0) {
        PlacePiecesInFixedLayout();
        return;
    }
    s32 v3;
    u16 v2 = gPatternPieceCounts[v1];
    v3 = mUnk_26ac_e.mTargetNumberOrPlacedCount;
    u32 first = AdvanceRandomState(&gTickSeededRandomState.mStateWord);
    mUnk_26ac_e.mKind[v3] = (first >> 16 & 0x7fff) * 4 >> 15;
    if (mUnk_26ac_e.mTargetKind == mUnk_26ac_e.mKind[v3]) {
        mUnk_26ac_e.mKind[v3] +=
            ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 3 >> 15) + 1;
        mUnk_26ac_e.mKind[v3] &= 3;
    }
    s32 v5;
    s32 v6;
    if (v3 == 0) {
        do {
            v5 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 13 >> 15;
            v6 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 9 >> 15;
        } while (v5 >= 6 && v5 <= 10 && v6 >= 4 && v6 <= 8);
        s32 v7;
        s32 v8;
        v7 = v8 = -2;
        v7 += (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 5 >> 15;
        v8 += (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 5 >> 15;
        if (gTargetFirstFlags[v1] != 0) {
            mUnk_26ac_e.mPosX[0] = (v5 * 20 + (v7 + 8)) << 12;
            mUnk_26ac_e.mPosY[0] = (v6 * 20 + (v8 + 16)) << 12;
            mUnk_26ac_e.mIsActive[0] = 1;
            mUnk_26ac_e.mPieceState[0] = 0;
            mUnk_26ac_e.mKind[0] = mUnk_26ac_e.mTargetKind;
            mUnk_26ac_e.mIsCellTaken[v5][v6] = 1;
            mUnk_26ac_e.mTargetNumberOrPlacedCount++;
            return;
        }
        s32 v9 = v2 - 1;
        mUnk_26ac_e.mPosX[v9] = (v5 * 20 + 8) << 12;
        mUnk_26ac_e.mPosY[v9] = (v6 * 20 + 16) << 12;
        mUnk_26ac_e.mIsActive[v9] = 1;
        mUnk_26ac_e.mPieceState[v9] = 0;
        mUnk_26ac_e.mKind[v9] = mUnk_26ac_e.mTargetKind;
        mUnk_26ac_e.mIsCellTaken[v5][v6] = 1;
    }
    s32 v10 = 0;
    for (;;) {
        if (v10 >= 100) {
            v5++;
            if (v5 >= 12) {
                v6++;
                v5 = 0;
                if (v6 >= 11) {
                    v6 = 0;
                }
            }
        } else {
            v5 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 13 >> 15;
            v6 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 9 >> 15;
        }
        if (mUnk_26ac_e.mIsCellTaken[v5][v6] == 0) {
            s32 v7;
            s32 v8;
            v7 = v8 = -2;
            v7 += (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 5 >> 15;
            v8 += (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 5 >> 15;
            mUnk_26ac_e.mPosX[v3] = (v5 * 20 + (v7 + 8)) << 12;
            mUnk_26ac_e.mPosY[v3] = (v6 * 20 + (v8 + 16)) << 12;
            mUnk_26ac_e.mIsCellTaken[v5][v6] = 1;
            break;
        }
        v10++;
    }
    mUnk_26ac_e.mIsActive[v3] = 1;
    mUnk_26ac_e.mPieceState[v3] = 0;
    mUnk_26ac_e.mTargetNumberOrPlacedCount++;
    s32 v12;
    if (gTargetFirstFlags[v1] != 0) {
        v12 = v2;
    } else {
        v12 = v2 - 1;
    }
    if (mUnk_26ac_e.mTargetNumberOrPlacedCount >= v12) {
        if (v1 == 14 || v1 == 16 || v1 == 17 || v1 == 19) {
            mUnk_26ac_e.mPosX[v3] = mUnk_26ac_e.mPosX[v2 - 1];
            mUnk_26ac_e.mPosY[v3] = mUnk_26ac_e.mPosY[v2 - 1] - 0x14000;
        }
        mUnk_26ac_e.mIsLayoutReady = 1;
        if (gTargetFirstFlags[v1] != 0) {
            mUnk_26ac_e.mTargetNumberOrPlacedCount = 1;
        } else {
            mUnk_26ac_e.mTargetNumberOrPlacedCount = v2;
        }
    }
    if (mUnk_26ac_e.mIsLayoutReady == 0) {
        return;
    }
    mUnk_26ac_e.mKindAngles[0] = ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15)
                                 << 12;
    mUnk_26ac_e.mKindAngles[1] = ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15)
                                 << 12;
    mUnk_26ac_e.mKindAngles[2] = ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15)
                                 << 12;
    mUnk_26ac_e.mKindAngles[3] = ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15)
                                 << 12;
}

void UnkStruct_020d5a10::PlacePiecesInFixedLayout() {
    u8 v1 = gLayoutStyles[mUnk_26ac_e.mPatternIndex];
    if (v1 == 1) {
        s32 v2 = 0;
        s32 v3 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 4 >> 15;
        mUnk_26ac_e.mTargetNumberOrPlacedCount =
            (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 4 >> 15;
        for (s32 v4 = 0; v4 < 2; v4++) {
            for (s32 v6 = 0; v6 < 2; v6++) {
                mUnk_26ac_e.mPosX[v2] = (0x70 + v6 * 32) << 12;
                mUnk_26ac_e.mPosY[v2] = (0x50 + v4 * 32) << 12;
                mUnk_26ac_e.mIsActive[v2] = 1;
                mUnk_26ac_e.mPieceState[v2] = 0;
                mUnk_26ac_e.mKind[v2] = (v3 + v2) & 3;
                if (mUnk_26ac_e.mTargetKind == mUnk_26ac_e.mKind[v2]) {
                    mUnk_26ac_e.mTargetNumberOrPlacedCount = v2 + 1;
                }
                v2++;
            }
        }
    } else if (v1 == 2) {
        s32 v2 = 0;
        mUnk_26ac_e.mTargetNumberOrPlacedCount =
            ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15) + 1;
        for (s32 v5 = 0; v5 < 4; v5++) {
            for (s32 v6 = 0; v6 < 4; v6++) {
                mUnk_26ac_e.mPosX[v2] = (0x50 + v6 * 32) << 12;
                mUnk_26ac_e.mPosY[v2] = (0x30 + v5 * 32) << 12;
                mUnk_26ac_e.mIsActive[v2] = 1;
                mUnk_26ac_e.mPieceState[v2] = 0;
                u32 first = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 4 >> 15;
                mUnk_26ac_e.mKind[v2] = first;
                if (mUnk_26ac_e.mTargetKind == mUnk_26ac_e.mKind[v2]) {
                    u32 second = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff);
                    mUnk_26ac_e.mKind[v2] += (u8) (second * 3 >> 15) + 1;
                    mUnk_26ac_e.mKind[v2] &= 3;
                }
                if (v2 == mUnk_26ac_e.mTargetNumberOrPlacedCount - 1) {
                    mUnk_26ac_e.mKind[v2] = mUnk_26ac_e.mTargetKind;
                }
                v2++;
            }
        }
    } else if (v1 == 3) {
        s32 v2 = 0;
        mUnk_26ac_e.mTargetNumberOrPlacedCount =
            ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 48 >> 15) + 1;
        for (s32 v5 = 0; v5 < 6; v5++) {
            for (s32 v6 = 0; v6 < 8; v6++) {
                mUnk_26ac_e.mPosX[v2] = (0x10 + v6 * 32) << 12;
                mUnk_26ac_e.mPosY[v2] = (0x10 + v5 * 32) << 12;
                mUnk_26ac_e.mIsActive[v2] = 1;
                mUnk_26ac_e.mPieceState[v2] = 0;
                u32 first = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 4 >> 15;
                mUnk_26ac_e.mKind[v2] = first;
                if (mUnk_26ac_e.mTargetKind == mUnk_26ac_e.mKind[v2]) {
                    u32 second = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff);
                    mUnk_26ac_e.mKind[v2] += (u8) (second * 3 >> 15) + 1;
                    mUnk_26ac_e.mKind[v2] &= 3;
                }
                if (v2 == mUnk_26ac_e.mTargetNumberOrPlacedCount - 1) {
                    mUnk_26ac_e.mKind[v2] = mUnk_26ac_e.mTargetKind;
                }
                v2++;
            }
        }
    } else {
        s32 v2 = 0;
        mUnk_26ac_e.mTargetNumberOrPlacedCount =
            ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15) + 1;
        for (s32 v3 = 0; v3 < 8; v3++) {
            mUnk_26ac_e.mPosX[v2] = (0x10 + v3 * 32) << 12;
            mUnk_26ac_e.mPosY[v2] = -0x5000;
            mUnk_26ac_e.mIsActive[v2] = 1;
            mUnk_26ac_e.mPieceState[v2] = 0;
            u32 first = AdvanceRandomState(&gTickSeededRandomState.mStateWord);
            mUnk_26ac_e.mKind[v2] = (first >> 16 & 0x7fff) * 3 >> 15;
            if (mUnk_26ac_e.mTargetKind == mUnk_26ac_e.mKind[v2]) {
                u32 second = AdvanceRandomState(&gTickSeededRandomState.mStateWord);
                mUnk_26ac_e.mKind[v2] += (u8) (((second >> 16 & 0x7fff) * 2 >> 15) + 1);
                if (mUnk_26ac_e.mKind[v2] >= 3) {
                    mUnk_26ac_e.mKind[v2] = 0;
                }
            }
            if (v2 == mUnk_26ac_e.mTargetNumberOrPlacedCount - 1) {
                mUnk_26ac_e.mKind[v2] = mUnk_26ac_e.mTargetKind;
            }
            v2++;
        }
    }
    for (s32 v9 = 0; v9 < 8; v9++) {
        mUnk_26ac_e.mColumnDirections[v9] =
            (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
    }
    for (s32 v9 = 0; v9 < 6; v9++) {
        mUnk_26ac_e.mRowDirections[v9] =
            (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
    }
    mUnk_26ac_e.mIsLayoutReady++;
}

void UnkStruct_020d5a10::AdvancePieceTouch() {
    s32 v1 = data_0208b4c4;
    s32 v2 = 0;
    if (data_0208b4c8[v1].mDown != 0) {
        if (data_0208b4c8[v1].mDownChanged != 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    s32 v3 = data_0208b4c8[v1].mX - (mUnk_26ac_e.mPosX[mUnk_26ac_e.mTargetNumberOrPlacedCount - 1] >> 12);
    s32 v4 = data_0208b4c8[v1].mY - (mUnk_26ac_e.mPosY[mUnk_26ac_e.mTargetNumberOrPlacedCount - 1] >> 12);
    if (v3 <= 16 && v3 >= -16 && v4 <= 16 && v4 >= -16) {
        StartResult(1);
        StartCorrectPopup(mUnk_26ac_e.mTargetNumberOrPlacedCount - 1);
        s32 v5 = 0;
        if (mRoundIndex >= 10) {
            v5 = 2;
        } else if (mRoundIndex >= 5) {
            v5 = 1;
        }
        StartSound(NCS_SE_SYS_CORRECT_CHIME);
        StartSound(gCorrectSoundIdsByTier[v5] + mUnk_26ac_e.mTargetKind * 8);
        return;
    }
    for (s32 v6 = 0; v6 < 120; v6++) {
        if (mUnk_26ac_e.mIsActive[v6] == 1 && mUnk_26ac_e.mPieceState[v6] != 9) {
            s32 v7 = data_0208b4c8[v1].mX - (mUnk_26ac_e.mPosX[v6] >> 12);
            s32 v8 = data_0208b4c8[v1].mY - (mUnk_26ac_e.mPosY[v6] >> 12);
            if (v7 <= 16 && v7 >= -16 && v8 <= 16 && v8 >= -16) {
                AddPenaltyPopup(v6);
                mUnk_26ac_e.mIsCorrect = 0;
                mUnk_26ac_e.mPieceState[v6] = 9;
                mUnk_26ac_e.mBlinkTimer[v6] = 64;
                if (mUnk_26ac_e.mSecondsRemaining == 0) {
                    return;
                }
                s32 v9 = ((mUnk_26ac_e.mPosX[mUnk_26ac_e.mTargetNumberOrPlacedCount - 1] >> 12) - 128) * 48 >> 7;
                if (v9 >= 48) {
                    v9 = 48;
                }
                if (v9 <= -48) {
                    v9 = -48;
                }
                StartSoundSeqArcAndSetTrackPan(1, mUnk_26ac_e.mTargetKind * 8 + 78, 0xffff, v9);
                StartSound(NCS_SE_SYS_BUZZER);
                return;
            }
        }
    }
}

void UnkStruct_020d5a10::StartResult(s32 isCorrect) {
    mUnk_26ac_e.mTargetX = mUnk_26ac_e.mPosX[mUnk_26ac_e.mTargetNumberOrPlacedCount - 1] >> 12;
    mUnk_26ac_e.mTargetY = mUnk_26ac_e.mPosY[mUnk_26ac_e.mTargetNumberOrPlacedCount - 1] >> 12;
    mUnk_26ac_e.mIsTargetKindShown = 96;
    mUnk_26ac_e.mState = 3;
    mUnk_26ac_e.mResultTimer = 200;
    s32 v1 = mRoundIndex;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 4) {
        mUnk_26ac_e.mResultTimer += 8;
    }
    if (isCorrect == 0) {
        mUnk_26ac_e.mResultTimer = 128;
    }
    mUnk_26ac_e.mIsCorrect = isCorrect;
    StartCircleWindow();
}

void UnkStruct_020d5a10::AdvancePieces() {
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_26ac_e.mIsActive[v1] != 0) {
            (this->*gFindPieceStateAdvanceFuncs[mUnk_26ac_e.mPieceState[v1]])(v1);
        }
    }
}

void UnkStruct_020d5a10::EnterMovementByPattern(s32 a) {
    u16 v1 = mUnk_26ac_e.mPatternIndex;
    mUnk_26ac_e.mIsVisible[a] = 1;
    mUnk_26ac_e.mIsStarted[a] = 0;
    mUnk_26ac_e.mPieceState[a] = gPatternPieceStates[v1] + 1;
}

void UnkStruct_020d5a10::ClearPieceVelocity(s32 a) {
    mUnk_26ac_e.mVelocityX[a] = 0;
    mUnk_26ac_e.mVelocityY[a] = 0;
}

void UnkStruct_020d5a10::WrapPiecePosition(s32 pieceIndex) {
    s32 v1 = mUnk_26ac_e.mPosX[pieceIndex] >> 12;
    s32 v2 = mUnk_26ac_e.mPosY[pieceIndex] >> 12;
    if (v1 > 272) {
        mUnk_26ac_e.mPosX[pieceIndex] = -0x10000;
    }
    if (v1 < -16) {
        mUnk_26ac_e.mPosX[pieceIndex] = 0x110000;
    }
    if (v2 > 208) {
        mUnk_26ac_e.mPosY[pieceIndex] = -0x10000;
    }
    if (v2 < -16) {
        mUnk_26ac_e.mPosY[pieceIndex] = 0xd0000;
    }
}

void UnkStruct_020d5a10::AdvanceMoveAtFixedAngle(s32 pieceIndex) {
    if (mUnk_26ac_e.mIsStarted[pieceIndex] == 0) {
        mUnk_26ac_e.mAngleOrStep[pieceIndex] = 0x6000;
        mUnk_26ac_e.mIsStarted[pieceIndex]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mAngleOrStep[pieceIndex] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * gFixedAngleSpeeds[mUnk_26ac_e.mKind[pieceIndex]] + 0x800) >> 12);
    mUnk_26ac_e.mPosX[pieceIndex] += v2;
    s32 v3 = mUnk_26ac_e.mAngleOrStep[pieceIndex] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * gFixedAngleSpeeds[mUnk_26ac_e.mKind[pieceIndex]] + 0x800) >> 12);
    mUnk_26ac_e.mPosY[pieceIndex] += v4;
    WrapPiecePosition(pieceIndex);
}

void UnkStruct_020d5a10::AdvanceMoveAtKindAngle(s32 a) {
    if (mUnk_26ac_e.mIsStarted[a] == 0) {
        mUnk_26ac_e.mAngleOrStep[a] = mUnk_26ac_e.mKindAngles[mUnk_26ac_e.mKind[a]];
        mUnk_26ac_e.mIsStarted[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * gKindAngleSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosX[a] += v2;
    s32 v3 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * gKindAngleSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosY[a] += v4;
    WrapPiecePosition(a);
}

void UnkStruct_020d5a10::AdvanceMoveVertical(s32 a) {
    if (mUnk_26ac_e.mIsStarted[a] == 0) {
        mUnk_26ac_e.mIsStarted[a]++;
        if (mUnk_26ac_e.mColumnDirections[a & 7] != 0) {
            mUnk_26ac_e.mAngleOrStep[a] = 0x4000;
        } else {
            mUnk_26ac_e.mAngleOrStep[a] = 0xc000;
        }
        return;
    }
    s32 v1 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * gVerticalSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosX[a] += v2;
    s32 v3 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * gVerticalSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosY[a] += v4;
    WrapPiecePosition(a);
}

void UnkStruct_020d5a10::AdvanceMoveHorizontal(s32 a) {
    if (mUnk_26ac_e.mIsStarted[a] == 0) {
        mUnk_26ac_e.mIsStarted[a]++;
        s32 v1 = a;
        s32 v2 = 0;
        while (v1 >= 8) {
            v1 -= 8;
            v2++;
        }
        if (mUnk_26ac_e.mRowDirections[v2] != 0) {
            mUnk_26ac_e.mAngleOrStep[a] = 0x8000;
        } else {
            mUnk_26ac_e.mAngleOrStep[a] = 0;
        }
        return;
    }
    s32 v3 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2 + 1] * gHorizontalSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosX[a] += v4;
    s32 v5 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v6 = (s32) (((s64) data_02080304[v5 * 2] * gHorizontalSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosY[a] += v6;
    WrapPiecePosition(a);
}

void UnkStruct_020d5a10::AdvanceMoveAtRandomAngle(s32 a) {
    if (mUnk_26ac_e.mIsStarted[a] == 0) {
        mUnk_26ac_e.mAngleOrStep[a] =
            ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_26ac_e.mIsStarted[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * gRandomAngleSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosX[a] += v2;
    s32 v3 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * gRandomAngleSpeeds[mUnk_26ac_e.mKind[a]] + 0x800) >> 12);
    mUnk_26ac_e.mPosY[a] += v4;
    WrapPiecePosition(a);
}

void UnkStruct_020d5a10::AdvanceMoveSideToSide(s32 a) {
    if (mUnk_26ac_e.mIsStarted[a] == 0) {
        mUnk_26ac_e.mAngleOrStep[a] = 0;
        mUnk_26ac_e.mIsStarted[a]++;
        if (mUnk_26ac_e.mKind[a] == 0) {
            mUnk_26ac_e.mVelocityX[a] = gSideVelocityLimits[mUnk_26ac_e.mKind[a]];
        } else {
            mUnk_26ac_e.mVelocityX[a] = -gSideVelocityLimits[mUnk_26ac_e.mKind[a]];
        }
        mUnk_26ac_e.mVelocityY[a] = gSideStartVelocitiesY[mUnk_26ac_e.mKind[a]];
        return;
    }
    mUnk_26ac_e.mPosX[a] += mUnk_26ac_e.mVelocityX[a];
    mUnk_26ac_e.mPosY[a] += mUnk_26ac_e.mVelocityY[a];
    if (mUnk_26ac_e.mAngleOrStep[a] == 0) {
        if (mUnk_26ac_e.mVelocityX[a] > 0) {
            mUnk_26ac_e.mVelocityX[a] -= gSideVelocityChanges[mUnk_26ac_e.mKind[a]];
            if (mUnk_26ac_e.mVelocityX[a] <= 0) {
                mUnk_26ac_e.mVelocityX[a] = 0;
                mUnk_26ac_e.mAngleOrStep[a] = 2;
            }
        } else if (mUnk_26ac_e.mVelocityX[a] < 0) {
            mUnk_26ac_e.mVelocityX[a] += gSideVelocityChanges[mUnk_26ac_e.mKind[a]];
            if (mUnk_26ac_e.mVelocityX[a] >= 0) {
                mUnk_26ac_e.mVelocityX[a] = 0;
                mUnk_26ac_e.mAngleOrStep[a] = 1;
            }
        }
    } else if (mUnk_26ac_e.mAngleOrStep[a] == 1) {
        mUnk_26ac_e.mVelocityX[a] += gSideVelocityChanges[mUnk_26ac_e.mKind[a]];
        if (mUnk_26ac_e.mVelocityX[a] >= gSideVelocityLimits[mUnk_26ac_e.mKind[a]]) {
            mUnk_26ac_e.mAngleOrStep[a] = 0;
        }
    } else {
        mUnk_26ac_e.mVelocityX[a] -= gSideVelocityChanges[mUnk_26ac_e.mKind[a]];
        if (mUnk_26ac_e.mVelocityX[a] <= -gSideVelocityLimits[mUnk_26ac_e.mKind[a]]) {
            mUnk_26ac_e.mAngleOrStep[a] = 0;
        }
    }
    WrapPiecePosition(a);
}

void UnkStruct_020d5a10::AdvanceMoveAndReflect(s32 a) {
    s16 b;
    if (mUnk_26ac_e.mIsStarted[a] == 0) {
        mUnk_26ac_e.mAngleOrStep[a] =
            (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15 << 12;
        mUnk_26ac_e.mIsStarted[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mAngleOrStep[a] >> 4;
    mUnk_26ac_e.mPosX[a] +=
        (s32) ((s64) data_02080304[v1 * 2 + 1] * gReflectSpeeds[mUnk_26ac_e.mKind[a]] + 0x800 >> 12);
    b = data_02080304[(mUnk_26ac_e.mAngleOrStep[a] >> 4) * 2];
    mUnk_26ac_e.mPosY[a] += (s32) ((s64) b * gReflectSpeeds[mUnk_26ac_e.mKind[a]] + 0x800 >> 12);
    s32 v2 = mUnk_26ac_e.mPosX[a] >> 12;
    s32 v3 = mUnk_26ac_e.mPosY[a] >> 12;
    if (v2 > 248) {
        mUnk_26ac_e.mAngleOrStep[a] = 0x8000 - mUnk_26ac_e.mAngleOrStep[a];
        mUnk_26ac_e.mPosX[a] = 0xf8000;
    } else if (v2 < 8) {
        mUnk_26ac_e.mAngleOrStep[a] = 0x8000 - mUnk_26ac_e.mAngleOrStep[a];
        mUnk_26ac_e.mPosX[a] = 0x8000;
    }
    if (v3 > 184) {
        mUnk_26ac_e.mAngleOrStep[a] = -mUnk_26ac_e.mAngleOrStep[a];
        mUnk_26ac_e.mPosY[a] = 0xb8000;
    } else if (v3 < 8) {
        mUnk_26ac_e.mAngleOrStep[a] = -mUnk_26ac_e.mAngleOrStep[a];
        mUnk_26ac_e.mPosY[a] = 0x8000;
    }
}

void UnkStruct_020d5a10::AdvancePieceBlink(s32 a) {
    mUnk_26ac_e.mBlinkTimer[a]--;
    if ((s16) mUnk_26ac_e.mBlinkTimer[a] < 0) {
        mUnk_26ac_e.mBlinkTimer[a] = 0;
    }
    if ((mUnk_26ac_e.mBlinkTimer[a] >> 2 & 1) != 0) {
        mUnk_26ac_e.mIsVisible[a] = 0;
    } else {
        mUnk_26ac_e.mIsVisible[a] = 1;
    }
    if (mUnk_26ac_e.mBlinkTimer[a] != 0) {
        return;
    }
    mUnk_26ac_e.mPieceState[a] = 0;
    mUnk_26ac_e.mIsVisible[a] = 1;
}

void UnkStruct_020d5a10::DrawTargetKind() {
    if (mUnk_26ac_e.mIsTargetKindShown == 0) {
        return;
    }
    DrawMatrixEntryOnLowerAsIs(data_ov127_020b4974[mUnk_26ac_e.mTargetKind], mUnk_26ac_e.mTargetX, mUnk_26ac_e.mTargetY,
                               0);
}

void UnkStruct_020d5a10::AddPenaltyPopup(s32 pieceIndex) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mPenaltyPopups[v1].mIsActive == 0) {
            mPenaltyPopups[v1].mIsActive = 1;
            mPenaltyPopups[v1].mIsVisible = 1;
            mPenaltyPopups[v1].mTimer = 16;
            mPenaltyPopups[v1].mPosX = mUnk_26ac_e.mPosX[pieceIndex];
            mPenaltyPopups[v1].mPosY = mUnk_26ac_e.mPosY[pieceIndex];
            mPenaltyPopups[v1].mVelocityY = 0x1100;
            mPenaltyPopups[v1].mStep = 0;
            mUnk_26ac_e.mSecondsRemaining -= 10;
            if ((s16) mUnk_26ac_e.mSecondsRemaining < 0) {
                mUnk_26ac_e.mSecondsRemaining = 0;
            }
            return;
        }
    }
}

void UnkStruct_020d5a10::AdvancePenaltyPopups() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mPenaltyPopups[v1].mIsActive != 0) {
            if (mPenaltyPopups[v1].mStep == 0) {
                if (mPenaltyPopups[v1].mTimer != 0) {
                    mPenaltyPopups[v1].mTimer--;
                    if ((s16) mPenaltyPopups[v1].mTimer < 0) {
                        mPenaltyPopups[v1].mTimer = 0;
                    }
                    mPenaltyPopups[v1].mPosY += mPenaltyPopups[v1].mVelocityY;
                    mPenaltyPopups[v1].mVelocityY += 0x100;
                } else {
                    mPenaltyPopups[v1].mTimer = 64;
                    mPenaltyPopups[v1].mStep++;
                }
            } else if (mPenaltyPopups[v1].mTimer != 0) {
                mPenaltyPopups[v1].mTimer--;
                if ((s16) mPenaltyPopups[v1].mTimer < 0) {
                    mPenaltyPopups[v1].mTimer = 0;
                }
            } else {
                mPenaltyPopups[v1].mTimer = 0;
                mPenaltyPopups[v1].mIsActive = 0;
                mPenaltyPopups[v1].mIsVisible = 0;
            }
        }
    }
}

void UnkStruct_020d5a10::DrawPenaltyPopups() {
    void *v1 = 0;
    void *v2 = 0;
    void *v3 = 0;
    for (s32 v4 = 0; v4 < 16; v4++) {
        if (mPenaltyPopups[v4].mIsVisible != 0) {
            s32 v5 = mPenaltyPopups[v4].mPosX >> 12;
            s32 v6 = mPenaltyPopups[v4].mPosY >> 12;
            if (v5 <= 16) {
                v5 = 16;
            }
            if (v5 >= 224) {
                v5 = 224;
            }
            if (v6 <= 8) {
                v6 = 8;
            }
            if (v6 >= 184) {
                v6 = 184;
            }
            DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[11], v5 - 16, v6, v1);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[41], v5, v6, v2);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[40], v5 + 16, v6, v3);
        }
    }
}

void UnkStruct_020d5a10::DrawPieces() {
    if (mUnk_26ac_e.mState == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_26ac_e.mIsVisible[v1] == 1) {
            DrawEntriesOnLower(data_ov127_020b4974[mUnk_26ac_e.mKind[v1]], mUnk_26ac_e.mPosX[v1] >> 12,
                               mUnk_26ac_e.mPosY[v1] >> 12, -1, 0);
        }
    }
}

void UnkStruct_020d5a10::AdvanceSecondsRemaining() {
    if (mUnk_26ac_e.mSecondsRemaining != 0) {
        mUnk_26ac_e.mSecondFrames++;
        if (mUnk_26ac_e.mSecondFrames < 60) {
            return;
        }
        mUnk_26ac_e.mSecondFrames = 0;
        mUnk_26ac_e.mSecondsRemaining--;
        if ((s16) mUnk_26ac_e.mSecondsRemaining <= 0) {
            mUnk_26ac_e.mSecondsRemaining = 0;
        }
        if (mUnk_26ac_e.mSecondsRemaining <= 2) {
            func_ov130_021232a8(NCS_SE_MGT_COUNT_TIMER_0);
        } else {
            func_ov130_021232a8(NCS_SE_MGT_COUNT_TIMER_1);
        }
    } else {
        func_ov130_021232a8(mUnk_26ac_e.mTargetKind * 8 + 79);
        StartSound(NCS_SE_SYS_BUZZER);
        StartResult(0);
    }
}

void UnkStruct_020d5a10::DrawSecondsRemaining() {
    if (mUnk_26ac_e.mState < 2) {
        return;
    }
    DrawMatrixEntryOnUpperAsIs(data_ov128_02100dec[3], 128, 16, 0);
    DrawNumberWithMatrix(128, 40, mUnk_26ac_e.mSecondsRemaining, 1, -1, 0x800, 0);
}

void UnkStruct_020d5a10::StartCurtains() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        mCurtains[v1].mIsActive = 1;
        mCurtains[v1].mState = 0;
        mCurtains[v1].mTimer = 0;
        mCurtains[v1].mMoveFrames = 0;
        mCurtains[v1].mIsVisible = 0;
        mCurtains[v1].mMoveStep = 0;
    }
}

BOOL UnkStruct_020d5a10::AdvanceCurtains() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mCurtains[v2].mIsActive != 0) {
            (this->*gFindCurtainStateAdvanceFuncs[mCurtains[v2].mState])(v2);
            v1++;
        }
    }
    return v1 == 0;
}

void UnkStruct_020d5a10::StartCurtainSlide(s32 curtainIndex) {
    if (mCurtains[curtainIndex].mTimer != 0) {
        mCurtains[curtainIndex].mTimer--;
        if ((s16) mCurtains[curtainIndex].mTimer < 0) {
            mCurtains[curtainIndex].mTimer = 0;
        }
        return;
    }
    u32 v2 = (reg_G2_WINOUT & ~0x3f00) | 0x1800;
    reg_G2_WINOUT = v2 | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
    mCurtains[curtainIndex].mPosX = gCurtainStartXs[curtainIndex] << 12;
    mCurtains[curtainIndex].mPosY = 0x60000;
    mCurtains[curtainIndex].mIsVisible = 1;
    mCurtains[curtainIndex].mState = 1;
    if (curtainIndex != 0) {
        mCurtains[curtainIndex].mVelocityX = -0x8000;
    } else {
        mCurtains[curtainIndex].mVelocityX = 0x8000;
    }
    s32 v1 = mRoundIndex;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 0) {
        mCurtains[curtainIndex].mState = 2;
        if (curtainIndex != 0) {
            mCurtains[curtainIndex].mVelocityX = -0x7000;
        } else {
            mCurtains[curtainIndex].mVelocityX = 0x7000;
        }
    }
    mCurtains[curtainIndex].mPlayingSoundId = 0;
}

void UnkStruct_020d5a10::AdvanceCurtainMoveStep(s32 curtainIndex) {
    (this->*gFindCurtainMoveStepAdvanceFuncs[mCurtains[curtainIndex].mMoveStep])(curtainIndex);
}

void UnkStruct_020d5a10::AdvanceCurtainToEdge(s32 a) {
    mCurtains[a].mPosX += mCurtains[a].mVelocityX;
    s32 v1 = mCurtains[a].mPosX >> 12;
    if (a == 0) {
        mCurtains[a].mVelocityX -= 0x100;
        if (v1 >= 320) {
            mCurtains[a].mPosX = 0x140000;
            mCurtains[a].mMoveStep++;
            mCurtains[a].mTimer = 16;
            mCurtains[a].mVelocityX = -0x6000;
        }
    } else {
        mCurtains[a].mVelocityX += 0x100;
        if (v1 <= -64) {
            mCurtains[a].mPosX = -0x40000;
            mCurtains[a].mMoveStep++;
            mCurtains[a].mTimer = 16;
            mCurtains[a].mVelocityX = 0x6000;
        }
    }
    if (a == 0) {
        mCurtains[a].mPlayingSoundId = StartOrRenewEntryId(mCurtains[a].mPlayingSoundId, 1, 0x147, 0);
    }
}

void UnkStruct_020d5a10::AdvanceCurtainBackToCenter(s32 a) {
    mCurtains[a].mMoveFrames++;
    if (mCurtains[a].mMoveFrames == 53) {
        func_ov130_021232a8(NCS_SE_MGS_SNR1);
    }
    if (a == 0 && mCurtains[a].mMoveFrames <= 53) {
        mCurtains[a].mPlayingSoundId = StartOrRenewEntryId(mCurtains[a].mPlayingSoundId, 1, 0x147, 0);
    }
    if (mCurtains[a].mTimer != 0) {
        mCurtains[a].mTimer--;
        if ((s16) mCurtains[a].mTimer < 0) {
            mCurtains[a].mTimer = 0;
        }
        return;
    }
    mCurtains[a].mPosX += mCurtains[a].mVelocityX;
    s32 v1 = mCurtains[a].mPosX >> 12;
    if (a == 0) {
        mCurtains[a].mVelocityX += 0x140;
        if (v1 > 128) {
            return;
        }
        mCurtains[a].mPosX = 0x80000;
        mCurtains[a].mIsActive = 0;
        mCurtains[a].mMoveStep = 0;
        RemoveButtonsOfKind(47);
        if (mBlinkCycles == 0) {
            mIsEntryEnabled = 1;
            mBlinkCycles = 1;
            mEntryBlinkFrames = 0;
        }
    } else {
        mCurtains[a].mVelocityX -= 0x140;
        if (v1 < 128) {
            return;
        }
        mCurtains[a].mPosX = 0x80000;
        mCurtains[a].mIsActive = 0;
        mCurtains[a].mMoveStep = 0;
        RemoveButtonsOfKind(47);
        if (mBlinkCycles == 0) {
            mIsEntryEnabled = 1;
            mBlinkCycles = 1;
            mEntryBlinkFrames = 0;
        }
    }
}

void UnkStruct_020d5a10::AdvanceCurtainToCenter(s32 a) {
    mCurtains[a].mPosX += mCurtains[a].mVelocityX;
    s32 v1 = mCurtains[a].mPosX >> 12;
    if (a == 0) {
        mCurtains[a].mVelocityX += 0x140;
        if (v1 >= 128 && mCurtains[a].mVelocityX > 0) {
            mCurtains[a].mPosX = 0x80000;
            mCurtains[a].mIsActive = 0;
            mCurtains[a].mMoveStep = 0;
            if (a == 0) {
                func_ov130_021232a8(NCS_SE_MGS_SNR1);
            }
            return;
        }
        if (a == 0) {
            mCurtains[a].mPlayingSoundId = StartOrRenewEntryId(mCurtains[a].mPlayingSoundId, 1, 0x147, 0);
        }
    } else {
        mCurtains[a].mVelocityX -= 0x140;
        if (v1 <= 128 && mCurtains[a].mVelocityX < 0) {
            mCurtains[a].mPosX = 0x80000;
            mCurtains[a].mIsActive = 0;
            mCurtains[a].mMoveStep = 0;
            if (a == 0) {
                func_ov130_021232a8(NCS_SE_MGS_SNR1);
            }
            return;
        }
        if (a == 0) {
            mCurtains[a].mPlayingSoundId = StartOrRenewEntryId(mCurtains[a].mPlayingSoundId, 1, 0x147, 0);
        }
    }
}

void UnkStruct_020d5a10::AdvanceCurtainToCenterTimed(s32 a) {
    mCurtains[a].mMoveFrames++;
    if (mCurtains[a].mMoveFrames == 26) {
        func_ov130_021232a8(NCS_SE_MGS_SNR1);
    }
    mCurtains[a].mPosX += mCurtains[a].mVelocityX;
    s32 v1 = mCurtains[a].mPosX >> 12;
    if (a == 0) {
        mCurtains[a].mVelocityX -= 0x140;
        if (v1 < 128) {
            return;
        }
        if (mCurtains[a].mVelocityX <= 0) {
            return;
        }
        mCurtains[a].mPosX = 0x80000;
        mCurtains[a].mIsActive = 0;
        mCurtains[a].mMoveStep = 0;
        RemoveButtonsOfKind(14);
    } else {
        mCurtains[a].mVelocityX += 0x140;
        if (v1 > 128) {
            return;
        }
        if (mCurtains[a].mVelocityX >= 0) {
            return;
        }
        mCurtains[a].mPosX = 0x80000;
        mCurtains[a].mIsActive = 0;
        mCurtains[a].mMoveStep = 0;
    }
}

void UnkStruct_020d5a10::DrawCurtains() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mCurtains[v1].mIsVisible != 0) {
            s32 v2 = mCurtains[v1].mPosX >> 12;
            s32 v3 = mCurtains[v1].mPosY >> 12;
            Unk02099f14B *v4 = *(Unk02099f14B **) &data_ov127_020b39f0;
            for (;;) {
                Unk02099f14A *v5 = (Unk02099f14A *) DrawScaledEntryOnUpper(v4, v2, v3, -1, 1, 0x1000, 0);
                if (v5 != 0) {
                    u32 v6 = (v5->mUnk_04 << 16) >> 28;
                    v5->mUnk_00 = (v5->mUnk_00 & ~0xc00) | 0x800;
                    *(u16 *) &v5->mUnk_04 = (*(u16 *) &v5->mUnk_04 & ~0xf000) | (v6 << 12);
                }
                if (v4->mUnk_06 == 0xffff) {
                    break;
                }
                v4++;
            }
        }
    }
}

void UnkStruct_020d5a10::StartCorrectPopup(s32 pieceIndex) {
    mCorrectPopup.mIsActive = 1;
    mCorrectPopup.mPosX = mUnk_26ac_e.mPosX[pieceIndex];
    mCorrectPopup.mPosY = mUnk_26ac_e.mPosY[pieceIndex];
    mCorrectPopup.mCounter = 16;
    mCorrectPopup.mStep = 0;
    mCorrectPopup.mIsVisible = 1;
    mCorrectPopup.mSecondsToGive = 5;
    mCorrectPopup.mVelocityY = -0xf00;
}

void UnkStruct_020d5a10::AdvanceCorrectPopup() {
    if (mCorrectPopup.mIsActive == 0) {
        return;
    }
    if (mCorrectPopup.mStep == 0) {
        mCorrectPopup.mPosY += mCorrectPopup.mVelocityY;
        mCorrectPopup.mVelocityY -= 0x100;
        if (mCorrectPopup.mCounter != 0) {
            mCorrectPopup.mCounter--;
            if ((s32) mCorrectPopup.mCounter < 0) {
                mCorrectPopup.mCounter = 0;
            }
        } else {
            mCorrectPopup.mCounter = 64;
            mCorrectPopup.mStep++;
        }
    } else if (mCorrectPopup.mStep == 1) {
        if (mCorrectPopup.mCounter != 0) {
            mCorrectPopup.mCounter--;
            if ((s32) mCorrectPopup.mCounter < 0) {
                mCorrectPopup.mCounter = 0;
            }
        } else {
            mCorrectPopup.mIsVisible = 0;
            mCorrectPopup.mStep++;
            ValueTableScene *v1 = gLiveObject;
            if (v1 != 0) {
                if (v1->mTallyCount < VALUE_TABLE_SCENE_TALLY_COUNT_MAX) {
                    v1->mTallyCount++;
                }
                if (v1->mTallyCount > v1->mHighestTallyCount) {
                    v1->mHighestTallyCount = v1->mTallyCount;
                }
            }
            SetLatestValueAndBeatBestIfLive(gLiveObject != 0 ? gLiveObject->mTallyCount : 0);
        }
    } else if (mCorrectPopup.mSecondsToGive != 0) {
        mCorrectPopup.mCounter++;
        if (mCorrectPopup.mCounter >= 4) {
            func_ov130_021232a8(NCS_SE_MGS_TOUCH2);
            mCorrectPopup.mCounter = 0;
            mCorrectPopup.mSecondsToGive--;
            mUnk_26ac_e.mSecondsRemaining++;
            if (mUnk_26ac_e.mSecondsRemaining >= 50) {
                mUnk_26ac_e.mSecondsRemaining = 50;
                mUnk_26ac_e.mSecondFrames = 0;
            }
        }
    } else {
        mCorrectPopup.mIsActive = 0;
    }
}

void UnkStruct_020d5a10::DrawCorrectPopup() {
    if (mCorrectPopup.mIsVisible == 0) {
        return;
    }
    s32 v1 = mCorrectPopup.mPosX >> 12;
    s32 v2 = mCorrectPopup.mPosY >> 12;
    if (v1 <= 8) {
        v1 = 8;
    }
    if (v1 >= 240) {
        v1 = 240;
    }
    if (v2 <= 8) {
        v2 = 8;
    }
    if (v2 >= 184) {
        v2 = 184;
    }
    DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[10], v1 - 8, v2, 0);
    DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[25], v1 + 8, v2, 0);
}

void UnkStruct_020d5a10::StartCircleWindow() {
    mCircleWindow[0].mIsActive = 1;
    mCircleCenterX = 0x80000;
    mCircleCenterY = 0x60000;
    mCircleWindow[0].mState = 0;
    mCircleWindow[0].mRadius = 0x40000;
    mCircleWindow[0].mUnk_04 = 0x1000;
    data_02088828 = 1;
}

void UnkStruct_020d5a10::AdvanceCircleWindow() {
    if (mCircleWindow[0].mIsActive == 0) {
        return;
    }
    (this->*gFindWindowStateAdvanceFuncs[mCircleWindow[0].mState])(0);
}

void UnkStruct_020d5a10::EnableCircleWindow(s32 a) {
    if (!func_ov128_020d5e14_inline()) {
        return;
    }
    data_ov130_0213acf4 = 0;
    RefreshCircleWindowEdges(a);
    data_ov130_0213acf4 = 1;
    RefreshCircleWindowEdges(a);
    data_ov130_0213acf4 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_SetIrqFunction(2, (void (*)(u32)) WriteCircleWindowNextLine);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
    data_0208b588 = 1;
    u32 v2 = (reg_G2_WININ & ~0x3f) | 0x18;
    reg_G2_WININ = v2 | 0x20;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 192;
    OS_EnableIrqMask(2);
    GX_HBlankIntr(1);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    mCircleWindow[0].mState++;
    mUnk_26ac_e.mIsCircleWindowEnabled++;
}

void UnkStruct_020d5a10::GrowCircleWindow(s32 a) {
    mCircleWindow[a].mRadius += 0x2000;
    RefreshCircleWindowEdges(a);
    if (mCircleWindow[a].mRadius >> 12 < 160) {
        return;
    }
    mCircleWindow[a].mState++;
    data_0208b594 &= ~4;
}

void UnkStruct_020d5a10::DisableCircleWindow(s32 a) {
    mCircleWindow[a].mIsActive = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_DisableIrqMask(2);
    GX_HBlankIntr(0);
    OS_SetIrqFunction(2, 0);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b590 |= 4;
    data_02088828 = 0;
}

void UnkStruct_020d5a10::RefreshCircleWindowEdges(s32 windowIndex) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 b;
    v1 = (data_ov130_0213acf4 == 0) ? (1) : (0);
    v2 = mCircleWindow[windowIndex].mRadius >> 12;
    WindowEdgeRow *v10 = gWindowEdgeTables[v1];
    v3 = 0;
    while (v3 < 96) {
        v9 = 96 - v2;
        b = v2 * 2;
        if (v9 <= v3) {
            v6 = (mCircleCenterX >> 12) - (v5 = ComputeSquareRoot((s64) ((b - (v4 = v3 - 96 + v2)) * v4)));
            v7 = v5 + (mCircleCenterX >> 12);
            if (v6 < 0) {
                v6 = 0;
            }
            if (v7 >= 255) {
                v7 = 255;
            }
            v10[v3].mFirstLeftEdge = v6;
            v10[v3].mFirstRightEdge = v7;
        } else {
            v10[v3].mFirstRightEdge = 0;
            v10[v3].mFirstLeftEdge = 0;
        }
        v3++;
    }

    v8 = 95;
    for (v9 = 0; v9 < 96; v9++, v8--) {
        v10[v9 + 96].mFirstLeftEdge = v10[v8].mFirstLeftEdge;
        v10[v9 + 96].mFirstRightEdge = v10[v8].mFirstRightEdge;
    }

    FlushCacheRangeOrAll(gWindowEdgeTables, 1536);
    data_ov130_0213acf8 = v1;
}

void WriteCircleWindowFirstLine(void) {
    data_ov130_0213acf4 = data_ov130_0213acf8;
    MIi_CpuCopy32(gWindowEdgeTables[data_ov130_0213acf4], (u32 *) &reg_G2_WIN0H, 4);
}

void WriteCircleWindowNextLine(void) {
    u32 v1;
    u32 a;
    a = (u32) data_027e0000;
    a = (s32) a;
    ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
    v1 = reg_GX_VCOUNT + 1;
    if ((s32) v1 >= 192) {
        WriteCircleWindowFirstLine();
        return;
    }
    if ((s32) v1 > 192) {
        return;
    }
    if ((reg_GX_DISPSTAT & 2) == 0) {
        return;
    }
    MIi_CpuCopy32(gWindowEdgeTables[data_ov130_0213acf4] + v1, (u32 *) &reg_G2_WIN0H, 4);
}

void UnkStruct_020d5a10::ProcessDeleteResult(s32 a) {
    if (a == 2 && (void *) OS_GetIrqFunction(2) == (void *) WriteCircleWindowNextLine) {
        u16 v1;
        do {
            v1 = reg_OS_IME;
            reg_OS_IME = 0;
        } while (v1 != 0);
        OS_DisableIrqMask(2);
        GX_HBlankIntr(0);
        OS_SetIrqFunction(2, 0);
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    ValueTableScene::ProcessDeleteResult(a);
    data_02088828 = 0;
}

inline UnkStruct_020d5a10::~UnkStruct_020d5a10() {}

static inline Unk020d5a10Fn func_ov128_020d7590_inline() {
    return &UnkStruct_020d5a10::AdvanceMoveHorizontal;
}

static inline Unk020d5a10Fn func_ov128_020d7468_inline() {
    return &UnkStruct_020d5a10::AdvanceMoveAtRandomAngle;
}

static inline Unk020d5a10Fn func_ov128_020d7220_inline() {
    return &UnkStruct_020d5a10::AdvanceMoveSideToSide;
}

static inline Unk020d5a10Fn func_ov128_020d7050_inline() {
    return &UnkStruct_020d5a10::AdvanceMoveAndReflect;
}

Unk020d5a10FnB gFindStateAdvanceFuncs[4] = {func_ov128_020d8df0_inline(), func_ov128_020d8d90_inline(),
                                            func_ov128_020d8d58_inline(), func_ov128_020d8bd0_inline()};

static inline Unk020d5a10Fn func_ov128_020d6380_inline() {
    return &UnkStruct_020d5a10::AdvanceCurtainToCenterTimed;
}

static inline Unk020d5a10FnB func_ov128_020d8d90_inline() {
    return &UnkStruct_020d5a10::PlacePiecesAndAdvanceCurtains;
}

s32 data_ov128_020ff474[2] = {0x17, 0x2f};
static inline Unk020d5a10Fn func_ov128_020d6488_inline() {
    return &UnkStruct_020d5a10::AdvanceCurtainToCenter;
}

static inline Unk020d5a10FnB func_ov128_020d8d58_inline() {
    return &UnkStruct_020d5a10::AdvanceSecondsPiecesTouchAndPopups;
}

static inline Unk020d5a10Fn func_ov128_020d67c0_inline() {
    return &UnkStruct_020d5a10::AdvanceCurtainToEdge;
}

static inline Unk020d5a10Fn func_ov128_020d5da8_inline() {
    return &UnkStruct_020d5a10::GrowCircleWindow;
}

u16 data_ov128_020ff48c[4] = {0x308, 0x300, 0x318, 0x310};
static inline Unk020d5a10Fn func_ov128_020d7a80_inline() {
    return &UnkStruct_020d5a10::ClearPieceVelocity;
}

static inline Unk020d5a10Fn func_ov128_020d77ec_inline() {
    return &UnkStruct_020d5a10::AdvanceMoveAtKindAngle;
}

Unk020d5a10Fn gFindPieceStateAdvanceFuncs[10] = {func_ov128_020d7a98_inline(), func_ov128_020d7a80_inline(),
                                                 func_ov128_020d7900_inline(), func_ov128_020d77ec_inline(),
                                                 func_ov128_020d76cc_inline(), func_ov128_020d7590_inline(),
                                                 func_ov128_020d7468_inline(), func_ov128_020d7220_inline(),
                                                 func_ov128_020d7050_inline(), func_ov128_020d6fa4_inline()};

static inline Unk020d5a10Fn func_ov128_020d5d04_inline() {
    return &UnkStruct_020d5a10::DisableCircleWindow;
}

static inline Unk020d5a10Fn func_ov128_020d6fa4_inline() {
    return &UnkStruct_020d5a10::AdvancePieceBlink;
}

static inline Unk020d5a10Fn func_ov128_020d5e14_inline2() {
    return &UnkStruct_020d5a10::EnableCircleWindow;
}

Unk020d5a10Fn gFindCurtainStateAdvanceFuncs[3] = {func_ov128_020d693c_inline(), func_ov128_020d68f0_inline(),
                                                  func_ov128_020d6380_inline()};

static inline Unk020d5a10Fn func_ov128_020d76cc_inline() {
    return &UnkStruct_020d5a10::AdvanceMoveVertical;
}

static inline Unk020d5a10FnB func_ov128_020d8bd0_inline() {
    return &UnkStruct_020d5a10::AdvanceResultState;
}

static inline Unk020d5a10Fn func_ov128_020d68f0_inline() {
    return &UnkStruct_020d5a10::AdvanceCurtainMoveStep;
}

Unk020d5a10Fn gFindCurtainMoveStepAdvanceFuncs[3] = {func_ov128_020d67c0_inline(), func_ov128_020d65f8_inline(),
                                                     func_ov128_020d6488_inline()};

static inline Unk020d5a10Fn func_ov128_020d7a98_inline() {
    return &UnkStruct_020d5a10::EnterMovementByPattern;
}

static inline Unk020d5a10Fn func_ov128_020d65f8_inline() {
    return &UnkStruct_020d5a10::AdvanceCurtainBackToCenter;
}

static inline Unk020d5a10Fn func_ov128_020d693c_inline() {
    return &UnkStruct_020d5a10::StartCurtainSlide;
}

Unk020d5a10Fn gFindWindowStateAdvanceFuncs[3] = {func_ov128_020d5e14_inline2(), func_ov128_020d5da8_inline(),
                                                 func_ov128_020d5d04_inline()};
