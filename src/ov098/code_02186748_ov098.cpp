#include "ov098/code_02186748_ov098.h"
#include "main/code_020119e8.h"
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

static inline s8 *func_ov098_0218748c_inline(s16 i) {
    return &data_ov000_020c4ec4[i];
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov098_021879e0(void) {
    return new UnkStruct_02189604();
}

void UnkStruct_02189604::RecordContactAndScoreChain(UnkStruct_02189604 *self, Unk021894a8A *contactObject) {
    BOOL isPlayer = contactObject->mUnk_11c == 1;
    if (isPlayer) {
        s8 contactSlot = contactObject->mUnk_11e;
        self->mContactSlots[contactSlot] = contactSlot;
        self->mUnk_a9e = 1;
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

void UnkStruct_02189604::RecordVerticalStrikeAndBreak(UnkStruct_02189604 *self, Unk021894a8A *contactObject) {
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

void UnkStruct_02189604::RecordSideAndBreakOnGiant(UnkStruct_02189604 *self, Unk021894a8A *contactObject) {
    BOOL isPlayer = contactObject->mUnk_11c == 1;
    if (!isPlayer) {
        return;
    }
    s8 contactSlot = contactObject->mUnk_11e;
    u32 sideBit = ((contactObject->mUnk_60 - self->mUnk_5c.x) & 0x80000000) >> 31;
    self->mSideContactCode = sideBit + 1;
    self->mSideContactSlots[contactSlot] = contactSlot;
    if (contactObject->mPower == 3) {
        self->mBreakSlots[contactSlot] = contactSlot;
        self->mBreakCodes[contactSlot] = sideBit ^ 1;
        self->mIsBreakPending = 1;
    }
}

BOOL func_ov098_0218778c(void) {
    func_02009c64(0x529, 0);
    func_02009c64(0xc50b0528, 0);
    return TRUE;
}

BOOL UnkStruct_02189604::SetCurrentFunc(Unk02189604Fn *newFuncEntry) {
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

BOOL UnkStruct_02189604::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gStripDefaultFuncEntry);
    }
    return (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02189604::CreateContentAndSetPointValue() {
    UnkStruct_02039208 createPos(mUnk_5c.x, mUnk_5c.y, 0);
    s32 strikeCode = mStrikeKind == 1 ? 2 : 3;
    u32 contentFlags = 0x20000000;
    if (mContentKind == 0) {
        contentFlags = 0;
    }
    mContentObjectId =
        func_ov000_0209e49c(&createPos, mContentKind, mStrikerSlot, contentFlags | (strikeCode << 18), 0, 0)->mUnk_004;
    SetPointValue(mStartPos.mUnk_04, mStartPos.mUnk_08, 1);
    if (mContentKind == 3) {
        data_ov000_020cad40->func_ov000_020af844(mTilePos.mUnk_04, mTilePos.mUnk_08);
    }
}

void UnkStruct_02189604::UpdateContentOffsetAndPos() {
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

void UnkStruct_02189604::KnockBackSlot(s32 slot) {
    UnkStruct_021284e8 *slotObject = GetObjectBySlot(slot);
    UnkStruct_020391e8 knockVector(
        *func_ov098_0218748c_inline((vu8) ((slotObject->mUnk_5c.x - mUnk_5c.x & 0x80000000) >> 31)) * 0xc00, 0x3000);
    slotObject->TryKnockBackHeavy(&knockVector, 0);
}

void UnkStruct_02189604::KnockBackContactSlots() {
    if (mContactSlots[0] != -1) {
        KnockBackSlot(mContactSlots[0]);
    }
    if (mContactSlots[1] != -1) {
        KnockBackSlot(mContactSlots[1]);
    }
}

BOOL UnkStruct_02189604::ResolveStrikeBreakAndSide() {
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
        mUnk_a78 = 0x1000;
        mUnk_a88 = 1;
        mUnk_2cc = 0;
        mIsHidden = 1;
        mBounds.func_ov000_020ab350();
        SetCurrentFunc(&gStripBrokenFuncEntry);
        func_ov000_0209eefc(mUnk_5c.x, mUnk_5c.y, breakCode, 0, 1, mStrikerSlot, gStripBreakValues[mIsUsed]);
        func_020200d4(mStrikerSlot, 10);
        return FALSE;
    }
    if (mStrikeKind != 0) {
        if (mIsUsed == 0) {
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
            CreateContentAndSetPointValue();
            mIsUsed = 1;
            *mEntryFlagsPointer |= 2;
            if (mContentKind == 0) {
                mContentDirection = 0;
            }
        }
        if (mStrikeKind == 1) {
            mSideKind = 0;
            ((UnkStruct_020cc2e0B *) &mStrip)->func_ov010_020cc2e0();
            KnockBackContactSlots();
            SetCurrentFunc(&gStripStruckFuncEntry);
            return TRUE;
        }
    }
    u8 sideContactCode = mSideContactCode;
    if (sideContactCode != 0) {
        if (sideContactCode - 1 != 0) {
            mSideKind = 2;
        } else {
            mSideKind = 3;
        }
        SetCurrentFunc(&gStripStruckFuncEntry);
        if (mUnk_2cd == 0) {
            mUnk_2cd = 0x10;
            StartSoundId(0x70, &mUnk_5c);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_02189604::AdvanceResolveStrikeBreakAndSide() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        ResolveStrikeBreakAndSide();
    }
    return TRUE;
}

BOOL UnkStruct_02189604::AdvanceStripOffsetThenDefault() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mStripOffsetTimer = 4;
    } else if (step != -1) {
        ResolveStrikeBreakAndSide();
        if (mStripOffsetTimer != 0) {
            mStripOffsetTimer = mStripOffsetTimer - 1;
            if (mSideKind != 0) {
                mStrip.mUnk_46c = gStripSideOffsets[mSideKind - 2];
            } else {
                ((UnkStruct_020cc2e0B *) &mStrip)->func_ov010_020cc2e0();
            }
        } else {
            if (mSideKind != 0) {
                mStrip.mUnk_46c = 0;
            } else {
                ((UnkStruct_020cc2e0B *) &mStrip)->func_ov010_020cc2e0();
            }
            SetCurrentFunc(&gStripDefaultFuncEntry);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02189604::AdvanceBroken() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mUnk_a70 = 0;
    }
    return TRUE;
}

void UnkStruct_02189604::UpdateStripScaleState() {
    if (mIsHidden != 0) {
        return;
    }
    if (mUnk_a78 == 0x4800) {
        if (mUnk_a70 != 0) {
            if (mUnk_a88 == 0) {
                mUnk_a78 = 0x1000;
                mUnk_a88 = 1;
                mUnk_2cc = 0xf0;
            }
        } else if (*(u16 *) &mUnk_33c != 0) {
            if ((mUnk_334 & data_0208af3c) == 0) {
                mUnk_a78 = 0x1000;
                mUnk_a88 = 1;
                mUnk_2cc = gStripTimerValues[(func_ov000_0209a0e8() >> 16) & 3];
            }
        }
    }
    if (mUnk_a78 != 0x1000) {
        return;
    }
    s32 shouldStretch = 0;
    if (mUnk_a70 == 0) {
        if (*(u16 *) &mUnk_33c != 0) {
            if ((mUnk_334 & data_0208af3c) != 0) {
                shouldStretch = 1;
            }
        }
    }
    if (shouldStretch == 0) {
        return;
    }
    mUnk_11d = 1;
    mStripScale = 0x4800;
    mUnk_a78 = mStripScale;
    mUnk_a88 = 0;
    mUnk_2cc = 0;
    mUnk_a8a = 1;
}

void UnkStruct_02189604::UpdateStripScaleThenEnd() {
    if (mUnk_a88 == 0) {
        return;
    }
    if (mUnk_2cc != 0) {
        return;
    }
    mStripScale = mStripScale - 0x400;
    if (mStripScale > 0x1000) {
        return;
    }
    mStripScale = 0x1000;
    mUnk_a88 = 0;
    mUnk_a8a = 0;
    if (mUnk_a70 != 0) {
        return;
    }
    if (mContentDirection != 0) {
        mContentObject = (Unk021894a8B *) func_0204d6a8(mContentObjectId);
        Unk021894a8B *contentObject = mContentObject;
        if (contentObject != 0) {
            contentObject->mUnk_5ca = 1;
        }
    }
    RequestEnd();
}

s32 UnkStruct_02189604::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.InitModelRenderObject(func_02009cb4(0x529), 0, 0) == 0) {
        return FALSE;
    }
    return mIHatenaBlockNsbmd.InitModelRenderObject(func_02009cb4(0xc50b0528), 0, 0) != 0;
}

s32 UnkStruct_02189604::TryInitOnCreate() {
    mTilePos.mUnk_04 = mUnk_5c.x >> 12;
    mTilePos.mUnk_08 = -(mUnk_5c.y >> 12);
    mStartPos.mUnk_04 = mUnk_5c.x;
    mStartPos.mUnk_08 = mUnk_5c.y;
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
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 param = mUnk_08;
    if (GetPointValue(mStartPos.mUnk_04, mStartPos.mUnk_08) != 0) {
        mContentKind = 0;
    } else {
        mContentKind = param & 0x1f;
    }
    u16 stretchedCount = 0;
    mUnk_a8a = 0;
    mUnk_a70 = 0;
    if (data_ov000_020ca2a4.mUnk_00 == 0 || (data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
        stretchedCount++;
    }
    if (mUnk_a70 != 0) {
        stretchedCount = 0;
    }
    mUnk_5c.y += 0x80000;
    UnkStruct_02039208 stripPos(mUnk_5c.x, mUnk_5c.y + 0x8000, mUnk_5c.z);
    ((UnkStruct_020cc2e0B *) &mStrip)->InitAtPosition(&stripPos, 1);
    if (stretchedCount != 0) {
        mStripScale = 0x4800;
    } else {
        mUnk_11d = 0;
        mStripScale = 0x1000;
    }
    mUnk_a78 = mStripScale;
    mStrip.mUnk_480 = mStripScale;
    UnkStruct_020391e8 endPoint;
    u16 endAngle;
    ((UnkStruct_020cc2e0B *) &mStrip)->GetPointPastEndAndAngle(&endPoint.mUnk_04, &endPoint.mUnk_08, &endAngle, 0x1000);
    mUnk_5c.x = endPoint.mUnk_04;
    mUnk_5c.y = endPoint.mUnk_08;
    mBoundsScale.x = mScale.x;
    mBoundsScale.y = mScale.y;
    mBoundsScale.z = mScale.z;
    mBounds.func_ov000_020ab7b8(this, &gStripBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.mUnk_60 = 0x80000;
    mBounds.mUnk_6b = 0x10;
    mBounds.func_ov000_020ab3b4();
    mUnk_a5c = mUnk_5c.y;
    mUnk_a80 = 0;
    mUnk_a68 = 0;
    mStripOffsetTimer = 0;
    mIsUsed = 0;
    mIsHidden = 0;
    mSideKind = 0;
    mContentDirection = 0;
    mUnk_a88 = 0;
    mStrikeKind = 0;
    mUnk_3dd = 1;
    mUnk_36c.mUnk_04 = 0xc0;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    if ((*data_ov000_020ca2ac & 2) != 0) {
        mIsUsed = 1;
    }
    SetCurrentFunc(&gStripDefaultFuncEntry);
    return TRUE;
}

BOOL UnkStruct_02189604::AdvanceNormalState() {
    if (mUnk_a7c != 0) {
        mUnk_a7c = mUnk_a7c - 1;
    }
    ((UnkStruct_020cc2e0B *) &mStrip)->Update();
    UnkStruct_020391e8 endPoint;
    u16 endAngle;
    ((UnkStruct_020cc2e0B *) &mStrip)->GetPointPastEndAndAngle(&endPoint.mUnk_04, &endPoint.mUnk_08, &endAngle, 0x1000);
    mUnk_5c.x = endPoint.mUnk_04;
    mUnk_5c.y = endPoint.mUnk_08;
    AdvanceCurrentFuncOrDefault();
    UpdateStripScaleState();
    UpdateStripScaleThenEnd();
    mStrip.mUnk_480 = mStripScale;
    UpdateContentOffsetAndPos();
    mBounds.func_ov000_020ab2cc();
    mIsVerticalContact = 0;
    mSideContactCode = 0;
    mUnk_a9e = 0;
    mStrikeKind = 0;
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    mVerticalContactSlots[0] = -1;
    mVerticalContactSlots[1] = -1;
    mSideContactSlots[0] = -1;
    mSideContactSlots[1] = -1;
    mBreakSlots[0] = -1;
    mBreakSlots[1] = -1;
    mIsBreakPending = 0;
    if (mUnk_a8a == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

s32 UnkStruct_02189604::DrawObject() {
    ((UnkStruct_020cc2e0B *) &mStrip)->Draw();
    if (mIsHidden == 0) {
        UnkStruct_02039208 drawPos = mUnk_5c;
        UnkStruct_020391f8 drawAngles = mUnk_9c;
        if (mIsUsed == 0) {
            drawPos.y += 0x8000 - (data_02080304[(((u16) mUnk_9c.mUnk_04 >> 4) << 1) + 1] << 3);
            func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
            func_020448e0(&data_0208b6e8, drawAngles.mUnk_04, drawAngles.mUnk_06, drawAngles.mUnk_08);
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.DrawWithScale(&mScale);
        } else {
            func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
            func_020448e0(&data_0208b6e8, drawAngles.mUnk_04, drawAngles.mUnk_06, drawAngles.mUnk_08);
            mIHatenaBlockNsbmd.mUnk_60 = data_0208b6e8;
            mIHatenaBlockNsbmd.DrawWithScale(&mScale);
        }
    }
    return TRUE;
}

s32 UnkStruct_02189604::Release() {
    mBounds.func_ov000_020ab350();
    return TRUE;
}

Unk02189604Fn gStripBrokenFuncEntry;

static inline Unk02189604Fn func_ov098_021895bc_inline() {
    return &UnkStruct_02189604::AdvanceResolveStrikeBreakAndSide;
}

Unk02189604Fn gStripDefaultFuncEntry;

static inline Unk02189604Fn func_ov098_021895c4_inline() {
    return &UnkStruct_02189604::AdvanceBroken;
}

Unk02189604Fn gStripStruckFuncEntry;

static inline Unk02189604Fn func_ov098_021895cc_inline() {
    return &UnkStruct_02189604::AdvanceStripOffsetThenDefault;
}

struct Init {
    Init() {
        gStripDefaultFuncEntry = func_ov098_021895bc_inline();
        gStripStruckFuncEntry = func_ov098_021895cc_inline();
        gStripBrokenFuncEntry = func_ov098_021895c4_inline();
    }
};
static Init sInit;

const u16 gStripBreakValues[2] = {3, 6};
const u8 gStripTimerValues[4] = {7, 0xf, 0x17, 0x1f};
const s32 gStripSideOffsets[2] = {0x2000, -0x2000};
Unk0204c9a4W gStripRecord = {{func_ov098_021879e0, 0x102, 0xab}, func_ov098_0218778c};
Unk020ab18cA gStripBoundsRecord = {-0x8000,
                                   0x8000,
                                   0x8000,
                                   -0x8000,
                                   (void *) UnkStruct_02189604::RecordContactAndScoreChain,
                                   (Unk020abcfcFn) UnkStruct_02189604::RecordVerticalStrikeAndBreak,
                                   (Unk020abcfcFn) UnkStruct_02189604::RecordSideAndBreakOnGiant};
