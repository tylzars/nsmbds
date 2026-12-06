#include "ov098/code_02185600_ov098.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020b16a0.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_0204430c.h"
#include "code_0205a094.h"
#include "ov098/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "ov000/code_020b2408.h"
#include "code_02044cc8.h"

static inline s8 *func_ov098_02186124_inline(u8 i) {
    return &data_ov000_020c4ec4[i];
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov098_02186664(void) {
    return new UnkStruct_021894a8();
}

void UnkStruct_021894a8::RecordContactAndScoreChain(UnkStruct_021894a8 *self, Unk021894a8A *contactObject) {
    BOOL isPlayer = contactObject->mUnk_11c == 1;
    if (isPlayer) {
        s8 contactSlot = contactObject->mUnk_11e;
        self->mContactSlots[contactSlot] = contactSlot;
        if (contactObject->mPower == 3) {
            self->mBreakSlots[contactSlot] = contactSlot;
            self->mBreakCodes[contactSlot] = 3;
            self->mIsBreakPending = 1;
        }
        if ((contactObject->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
            self->mStrikeKind = 2;
        }
    }
    BOOL isKindTwo = contactObject->mUnk_11c == 2;
    if (!isKindTwo) {
        return;
    }
    if (contactObject->mUnk_340 == 5) {
        return;
    }
    if (contactObject->mUnk_0c == 250) {
        return;
    }
    if (self->mIsVerticalContact == 0) {
        return;
    }
    if ((contactObject->mUnk_2c6 & 1) != 0) {
        contactObject->mUnk_2c6 = contactObject->mUnk_2c6 & ~1;
        u8 scoreKind = contactObject->mUnk_3de;
        u8 chainCount = self->mUnk_3dd;
        if (scoreKind != 2) {
            if (scoreKind == 0) {
                self->func_ov000_0209ab90(chainCount, 0, 0x18000, 0);
            } else {
                self->func_ov000_0209aa04(chainCount, 0, 0x18000, 0);
            }
        }
        if (chainCount < 8) {
            chainCount = chainCount + 1;
        }
        self->mUnk_3dd = chainCount;
    }
    contactObject->mUnk_3b4 |= 0x80;
    contactObject->mUnk_3e2 = ((contactObject->mUnk_60 - self->mUnk_5c.x) & 0x80000000) >> 31;
}

void UnkStruct_021894a8::RecordVerticalStrikeAndBreak(UnkStruct_021894a8 *self, Unk021894a8A *contactObject) {
    BOOL isPlayer = contactObject->mUnk_11c == 1;
    if (!isPlayer) {
        return;
    }
    s8 contactSlot = contactObject->mUnk_11e;
    if (contactObject->mPower == 3) {
        self->mBreakSlots[contactSlot] = contactSlot;
        self->mBreakCodes[contactSlot] = 2;
        self->mIsBreakPending = 1;
    }
    self->mVerticalContactSlots[contactSlot] = contactSlot;
    self->mIsVerticalContact = 1;
    self->mStrikeKind = 1;
}

void UnkStruct_021894a8::RecordSideAndBreakOnGiant(UnkStruct_021894a8 *self, Unk021894a8A *contactObject) {
    BOOL isPlayer = contactObject->mUnk_11c == 1;
    if (!isPlayer) {
        return;
    }
    s8 contactSlot = contactObject->mUnk_11e;
    u32 sideBit = ((contactObject->mUnk_60 - self->mUnk_5c.x) & 0x80000000) >> 31;
    self->mSideContactCode = sideBit + 1;
    if (contactObject->mPower == 3) {
        self->mBreakSlots[contactSlot] = contactSlot;
        self->mBreakCodes[contactSlot] = sideBit ^ 1;
        self->mIsBreakPending = 1;
    }
}

BOOL func_ov098_02186414(void) {
    func_02009c64(0x529, 0);
    func_02009c64(0xc50b0528, 0);
    return TRUE;
}

BOOL UnkStruct_021894a8::SetCurrentFunc(Unk021894a8Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_021894a8::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gCurveDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_021894a8::CreateContent() {
    UnkStruct_02039208 createPos(mUnk_5c.x, mUnk_5c.y, 0);
    s32 strikeCode = mStrikeKind == 1 ? 2 : 3;
    u32 contentFlags = 0x20000000;
    if (mContentKind == 0) {
        contentFlags = 0;
    }
    mContentObjectId =
        func_ov000_0209e49c(&createPos, mContentKind, mStrikerSlot, contentFlags | (strikeCode << 18), 0, 0)->mUnk_004;
    if (mContentKind == 3) {
        data_ov000_020cad40->func_ov000_020af844(mTilePos.mUnk_04, mTilePos.mUnk_08);
    }
}

void UnkStruct_021894a8::UpdateContentOffsetAndPos() {
    if (mContentDirection == 0) {
        return;
    }
    mContentObject = (Unk021894a8B *) func_0204d6a8(mContentObjectId);
    Unk021894a8B *contentObject = mContentObject;
    if (contentObject == 0) {
        mContentDirection = 0;
        return;
    }
    if (mContentDirection == 1) {
        mContentOffsetY = mContentOffsetY + 0x500;
        if (mContentOffsetY >= 0x10000) {
            mContentOffsetY = 0x10000;
            mContentDirection = 0;
            contentObject->mUnk_5ca = 1;
        }
    } else {
        mContentOffsetY = mContentOffsetY - 0x500;
        if (mContentOffsetY <= -0x10000) {
            mContentOffsetY = -0x10000;
            mContentDirection = 0;
            contentObject->mUnk_5ca = 1;
        }
    }
    s32 contentVertical = mUnk_5c.y - 0x8000 + mContentOffsetY;
    Unk021894a8B *targetObject = mContentObject;
    targetObject->mUnk_60 = mUnk_5c.x;
    targetObject->mUnk_64 = contentVertical;
    targetObject->mUnk_68 = 0;
}

void UnkStruct_021894a8::KnockBackSlot(s32 slot) {
    UnkStruct_021284e8 *slotObject = GetObjectBySlot(slot);
    UnkStruct_020391e8 knockVector(
        *func_ov098_02186124_inline((slotObject->mUnk_5c.x - mUnk_5c.x & (vu32) 0x80000000) >> 31) * 0xc00, 0x3000);
    slotObject->TryKnockBackHeavy(&knockVector, 0);
}

void UnkStruct_021894a8::KnockBackContactSlots() {
    if (mContactSlots[0] != -1) {
        KnockBackSlot(mContactSlots[0]);
    }
    if (mContactSlots[1] != -1) {
        KnockBackSlot(mContactSlots[1]);
    }
}

BOOL UnkStruct_021894a8::ResolveStrikeAndBreak() {
    s8 breakCode;
    if (mIsBreakPending != 0) {
        s8 firstBreakSlot = mBreakSlots[0];
        if (firstBreakSlot != -1) {
            mStrikerSlot = firstBreakSlot;
            breakCode = mBreakCodes[0];
        }
        s8 secondBreakSlot = mBreakSlots[1];
        if (secondBreakSlot != -1) {
            mStrikerSlot = secondBreakSlot;
            breakCode = mBreakCodes[1];
        }
        mCurve.func_ov010_020cd5c8();
        mIsHidden = 1;
        mBounds.func_ov000_020ab350();
        SetCurrentFunc(&gCurveBrokenFuncEntry);
        func_ov000_0209eefc(mUnk_5c.x, mUnk_5c.y, breakCode, 0, 1, mStrikerSlot, gCurveBreakValues[mIsUsed]);
        func_020200d4(mStrikerSlot, 10);
        return FALSE;
    }
    if (mStrikeKind != 0) {
        if (mIsUsed == 0) {
            mStrikerSlot = 0;
            s8 firstStrikeSlot = mVerticalContactSlots[0];
            if (firstStrikeSlot != -1) {
                mStrikerSlot = firstStrikeSlot;
            }
            s8 secondStrikeSlot = mVerticalContactSlots[1];
            if (secondStrikeSlot != -1) {
                mStrikerSlot = secondStrikeSlot;
            }
            mContentDirection = mStrikeKind;
            mContentOffsetY = 0;
            CreateContent();
            mIsUsed = 1;
            *mEntryFlagsPointer |= 2;
            if (mContentKind == 0) {
                mContentDirection = 0;
            }
        }
        mCurve.func_ov010_020cd5e4();
        if (mStrikeKind == 1) {
            KnockBackContactSlots();
            mUnk_6e2 = 0;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_021894a8::AdvanceResolveStrikeAndBreak() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        ResolveStrikeAndBreak();
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::AdvanceStartCurveWhenFlagged() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        if ((mUnk_334 & gFlags) != 0) {
            SetCurrentFunc(&gCurveDefaultFuncEntry);
            mCurve.func_ov010_020cd644(0, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::AdvanceEndWhenCurveFinished() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        if (mCurve.mFinished != 0) {
            RequestEnd();
        }
    }
    return TRUE;
}

s32 UnkStruct_021894a8::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x529), 0, 0) == 0) {
        return FALSE;
    }
    return mIHatenaBlockNsbmd.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0) != 0;
}

s32 UnkStruct_021894a8::TryInitOnCreate() {
    mTilePos.mUnk_04 = mUnk_5c.x >> 12;
    mTilePos.mUnk_08 = -(mUnk_5c.y >> 12);
    if (data_ov000_020cad40->func_ov000_020af790(mTilePos.mUnk_04, mTilePos.mUnk_08) != 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8(mIHatenaBlockNsbmd.mUnk_58, 1, 0x80);
    func_0205a2d8(mIHatenaBlockNsbmd.mUnk_58, 1, 0x400);
    u32 param = mUnk_08;
    mContentKind = param & 0xf;
    mUnk_6cc = (param >> 4) & 1;
    mUnk_6d0 = (param >> 8) & 1;
    mFirstCurveExtent = ((param >> 12) & 0xff) << 16;
    mSecondCurveExtent = ((param >> 20) & 0xff) << 16;
    mUnk_5c.y += 0x50000;
    mCurveStartPos.x = mUnk_5c.x;
    mCurveStartPos.y = mUnk_5c.y + 0x8000;
    mCurveStartPos.z = mUnk_5c.z - 0x20000;
    mCurve.InitAtPosition(&mCurveStartPos, mFirstCurveExtent, mSecondCurveExtent);
    u16 startedCount = 0;
    if (data_ov000_020ca2a4.mUnk_00 == 0 || (data_ov000_020ca2cc.mUnk_00 & gFlags) != 0) {
        mCurve.func_ov010_020cd644(0, 0);
        startedCount++;
    }
    UnkStruct_020391e8 endOffset;
    mCurve.GetEndOffset(&endOffset);
    mUnk_5c.x = endOffset.mUnk_04 + mCurveStartPos.x;
    mUnk_5c.y = endOffset.mUnk_08 + mCurveStartPos.y - 0x7000;
    mContentObject = 0;
    mContentObjectId = 0;
    mUnk_6e4 = 0;
    mUnk_6d8 = 0;
    mUnk_6e6 = 0;
    mIsUsed = 0;
    mUnk_6e2 = 0;
    mContentOffsetY = 0;
    mIsHidden = 0;
    mContentDirection = 0;
    mIsVerticalContact = 0;
    mStrikeKind = 0;
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    mVerticalContactSlots[0] = -1;
    mVerticalContactSlots[1] = -1;
    mBreakSlots[0] = -1;
    mBreakSlots[1] = -1;
    mIsBreakPending = 0;
    if ((*data_ov000_020ca2ac & 2) != 0) {
        mCurve.func_ov010_020cd5e4();
        mIsUsed = 1;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_36c.mUnk_04 = 0xc0;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mBoundsScale.x = mScale.x;
    mBoundsScale.y = mScale.y;
    mBoundsScale.z = mScale.z;
    mBounds.func_ov000_020ab7b8(this, &gCurveBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.mUnk_60 = 0x80000;
    mBounds.mUnk_6b = 0x10;
    mBounds.func_ov000_020ab3b4();
    if (startedCount == 0) {
        SetCurrentFunc(&gCurveInitialFuncEntry);
    } else {
        SetCurrentFunc(&gCurveDefaultFuncEntry);
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::AdvanceNormalState() {
    if (mUnk_6e0 != 0) {
        mUnk_6e0 = mUnk_6e0 - 1;
    }
    mCurve.Update();
    UnkStruct_020391e8 endOffset;
    mCurve.GetEndOffset(&endOffset);
    mUnk_5c.x = endOffset.mUnk_04 + mCurveStartPos.x;
    mUnk_5c.y = endOffset.mUnk_08 + mCurveStartPos.y - 0x7000;
    AdvanceCurrentFuncOrDefault();
    UpdateContentOffsetAndPos();
    mBounds.func_ov000_020ab2cc();
    mIsVerticalContact = 0;
    mSideContactCode = 0;
    mStrikeKind = 0;
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    mVerticalContactSlots[0] = -1;
    mVerticalContactSlots[1] = -1;
    mBreakSlots[0] = -1;
    mBreakSlots[1] = -1;
    mIsBreakPending = 0;
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_021894a8::DrawObject() {
    mCurve.FlushAndDraw();
    if (mIsHidden == 0) {
        UnkStruct_02039208 drawPos = mUnk_5c;
        UnkStruct_020391f8 drawAngles = mUnk_9c;
        if (mIsUsed == 0) {
            drawPos.y += 0x8000 - (data_02080304[(((u16) mUnk_9c.mUnk_04 >> 4) << 1) + 1] << 3);
            func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
            ConcatRotationsYXZ(&data_0208b6e8, drawAngles.mUnk_04, drawAngles.mUnk_06, drawAngles.mUnk_08);
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.DrawWithScale(&mScale);
        } else {
            func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
            ConcatRotationsYXZ(&data_0208b6e8, drawAngles.mUnk_04, drawAngles.mUnk_06, drawAngles.mUnk_08);
            mIHatenaBlockNsbmd.mUnk_60 = data_0208b6e8;
            mIHatenaBlockNsbmd.DrawWithScale(&mScale);
        }
    }
    return TRUE;
}

s32 UnkStruct_021894a8::Release() {
    mBounds.func_ov000_020ab350();
    return TRUE;
}

Unk021894a8Fn gCurveDefaultFuncEntry;

static inline Unk021894a8Fn func_ov098_02189468_inline() {
    return &UnkStruct_021894a8::AdvanceEndWhenCurveFinished;
}

Unk021894a8Fn gCurveInitialFuncEntry;

static inline Unk021894a8Fn func_ov098_02189470_inline() {
    return &UnkStruct_021894a8::AdvanceStartCurveWhenFlagged;
}

Unk021894a8Fn gCurveBrokenFuncEntry;

static inline Unk021894a8Fn func_ov098_02189460_inline() {
    return &UnkStruct_021894a8::AdvanceResolveStrikeAndBreak;
}

struct Init {
    Init() {
        gCurveDefaultFuncEntry = func_ov098_02189460_inline();
        gCurveInitialFuncEntry = func_ov098_02189470_inline();
        gCurveBrokenFuncEntry = func_ov098_02189468_inline();
    }
};
static Init sInit;

const u16 gCurveBreakValues[2] = {3, 6};
Unk0204c9a4W gCurveRecord = {{func_ov098_02186664, 0xfa, 0x6a}, func_ov098_02186414};
Unk020ab18cA gCurveBoundsRecord = {-0x8000,
                                   0x8000,
                                   0x8000,
                                   -0x8000,
                                   (void *) UnkStruct_021894a8::RecordContactAndScoreChain,
                                   (Unk020abcfcFn) UnkStruct_021894a8::RecordVerticalStrikeAndBreak,
                                   (Unk020abcfcFn) UnkStruct_021894a8::RecordSideAndBreakOnGiant};
