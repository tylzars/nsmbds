#include "ov129/code_020e0a30_ov129.h"
#include "ov130/code_021251b0_ov130.h"
#include "autoload_2/code_02043380.h"
#include "main/code_02010094.h"
#include "ov129/code_020e0d3c_ov129.h"
#include "main/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0202509c.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200da60.h"
#include "ov127/code_02099c38_ov127.h"
#include "code_02061d7c.h"
#include "code_02055adc.h"
#include "code_0206320c.h"
#include "code_01ffc968.h"

const s16 gMultiMoveKindByLatestValue[8] = {0, 0, 1, 1, 2, 2, 3, 3};
const s32 gMultiChainCountByLatestValue[8] = {3, 4, 3, 4, 3, 4, 0xf, 0xf};
s32 data_ov129_02119d9c[2] = {0x10, 0x2f};
s32 gMultiChainCount = 3;
Unk02118e0c data_ov129_02119e1c = {func_ov129_020e4064, 0x1660166, 1, 0xe, data_ov129_02119d9c};
static inline const Unk020e0b50Fn &data_ov129_02119d7c_inline() {
    return &UnkStruct_020e0b50::AdvanceReactionStartTimerThenReact;
}

static inline const Unk020e0b50Fn &data_ov129_02119d8c_inline() {
    return &UnkStruct_020e0b50::AdvanceReactionStartTimerThenReact;
}

static inline const Unk020e0b50Fn &data_ov129_02119e14_inline() {
    return &UnkStruct_020e0b50::AdvanceReactionStartTimerThenShrink;
}

static inline const Unk020e0a30Fn &data_ov129_02119e0c_inline() {
    return &UnkStruct_020e0a30::func_ov129_020e358c;
}

