#include "ov128/code_020c7328_ov128.h"
#include "ov128/code_020c6c00_ov128.h"
#include "registers.h"
#include "ov128/code_020c68d8_ov128.h"
#include "ov128/code_020c5e28_ov128.h"
#include "ov128/code_020caae4_ov128.h"
#include "ov128/code_020c832c_ov128.h"
#include "main/code_0200aed8.h"
#include "main/code_0201c1e4.h"
#include "main/code_02021108.h"
#include "ov128/code_020c960c_ov128.h"
#include "ov128/code_020c7e58_ov128.h"
#include "ov128/code_020c4958_ov128.h"
#include "ov128/code_020c7870_ov128.h"
#include "ov128/code_020c762c_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"

static inline s32 func_ov128_020ca088_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

const s32 gEntranceActorX[2] = {0x80, 0x80};
const s32 gZoneActorY[2] = {0x50, 0x50};
const u16 gPieceAddDelays[16] = {0x60, 0x60, 0x60, 0x48, 0x30, 0x60, 0x48, 0x48,
                                 0x60, 0x20, 0x60, 0x48, 0x60, 0x60, 0x60, 0x60};
const s32 gZoneActorX[2] = {0, 0x100};
const s32 gEntranceActorY[2] = {8, 0xb8};
const s32 gCycleActorY[2] = {0x10, 0xb4};

extern u8 data_ov127_020b3118[];
extern u8 data_ov127_020b3110[];
extern u8 data_ov127_020b3108[];
extern u8 data_ov127_020b3100[];
extern u8 data_ov127_020b3148[];
extern u8 data_ov127_020b3140[];
extern u8 data_ov127_020b3138[];
extern u8 data_ov127_020b3130[];
extern u8 data_ov127_020b3128[];
extern u8 data_ov127_020b3120[];
extern u8 data_ov127_020b2fe0[];
extern u8 data_ov127_020b2fd8[];
extern u8 data_ov127_020b2fd0[];
extern u8 data_ov127_020b2fc8[];
extern u8 data_ov127_020b2fc0[];
extern u8 data_ov127_020b2fb8[];
extern u8 data_ov127_020b2ff0[];
extern u8 data_ov127_020b2ff8[];
extern u8 data_ov127_020b2fe8[];
extern u8 data_ov127_020b3008[];
extern u8 data_ov127_020b3010[];
extern u8 data_ov127_020b3000[];
extern u8 data_ov127_020b3030[];
extern u8 data_ov127_020b3098[];

u8 data_ov128_020fec0c[2] = {2, 3};
u8 data_ov128_020fec08[2] = {8, 8};
u8 data_ov128_020fec04[2] = {0, 1};
u8 data_ov128_020fec28[4] = {0xa, 0xb, 0xe, 0xf};
u8 gPieceFrameCounts[4] = {2, 4, 4, 6};
u8 data_ov128_020fec10[4] = {5, 5, 5, 5};
u8 data_ov128_020fec24[4] = {0xc, 0xd, 0xe, 0xf};
u8 data_ov128_020fec1c[4] = {3, 3, 3, 3};
u8 data_ov128_020fec14[4] = {6, 7, 6, 7};
u8 data_ov128_020fec20[4] = {4, 5, 4, 5};
u8 data_ov128_020fec34[6] = {0xc, 6, 6, 6, 6, 6};
u8 data_ov128_020fec3c[6] = {0x10, 0x13, 0x14, 0x15, 0x16, 0x17};
u8 data_ov128_020fec2c[6] = {0x11, 0x13, 0x14, 0x15, 0x16, 0x17};
extern s32 data_ov128_020fec7c[];

typedef struct Unk020fed84 {
    /* 00 */ UnkStruct_020cbb38 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020fed84;

u8 *gPieceFrameIndicesSideZero[4] = {data_ov128_020fec04, data_ov128_020fec20, data_ov128_020fec28,
                                     data_ov128_020fec3c};
u8 *gPieceFrameIndicesSideOne[4] = {data_ov128_020fec0c, data_ov128_020fec14, data_ov128_020fec24, data_ov128_020fec2c};
u8 *gPieceFrameLengths[4] = {data_ov128_020fec08, data_ov128_020fec10, data_ov128_020fec1c, data_ov128_020fec34};
s32 data_ov128_020fec7c[2] = {12, 47};

Unk020fed84 data_ov128_020fed84 = {func_ov128_020cbb38, 344, 344, 1, 8, data_ov128_020fec7c};
void *gPieceEntries[24] = {data_ov127_020b3118, data_ov127_020b3110, data_ov127_020b3108, data_ov127_020b3100,
                           data_ov127_020b3148, data_ov127_020b3140, data_ov127_020b3138, data_ov127_020b3130,
                           data_ov127_020b3128, data_ov127_020b3120, data_ov127_020b2fe0, data_ov127_020b2fd8,
                           data_ov127_020b2fd0, data_ov127_020b2fc8, data_ov127_020b2fc0, data_ov127_020b2fb8,
                           data_ov127_020b2ff0, data_ov127_020b2ff8, data_ov127_020b2fe8, data_ov127_020b3008,
                           data_ov127_020b3010, data_ov127_020b3000, data_ov127_020b3030, data_ov127_020b3098};

UnkStruct_020cbb38 *func_ov128_020cbb38(void) {
    return new UnkStruct_020cbb38();
}

s32 UnkStruct_020cbb38::TryInitOnCreate() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = LoadFileToHeapAndStoreCache(0xcc06);
    func_02067258(v1, (u8 *) G2_GetBG3CharPtr() + 0x2000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xcc07);
    GX_LoadBGPltt(v1, 96, 416);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xcc03);
    func_02067258(v1, G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(v1);
    data_0208b594 |= 4;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    v1 = LoadFileToHeapAndStoreCache(0xcc00);
    MIi_CpuClear16(0xb100, G2_GetBG2ScrPtr(), 0x1000);
    func_02067258(v1, G2_GetBG2ScrPtr());
    FreeBlockIfNotNull(v1);
    data_0208b594 |= 1;
    reg_G2_BG0CNT &= ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x5610;
    v1 = LoadFileToHeapAndStoreCache(0xcc04);
    func_02067258(v1, G2_GetBG0ScrPtr());
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xcc01);
    func_02067258(v1, (u8 *) G2_GetBG0ScrPtr() + 0x800);
    FreeBlockIfNotNull(v1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 28, 4, 3);
    void *v2 = LoadFileToHeapAndStoreCache(0xcc0d);
    void *v3 = LoadFileToHeapAndStoreCache(0xcc0e);
    func_02067258(v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    v1 = LoadFileToHeapAndStoreCache(0xcc06);
    func_02067258(v1, (u8 *) G2S_GetBG3CharPtr() + 0x2000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xcc07);
    GXS_LoadBGPltt(v1, 96, 416);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xcc02);
    func_02067258(v1, G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(v1);
    func_02067258(v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    FreeBlockIfNotNull(v2);
    FreeBlockIfNotNull(v3);
    ResetAll();
    SetupEntranceActors();
    SetupZoneActors();
    SetupTopActor();
    mState = 1;
    mGainedAmount = 0;
    SetScreenGap(32);
    SetLatestValueAndBeatBestIfLive(0);
    return 1;
}

s32 UnkStruct_020cbb38::AdvanceOnExecute() {
    if (mStateHoldTimer != 0) {
        mStateHoldTimer--;
        if ((s16) mStateHoldTimer <= 0) {
            mStateHoldTimer = 0;
        }
    } else {
        (this->*gMainStateAdvanceFuncs[mState])();
        AdvanceCycleActors();
        AdvanceOffsetState();
    }
    return 1;
}

s32 UnkStruct_020cbb38::DrawObject() {
    DrawLatestValueAndEntry();
    DrawZoneActors();
    DrawTopActor();
    DrawGainedAmount();
    DrawEntranceActors();
    DrawPieces();
    DrawCycleActors();
    DrawFixedEntry();
    return 1;
}

void UnkStruct_020cbb38::ResetForStartCode(s32 a) {
    ResetAll();
    mGainedAmount = 0;
    mState = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 28, 4, 3);
    func_02023bbc(0, 0);
}

void UnkStruct_020cbb38::ResetAll() {
    ClearPieces();
    mAddTimer = 0;
    mPickedSide = 255;
    mGainDelayFrames = 0;
    mEndKind = 0;
    mAddedPieceCount = 0;
    mStateHoldTimer = 0;
    mIsGainedAmountShown = 0;
    mIsPiecesFrozen = 0;
    mAddToggle = 0;
    SetLatestValueAndBeatBestIfLive(0);
    ClearEntranceActorFlags();
    ClearZoneActorFlags();
    ClearTopActorFlags();
    ClearCycleActorStates();
    ClearOffsetState();
    SetFixedEntryShown();
}

void UnkStruct_020cbb38::SetupActorsThenEnterState() {
    SetupEntranceActors();
    SetupZoneActors();
    SetupTopActor();
    mState = 1;
}

void UnkStruct_020cbb38::SetFlagsOnceAndEnterState() {
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
    mState = 2;
}

void UnkStruct_020cbb38::AdvanceEntranceActorsAndPieces() {
    AdvanceEntranceActors();
    AddPieces();
    AdvancePieces();
    FinishIfZoneFull();
}

void UnkStruct_020cbb38::AdvanceStepAndActors() {
    (this->*gMainStepAdvanceFuncs[mStep])();
    AdvanceEntranceActors();
    AdvanceZoneActors();
    AdvanceTopActor();
}

void UnkStruct_020cbb38::AdvanceTimerThenFinish() {
    if (mStepTimer == 0) {
        return;
    }
    mStepTimer--;
    if ((s16) mStepTimer > 0) {
        return;
    }
    mStepTimer = 0;
    StartStateAndClearRevealIfLive(16);
    mIsEntryEnabled = 0;
}

void UnkStruct_020cbb38::AdvanceTimerThenMovePiecesToEdge() {
    AdvancePieces();
    if (mStepTimer != 0) {
        mStepTimer--;
        if ((s16) mStepTimer < 0) {
            mStepTimer = 0;
        }
        return;
    }
    if (mEndKind != 0) {
        s32 b = 0;
        s32 c = 0;
        for (s32 a = 0; a < 112; a++) {
            if (mPieces[a].mSlotState != 0) {
                if (mPieces[a].mState != 6) {
                    mPieces[a].mState = 6;
                    mPieces[a].mStep = 0;
                    mPieces[a].mSpeed = 0x4000;
                    c++;
                    if (mPieces[a].mSide != 0) {
                        b = 1;
                    }
                }
            }
        }
        if (c != 0) {
            func_ov130_021232a8(361);
            if (mEndKind == 1) {
                StartZoneActor(0);
                StartZoneActor(1);
            } else {
                StartZoneActor(b);
            }
        }
    } else {
        for (s32 a = 0; a < 112; a++) {
            if (mPieces[a].mSlotState != 0) {
                if (mPieces[a].mState == 5) {
                    if (mFullSide == mPieces[a].mSide) {
                        mPieces[a].mState = 6;
                        mPieces[a].mStep = 0;
                        mPieces[a].mSpeed = 0x4000;
                    }
                }
            }
        }
        func_ov130_021232a8(361);
        StartZoneActor(mFullSide);
    }
    mStep = 1;
}

void UnkStruct_020cbb38::AdvancePiecesThenAssignSlots() {
    AdvancePieces();
    s32 b = 0;
    s32 a = 0;
    for (s32 c = 0; c < 112; c++) {
        if (mPieces[c].mSlotState != 0) {
            if (mPieces[c].mState == 6) {
                u8 d = mPieces[c].mStep;
                if (d != 2) {
                    a++;
                }
                if (d != 4) {
                    b++;
                }
            }
        }
    }
    if (a == 0) {
        if (mOffsetState == 0) {
            AssignGridSlots();
        }
    }
    if (b != 0) {
        return;
    }
    StartTopActorFrameDown();
    mStepTimer = 16;
    mStep = 2;
    mIsGainedAmountShown = 1;
}