static inline const Unk020e0b50Fn &data_ov129_02119ddc_inline() {
    return (Unk020e0b50Fn) &UnkStruct_020e0b50::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020e0a30Fn &data_ov129_02119dfc_inline() {
    return &UnkStruct_020e0a30::AdvanceStartTimerThenEnterTouch;
}

static inline const Unk020e0a30Fn &data_ov129_02119df4_inline() {
    return &UnkStruct_020e0a30::AdvanceTouchOrCountdown;
}

static inline const Unk020e0a30Fn &data_ov129_02119dec_inline() {
    return &UnkStruct_020e0a30::NopHandler;
}

static inline const Unk020e0a30Fn &data_ov129_02119de4_inline() {
    return &UnkStruct_020e0a30::AdvanceRevealThenEnterByTouch;
}

static inline const Unk020e0b50Fn &data_ov129_02119d6c_inline() {
    return &UnkStruct_020e0b50::AdvanceHeadAngleAndBlink;
}

static inline const Unk020e0a30Fn &data_ov129_02119dd4_inline() {
    return &UnkStruct_020e0a30::AdvanceTouchOrCountdown;
}

static inline const Unk020e0a30Fn &data_ov129_02119dcc_inline() {
    return &UnkStruct_020e0a30::AdvanceRevealThenEnterByTouch;
}

static inline const Unk020e0a30Fn &data_ov129_02119dc4_inline() {
    return &UnkStruct_020e0a30::NopHandler;
}

static inline const Unk020e0b50Fn &data_ov129_02119d5c_inline() {
    return &UnkStruct_020e0b50::AdvanceHeadAngleAndBlink;
}

static inline const Unk020e0a30Fn &data_ov129_02119db4_inline() {
    return &UnkStruct_020e0a30::AdvanceStartTimerThenEnterTouch;
}

static inline const Unk020e0b50Fn &data_ov129_02119dac_inline() {
    return (Unk020e0b50Fn) &UnkStruct_020e0b50::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020e0b50Fn &data_ov129_02119da4_inline() {
    return &UnkStruct_020e0b50::func_ov129_020e2cc8;
}

static inline const Unk020e0b50Fn &data_ov129_02119d54_inline() {
    return &UnkStruct_020e0b50::AdvanceMoveThenShrink;
}

static inline const Unk020e0b50Fn &data_ov129_02119d84_inline() {
    return &UnkStruct_020e0b50::AdvanceReactionStartTimerThenShrink;
}

static inline const Unk020e0b50Fn &data_ov129_02119d94_inline() {
    return (Unk020e0b50Fn) &UnkStruct_020e0b50::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020e0a30Fn &data_ov129_02119dbc_inline() {
    return &UnkStruct_020e0a30::func_ov129_020e358c;
}

static inline const Unk020e0b50Fn &data_ov129_02119e04_inline() {
    return &UnkStruct_020e0b50::AdvanceReactionStartTimerThenReact;
}

static inline const Unk020e0b50Fn &data_ov129_02119d74_inline() {
    return (Unk020e0b50Fn) &UnkStruct_020e0b50::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020e0b50Fn &data_ov129_02119d3c_inline() {
    return (Unk020e0b50Fn) &UnkStruct_020e0b50::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020e0b50Fn &data_ov129_02119d64_inline() {
    return (Unk020e0b50Fn) &UnkStruct_020e0b50::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020e0b50Fn &data_ov129_02119d44_inline() {
    return &UnkStruct_020e0b50::WrapRowAtEdges;
}

static inline const Unk020e0b50Fn &data_ov129_02119d4c_inline() {
    return &UnkStruct_020e0b50::AdvanceTargetAngleToRandomPoint;
}

static inline BOOL func_ov129_020e37f8_inline(s32 a) {
    if (data_0208b4c8[a].mDown != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

static inline void func_ov129_020e2288_inline(UnkStruct_020030d8 *p, const UnkStruct_020391e8 &t) {
    p->mUnk_04 = t.mUnk_04;
    p->mUnk_08 = t.mUnk_08;
}

static inline void func_ov129_020e0f44_inline(UnkStruct_020391e8 *a, const UnkStruct_020391e8 &b) {
    a->mUnk_04 += b.mUnk_04;
    a->mUnk_08 += b.mUnk_08;
}

UnkStruct_020e0b50::UnkStruct_020e0b50() {}

CounterAddToken::CounterAddToken() {}

CounterRemoveToken::CounterRemoveToken() {}

UnkStruct_020e0a30 *func_ov129_020e4064(void) {
    return new UnkStruct_020e0a30();
}

void UnkStruct_020e0a30::LoadMainAndSubBg3() {
    void *backgroundChars = LoadFileToHeapAndStoreCache(0xd000);
    void *bgScreen = LoadFileToHeapAndStoreCache(0xd002);
    void *backgroundPalette = LoadFileToHeapAndStoreCache(0xd001);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x614;
    func_02067258(backgroundChars, G2_GetBG3CharPtr());
    GX_LoadBG3Scr(bgScreen, 0, 2048);
    GX_LoadBGPltt(backgroundPalette, 96, 416);
    data_0208b594 |= 8;
    FreeBlockIfNotNull(backgroundChars);
    FreeBlockIfNotNull(bgScreen);
    FreeBlockIfNotNull(backgroundPalette);
    backgroundChars = LoadFileToHeapAndStoreCache(0xd003);
    bgScreen = LoadFileToHeapAndStoreCache(0xd005);
    backgroundPalette = LoadFileToHeapAndStoreCache(0xd004);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x614;
    func_02067258(backgroundChars, G2S_GetBG3CharPtr());
    GXS_LoadBG3Scr(bgScreen, 0, 2048);
    GXS_LoadBGPltt(backgroundPalette, 96, 416);
    data_0208b590 |= 8;
    FreeBlockIfNotNull(backgroundChars);
    FreeBlockIfNotNull(bgScreen);
    FreeBlockIfNotNull(backgroundPalette);
}

s32 UnkStruct_020e0a30::TryInitOnCreate() {
    LoadMainAndSubBg3();
    void *objChars = LoadFileToHeapAndStoreCache(0xd006);
    void *objPalette = LoadFileToHeapAndStoreCache(0xd007);
    func_02067258(objChars, OBJ_VRAM_PTR);
    func_02067258(objChars, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objPalette, 0, 192);
    GX_LoadOBJPltt(objPalette, 0, 192);
    FreeBlockIfNotNull(objChars);
    FreeBlockIfNotNull(objPalette);
    SetScreenGap(32);
    mUnk_0f5c.ResetAll();
    mUnk_0f5c.PlaceEntriesAndCountersAtFixedY();
    mUnk_0f5c.mIsSigned = 1;
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->InitSlots(&mCounterAddTokens, 48, 4);
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->InitSlots(&mCounterRemoveTokens, 48, 8);
    gThirdKindX = 128;
    gThirdKindY = 160;
    ResetForStartCode(-1);
    *data_ov127_020b3eb4[0] = (*data_ov127_020b3eb4[0] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[1] = (*data_ov127_020b3eb4[1] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[2] = (*data_ov127_020b3eb4[2] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[3] = (*data_ov127_020b3eb4[3] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[4] = (*data_ov127_020b3eb4[4] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[5] = (*data_ov127_020b3eb4[5] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[6] = (*data_ov127_020b3eb4[6] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[7] = (*data_ov127_020b3eb4[7] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[8] = (*data_ov127_020b3eb4[8] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[9] = (*data_ov127_020b3eb4[9] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[10] = (*data_ov127_020b3eb4[10] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[11] = (*data_ov127_020b3eb4[11] & 0xc1fffcff) | 0x100;
    return 1;
}

void UnkStruct_020e0a30::ResetForStartCode(s32 resultCode) {
    if (resultCode == 4) {
        mUnk_64++;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    } else {
        mSecondsRemaining = 30;
        mSecondTimer = 60;
    }
    InitChainsAndTarget();
}

void UnkStruct_020e0a30::InitChainsAndTarget() {
    s32 latestValue = mUnk_64;
    s32 targetIndex;
    s32 randomValue;
    if (latestValue < 8) {
        s16 tableMoveKind = gMultiMoveKindByLatestValue[latestValue];
        gMultiMoveKind = tableMoveKind;
        s32 tableChainCount = gMultiChainCountByLatestValue[latestValue];
        if (tableMoveKind != 3) {
            switch (data_ov130_02139600) {
                case 1:
                    tableChainCount += 1;
                    break;

                case 2:
                    tableChainCount += 2;
                    break;
            }
        }
        gMultiChainCount = tableChainCount;
    } else {
        s32 randomMoveKind = ComputeMultiMoveKind();
        gMultiMoveKind = randomMoveKind;
        if (randomMoveKind == 3) {
            gMultiChainCount = 15;
        } else {
            s32 randomChainCount = (AdvanceRandomAndSetCallerShifted() * 2 >> 12) + 3;
            switch (data_ov130_02139600) {
                case 1:
                    randomChainCount += 1;
                    break;

                case 2:
                    randomChainCount += 2;
                    break;
            }

            gMultiChainCount = randomChainCount;
        }
    }
    if ((u32) mUnk_64 < 10) {
        RefreshMultiSharedAppearanceIndices(2);
    } else {
        RefreshMultiSharedAppearanceIndices(3);
    }
    s32 i;
    UnkStruct_020e0b50 *chain;
    s32 chainCount;
    i = 0;
    chain = mChains;
    if (i < (chainCount = gMultiChainCount)) {
        chain = mChains;
        do {
            chain->InitForMoveKind(i, mUnk_64);
            i++, chain++;
        } while (i < (chainCount = gMultiChainCount));
    }
    randomValue = AdvanceRandomAndSetCallerShifted();
    targetIndex = randomValue * chainCount >> 12;
    targetIndex = (u32) targetIndex;
    mTargetChain = &mChains[targetIndex];
    mTargetChain->mIsSilent = 0;
    mStartTimer = 60;
    for (i = 0; i < 4; i++) {
        mPlayerMissTimers[i] = 0;
    }

    mIsTargetTouched = 0;
    mHandlerFunc = data_ov129_02119dfc_inline();
}

void UnkStruct_020e0a30::AdvanceStartTimerThenEnterTouch() {
    if (ApproachTargetValue(&mStartTimer, 0, 1)) {
        EnterTouch();
    }
}

void UnkStruct_020e0a30::EnterTouch() {
    mTimer = 1200;
    mHandlerFunc = data_ov129_02119df4_inline();
}

BOOL UnkStruct_020e0a30::TryTargetChainTouchByPlayer(s32 playerIndex) {
    if (!ApproachTargetValue(&mPlayerMissTimers[playerIndex], 0, 1)) {
        return 0;
    }
    if (func_ov129_020e37f8_inline(playerIndex)) {
        UnkStruct_020391e8 touchPos(data_0208b4c8[playerIndex].mX << 12, data_0208b4c8[playerIndex].mY << 12);
        UnkStruct_020391e8 headPos = *&mTargetChain->mSegmentPos[0];
        if (mTargetChain->IsTouchable() && mTargetChain->IsAnySegmentNearPoint(&touchPos)) {
            mIsTargetTouched = 1;
            if (playerIndex == data_020887f0) {
                func_ov130_021232bc(18);
            } else {
                func_ov130_021232a8(129);
            }
            if (mTargetChain->mHandlerFunc == data_ov129_02119ddc_inline()) {
                func_ov130_021232a8(370);
            } else {
                func_ov130_021232a8(369);
            }
            if (gMultiMoveKind == 0) {
                headPos.mUnk_04 -= 163840;
            }
            {
                UnkStruct_020391e8 tokenPos(headPos.mUnk_04, headPos.mUnk_08);
                OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->StartFirstFreeSlotAtPos(&tokenPos, playerIndex);
            }
            EnterReveal();
            return 1;
        }
        s32 nearIndex = -1;
        for (s32 i = 0; i < gMultiChainCount; i++) {
            if (mChains[i].IsTouchable() && mChains[i].IsAnySegmentNearPoint(&touchPos)) {
                nearIndex = i;
                break;
            }
        }
        if (nearIndex != -1) {
            func_ov130_021232bc(9);
            mPlayerMissTimers[playerIndex] = 60;
            UnkStruct_020391e8 missPos(touchPos.mUnk_04, touchPos.mUnk_08);
            OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->StartFirstFreeSlotAtPos(&missPos, playerIndex);
        }
    }
    return 0;
}

s16 gMultiSharedAppearanceCount;

void UnkStruct_020e0a30::AdvanceTouchOrCountdown() {
    for (s32 i = 0; i < 4; i++) {
        s32 playerIndex = GetPlayerInOrder(i);
        if ((data_02088854[playerIndex] & 2) && TryTargetChainTouchByPlayer(playerIndex)) {
            break;
        }
    }
    if (!ApproachTargetValue(&mSecondTimer, 0, 1)) {
        return;
    }
    mSecondTimer = 60;
    if (ApproachTargetValue(&mSecondsRemaining, 0, 1)) {
        func_ov130_021232a8(142);
        func_ov130_02122d50();
        EnterReveal();
        return;
    }
    if (mSecondsRemaining <= 3) {
        func_ov130_021232a8(71);
    } else if (mSecondsRemaining <= 6) {
        func_ov130_021232a8(72);
    } else if (mSecondsRemaining <= 10) {
        func_ov130_021232a8(73);
    }
}

void UnkStruct_020e0a30::EnterReveal() {
    for (s32 i = 0; i < gMultiChainCount; i++) {
        mChains[i].mEnabled = 0;
    }
    if (mIsTargetTouched != 0) {
        mTimer = 180;
    } else {
        mTimer = 228;
    }
    mHandlerFunc = data_ov129_02119de4_inline();
}

void UnkStruct_020e0a30::AdvanceRevealThenEnterByTouch() {
    mTimer--;
    if (mTimer == 0) {
        if (mIsTargetTouched != 0) {
            func_ov129_020b91cc(4);
            EnterNopHandler();
            return;
        }
        mTargetChain->mIsSilent = 1;
        if (mUnk_0f5c.DoCounterValuesMatch()) {
            func_ov129_020b91cc(12);
        } else {
            func_ov129_020b91cc(ComputeCounterRankIfLive(data_020887f0) + 13);
        }
        func_ov129_020e3590();
    } else if (mIsTargetTouched != 0) {
        if (mTimer == 90) {
            mTargetChain->StartShrinkOrHeadBlink();
        }
    } else if (mTimer == 138) {
        mUnk_0f5c.StartOffsetMove(163840);
        mTargetChain->StartShrinkOrHeadBlinkAfterMiss();
    }
}

void UnkStruct_020e0a30::EnterNopHandler() {
    mHandlerFunc = data_ov129_02119dec_inline();
}

void UnkStruct_020e0a30::NopHandler() {}

void UnkStruct_020e0a30::func_ov129_020e3590() {
    mHandlerFunc = data_ov129_02119e0c_inline();
}

void UnkStruct_020e0a30::func_ov129_020e358c() {}

s32 UnkStruct_020e0a30::AdvanceOnExecute() {
    data_ov129_02121edc += 2048;
    (this->*mHandlerFunc)();
    for (s32 i = 0; i < gMultiChainCount; i++) {
        mChains[i].UpdateSpeedAndHandlerFunc();
    }
    for (s32 i = 0; i < gMultiChainCount; i++) {
        mChains[i].AdvanceWaveAngle();
    }
    mUnk_0f5c.AdvanceBlinkingAndOffsetMove();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bf920();
    return 1;
}

s32 UnkStruct_020e0a30::DrawObject() {
    mUnk_0f5c.DrawEntriesAndCounters();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bf8f0();
    if (mHandlerFunc == data_ov129_02119dd4_inline()) {
        for (s32 i = 0; i < gMultiChainCount; i++) {
            mChains[i].DrawSegments();
        }
    } else if (mHandlerFunc == data_ov129_02119dcc_inline()) {
        if ((mIsTargetTouched != 0 && mTimer < 90) || (mIsTargetTouched == 0 && mTimer < 138)) {
            mTargetChain->DrawSegments();
        } else {
            for (s32 i = 0; i < gMultiChainCount; i++) {
                mChains[i].DrawSegments();
            }
        }
    } else if (mHandlerFunc == data_ov129_02119dc4_inline() || mHandlerFunc == data_ov129_02119dbc_inline()) {
        mTargetChain->DrawSegments();
    }
    mTargetChain->DrawSegmentsInRow();
    if (mHandlerFunc != data_ov129_02119db4_inline()) {
        DrawMatrixEntryOnUpperAsIs(data_ov129_0211bc44[3], 128, 16, 0);
        DrawFourDigitNumberWithMatrix(128, 40, mSecondsRemaining, 1, 0, 2048, 0, 0);
    }
    return 1;
}

s32 UnkStruct_020e0a30::Release() {
    return 1;
}

void UnkStruct_020e0b50::InitForMoveKind(s32 chainIndex, s32 latestValue) {
    mUnk_7c = 0;
    mUnk_80 = 0;
    mIsSilent = 1;
    mIndex = chainIndex;
    mReactionCount = 0;
    mWaveAngle = AdvanceRandomAndSetCaller() & 0xfff0;
    mWaveAnglePerCall = 1536;
    mIsReacting = 0;
    mIsStiff = 0;
    mHeadImageIndex = 2;
    mUnk_9c = latestValue;
    mEnabled = 1;
    for (s32 i = 0; i < 5; i++) {
        mSegmentLength[i] = 65536;
    }
    mAppearance = RefreshMultiAppearance(chainIndex, 255);
    switch (gMultiMoveKind) {
        case 0:
            InitAtAlternatingSide(chainIndex);
            break;
        case 1:
            InitRowWithRandomTargetAngle(chainIndex);
            break;
        case 2:
            InitRandomPositions(chainIndex);
            break;
        case 3:
        default:
            InitInThreeColumnGrid(chainIndex);
            break;
    }
}

void UnkStruct_020e0b50::InitAtAlternatingSide(s32 chainIndex) {
    mIsStiff = 1;
    mUnk_5c = 12288;
    mHeadImageIndex = 0;
    mWaveAnglePerCall = 512;
    mSpeed = 0;
    mTargetSpeed = 0;
    s32 lastIndex = gMultiChainCount - 1;
    s32 fractionFromStart = FX_Div(chainIndex << 12, lastIndex << 12);
    s32 fractionFromEnd = FX_Div((lastIndex - chainIndex) << 12, lastIndex << 12);
    s32 rowSpread = (lastIndex - 2) * 8;
    UnkStruct_020391e8 headPos(0, 0);
    headPos.mUnk_08 = (s32) (((s64) ((64 - rowSpread) << 12) * fractionFromStart + 0x800) >> 12) +
                      (s32) (((s64) ((rowSpread + 152) << 12) * fractionFromEnd + 0x800) >> 12);
    if (chainIndex & 1) {
        headPos.mUnk_04 = 688128;
    } else {
        headPos.mUnk_04 = 229376;
    }
    mTargetAngle = -32768;
    mSegmentPos[0].mUnk_04 = headPos.mUnk_04;
    mSegmentPos[0].mUnk_08 = headPos.mUnk_08;
    mSegmentAngle[0] = mTargetAngle - 8192;
    for (s32 i = 1; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 linkVector(0, (16 + i * 2) << 12);
        linkVector.Rotate((s16) (mSegmentAngle[j] + 8192));
        mSegmentAngle[i] = mSegmentAngle[j] + 8192;
        func_ov129_020e2288_inline(&mSegmentPos[i], mSegmentPos[j].ComputeSum(&linkVector.mUnk_04));
    }
    RefreshSegmentsFromAnchor();
    UnkStruct_020391e8 headOffset(0, -65536);
    mSegmentAngle[0] = mTargetAngle - 8192;
    headOffset.Rotate(mSegmentAngle[0]);
    func_ov129_020e2288_inline(&mSegmentPos[0], mSegmentPos[1].ComputeSum(&headOffset.mUnk_04));
    mHandlerFunc = data_ov129_02119dac_inline();
    mMoveHandlerFunc = mHandlerFunc;
}

BOOL UnkStruct_020e0b50::AdvanceHeadAngleToTargetAngle() {
    return func_020433f8(&mSegmentAngle[0], mTargetAngle - 8192, 256);
}

void UnkStruct_020e0b50::InitRowWithRandomTargetAngle(s32 chainIndex) {
    mSpeed = 2560;
    mTargetSpeed = 2560;
    s32 lastIndex = gMultiChainCount - 1;
    s32 fractionFromStart = FX_Div(chainIndex << 12, lastIndex << 12);
    s32 fractionFromEnd = FX_Div((lastIndex - chainIndex) << 12, lastIndex << 12);
    s32 rowSpread = (lastIndex - 2) * 8;
    UnkStruct_020391e8 headPos(0, 0);
    headPos.mUnk_08 = (s32) (((s64) ((40 - rowSpread) << 12) * fractionFromStart + 0x800) >> 12) +
                      (s32) (((s64) ((rowSpread + 152) << 12) * fractionFromEnd + 0x800) >> 12);
    if (AdvanceRandomAndSetCaller() & 0x8000000) {
        mTargetAngle = -16384;
        headPos.mUnk_04 = 524288;
        headPos.mUnk_04 += AdvanceRandomAndSetCallerShifted() << 7;
    } else {
        mTargetAngle = 16384;
        headPos.mUnk_04 = 524288;
        headPos.mUnk_04 -= AdvanceRandomAndSetCallerShifted() << 7;
    }
    for (s32 i = 0; i < 5; i++) {
        mSegmentPos[i].mUnk_04 = headPos.mUnk_04;
        mSegmentPos[i].mUnk_08 = headPos.mUnk_08;
        if (mTargetAngle < 0) {
            mSegmentPos[i].mUnk_04 += i * 131072;
        } else {
            mSegmentPos[i].mUnk_04 -= i * 131072;
        }
        mSegmentAngle[i] = mTargetAngle;
    }
    RefreshSegmentsFromAnchor();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mHandlerFunc = data_ov129_02119da4_inline();
    mMoveHandlerFunc = mHandlerFunc;
}

void UnkStruct_020e0b50::func_ov129_020e2cc8() {
    if (mTargetAngle < 0 && mSegmentPos[0].mUnk_04 < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mUnk_04 += 1507328;
        }
    } else if (mTargetAngle > 0 && mSegmentPos[0].mUnk_04 > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mUnk_04 -= 1507328;
        }
    }
}

void UnkStruct_020e0b50::InitRandomPositions(s32 chainIndex) {
    mSpeed = 2560;
    mTargetSpeed = 2560;
    for (s32 i = 0; i < 5; i++) {
        mSegmentPos[i].mUnk_04 = AdvanceRandomAndSetCallerShifted() << 8;
        mSegmentPos[i].mUnk_08 = AdvanceRandomAndSetCallerShifted() * 192;
        mSegmentAngle[i] = AdvanceRandomAndSetCaller() >> 16;
    }
    mTargetAngle = (mSegmentAngle[0] + mSegmentAngle[1]) >> 1;
    ClampAnchorPosAndGetEdges();
    RefreshSegmentsFromAnchor();
    mTimer = 30;
    mUnk_7c = 0;
    mUnk_80 = 367;
    mHandlerFunc = data_ov129_02119d4c_inline();
    mMoveHandlerFunc = mHandlerFunc;
}

void UnkStruct_020e0b50::AdvanceTargetAngleToRandomPoint() {
    u8 edgeBits = ClampAnchorPosAndGetEdges();
    if (edgeBits != 0) {
        s32 targetHorizontal = mSegmentPos[1].mUnk_04;
        s32 targetVertical = mSegmentPos[1].mUnk_08;
        if (edgeBits | 3) {
            targetHorizontal = 524288;
        }
        if (edgeBits | 12) {
            targetVertical = 393216;
        }
        s16 angleDelta =
            func_02043b6c(targetHorizontal - mSegmentPos[1].mUnk_04, -(targetVertical - mSegmentPos[1].mUnk_08)) -
            mSegmentAngle[0];
        if (angleDelta > 8192) {
            angleDelta = 8192;
        } else if (angleDelta < -8192) {
            angleDelta = -8192;
        }
        mTargetAngle = mSegmentAngle[1] + angleDelta;
    } else {
        mTimer--;
        if (mTimer < 0) {
            mTimer = ((AdvanceRandomAndSetCallerShifted() * 30) >> 12) + 60;
            s32 randomHorizontal = AdvanceRandomAndSetCallerShifted() << 8;
            s32 randomVertical = AdvanceRandomAndSetCallerShifted() * 192;
            s16 randomAngleDelta =
                func_02043b6c(randomHorizontal - mSegmentPos[1].mUnk_04, -(randomVertical - mSegmentPos[1].mUnk_08)) -
                mSegmentAngle[0];
            if (randomAngleDelta > 8192) {
                randomAngleDelta = 8192;
            } else if (randomAngleDelta < -8192) {
                randomAngleDelta = -8192;
            }
            mTargetAngle = mSegmentAngle[1] + randomAngleDelta;
        }
    }
}

void UnkStruct_020e0b50::InitInThreeColumnGrid(s32 chainIndex) {
    s32 column = chainIndex % 3;
    s32 row = chainIndex / 3;
    mSpeed = 2560;
    mTargetSpeed = 2560;
    s32 lastRow = gMultiChainCount / 3 - 1;
    s32 rowFractionFromStart = FX_Div(row << 12, lastRow << 12);
    s32 rowFractionFromEnd = FX_Div((lastRow - row) << 12, lastRow << 12);
    s32 columnFractionFromStart = FX_Div(column << 12, 8192);
    s32 columnFractionFromEnd = FX_Div((2 - column) << 12, 8192);
    s32 startHorizontal;
    s32 endHorizontal;
    if (row & 1) {
        mTargetAngle = -16384;
        mWaveAngle = -32768;
        startHorizontal = 32768;
        endHorizontal = 1040384;
    } else {
        mTargetAngle = 16384;
        mWaveAngle = 0;
        startHorizontal = 1048576;
        endHorizontal = 40960;
    }
    UnkStruct_020391e8 startPos(0, 0);
    startPos.mUnk_04 = (s32) (((s64) startHorizontal * columnFractionFromStart + 0x800) >> 12) +
                       (s32) (((s64) endHorizontal * columnFractionFromEnd + 0x800) >> 12);
    startPos.mUnk_08 = (s32) ((((s64) rowFractionFromStart << 16) + 0x800) >> 12) +
                       (s32) (((s64) rowFractionFromEnd * 720896 + 0x800) >> 12);
    for (s32 i = 0; i < 5; i++) {
        mSegmentPos[i].mUnk_04 = startPos.mUnk_04;
        mSegmentPos[i].mUnk_08 = startPos.mUnk_08;
        if (mTargetAngle < 0) {
            mSegmentPos[i].mUnk_04 += i * 131072;
        } else {
            mSegmentPos[i].mUnk_04 -= i * 131072;
        }
        mSegmentAngle[i] = mTargetAngle;
    }
    RefreshSegmentsFromAnchor();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mHandlerFunc = data_ov129_02119d44_inline();
    mMoveHandlerFunc = mHandlerFunc;
}

void UnkStruct_020e0b50::WrapRowAtEdges() {
    if (mTargetAngle < 0 && mSegmentPos[0].mUnk_04 < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mUnk_04 += 1507328;
        }
    } else if (mTargetAngle > 0 && mSegmentPos[0].mUnk_04 > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mUnk_04 -= 1507328;
        }
    }
}

void UnkStruct_020e0b50::RefreshSegmentsFromAnchor() {
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 linkVector = ComputePairDifference(&mSegmentPos[i], &mSegmentPos[j].mUnk_04);
        if (linkVector.TryNormalize()) {
            linkVector.MultiplyInPlace((16 + i * 2) << 12);
            s16 linkAngle = -func_02043b6c(linkVector.mUnk_04, linkVector.mUnk_08);
            s16 previousAngle = mSegmentAngle[j];
            s16 bendOverflow = 0;
            s16 angleDifference = previousAngle - linkAngle;
            if (angleDifference > 8192) {
                bendOverflow = angleDifference - 8192;
                linkAngle = previousAngle - 8192;
            } else if (angleDifference < -8192) {
                bendOverflow = angleDifference + 8192;
                linkAngle = previousAngle + 8192;
            }
            mSegmentAngle[i] = linkAngle;
            linkVector.Rotate(bendOverflow - (linkAngle - mSegmentAngle[i]));
        }
        func_ov129_020e2288_inline(&mSegmentPos[i], (&mSegmentPos[0] + j)->ComputeSum(&linkVector.mUnk_04));
    }
    UnkStruct_020391e8 headOffset(0, -65536);
    mSegmentAngle[0] = mSegmentAngle[1] + (((mSegmentAngle[1] - mSegmentAngle[2]) << 14) >> 16);
    headOffset.Rotate(mSegmentAngle[0]);
    func_ov129_020e2288_inline(&mSegmentPos[0],
                               ((UnkStruct_020391e8 *) &mSegmentPos[0] + 1)->ComputeSum(&headOffset.mUnk_04));
}

void UnkStruct_020e0b50::RefreshSegmentsFromTail() {
    for (s32 i = 4; i >= 1; i--) {
        s32 j = i - 1;
        UnkStruct_020391e8 linkVector = ComputePairDifference(&mSegmentPos[i], &mSegmentPos[j].mUnk_04);
        if (linkVector.TryNormalize()) {
            linkVector.MultiplyInPlace(mSegmentLength[i] + i * 8192);
            s16 linkAngle = -func_02043b6c(linkVector.mUnk_04, linkVector.mUnk_08);
            s16 previousAngle = mSegmentAngle[j];
            s16 bendOverflow = 0;
            s16 angleDifference = previousAngle - linkAngle;
            if (angleDifference > 8192) {
                bendOverflow = angleDifference - 8192;
                linkAngle = previousAngle - 8192;
            } else if (angleDifference < -8192) {
                bendOverflow = angleDifference + 8192;
                linkAngle = previousAngle + 8192;
            }
            linkVector.Rotate(bendOverflow - (linkAngle - mSegmentAngle[i]));
        }
        func_ov129_020e2288_inline(&mSegmentPos[j], ComputePairDifference(&mSegmentPos[i], &linkVector.mUnk_04));
    }
    UnkStruct_020391e8 headOffset(0, -65536);
    headOffset.Rotate(mSegmentAngle[0]);
    func_ov129_020e2288_inline(&mSegmentPos[0],
                               ((UnkStruct_020391e8 *) &mSegmentPos[0] + 1)->ComputeSum(&headOffset.mUnk_04));
}

void UnkStruct_020e0b50::UpdateSegmentAngles() {
    s16 settledAngle;
    if (mIsStiff != 0) {
        return;
    }
    func_02043604(&mSegmentAngle[1], mTargetAngle, 8, 256);
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 linkVector = ComputePairDifference((&mSegmentPos[i]), &mSegmentPos[j].mUnk_04);
        if (((&linkVector))->TryNormalize()) {
            ((&linkVector))->MultiplyInPlace(mSegmentLength[i] + i * 8192);
            s16 linkAngle = -func_02043b6c(linkVector.mUnk_04, linkVector.mUnk_08);
            s16 previousAngle = mSegmentAngle[j];
            s16 bendOverflow = 0;
            s16 angleDifference = previousAngle - linkAngle;
            if (angleDifference > 8192) {
                bendOverflow = angleDifference - 8192;
                linkAngle = previousAngle - 8192;
            } else if (angleDifference < -8192) {
                bendOverflow = angleDifference + 8192;
                linkAngle = previousAngle + 8192;
            }
            func_02043604(&mSegmentAngle[i], linkAngle, 2, 256);
            settledAngle = mSegmentAngle[i];
            settledAngle = (s16) settledAngle;
            linkVector.Rotate(bendOverflow - (linkAngle - settledAngle));
        }
        func_ov129_020e2288_inline(&mSegmentPos[i], ((&mSegmentPos[j]))->ComputeSum(&linkVector.mUnk_04));
    }

    s16 targetDifference = mTargetAngle - mSegmentAngle[1];
    UnkStruct_020391e8 headOffset(0, -65536);
    func_02043604(&mSegmentAngle[0], (s16) (mSegmentAngle[1] + targetDifference), 8, 256);
    headOffset.Rotate(mSegmentAngle[0]);
    func_ov129_020e2288_inline(&mSegmentPos[0],
                               ((UnkStruct_020391e8 *) (&mSegmentPos[0]) + 1)->ComputeSum(&headOffset.mUnk_04));
}

u16 data_ov129_02121edc;
s16 gMultiMoveKind;
u16 gMultiSharedAppearanceBits;
u16 gMultiSharedAppearanceIndices[4];
u16 gMultiAppearanceByIndex[16];
void *gMultiSegmentImages[11] = {data_ov127_020b3e0c,         data_ov127_020b3e18,    data_ov127_020b3e00,
                                 data_ov127_020b3e3c[0],      data_ov127_020b3e48,    data_ov127_020b3f20.mUnk_00,
                                 data_ov127_020b3f20.mUnk_04, data_ov127_020b3eb4[0], data_ov127_020b3eb4[3],
                                 data_ov127_020b3eb4[6],      data_ov127_020b3eb4[9]};

u8 UnkStruct_020e0b50::ClampAnchorPosAndGetEdges() {
    u8 edgeBits = 0;
    if (mSegmentPos[1].mUnk_04 >= 950272) {
        edgeBits |= 1;
        mSegmentPos[1].mUnk_04 = 950272;
    } else if (mSegmentPos[1].mUnk_04 <= 98304) {
        edgeBits |= 2;
        mSegmentPos[1].mUnk_04 = 98304;
    }
    if (mSegmentPos[1].mUnk_08 >= 688128) {
        edgeBits |= 8;
        mSegmentPos[1].mUnk_08 = 688128;
    } else if (mSegmentPos[1].mUnk_08 <= 98304) {
        edgeBits |= 4;
        mSegmentPos[1].mUnk_08 = 98304;
    }
    return edgeBits;
}

s32 ComputeMultiMoveKind(void) {
    s32 moveKind = 3;
    s32 randomValue = AdvanceRandomAndSetCallerShifted();
    if (randomValue < 512) {
        moveKind = 0;
    } else if (randomValue < 1024) {
        moveKind = 1;
    } else if (randomValue < 2560) {
        moveKind = 2;
    }
    return moveKind;
}

void RefreshMultiSharedAppearanceIndices(s32 entryCount) {
    gMultiSharedAppearanceBits = AdvanceRandomAndSetCaller() & 15;
    gMultiSharedAppearanceCount = entryCount;
    for (s32 i = 0; i < entryCount; i++) {
        s32 chainCount = gMultiChainCount;
        s32 randomValue = AdvanceRandomAndSetCallerShifted();
        gMultiSharedAppearanceIndices[i] = randomValue * chainCount >> 12;
        s32 j = 0;
        while (j < i) {
            if (gMultiSharedAppearanceIndices[j] != gMultiSharedAppearanceIndices[i]) {
                j++;
            } else {
                chainCount = gMultiChainCount;
                randomValue = AdvanceRandomAndSetCallerShifted();
                gMultiSharedAppearanceIndices[i] = randomValue * chainCount >> 12;
                j = 0;
            }
        }
    }
}

u32 RefreshMultiAppearance(s32 chainIndex, s32 randomMask) {
    s32 isSharedIndex = 0;
    for (s32 i = isSharedIndex; i < gMultiSharedAppearanceCount; i++) {
        if (chainIndex == gMultiSharedAppearanceIndices[i]) {
            isSharedIndex = 1;
            break;
        }
    }
    u32 appearance = (u16) (randomMask & AdvanceRandomAndSetCaller());
    if (isSharedIndex != 0) {
        appearance = gMultiSharedAppearanceBits | (u16) (appearance & 240);
    }
    for (s32 j = 0; j < chainIndex; j++) {
        if (appearance == gMultiAppearanceByIndex[j]) {
            appearance = (u16) (randomMask & AdvanceRandomAndSetCaller());
            if (isSharedIndex != 0) {
                appearance = gMultiSharedAppearanceBits | (u16) (appearance & 240);
            }
            j = -1;
        }
    }
    gMultiAppearanceByIndex[chainIndex] = appearance;
    return appearance;
}

s32 UnkStruct_020e0b50::GetSegmentImageIndex(s32 segmentIndex) {
    switch (segmentIndex) {
        case 0:
            return mHeadImageIndex;
        case 1:
            return mUnk_88a + 7;
        case 2:
            return mUnk_88b + 7;
        case 3:
            return mUnk_88c + 7;
        default:
            return mUnk_88d + 7;
    }
}

s32 UnkStruct_020e0b50::ComputeSegmentDrawArg(s32 segmentIndex) {
    s32 drawArg = 0;
    if (mIsReacting != 0) {
        s16 reactionTimeLeft = mReactionTimer;
        if (reactionTimeLeft > 32) {
            drawArg = 1;
        } else if (reactionTimeLeft > 16) {
            mHeadImageIndex = 3;
            drawArg = 5;
        } else if (reactionTimeLeft > 0) {
            drawArg = 4;
        }
    } else if (mHandlerFunc == data_ov129_02119d8c_inline() || mHandlerFunc == data_ov129_02119d84_inline()) {
        s16 reactionStartTimerValue = mReactionStartTimer;
        if (reactionStartTimerValue < 16) {
            drawArg = 5;
        } else if (reactionStartTimerValue < 32) {
            drawArg = 4;
        } else {
            drawArg = 0;
        }
    } else {
        drawArg = 0;
    }
    return drawArg;
}

void UnkStruct_020e0b50::ResetAfterReaction() {
    mTargetSpeed = 2560;
    mWaveAnglePerCall = 1536;
    mReactionTimer = 0;
    mIsReacting = 0;
    mIsStiff = 0;
    mHeadImageIndex = 2;
}

void UnkStruct_020e0b50::StartShrinkOrHeadBlink() {
    if (mHandlerFunc == data_ov129_02119d64_inline()) {
        mIsReacting = 0;
        mTimer = 96;
        if (mIsSilent == 0) {
            func_ov130_021232a8(364);
        }
        mHandlerFunc = data_ov129_02119d5c_inline();
        return;
    }
    mHeadImageIndex = 5;
    mShrinkFrames = 0;
    mResumeHandlerFunc = mMoveHandlerFunc;
    mHandlerFunc = data_ov129_02119d54_inline();
}

void UnkStruct_020e0b50::StartShrinkOrHeadBlinkAfterMiss() {
    if (mHandlerFunc == data_ov129_02119d94_inline()) {
        mIsReacting = 0;
        mTimer = 96;
        if (mIsSilent == 0) {
            func_ov130_021232a8(364);
        }
        mHandlerFunc = data_ov129_02119d6c_inline();
        return;
    }
    if (mHandlerFunc != data_ov129_02119e04_inline()) {
        mReactionStartTimer = 49;
        mResumeHandlerFunc = mMoveHandlerFunc;
        func_ov130_021232a8(368);
    }
    mShrinkFrames = 0;
    mHandlerFunc = data_ov129_02119e14_inline();
}

BOOL UnkStruct_020e0b50::IsTouchable() {
    if (mIsReacting == 0 && mHandlerFunc == mMoveHandlerFunc) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020e0b50::IsAnySegmentNearPoint(UnkStruct_020030d8 *point) {
    for (s32 i = 0; i < 5; i++) {
        if (mSegmentPos[i].ComputeDistanceTo(&point->mUnk_04) < 81920) {
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_020e0b50::UpdateSpeedAndHandlerFunc() {
    if (mEnabled != 0) {
        s32 speedPerCall = 4096;
        if (mSpeed < 2560) {
            speedPerCall >>= 2;
        }
        ApproachTargetValue(&mSpeed, mTargetSpeed, speedPerCall);
        UnkStruct_020391e8 pushVector(0, -mSpeed);
        pushVector.Rotate(mSegmentAngle[1]);
        mSegmentPos[1].mUnk_04 += pushVector.mUnk_04;
        mSegmentPos[1].mUnk_08 += pushVector.mUnk_08;
        if (mIsReacting != 0) {
            mReactionTimer--;
            if (mReactionTimer == 0) {
                ResetAfterReaction();
            }
        }
    }
    if (mUnk_80 != 0 && mIsSilent == 0) {
        s32 reactingValue = 0;
        if (mIsReacting != 0) {
            reactingValue = 500;
        }
        mUnk_7c = func_ov130_02123120(mUnk_7c, 1, mUnk_80, 2, 0, reactingValue, 0, 0);
    } else {
        mUnk_7c = 0;
    }
    if (mHandlerFunc) {
        (this->*mHandlerFunc)();
    }
    if (mEnabled != 0) {
        UpdateSegmentAngles();
    }
}

void UnkStruct_020e0b50::AdvanceWaveAngle() {
    if (mHandlerFunc == data_ov129_02119d3c_inline() && mIsSilent == 0) {
        s16 waveAngleBefore = mWaveAngle;
        if (waveAngleBefore < 0 && (s16) (waveAngleBefore + mWaveAnglePerCall) > 0) {
            func_ov130_021232a8(363);
        } else if (waveAngleBefore > 0 && (s16) (waveAngleBefore + mWaveAnglePerCall) < 0) {
            func_ov130_021232a8(362);
        }
    }
    mWaveAngle += mWaveAnglePerCall;
}

void UnkStruct_020e0b50::AdvanceReactionStartTimerThenReact() {
    mReactionStartTimer--;
    if (mReactionStartTimer == 0) {
        mIsStiff = 0;
        mIsReacting = 1;
        mTargetSpeed = 4096;
        mWaveAnglePerCall = 2304;
        mHeadImageIndex = 4;
        mReactionTimer = 120;
        mHandlerFunc = mResumeHandlerFunc;
        return;
    }
    (this->*mResumeHandlerFunc)();
    if (mReactionStartTimer != 48) {
        return;
    }
    if (mIsSilent == 0) {
        func_ov130_021232a8(365);
    }
    mHeadImageIndex = 3;
}

void UnkStruct_020e0b50::AdvanceHeadAngleAndBlink() {
    ApproachTargetValue(&mUnk_5c, 0, 512);
    if (func_0204354c(&mTimer, 0, 1)) {
        if (mResumeHandlerFunc == data_ov129_02119d74_inline()) {
            mIsStiff = 1;
            mUnk_5c = 12288;
            mIsReacting = 0;
            mHeadImageIndex = 0;
        }
    } else {
        UnkStruct_020391e8 headOffset(0, -65536);
        func_020433f8(mSegmentAngle, mTargetAngle - 4096, 1024);
        headOffset.Rotate(mSegmentAngle[0]);
        {
            UnkStruct_020391e8 headPos = mSegmentPos[1].ComputeSum(&headOffset.mUnk_04);
            mSegmentPos[0].mUnk_04 = headPos.mUnk_04;
            mSegmentPos[0].mUnk_08 = headPos.mUnk_08;
        }
        if ((mTimer & 16) == 0 || mTimer < 56) {
            mHeadImageIndex = 1;
        } else {
            mHeadImageIndex = 0;
        }
    }
}

void UnkStruct_020e0b50::AdvanceReactionStartTimerThenShrink() {
    if (func_0204354c(&mReactionStartTimer, 0, 1)) {
        mIsStiff = 0;
        mIsReacting = 1;
        mReactionTimer = 33;
        mTargetSpeed = 4096;
        mWaveAnglePerCall = 2304;
        mHeadImageIndex = 6;
    } else {
        (this->*mResumeHandlerFunc)();
        if (mReactionStartTimer == 48) {
            if (mHeadImageIndex != 4) {
                mHeadImageIndex = 3;
            }
        }
    }
    if (mHeadImageIndex != 6) {
        return;
    }
    mShrinkFrames++;
    for (s32 i = 0; i < 5; i++) {
        if (mShrinkFrames > (5 - i) * 3) {
            func_020437a4(&mSegmentLength[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    RefreshSegmentsFromTail();
}

void UnkStruct_020e0b50::AdvanceMoveThenShrink() {
    (this->*mResumeHandlerFunc)();
    if (mHeadImageIndex != 5) {
        return;
    }
    mShrinkFrames++;
    for (s32 i = 0; i < 5; i++) {
        if (mShrinkFrames > (5 - i) * 3) {
            func_020437a4(&mSegmentLength[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    RefreshSegmentsFromTail();
}

void UnkStruct_020e0b50::DrawSegments() {
    s32 puffImageIndex;
    for (s32 i = 0; i < 5; i++) {
        s16 segmentAngle = mSegmentAngle[i];
        UnkStruct_020391e8 segmentPos(mSegmentPos[i]);
        UnkStruct_020391e8 waveOffset(0, 4096);
        s16 waveAngle = mWaveAngle - i * 6144;
        waveOffset.Rotate(segmentAngle);
        if (mIsStiff == 0) {
            if (i == 0) {
                segmentAngle += (s16) (data_02080304[((u16) waveAngle >> 4) * 2] >> 1);
            } else {
                segmentAngle += (s16) data_02080304_inline1(data_02080304_inline2(waveAngle), 6144 - i * 512);
            }
        }
        if (gMultiChainCount >= 6) {
            segmentAngle = (s16) (segmentAngle & 0xfc00);
        }
        func_ov129_020e0f44_inline(&segmentPos,
                                   waveOffset.ComputeMultiplied(data_02080304[((u16) (waveAngle << 1) >> 4) * 2]));
        s32 drawArg = ComputeSegmentDrawArg(i);
        s32 screenVertical = segmentPos.mUnk_08 >> 12;
        s32 screenHorizontal = segmentPos.mUnk_04 >> 12;
        s32 imageIndex = GetSegmentImageIndex(i);
        AddOamEntryWithScaleAndAngle(1, gMultiSegmentImages[imageIndex], screenHorizontal, screenVertical, drawArg, -1,
                                     4096, (u16) segmentAngle);
        if (i == 0) {
            if (mIsStiff != 0 && mUnk_5c > 0) {
                puffImageIndex = (12288 - mUnk_5c) >> 12;
                UnkStruct_020391e8 puffPos(8192, -98304);
                puffPos.Rotate(segmentAngle);
                puffPos.mUnk_04 += segmentPos.mUnk_04;
                puffPos.mUnk_08 += segmentPos.mUnk_08;
                s32 puffScale =
                    puffImageIndex != 0 ? 4096 : FX_Inv((data_02080304[((u16) waveAngle >> 4) * 2] >> 2) + 3072);
                AddOamEntryWithScaleAndAngle(1, data_ov127_020b3f14[puffImageIndex], puffPos.mUnk_04 >> 12,
                                             puffPos.mUnk_08 >> 12, -1, -1, puffScale, (u16) segmentAngle);
            } else if (mHandlerFunc == data_ov129_02119d7c_inline()) {
                if (mReactionStartTimer > 26 && mReactionStartTimer < 48) {
                    UnkStruct_020391e8 puffPos(0, -81920);
                    s32 cloudImageIndex = 0;
                    if (mReactionStartTimer < 38) {
                        puffPos.mUnk_08 -= (48 - mReactionStartTimer) * 1536;
                        cloudImageIndex = 1;
                    }
                    puffPos.Rotate(segmentAngle);
                    puffPos.mUnk_04 += segmentPos.mUnk_04;
                    puffPos.mUnk_08 += segmentPos.mUnk_08;
                    AddOamEntryWithScaleAndAngle(1, data_ov127_020b3ee4[cloudImageIndex], puffPos.mUnk_04 >> 12,
                                                 puffPos.mUnk_08 >> 12, -1, -1, 4096, (u16) (segmentAngle & 0xf800));
                }
            }
        }
    }
}

void UnkStruct_020e0b50::DrawSegmentsInRow() {
    UnkStruct_020391e8 rowPositions[5];
    rowPositions[4].mUnk_04 = 737280;
    rowPositions[4].mUnk_08 = 425984;
    for (s32 j = 3; j >= 1; j--) {
        rowPositions[j].mUnk_04 = rowPositions[j + 1].mUnk_04;
        rowPositions[j].mUnk_08 = rowPositions[j + 1].mUnk_08;
        rowPositions[j].mUnk_04 -= mSegmentLength[j] + ((j + 1) << 13);
    }
    rowPositions[0].mUnk_04 = rowPositions[1].mUnk_04;
    rowPositions[0].mUnk_08 = rowPositions[1].mUnk_08;
    rowPositions[0].mUnk_04 -= mSegmentLength[0] + 8192;
    for (s32 i = 0; i < 5; i++) {
        s16 segmentAngle = -16384;
        UnkStruct_020391e8 segmentPos(rowPositions[i].mUnk_04, rowPositions[i].mUnk_08);
        UnkStruct_020391e8 waveOffset(0, 4096);
        s16 waveAngle = mWaveAngle - i * 6144;
        waveOffset.Rotate(segmentAngle);
        if (mIsStiff == 0) {
            if (i == 0) {
                segmentAngle += (s16) (data_02080304[((u16) waveAngle >> 4) * 2] >> 1);
            } else {
                segmentAngle += (s16) data_02080304_inline1(data_02080304_inline2(waveAngle), 6144 - i * 512);
            }
        }
        func_ov129_020e0f44_inline(&segmentPos,
                                   waveOffset.ComputeMultiplied(data_02080304[((u16) (waveAngle << 1) >> 4) * 2]));
        s32 drawArg = ComputeSegmentDrawArg(i);
        s32 screenVertical = segmentPos.mUnk_08 >> 12;
        s32 screenHorizontal = segmentPos.mUnk_04 >> 12;
        s32 imageIndex = GetSegmentImageIndex(i);
        AddOamEntryWithScaleAndAngle(0, gMultiSegmentImages[imageIndex], screenHorizontal, screenVertical, drawArg, -1,
                                     4096, (u16) segmentAngle);
        if (i == 0 && mIsStiff != 0 && IsTouchable()) {
            UnkStruct_020391e8 puffPos(8192, -98304);
            puffPos.Rotate(segmentAngle);
            puffPos.mUnk_04 += segmentPos.mUnk_04;
            puffPos.mUnk_08 += segmentPos.mUnk_08;
            s32 puffScale = FX_Inv((data_02080304[((u16) waveAngle >> 4) * 2] >> 2) + 3072);
            AddOamEntryWithScaleAndAngle(0, data_ov127_020b3f14[0], puffPos.mUnk_04 >> 12, puffPos.mUnk_08 >> 12, -1,
                                         -1, puffScale, (u16) segmentAngle);
        }
    }
}

void CounterAddToken::StartAtPosWithIndex(UnkStruct_020391e8 *startPos, s16 playerIndex) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    mTargetPos.mUnk_08 -= 65536;
    mPlayerIndex = playerIndex;
    mIsActive = 1;
    mTimer = 64;
}

void CounterAddToken::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1)) {
        AddToCounterIfLive(mPlayerIndex, 1);
        StartBlinkingIfLive(mPlayerIndex, 4);
        RemoveFromOwnerList();
        mIsActive = 0;
    }
    func_02043f10(&mPos, &mTargetPos, 2048, 4096);
}

void CounterAddToken::DrawLiveItem() {
    s32 screenHorizontal = mPos.mUnk_04 >> 12;
    s32 screenVertical = mPos.mUnk_08 >> 12;
    DrawEntryByIndex(mPlayerIndex, screenHorizontal, screenVertical, -1, -1);
    s32 iconVertical = screenVertical + 16;
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[mPlayerIndex + 8], screenHorizontal - 8, iconVertical, 0);
    s32 glyphBase;
    switch (mPlayerIndex) {
        case 0:
            glyphBase = 20;
            break;
        case 1:
            glyphBase = 80;
            break;
        case 2:
            glyphBase = 0;
            break;
        case 3:
            glyphBase = 40;
            break;
        default:
            glyphBase = 60;
            break;
    }
    DrawNumberByDivision(screenHorizontal + 8, iconVertical, 1, 0, -1, 0, glyphBase);
    if (mPlayerIndex == data_020887f0) {
        return;
    }
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[30], mTargetPos.mUnk_04 >> 12, (mTargetPos.mUnk_08 - 32768) >> 12, 0);
}

void CounterRemoveToken::StartAtPosWithIndex(UnkStruct_020391e8 *startPos, s16 playerIndex) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    mTargetPos.mUnk_08 += 65536;
    mPlayerIndex = playerIndex;
    mIsActive = 1;
    mTimer = 64;
    RemoveFromCounterIfLive(mPlayerIndex, 1);
}

void CounterRemoveToken::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
    }
    func_02043f10(&mPos, &mTargetPos, 2048, 4096);
}

void CounterRemoveToken::DrawLiveItem() {
    s32 screenHorizontal = mPos.mUnk_04 >> 12;
    s32 screenVertical = mPos.mUnk_08 >> 12;
    DrawEntryByIndex(mPlayerIndex, screenHorizontal, screenVertical, -1, -1);
    screenVertical = (s32) (screenVertical + 16);
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[mPlayerIndex + 14], screenHorizontal - 8, screenVertical, 0);
    s32 glyphBase;
    switch (mPlayerIndex) {
        case 0:
            glyphBase = 20;
            break;

        case 1:
            glyphBase = 80;
            break;

        case 2:
            glyphBase = 0;
            break;

        case 3:
            glyphBase = 40;
            break;

        default:
            glyphBase = 60;
            break;
    }

    DrawNumberByDivision(screenHorizontal + 8, screenVertical, 1, 0, -1, 0, glyphBase);
    if (mPlayerIndex == data_020887f0) {
        return;
    }
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[30], mTargetPos.mUnk_04 >> 12, mTargetPos.mUnk_08 - 163840 >> 12, 0);
}

CounterRemoveToken::~CounterRemoveToken() {}

CounterAddToken::~CounterAddToken() {}

UnkStruct_020e0b50::~UnkStruct_020e0b50() {}

inline UnkStruct_020e0a30::~UnkStruct_020e0a30() {}