BOOL UnkStruct_020cbb38::IsAnyLivePieceStepping() {
    for (s32 a = 0; a < 112; a++) {
        if (mPieces[a].mSlotState == 1) {
            if (mPieces[a].mState == 6) {
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020cbb38::AdvanceGainPerPiece() {
    AdvancePieces();
    if (mStepTimer != 0) {
        mStepTimer--;
        if ((s16) mStepTimer > 0) {
            return;
        }
        mStepTimer = 0;
        mHoldTimer = 16;
        if (IsAnyLivePieceStepping() == 0) {
            return;
        }
        mOffsetState = 1;
        func_ov130_021232a8(352);
        return;
    }
    if (mHoldTimer != 0) {
        mHoldTimer--;
        return;
    }
    s32 b = 0;
    for (s32 a = 0; a < 112; a++) {
        if (mPieces[a].mSlotState == 1) {
            if (mPieces[a].mState == 6) {
                if (mPieces[a].mStep == 4) {
                    b = a + 1;
                }
            }
        }
    }
    mGainDelayFrames++;
    if (mGainDelayFrames < 4) {
        return;
    }
    if (b != 0) {
        mPieces[b - 1].mSlotState = 2;
        mGainDelayFrames = 0;
        mGainedAmount++;
        func_ov130_021232a8(331);
        return;
    }
    mGainDelayFrames = 0;
    mStepTimer = 64;
    mStep = 3;
}

void UnkStruct_020cbb38::AdvanceTimerThenAddGainedToValue() {
    AdvancePieces();
    if (mStepTimer != 0) {
        mStepTimer--;
        if ((s16) mStepTimer < 0) {
            mStepTimer = 0;
        }
        return;
    }
    for (s32 a = 0; a < 112; a++) {
        if (mPieces[a].mSlotState == 2) {
            if (mPieces[a].mState == 6) {
                if (mPieces[a].mStep == 4) {
                    mPieces[a].mSlotState = 0;
                    mPieces[a].mIsVisible = 0;
                }
            }
        }
    }
    if (mEndKind != 0) {
        mStepTimer = 96;
        mState = 4;
        mStep = 0;
        SetLatestValueAndBeatBestIfLive(GetLatestValueIfLive() + mGainedAmount);
    } else {
        SetLatestValueAndBeatBestIfLive(GetLatestValueIfLive() + mGainedAmount);
        mState = 2;
        mStep = 0;
        mEndKind = 0;
        mIsPiecesFrozen = 0;
    }
    mIsGainedAmountShown = 0;
    mGainedAmount = 0;
    func_02023bbc(0, 0);
}

void UnkStruct_020cbb38::ClearPieces() {
    for (s32 a = 0; a < 112; a++) {
        mPieces[a].mPosX = 0;
        mPieces[a].mPosY = 0;
        mPieces[a].mGrabOffsetX = 0;
        mPieces[a].mGrabOffsetY = 0;
        mPieces[a].mSpeed = 0;
        mPieces[a].mUnk_14 = 0;
        mPieces[a].mUnk_18 = 0;
        mPieces[a].mLastPosX = 0;
        mPieces[a].mLastPosY = 0;
        mPieces[a].mUnk_24 = 0;
        mPieces[a].mUnk_28 = 0;
        mPieces[a].mAngle = 0;
        mPieces[a].mFrameShownFrames = 0;
        mPieces[a].mTimer = 0;
        mPieces[a].mLifeTimer = 0;
        mPieces[a].mFrameKind = 0;
        mPieces[a].mFrameIndex = 0;
        mPieces[a].mSide = 0;
        mPieces[a].mState = 0;
        mPieces[a].mSlotState = 0;
        mPieces[a].mStep = 0;
        mPieces[a].mIsVisible = 0;
        mPieces[a].mEndZoneNumber = 0;
        mPieces[a].mGridSlot = 0;
        mPieces[a].mIsRemoving = 0;
    }
}

void UnkStruct_020cbb38::HideSteppingPieces() {
    for (s32 a = 0; a < 112; a++) {
        if (mPieces[a].mSlotState != 0) {
            if (mPieces[a].mState == 6) {
                mPieces[a].mIsVisible = 0;
            }
        }
    }
}

void UnkStruct_020cbb38::AddPieces() {
    if (mAddTimer != 0) {
        mAddTimer--;
        if ((s16) mAddTimer < 0) {
            mAddTimer = 0;
        }
        return;
    }
    s32 stage = 0;
    s32 addedCount = mAddedPieceCount;
    if (addedCount >= 300) {
        stage = 12;
    } else if (addedCount >= 198) {
        stage = 11;
    } else if (addedCount >= 159) {
        stage = 10;
    } else if (addedCount >= 132) {
        stage = 9;
    } else if (addedCount >= 92) {
        stage = 8;
    } else if (addedCount >= 57) {
        stage = 7;
    } else if (addedCount >= 33) {
        stage = 6;
    } else if (addedCount >= 27) {
        stage = 5;
    } else if (addedCount >= 21) {
        stage = 4;
    } else if (addedCount >= 15) {
        stage = 3;
    } else if (addedCount >= 9) {
        stage = 2;
    } else if (addedCount >= 3) {
        stage = 1;
    }
    s32 slotSpacing = 0;
    s32 count = 1;
    if (stage >= 5) {
        count = 2;
    }
    if (stage == 9) {
        count = 1;
    }
    s32 d = 0;
    if (stage == 7) {
        count = 2;
        d = (mAddToggle & 1) + 1;
        mAddToggle ^= 1;
        slotSpacing = 0x3000;
    }
    if (stage == 8) {
        count = (mAddToggle & 1) + 2;
        d = (mAddToggle & 1) + 1;
        mAddToggle ^= 1;
        if (count == 2) {
            slotSpacing = 0x3000;
        } else {
            slotSpacing = 0x1800;
        }
    }
    if (stage == 10) {
        count = 4;
        slotSpacing = 0x3000;
    }
    if (stage == 11) {
        count = 3;
        d = (mAddToggle & 1) + 1;
        mAddToggle ^= 1;
        slotSpacing = 0x1800;
    }
    if (stage >= 12) {
        count = 6;
        slotSpacing = 0x1800;
    }
    for (s32 i = 0; i < count; i++) {
        for (s32 j = 0; j < 112; j++) {
            if (mPieces[j].mSlotState != 0) {
                continue;
            }
            mPieces[j].mSlotState = 1;
            mPieces[j].mState = 0;
            mPieces[j].mStep = 0;
            mPieces[j].mGridSlot = 0;
            mPieces[j].mIsRemoving = 0;
            mPieces[j].mPosX = 0x80000;
            mPieces[j].mTimer = 4;
            mPieces[j].mLifeTimer = 512;
            u32 word = AdvanceRandomState(&data_0208b5e8.mUnk_00);
            mPieces[j].mSide = (word >> 16 & 0x7fff) * 2 >> 15;
            mPieces[j].mSpeed = 0x999;
            mPieces[j].mUnk_28 = 0;
            if (stage == 0) {
                mPieces[j].mSide = 1;
                StartEntranceActor(0);
            }
            if (stage <= 1) {
                mPieces[j].mAngle =
                    ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0x2000;
                mPieces[j].mPosY = 0;
            } else if (d != 0) {
                if (d == 1) {
                    mPieces[j].mAngle = i * slotSpacing + 0x2000;
                    mPieces[j].mPosY = 0;
                    StartEntranceActor(0);
                } else {
                    mPieces[j].mAngle = i * slotSpacing + 0xa000;
                    mPieces[j].mPosY = 0xb8000;
                    StartEntranceActor(1);
                }
            } else {
                if ((mAddedPieceCount & 1) != 0) {
                    if (slotSpacing != 0) {
                        mPieces[j].mAngle = slotSpacing * (i >> 1) + 0x2800;
                    } else {
                        mPieces[j].mAngle =
                            ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0x2000;
                    }
                    mPieces[j].mPosY = 0;
                    StartEntranceActor(0);
                } else {
                    if (slotSpacing != 0) {
                        mPieces[j].mAngle = slotSpacing * (i >> 1) + 0xa800;
                    } else {
                        mPieces[j].mAngle =
                            ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0xa000;
                    }
                    mPieces[j].mPosY = 0xb8000;
                    StartEntranceActor(1);
                }
            }
            mAddedPieceCount++;
            break;
        }
    }
    mAddTimer = gPieceAddDelays[stage];
}

void UnkStruct_020cbb38::AdvancePieces() {
    if (data_0208b4c8[data_0208b4c4].mDown == 0) {
        mPickedSide = 255;
    }
    for (s32 a = 0; a < 112; a++) {
        if (mPieces[a].mSlotState != 0) {
            (this->*gPieceStateAdvanceFuncs[mPieces[a].mState])(a);
            AdvancePieceFrame(a);
        }
    }
}

void UnkStruct_020cbb38::AdvanceTimerThenShow(s32 a) {
    if (mPieces[a].mTimer != 0) {
        mPieces[a].mTimer--;
        return;
    }
    mPieces[a].mIsVisible = 1;
    mPieces[a].mFrameKind = 1;
    mPieces[a].mState = 1;
}

void UnkStruct_020cbb38::AdvanceLifeTimerAndMove(s32 a) {
    if (mPieces[a].mLifeTimer != 0) {
        if (mIsPiecesFrozen == 0) {
            mPieces[a].mLifeTimer--;
        }
        if ((s16) mPieces[a].mLifeTimer < 0) {
            mPieces[a].mLifeTimer = 0;
        }
        if (mPieces[a].mLifeTimer <= 64) {
            mPieces[a].mFrameKind = 2;
        }
    } else {
        mPieces[a].mLifeTimer = 0;
        mPieces[a].mState = 4;
        mPieces[a].mFrameKind = 3;
        mPieces[a].mFrameIndex = 0;
        mPieces[a].mFrameShownFrames = 0;
        mPieces[a].mEndZoneNumber = 0;
        mPieces[a].mIsRemoving = 1;
        StartEndFromPiece(a);
        return;
    }
    if (mIsPiecesFrozen != 0) {
        return;
    }
    mPieces[a].mPosX += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2 + 1], mPieces[a].mSpeed);
    mPieces[a].mPosY += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2], mPieces[a].mSpeed);
    ReflectAtWalls(a);
    PickPieceAtTouch(a);
    mPieces[a].mLastPosX = mPieces[a].mPosX;
    mPieces[a].mLastPosY = mPieces[a].mPosY;
}

void UnkStruct_020cbb38::AdvanceDragUntilRelease(s32 a) {
    if (mPickedSide == 255) {
        mPieces[a].mState = 1;
        mPieces[a].mLifeTimer += 64;
        EnterOwnZoneIfInside(a);
        StartRemovalIfInOtherZone(a);
        return;
    }
    u8 b = data_0208b4c4;
    s32 c = mPieces[a].mPosX >> 12;
    s32 d = mPieces[a].mPosY >> 12;
    mPieces[a].mPosX = (data_0208b4c8[b].mX << 12) - mPieces[a].mGrabOffsetX;
    mPieces[a].mPosY = (data_0208b4c8[b].mY << 12) - mPieces[a].mGrabOffsetY;
    ReflectAtWalls(a);
    mPieces[a].mPosX = (data_0208b4c8[data_0208b4c4].mX << 12) - mPieces[a].mGrabOffsetX;
    mPieces[a].mPosY = (data_0208b4c8[data_0208b4c4].mY << 12) - mPieces[a].mGrabOffsetY;
    u8 e = mPieces[a].mIsOverZone;
    if (mPieces[a].mSide != 0) {
        if (c > 192 && d > 64 && d < 128) {
            mPieces[a].mIsOverZone = 1;
        } else {
            mPieces[a].mIsOverZone = 0;
        }
    } else {
        if (c < 64 && d > 64 && d < 128) {
            mPieces[a].mIsOverZone = 1;
        } else {
            mPieces[a].mIsOverZone = 0;
        }
    }
    if (e == 0 && mPieces[a].mIsOverZone != 0) {
        func_ov130_02123270(0x167, mPieces[a].mPosX);
    }
    mPieces[a].mUnk_28 =
        func_ov130_02123120(mPieces[a].mUnk_28, 1, 0x168, 4, 0, 0, func_ov130_02123200(mPieces[a].mPosX), 0);
    mPieces[a].mLastPosX = mPieces[a].mPosX;
    mPieces[a].mLastPosY = mPieces[a].mPosY;
}

void UnkStruct_020cbb38::AdvanceTimerThenStartRemoval(s32 a) {
    if (mPieces[a].mTimer != 0) {
        mPieces[a].mTimer--;
        if ((s16) mPieces[a].mTimer < 0) {
            mPieces[a].mTimer = 0;
        }
        return;
    }
    mPieces[a].mState = 4;
    mPieces[a].mFrameKind = 3;
    mPieces[a].mFrameIndex = 0;
    mPieces[a].mFrameShownFrames = 0;
}

void UnkStruct_020cbb38::AdvanceHoldStateOnRemoval(s32 a) {
    if (mPieces[a].mIsRemoving == 0) {
        return;
    }
    if (mPieces[a].mFrameIndex != 0) {
        return;
    }
    if (mPieces[a].mFrameShownFrames != 1) {
        return;
    }
    func_ov130_021232a8(0x163);
    mStateHoldTimer = 96;
}

void UnkStruct_020cbb38::AdvanceMoveInZone(s32 a) {
    mPieces[a].mPosX += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2 + 1], mPieces[a].mSpeed);
    mPieces[a].mPosY += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2], mPieces[a].mSpeed);
    s32 b = mPieces[a].mPosX >> 12;
    s32 c = mPieces[a].mPosY >> 12;
    if (mPieces[a].mSide != 0) {
        if (b + 12 > 256) {
            mPieces[a].mAngle = 0x8000 - mPieces[a].mAngle;
            mPieces[a].mPosX = 999424;
        } else if (b - 12 < 192) {
            mPieces[a].mAngle = 0x8000 - mPieces[a].mAngle;
            mPieces[a].mPosX = 835584;
        }
        if (c + 12 > 128) {
            mPieces[a].mAngle = -mPieces[a].mAngle;
            mPieces[a].mPosY = 475136;
        } else if (c - 12 < 64) {
            mPieces[a].mAngle = -mPieces[a].mAngle;
            mPieces[a].mPosY = 311296;
        }
    } else {
        if (b + 12 > 64) {
            mPieces[a].mAngle = 0x8000 - mPieces[a].mAngle;
            mPieces[a].mPosX = 212992;
        } else if (b - 12 < 0) {
            mPieces[a].mAngle = 0x8000 - mPieces[a].mAngle;
            mPieces[a].mPosX = 49152;
        }
        if (c + 12 > 128) {
            mPieces[a].mAngle = -mPieces[a].mAngle;
            mPieces[a].mPosY = 475136;
        } else if (c - 12 < 64) {
            mPieces[a].mAngle = -mPieces[a].mAngle;
            mPieces[a].mPosY = 311296;
        }
    }
}

void UnkStruct_020cbb38::AdvanceByStep(s32 a) {
    (this->*gPieceStepAdvanceFuncs[mPieces[a].mStep])(a);
}

void UnkStruct_020cbb38::AdvanceMoveToSideEdge(s32 a) {
    s32 f = (mPieces[a].mSide != 0) ? (256) : (0);
    s32 e = 96;
    u32 g;
    s32 h;
    g = e;
    h = f;
    h -= mPieces[a].mPosX >> 12;
    mPieces[a].mAngle = func_02043b6c(g -= mPieces[a].mPosY >> 12, h);
    mPieces[a].mPosX += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2 + 1], mPieces[a].mSpeed);
    mPieces[a].mPosY += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2], mPieces[a].mSpeed);
    s32 b = 0;
    s32 c = mPieces[a].mPosX >> 12;
    s32 d = mPieces[a].mPosY >> 12;
    if (mPieces[a].mSide != 0) {
        b = 256;
    }
    if (c <= b + 2 && c >= b - 2 && d <= 98 && d >= 94) {
        mPieces[a].mStep = 1;
        if (mPieces[a].mSide != 0) {
            mPieces[a].mAngle = 0;
        } else {
            mPieces[a].mAngle = 0x8000;
        }
    }
    StartZoneActor(mPieces[a].mSide);
}

void UnkStruct_020cbb38::AdvanceMoveOffScreen(s32 a) {
    mPieces[a].mPosX += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2 + 1], mPieces[a].mSpeed);
    mPieces[a].mPosY += func_ov128_020ca088_inline(data_02080304[(mPieces[a].mAngle >> 4) * 2], mPieces[a].mSpeed);
    s32 b = mPieces[a].mPosX >> 12;
    if (mPieces[a].mSide != 0) {
        if (b >= 272) {
            mPieces[a].mStep = 2;
            mPieces[a].mPosX = 0x80000;
            mPieces[a].mPosY = -0xf0000;
        }
    } else {
        if (b <= -16) {
            mPieces[a].mStep = 2;
            mPieces[a].mPosX = 0x80000;
            mPieces[a].mPosY = -0xf0000;
        }
    }
    StartZoneActor(mPieces[a].mSide);
}

void UnkStruct_020cbb38::func_ov128_020ca084(s32 a) {}

void UnkStruct_020cbb38::AdvanceMoveToGridSlot(s32 a) {
    s32 f;
    s32 b;
    s32 c;
    s32 g;
    s32 e;
    s32 h;
    if (mPieces[a].mTimer != 0) {
        mPieces[a].mTimer--;
        if ((s16) mPieces[a].mTimer < 0) {
            mPieces[a].mTimer = 0;
        }
        return;
    }
    b = mPieces[a].mGridSlot;
    c = 0;
    while (b >= 10) {
        b -= 10;
        c++;
    }
    g = c * 20 - 192;
    b *= 16;
    e = b + 56;
    f = mPieces[a].mPosX >> 12;
    h = mPieces[a].mPosY >> 12;
    if (e == f && g == h) {
        mPieces[a].mStep = 4;
        if (mPieces[a].mSide != 0) {
            func_ov130_02123270(0x15c, mPieces[a].mPosX);
        } else {
            func_ov130_02123270(0x15d, mPieces[a].mPosX);
        }
        return;
    }
    if (g != h) {
        mPieces[a].mPosY += mPieces[a].mSpeed;
        if ((mPieces[a].mPosY >> 12) >= g) {
            mPieces[a].mPosY = g << 12;
        }
        return;
    }
    if (e > f) {
        mPieces[a].mPosX += mPieces[a].mSpeed;
        if (e <= (mPieces[a].mPosX >> 12)) {
            mPieces[a].mPosX = e << 12;
        }
        return;
    }
    if (e >= f) {
        return;
    }
    mPieces[a].mPosX -= mPieces[a].mSpeed;
    if (e >= f) {
        mPieces[a].mPosX = e << 12;
    }
}

void UnkStruct_020cbb38::func_ov128_020c9ec4(s32 a) {}

void UnkStruct_020cbb38::AssignGridSlots() {
    s32 sideOneCount = 0;
    s32 sideZeroCount = 0;
    s32 orderCount = 0;
    for (s32 pieceIndex = 0; pieceIndex < 112; pieceIndex++) {
        if (mPieces[pieceIndex].mSlotState != 0) {
            if (mEndKind == 1) {
                if (mPieces[pieceIndex].mSide != 0) {
                    mPieces[pieceIndex].mStep = 3;
                    mPieces[pieceIndex].mTimer = orderCount * 8;
                    s32 sideOneColumn = sideOneCount;
                    s32 sideOneRow = 0;
                    while (sideOneColumn >= 5) {
                        sideOneColumn -= 5;
                        sideOneRow++;
                    }
                    mPieces[pieceIndex].mGridSlot = sideOneRow * 10 + sideOneColumn;
                    sideOneCount++;
                    orderCount++;
                } else {
                    mPieces[pieceIndex].mGridSlot = sideZeroCount;
                    mPieces[pieceIndex].mStep = 3;
                    mPieces[pieceIndex].mTimer = orderCount * 8;
                    s32 sideZeroColumn = sideZeroCount;
                    s32 sideZeroRow = 0;
                    while (sideZeroColumn >= 5) {
                        sideZeroColumn -= 5;
                        sideZeroRow++;
                    }
                    mPieces[pieceIndex].mGridSlot = sideZeroRow * 10 + sideZeroColumn + 5;
                    sideZeroCount++;
                    orderCount++;
                }
            } else if (mEndKind != 0) {
                mPieces[pieceIndex].mGridSlot = orderCount;
                mPieces[pieceIndex].mStep = 3;
                mPieces[pieceIndex].mTimer = orderCount * 8;
                orderCount++;
            } else if (mFullSide == mPieces[pieceIndex].mSide && mPieces[pieceIndex].mState == 6) {
                mPieces[pieceIndex].mGridSlot = orderCount;
                mPieces[pieceIndex].mStep = 3;
                mPieces[pieceIndex].mTimer = orderCount * 8;
                orderCount++;
            }
        }
    }
    StartTopActorFrameUp();
}

void UnkStruct_020cbb38::DrawPieces() {
    for (s32 pieceIndex = 0; pieceIndex < 112; pieceIndex++) {
        if (mPieces[pieceIndex].mIsVisible != 0) {
            s32 frameKind = mPieces[pieceIndex].mFrameKind;
            s32 c = 1;
            if (frameKind == 3) {
                c = 0;
            }
            s32 frameIndex = mPieces[pieceIndex].mFrameIndex;
            u8 entryIndex = mPieces[pieceIndex].mSide != 0 ? gPieceFrameIndicesSideOne[frameKind][frameIndex]
                                                           : gPieceFrameIndicesSideZero[frameKind][frameIndex];
            s32 drawX = mPieces[pieceIndex].mPosX >> 12;
            s32 f = mPieces[pieceIndex].mPosY;
            s32 drawY = f >> 12;
            if (mPieces[pieceIndex].mState == 6) {
                if (mPieces[pieceIndex].mStep == 4) {
                    f -= mOffset;
                    drawY = f >> 12;
                }
            }
            DrawEntriesOnBoth(gPieceEntries[entryIndex], drawX, drawY, -1, c);
        }
    }
}

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

void UnkStruct_020cbb38::ReflectAtWalls(s32 pieceIndex) {
    s32 pieceX = mPieces[pieceIndex].mPosX >> 12;
    s32 pieceY = mPieces[pieceIndex].mPosY >> 12;
    if (pieceX + 12 > 256) {
        mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosX = 0xf4000;
    } else if (pieceX - 12 < 0) {
        mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosX = 0xc000;
    }
    if (pieceY + 12 > 184) {
        mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosY = 0xac000;
    } else if (pieceY - 12 < 0) {
        mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosY = 0xc000;
    }
    pieceX = mPieces[pieceIndex].mPosX >> 12;
    s32 e = mPieces[pieceIndex].mPosY >> 12;
    if (pieceX + 12 > 192 && e + 12 > 64 && e - 12 < 128) {
        s32 f = pieceX - 192;
        s32 g = e - 64;
        s32 h = 128 - e;
        if (pieceX <= 192 && e >= 64 && e <= 128) {
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosX = 0xb4000;
        } else if (pieceX > 192 && e < 64) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 0x34000;
        } else if (pieceX > 192 && e > 128) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 0x8c000;
        } else if (pieceX > 192 && e > 64 && e < 128) {
            if (g < h) {
                if (f < g) {
                    mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosX = 0xb4000;
                } else {
                    mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosY = 0x34000;
                }
            } else {
                if (f < h) {
                    mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosX = 0xb4000;
                } else {
                    mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosY = 0x8c000;
                }
            }
        } else {
            s32 i;
            if (e >= 96) {
                i = 192 - pieceX;
            } else {
                i = 192 - pieceX;
                h = 64 - e;
            }
            ComputeSquareRoot(i * i + h * h);
            s32 j = (u16) func_02043b6c(h, i) >> 4;
            mPieces[pieceIndex].mPosX = (192 - MUL_FIXED12_ROUNDED(data_02080304[j * 2 + 1], 15)) << 12;
            if (e >= 96) {
                mPieces[pieceIndex].mPosY = (128 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            } else {
                mPieces[pieceIndex].mPosY = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            }
            if (data_02080304[(mPieces[pieceIndex].mAngle >> 4) * 2 + 1] > 0) {
                mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            } else {
                mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            }
        }
    }
    if (pieceX - 12 < 64 && e + 12 > 64 && e - 12 < 128) {
        s32 g;
        s32 i;
        s32 h;
        i = 64 - pieceX;
        g = e - 64;
        h = 128 - e;
        if (pieceX >= 64 && e >= 64 && e <= 128) {
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosX = 0x4c000;
        } else if (pieceX < 64 && e < 64) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 0x34000;
        } else if (pieceX < 64 && e > 128) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 0x8c000;
        } else if (pieceX < 64 && e > 64 && e < 128) {
            if (g < h) {
                if (i < g) {
                    mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosX = 0x4c000;
                } else {
                    mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosY = 0x34000;
                }
            } else {
                if (i < h) {
                    mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosX = 0x4c000;
                } else {
                    mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
                    mPieces[pieceIndex].mPosY = 0x8c000;
                }
            }
        } else {
            if (e < 96) {
                h = 64 - e;
            }
            ComputeSquareRoot(i * i + h * h);
            s32 j = (u16) func_02043b6c(h, i) >> 4;
            mPieces[pieceIndex].mPosX = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2 + 1], 15)) << 12;
            if (e >= 96) {
                mPieces[pieceIndex].mPosY = (128 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            } else {
                mPieces[pieceIndex].mPosY = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            }
            if (data_02080304[(mPieces[pieceIndex].mAngle >> 4) * 2 + 1] < 0) {
                mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            } else {
                mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            }
        }
    }
}

void UnkStruct_020cbb38::PickPieceAtTouch(s32 pieceIndex) {
    u8 touchIndex = data_0208b4c4;
    s32 isTouchStarted = 0;
    if (data_0208b4c8[touchIndex].mDown == 0) {
    } else {
        if (data_0208b4c8[touchIndex].mUnk_01 != 0) {
            isTouchStarted = 1;
        }
    }
    if (isTouchStarted == 0) {
        return;
    }
    if (mPickedSide != 255) {
        return;
    }
    s32 offsetX = data_0208b4c8[touchIndex].mX - (mPieces[pieceIndex].mPosX >> 12);
    s32 offsetY = data_0208b4c8[touchIndex].mY - (mPieces[pieceIndex].mPosY >> 12);
    if (offsetX > 12 || offsetX < -12 || offsetY > 15 || offsetY < -15) {
        return;
    }
    mPickedSide = mPieces[pieceIndex].mSide;
    mPieces[pieceIndex].mFrameKind = 1;
    mPieces[pieceIndex].mState = 2;
    mPieces[pieceIndex].mGrabOffsetX = offsetX << 12;
    mPieces[pieceIndex].mGrabOffsetY = offsetY << 12;
    mPieces[pieceIndex].mIsOverZone = 0;
    func_ov130_02123270(0x15b, mPieces[pieceIndex].mPosX);
}

void UnkStruct_020cbb38::StartRemovalIfInOtherZone(s32 pieceIndex) {
    s32 pieceX = mPieces[pieceIndex].mPosX >> 12;
    s32 pieceY = mPieces[pieceIndex].mPosY >> 12;
    if (mPieces[pieceIndex].mSide != 0) {
        if (pieceX >= 64 || pieceY <= 64 || pieceY >= 128) {
            return;
        }
        mPieces[pieceIndex].mLifeTimer = 0;
        mPieces[pieceIndex].mState = 4;
        mPieces[pieceIndex].mFrameKind = 3;
        mPieces[pieceIndex].mFrameIndex = 0;
        mPieces[pieceIndex].mFrameShownFrames = 0;
        mPieces[pieceIndex].mEndZoneNumber = 1;
        mPieces[pieceIndex].mIsRemoving = 1;
        StartEndFromPiece(pieceIndex);
    } else {
        if (pieceX <= 192 || pieceY <= 64 || pieceY >= 128) {
            return;
        }
        mPieces[pieceIndex].mLifeTimer = 0;
        mPieces[pieceIndex].mState = 4;
        mPieces[pieceIndex].mFrameKind = 3;
        mPieces[pieceIndex].mFrameIndex = 0;
        mPieces[pieceIndex].mFrameShownFrames = 0;
        mPieces[pieceIndex].mEndZoneNumber = 2;
        mPieces[pieceIndex].mIsRemoving = 1;
        StartEndFromPiece(pieceIndex);
    }
}

void UnkStruct_020cbb38::EnterOwnZoneIfInside(s32 pieceIndex) {
    s32 pieceX = mPieces[pieceIndex].mPosX >> 12;
    s32 pieceY = mPieces[pieceIndex].mPosY >> 12;
    if (mPieces[pieceIndex].mSide != 0) {
        if (pieceX <= 192 || pieceY <= 64 || pieceY >= 128) {
            return;
        }
        mPieces[pieceIndex].mState = 5;
        mPieces[pieceIndex].mFrameKind = 0;
        mPieces[pieceIndex].mFrameIndex = 0;
        mPieces[pieceIndex].mFrameShownFrames = 0;
        mPieces[pieceIndex].mSpeed = 0x999;
        func_ov130_02123270(0x15f, mPieces[pieceIndex].mPosX);
    } else {
        if (pieceX >= 64 || pieceY <= 64 || pieceY >= 128) {
            return;
        }
        mPieces[pieceIndex].mState = 5;
        mPieces[pieceIndex].mFrameKind = 0;
        mPieces[pieceIndex].mFrameIndex = 0;
        mPieces[pieceIndex].mFrameShownFrames = 0;
        mPieces[pieceIndex].mSpeed = 0x999;
        func_ov130_02123270(0x15f, mPieces[pieceIndex].mPosX);
    }
}

void UnkStruct_020cbb38::AdvancePieceFrame(s32 pieceIndex) {
    mPieces[pieceIndex].mFrameShownFrames++;
    s32 frameKind = mPieces[pieceIndex].mFrameKind;
    s32 frameIndex = mPieces[pieceIndex].mFrameIndex;
    if (frameKind != 3 && frameKind != 0 && mState != 3) {
        mPieces[pieceIndex].mUnk_24 = func_ov130_02123120(mPieces[pieceIndex].mUnk_24, 1, 0x15e, 4, 0, 0,
                                                          func_ov130_02123200(mPieces[pieceIndex].mPosX), 0);
    }
    if (mPieces[pieceIndex].mFrameShownFrames >= gPieceFrameLengths[frameKind][frameIndex]) {
        frameIndex++;
        mPieces[pieceIndex].mFrameIndex = frameIndex;
        mPieces[pieceIndex].mFrameShownFrames = 0;
        if (frameKind != 3 && mPieces[pieceIndex].mState != 2 && (frameKind != 0 || mPieces[pieceIndex].mState != 5)) {
            if (mPieces[pieceIndex].mSlotState == 1 && mState != 3) {
                if (mPieces[pieceIndex].mSide != 0) {
                    func_ov130_02123270(0x15c, mPieces[pieceIndex].mPosX);
                } else {
                    func_ov130_02123270(0x15d, mPieces[pieceIndex].mPosX);
                }
            }
        }
        if (frameKind == 3 && frameIndex == 1) {
            func_ov130_02123270(0x164, mPieces[pieceIndex].mPosX);
        }
    }
    u8 frameLength = gPieceFrameCounts[frameKind];
    if (frameIndex < frameLength) {
        return;
    }
    if (frameKind == 3) {
        mPieces[pieceIndex].mSlotState = 0;
        mPieces[pieceIndex].mIsVisible = 0;
    } else {
        frameLength = 0;
    }
    mPieces[pieceIndex].mFrameIndex = frameLength;
}

void UnkStruct_020cbb38::StartEndFromPiece(s32 a) {
    u32 d;
    for (s32 b = 0; b < 112; b++) {
        if (mPieces[b].mSlotState != 0 && b != a) {
            s32 c = mPieces[a].mEndZoneNumber;
            if (c == 0) {
                if (mPieces[b].mState != 5) {
                    mPieces[b].mState = 3;
                    mPieces[b].mTimer = 32;
                }
            } else {
                if (mPieces[b].mState == 5) {
                    d = mPieces[b].mSide;
                    if (d + 1 == c) {
                        mPieces[b].mState = 3;
                        mPieces[b].mTimer = 32;
                    }
                }
                if (mPieces[b].mState <= 1) {
                    mPieces[b].mState = 3;
                    mPieces[b].mTimer = 32;
                }
            }
        }
    }

    if (mEndKind != 0) {
        return;
    }
    mEndKind = mPieces[a].mEndZoneNumber + 1;
    mStepTimer = 96;
    mState = 3;
    mStep = 0;
}

void UnkStruct_020cbb38::FinishIfZoneFull() {
    s32 sideZeroCount;
    s32 sideOneCount = 0;
    sideZeroCount = 0;
    for (s32 pieceIndex = 0; pieceIndex < 112; pieceIndex++) {
        if (mPieces[pieceIndex].mSlotState != 0 && mPieces[pieceIndex].mState == 5) {
            if (mPieces[pieceIndex].mSide != 0) {
                sideOneCount++;
            } else {
                sideZeroCount++;
            }
        }
    }

    if (sideZeroCount >= 40) {
        mState = 3;
        mStep = 0;
        mEndKind = 0;
        mFullSide = 0;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        mIsPiecesFrozen = 1;
        func_ov130_021232a8(0x169);
    } else if (sideOneCount >= 40) {
        mState = 3;
        mStep = 0;
        mEndKind = 0;
        mFullSide = 1;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        mIsPiecesFrozen = 1;
        func_ov130_021232a8(0x169);
    }
}

void UnkStruct_020cbb38::DrawGainedAmount() {
    if (mIsGainedAmountShown != 0) {
        DrawNumberUncapped(128, 12, mGainedAmount, 1, -1, 0, 0);
    }
}

void UnkStruct_020cbb38::StartEntranceActor(s32 a) {
    if (mEntranceActors[a].mState != 0) {
        return;
    }
    mEntranceActors[a].mState = 1;
    func_ov130_021232a8(0x165);
    if (a != 0) {
        return;
    }
    StartCycleActor(a);
}

void UnkStruct_020cbb38::ClearEntranceActorFlags() {
    for (s32 a = 0; a < 2; a++) {
        mEntranceActors[a].mIsActive = 0;
        mEntranceActors[a].mUnk_0e = 0;
    }
}

void UnkStruct_020cbb38::SetupEntranceActors() {
    for (s32 a = 0; a < 2; a++) {
        mEntranceActors[a].mIsActive = 1;
        mEntranceActors[a].mState = 0;
        mEntranceActors[a].mPosX = gEntranceActorX[a] << 12;
        mEntranceActors[a].mPosY = gEntranceActorY[a] << 12;
        mEntranceActors[a].mUnk_0f = 0;
        mEntranceActors[a].mCounter = 0;
        mEntranceActors[a].mUnk_0e = 1;
    }
}

void UnkStruct_020cbb38::AdvanceEntranceActors() {
    for (s32 a = 0; a < 2; a++) {
        if (mEntranceActors[a].mIsActive != 0) {
            (this->*gEntranceActorStateAdvanceFuncs[mEntranceActors[a].mState])(a);
        }
    }
}

void UnkStruct_020cbb38::ClearEntranceActorCounter(s32 a) {
    mEntranceActors[a].mCounter = 0;
}

void UnkStruct_020cbb38::AdvanceEntranceFrameUp(s32 a) {
    mEntranceActors[a].mCounter++;
    if (mEntranceActors[a].mCounter >= 5) {
        mEntranceActors[a].mCounter = 0;
        mEntranceActors[a].mUnk_0f++;
        if (a == 0 && (mEntranceActors[a].mUnk_0f == 2 || mEntranceActors[a].mUnk_0f == 4)) {
            mCycleActors[0].mPosY += 0x8000;
        }
        if (mEntranceActors[a].mUnk_0f == 3 && a == 1) {
            StartCycleActor(a);
        }
        if (mEntranceActors[a].mUnk_0f >= 4) {
            mEntranceActors[a].mState = 2;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8cec(s32 a) {}

void UnkStruct_020cbb38::AdvanceEntranceFrameDown(s32 a) {
    if (mEntranceActors[a].mUnk_0f != 0) {
        mEntranceActors[a].mCounter++;
        if (mEntranceActors[a].mCounter >= 3) {
            mEntranceActors[a].mCounter = 0;
            mEntranceActors[a].mUnk_0f--;
        }
    } else {
        mEntranceActors[a].mState = 0;
    }
}

void UnkStruct_020cbb38::DrawEntranceActors() {
    for (s32 a = 0; a < 2; a++) {
        if (mEntranceActors[a].mUnk_0e != 0) {
            s32 c = mEntranceActors[a].mPosX >> 12;
            s32 d = mEntranceActors[a].mPosY >> 12;
            u8 e = mEntranceActors[a].mUnk_0f;
            DrawEntriesOnLower(a == 0 ? data_ov127_020b3748[e] : data_ov127_020b3654[e], c, d, -1, 2);
        }
    }
}

void UnkStruct_020cbb38::ClearZoneActorFlags() {
    for (s32 a = 0; a < 2; a++) {
        mZoneActors[a].mIsActive = 0;
        mZoneActors[a].mUnk_0e = 0;
    }
}

void UnkStruct_020cbb38::StartZoneActor(s32 a) {
    if (mZoneActors[a].mState != 0) {
        if (mZoneActors[a].mState == 2) {
            mZoneActors[a].mCounter = 32;
        } else {
            mZoneActors[a].mState = 1;
        }
    } else {
        mZoneActors[a].mState = 1;
        func_02023bbc(256, 0);
    }
}

void UnkStruct_020cbb38::SetupZoneActors() {
    for (s32 a = 0; a < 2; a++) {
        mZoneActors[a].mIsActive = 1;
        mZoneActors[a].mState = 0;
        mZoneActors[a].mUnk_0e = 1;
        mZoneActors[a].mPosX = gZoneActorX[a] << 12;
        mZoneActors[a].mPosY = gZoneActorY[a] << 12;
        mZoneActors[a].mUnk_0f = 0;
        mZoneActors[a].mCounter = 0;
    }
}

void UnkStruct_020cbb38::AdvanceZoneActors() {
    for (s32 a = 0; a < 2; a++) {
        if (mZoneActors[a].mIsActive != 0) {
            (this->*gZoneActorStateAdvanceFuncs[mZoneActors[a].mState])(a);
        }
    }
}

void UnkStruct_020cbb38::ClearZoneActorCounter(s32 a) {
    mZoneActors[a].mCounter = 0;
}

void UnkStruct_020cbb38::AdvanceZoneFrameUpThenHold(s32 a) {
    mZoneActors[a].mCounter++;
    if (mZoneActors[a].mCounter >= 5) {
        mZoneActors[a].mCounter = 0;
        mZoneActors[a].mUnk_0f++;
        if (mZoneActors[a].mUnk_0f >= 4) {
            mZoneActors[a].mState = 2;
            mZoneActors[a].mCounter = 32;
        }
    }
}

void UnkStruct_020cbb38::AdvanceZoneHoldCounterDown(s32 a) {
    if (mZoneActors[a].mCounter != 0) {
        mZoneActors[a].mCounter--;
        if ((s16) mZoneActors[a].mCounter < 0) {
            mZoneActors[a].mCounter = 0;
        }
    } else {
        mZoneActors[a].mState = 3;
    }
}

void UnkStruct_020cbb38::AdvanceZoneFrameDown(s32 a) {
    if (mZoneActors[a].mUnk_0f != 0) {
        mZoneActors[a].mCounter++;
        if (mZoneActors[a].mCounter >= 4) {
            mZoneActors[a].mCounter = 0;
            mZoneActors[a].mUnk_0f--;
        }
    } else {
        mZoneActors[a].mState = 0;
    }
}

void UnkStruct_020cbb38::DrawZoneActors() {
    for (s32 a = 0; a < 2; a++) {
        s32 c = mZoneActors[a].mPosX >> 12;
        s32 d = mZoneActors[a].mPosY >> 12;
        s32 b = mZoneActors[a].mUnk_0f;
        if (a != 0) {
            b += 5;
        }
        DrawEntriesOnLower(data_ov128_02101360[b], c, d, -1, -1);
    }
}

void UnkStruct_020cbb38::ClearTopActorFlags() {
    mTopActor[0].mIsActive = 0;
    mTopActor[0].mUnk_0f = 0;
}

void UnkStruct_020cbb38::SetupTopActor() {
    mTopActor[0].mIsActive = 1;
    mTopActor[0].mState = 0;
    mTopActor[0].mUnk_0e = 0;
    mTopActor[0].mUnk_0f = 1;
    mTopActor[0].mCounter = 0;
    mTopActor[0].mPosX = 0x80000;
    mTopActor[0].mPosY = 0x8000;
}

void UnkStruct_020cbb38::AdvanceTopActor() {
    if (mTopActor[0].mIsActive != 0) {
        (this->*gTopActorStateAdvanceFuncs[mTopActor[0].mState])(0);
    }
}

void UnkStruct_020cbb38::ClearTopActorCounter(s32 a) {
    mTopActor[a].mCounter = 0;
}

void UnkStruct_020cbb38::AdvanceTopFrameUp(s32 a) {
    if (mTopActor[a].mUnk_0e >= 4) {
        mTopActor[a].mUnk_0e = 4;
        mTopActor[a].mState = 2;
        return;
    }
    mTopActor[a].mCounter++;
    if (mTopActor[a].mCounter >= 3) {
        mTopActor[a].mCounter = 0;
        mTopActor[a].mUnk_0e++;
        if (mTopActor[a].mUnk_0e >= 4) {
            mTopActor[a].mUnk_0e = 4;
            mTopActor[a].mState = 2;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c878c(s32 a) {}

void UnkStruct_020cbb38::AdvanceTopFrameDown(s32 a) {
    if (mTopActor[a].mUnk_0e != 0) {
        mTopActor[a].mCounter++;
        if (mTopActor[a].mCounter >= 3) {
            mTopActor[a].mCounter = 0;
            mTopActor[a].mUnk_0e--;
        }
    } else {
        mTopActor[a].mState = 0;
    }
}

void UnkStruct_020cbb38::DrawTopActor() {
    if (mTopActor[0].mUnk_0f != 0) {
        DrawEntriesOnUpper(data_ov127_020b3748[mTopActor[0].mUnk_0e], mTopActor[0].mPosX >> 12,
                           mTopActor[0].mPosY >> 12, -1, 2);
    }
}

void UnkStruct_020cbb38::StartTopActorFrameUp() {
    mTopActor[0].mState = 1;
    func_ov130_021232a8(0x165);
}

void UnkStruct_020cbb38::StartTopActorFrameDown() {
    mTopActor[0].mState = 3;
    func_ov130_021232a8(0x166);
}

void UnkStruct_020cbb38::DrawLatestValueAndEntry() {
    DrawNumberAndEntry(GetLatestValueIfLive(), 4);
}

void UnkStruct_020cbb38::ClearCycleActorStates() {
    for (s32 a = 0; a < 2; a++) {
        mCycleActors[a].mState = 0;
        mCycleActors[a].mIsActive = 0;
    }
}

void UnkStruct_020cbb38::StartCycleActor(s32 a) {
    mCycleActors[a].mState = 1;
    mCycleActors[a].mIsActive = 1;
    mCycleActors[a].mPosX = 0x80000;
    mCycleActors[a].mPosY = gCycleActorY[a] << 12;
    mCycleActors[a].mCounter = 0;
    mCycleActors[a].mUnk_0e = 0;
}

void UnkStruct_020cbb38::AdvanceCycleActors() {
    for (s32 a = 0; a < 2; a++) {
        if (mCycleActors[a].mState != 0) {
            mCycleActors[a].mCounter++;
            if (mCycleActors[a].mCounter >= 4) {
                mCycleActors[a].mCounter = 0;
                mCycleActors[a].mUnk_0e++;
                mCycleActors[a].mUnk_0e &= 3;
            }
        }
    }
}

void UnkStruct_020cbb38::DrawCycleActors() {
    for (s32 a = 0; a < 2; a++) {
        if (mCycleActors[a].mIsActive != 0) {
            s32 c = mCycleActors[a].mPosX >> 12;
            s32 d = mCycleActors[a].mPosY >> 12;
            u8 e = mCycleActors[a].mUnk_0e;
            DrawEntriesOnLower(a != 0 ? data_ov127_020b2e48[e] : data_ov127_020b2eb8[e], c, d, -1, 1);
        }
    }
}

void UnkStruct_020cbb38::ClearOffsetState() {
    mOffset = 0;
    mOffsetState = 0;
    mOffsetHoldTimer = 0;
    func_02023b94(0, 0);
}

void UnkStruct_020cbb38::AdvanceOffsetState() {
    if (mOffsetState == 0) {
        return;
    }
    if (mOffsetState == 1) {
        mOffset += 0x3000;
        s32 a = mOffset >> 12;
        if (a >= 192) {
            mOffset = 0xc0000;
            mOffsetState = 2;
            a = 192;
            mOffsetHoldTimer = 192;
            func_ov130_021232a8(0x161);
            HideSteppingPieces();
        }
        func_02023b94(0, a);
    } else if (mOffsetState == 2) {
        if (mOffsetHoldTimer != 0) {
            mOffsetHoldTimer--;
            if (mOffsetHoldTimer == 0) {
                func_ov130_021232a8(0x162);
            }
        } else {
            mOffset -= 0x3000;
            s32 b = mOffset >> 12;
            if (b <= 0) {
                b = 0;
                mOffset = 0;
                mOffsetState = 0;
                func_ov130_021232a8(0x161);
            }
            func_02023b94(0, b);
        }
    }
}

void UnkStruct_020cbb38::SetFixedEntryShown() {
    mIsFixedEntryShown = 1;
}

void UnkStruct_020cbb38::DrawFixedEntry() {
    if (mIsFixedEntryShown != 0) {
        DrawEntriesOnUpper(data_ov128_02101564, 128, 192, -1, 1);
    }
}

Unk020cbb38Fn gPieceStepAdvanceFuncs[5];

Unk020cbb38Fn gEntranceActorStateAdvanceFuncs[4];

Unk020cbb38Fn gPieceStateAdvanceFuncs[7];

Unk020cbb38FnB gMainStateAdvanceFuncs[5];

Unk020cbb38Fn gTopActorStateAdvanceFuncs[4];

Unk020cbb38FnB gMainStepAdvanceFuncs[4];

Unk020cbb38Fn gZoneActorStateAdvanceFuncs[4];

static inline Unk020cbb38FnB AdvanceTimerThenMovePiecesToEdge_inline() {
    return &UnkStruct_020cbb38::AdvanceTimerThenMovePiecesToEdge;
}

static inline Unk020cbb38FnB SetFlagsOnceAndEnterState_inline() {
    return &UnkStruct_020cbb38::SetFlagsOnceAndEnterState;
}

static inline Unk020cbb38Fn AdvanceLifeTimerAndMove_inline() {
    return &UnkStruct_020cbb38::AdvanceLifeTimerAndMove;
}

static inline Unk020cbb38Fn AdvanceEntranceFrameUp_inline() {
    return &UnkStruct_020cbb38::AdvanceEntranceFrameUp;
}

static inline Unk020cbb38Fn AdvanceMoveToGridSlot_inline() {
    return &UnkStruct_020cbb38::AdvanceMoveToGridSlot;
}

static inline Unk020cbb38Fn AdvanceZoneHoldCounterDown_inline() {
    return &UnkStruct_020cbb38::AdvanceZoneHoldCounterDown;
}

static inline Unk020cbb38Fn AdvanceMoveInZone_inline() {
    return &UnkStruct_020cbb38::AdvanceMoveInZone;
}

static inline Unk020cbb38Fn AdvanceTimerThenStartRemoval_inline() {
    return &UnkStruct_020cbb38::AdvanceTimerThenStartRemoval;
}

static inline Unk020cbb38Fn ClearTopActorCounter_inline() {
    return &UnkStruct_020cbb38::ClearTopActorCounter;
}

static inline Unk020cbb38Fn AdvanceMoveOffScreen_inline() {
    return &UnkStruct_020cbb38::AdvanceMoveOffScreen;
}

static inline Unk020cbb38Fn func_ov128_020ca084_inline() {
    return &UnkStruct_020cbb38::func_ov128_020ca084;
}

static inline Unk020cbb38Fn ClearZoneActorCounter_inline() {
    return &UnkStruct_020cbb38::ClearZoneActorCounter;
}

static inline Unk020cbb38Fn AdvanceTopFrameUp_inline() {
    return &UnkStruct_020cbb38::AdvanceTopFrameUp;
}
static inline Unk020cbb38FnB AdvanceEntranceActorsAndPieces_inline() {
    return &UnkStruct_020cbb38::AdvanceEntranceActorsAndPieces;
}

static inline Unk020cbb38FnB AdvanceGainPerPiece_inline() {
    return &UnkStruct_020cbb38::AdvanceGainPerPiece;
}

static inline Unk020cbb38FnB AdvancePiecesThenAssignSlots_inline() {
    return &UnkStruct_020cbb38::AdvancePiecesThenAssignSlots;
}

static inline Unk020cbb38FnB AdvanceTimerThenAddGainedToValue_inline() {
    return &UnkStruct_020cbb38::AdvanceTimerThenAddGainedToValue;
}

static inline Unk020cbb38Fn AdvanceTimerThenShow_inline() {
    return &UnkStruct_020cbb38::AdvanceTimerThenShow;
}

static inline Unk020cbb38Fn AdvanceZoneFrameDown_inline() {
    return &UnkStruct_020cbb38::AdvanceZoneFrameDown;
}

static inline Unk020cbb38Fn AdvanceDragUntilRelease_inline() {
    return &UnkStruct_020cbb38::AdvanceDragUntilRelease;
}

static inline Unk020cbb38Fn func_ov128_020c8cec_inline() {
    return &UnkStruct_020cbb38::func_ov128_020c8cec;
}

static inline Unk020cbb38Fn AdvanceEntranceFrameDown_inline() {
    return &UnkStruct_020cbb38::AdvanceEntranceFrameDown;
}

static inline Unk020cbb38Fn AdvanceByStep_inline() {
    return &UnkStruct_020cbb38::AdvanceByStep;
}

static inline Unk020cbb38FnB SetupActorsThenEnterState_inline() {
    return &UnkStruct_020cbb38::SetupActorsThenEnterState;
}

static inline Unk020cbb38Fn func_ov128_020c9ec4_inline() {
    return &UnkStruct_020cbb38::func_ov128_020c9ec4;
}

static inline Unk020cbb38FnB AdvanceTimerThenFinish_inline() {
    return &UnkStruct_020cbb38::AdvanceTimerThenFinish;
}

static inline Unk020cbb38Fn ClearEntranceActorCounter_inline() {
    return &UnkStruct_020cbb38::ClearEntranceActorCounter;
}

static inline Unk020cbb38FnB AdvanceStepAndActors_inline() {
    return &UnkStruct_020cbb38::AdvanceStepAndActors;
}

static inline Unk020cbb38Fn AdvanceTopFrameDown_inline() {
    return &UnkStruct_020cbb38::AdvanceTopFrameDown;
}

static inline Unk020cbb38Fn AdvanceMoveToSideEdge_inline() {
    return &UnkStruct_020cbb38::AdvanceMoveToSideEdge;
}

static inline Unk020cbb38Fn AdvanceZoneFrameUpThenHold_inline() {
    return &UnkStruct_020cbb38::AdvanceZoneFrameUpThenHold;
}

static inline Unk020cbb38Fn func_ov128_020c878c_inline() {
    return &UnkStruct_020cbb38::func_ov128_020c878c;
}

static inline Unk020cbb38Fn AdvanceHoldStateOnRemoval_inline() {
    return &UnkStruct_020cbb38::AdvanceHoldStateOnRemoval;
}

struct Init {
    Init() {
        gMainStateAdvanceFuncs[0] = SetupActorsThenEnterState_inline();
        gMainStateAdvanceFuncs[1] = SetFlagsOnceAndEnterState_inline();
        gMainStateAdvanceFuncs[2] = AdvanceEntranceActorsAndPieces_inline();
        gMainStateAdvanceFuncs[3] = AdvanceStepAndActors_inline();
        gMainStateAdvanceFuncs[4] = AdvanceTimerThenFinish_inline();
        gMainStepAdvanceFuncs[0] = AdvanceTimerThenMovePiecesToEdge_inline();
        gMainStepAdvanceFuncs[1] = AdvancePiecesThenAssignSlots_inline();
        gMainStepAdvanceFuncs[2] = AdvanceGainPerPiece_inline();
        gMainStepAdvanceFuncs[3] = AdvanceTimerThenAddGainedToValue_inline();
        gPieceStateAdvanceFuncs[0] = AdvanceTimerThenShow_inline();
        gPieceStateAdvanceFuncs[1] = AdvanceLifeTimerAndMove_inline();
        gPieceStateAdvanceFuncs[2] = AdvanceDragUntilRelease_inline();
        gPieceStateAdvanceFuncs[3] = AdvanceTimerThenStartRemoval_inline();
        gPieceStateAdvanceFuncs[4] = AdvanceHoldStateOnRemoval_inline();
        gPieceStateAdvanceFuncs[5] = AdvanceMoveInZone_inline();
        gPieceStateAdvanceFuncs[6] = AdvanceByStep_inline();
    }
};
static Init sInit;

struct Init2 {
    Init2() {
        gPieceStepAdvanceFuncs[0] = AdvanceMoveToSideEdge_inline();
        gPieceStepAdvanceFuncs[1] = AdvanceMoveOffScreen_inline();
        gPieceStepAdvanceFuncs[2] = func_ov128_020ca084_inline();
        gPieceStepAdvanceFuncs[3] = AdvanceMoveToGridSlot_inline();
        gPieceStepAdvanceFuncs[4] = func_ov128_020c9ec4_inline();
        gEntranceActorStateAdvanceFuncs[0] = ClearEntranceActorCounter_inline();
        gEntranceActorStateAdvanceFuncs[1] = AdvanceEntranceFrameUp_inline();
        gEntranceActorStateAdvanceFuncs[2] = func_ov128_020c8cec_inline();
        gEntranceActorStateAdvanceFuncs[3] = AdvanceEntranceFrameDown_inline();
        gZoneActorStateAdvanceFuncs[0] = ClearZoneActorCounter_inline();
        gZoneActorStateAdvanceFuncs[1] = AdvanceZoneFrameUpThenHold_inline();
        gZoneActorStateAdvanceFuncs[2] = AdvanceZoneHoldCounterDown_inline();
        gZoneActorStateAdvanceFuncs[3] = AdvanceZoneFrameDown_inline();
        gTopActorStateAdvanceFuncs[0] = ClearTopActorCounter_inline();
        gTopActorStateAdvanceFuncs[1] = AdvanceTopFrameUp_inline();
        gTopActorStateAdvanceFuncs[2] = func_ov128_020c878c_inline();
        gTopActorStateAdvanceFuncs[3] = AdvanceTopFrameDown_inline();
    }
};
static Init2 sInit2;
