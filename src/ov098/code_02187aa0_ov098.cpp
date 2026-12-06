#include "ov098/code_02187aa0_ov098.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_0200bed4.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204c568.h"
#include "ov098/unk_types.h"
#include "main/code_02006b64.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0201a834.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"

inline UnkStruct_0201afec::~UnkStruct_0201afec() {}

UnkStruct_0201325c *func_ov098_0218882c(void) {
    return new UnkStruct_0218972c();
}

s32 UnkStruct_0218972c::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5c.z = 0x100000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    Unk02188514A params = *(Unk02188514A *) &mUnk_08;
    mHalfLength = (u8) params.mUnk_1c << 15;
    if (mHalfLength == 0) {
        mHalfLength = 0x80000;
    }
    s32 endHeightUnits = (u8) params.mUnk_18;
    if (endHeightUnits >= 8) {
        endHeightUnits -= 16;
    }
    mCurvePoints[0].mUnk_04 = 0;
    mCurvePoints[0].mUnk_08 = 0;
    mCurvePoints[1].mUnk_04 = mHalfLength;
    mCurvePoints[1].mUnk_08 = -0x8000;
    mCurvePoints[2].mUnk_04 = mHalfLength;
    mCurvePoints[2].mUnk_08 = -0x8000;
    mCurvePoints[3].mUnk_04 = mHalfLength << 1;
    mCurvePoints[3].mUnk_08 = endHeightUnits << 16;
    mCurve.func_0201b6d4(this, &UnkStruct_020391e8(mCurvePoints[0]), &UnkStruct_020391e8(mCurvePoints[3]),
                         &UnkStruct_020391e8(mCurvePoints[1]), &UnkStruct_020391e8(mCurvePoints[2]));
    mCurve.AddToList();
    mEndBounds[0].SetupFromArgs(this, mCurvePoints[0].mUnk_04, mCurvePoints[0].mUnk_08, 0x3000, 0x8000, -0x8000, 0, 0,
                                0);
    mEndBounds[0].AddToList();
    mEndBounds[1].SetupFromArgs(this, mCurvePoints[3].mUnk_04, mCurvePoints[3].mUnk_08, 0x3000, 0x8000, -0x8000, 0, 0,
                                0);
    mEndBounds[1].AddToList();
    UnkStruct_020391e8 pointOffset;
    mRopeNsbtx.func_ov054_02160118();
    mRopeNsbtx.mUnk_134 = 1;
    mRopeNsbtx.mUnk_10[0].mUnk_04 = mCurvePoints[0].mUnk_04;
    mRopeNsbtx.mUnk_10[0].mUnk_08 = mCurvePoints[0].mUnk_08;
    pointOffset = ComputeInnerPointOffset(0);
    mRopeNsbtx.mUnk_10[1].mUnk_04 = pointOffset.mUnk_04;
    mRopeNsbtx.mUnk_10[1].mUnk_08 = pointOffset.mUnk_08;
    pointOffset = ComputeInnerPointOffset(1);
    mRopeNsbtx.mUnk_10[2].mUnk_04 = pointOffset.mUnk_04;
    mRopeNsbtx.mUnk_10[2].mUnk_08 = pointOffset.mUnk_08;
    mRopeNsbtx.mUnk_10[3].mUnk_04 = mCurvePoints[3].mUnk_04;
    mRopeNsbtx.mUnk_10[3].mUnk_08 = mCurvePoints[3].mUnk_08;
    mFirstSlotSag.func_0201dbcc(0x400, 0x140, mCurvePoints[1].mUnk_08, 0x7fffffff);
    mSecondSlotSag.func_0201dbcc(0x400, 0x140, mCurvePoints[2].mUnk_08, 0x7fffffff);
    mPrevContactSlots = 0;
    mUnk_3b4 = 1;
    return TRUE;
}

static inline s32 func_v20_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

s32 UnkStruct_0218972c::TryCreateModelsOrLocateTex() {
    if (mRopeEndNsbmd.InitModelRenderObject(FindSlotFileData(0x5c3), 0, 0) == 0) {
        return FALSE;
    }
    return mRopeNsbtx.TryLocateRopeTex();
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_0218972c::Release() {
    mCurve.RemoveFromList();
    mEndBounds[0].RemoveFromList();
    mEndBounds[1].RemoveFromList();
    return TRUE;
}

void UnkStruct_0218972c::NotifyEndRequested() {}

s32 UnkStruct_0218972c::DrawObject() {
    UnkStruct_02039208 drawPos;
    drawPos.x = mCurve.mUnk_20.mUnk_04;
    drawPos.y = mCurve.mUnk_20.mUnk_08 - 0x5000;
    drawPos.z = mUnk_5c.z + 0x10000;
    func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
    mRopeEndNsbmd.mUnk_60 = data_0208b6e8;
    mRopeEndNsbmd.DrawWithScale(&mScale);
    drawPos.x = mCurve.mUnk_14.mUnk_04;
    drawPos.y = mCurve.mUnk_14.mUnk_08 - 0x5000;
    func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
    mRopeEndNsbmd.mUnk_60 = data_0208b6e8;
    mRopeEndNsbmd.DrawWithScale(&mScale);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    drawPos.x = mUnk_5c.x;
    drawPos.y = mUnk_5c.y;
    drawPos.z = mUnk_5c.z;
    drawPos.y -= 0x2000;
    mRopeNsbtx.func_ov054_0215fed0(&drawPos);
    return TRUE;
}

BOOL UnkStruct_0218972c::AdvanceNormalState() {
    UnkStruct_020986e0 *contactObjects[2];
    s32 contactCount = 0;
    contactObjects[0] = 0;
    contactObjects[1] = 0;
    Unk0201b0e8B *contactNode = mCurve.mUnk_10;
    BOOL hasNoContact = TRUE;
    while (contactNode != 0) {
        UnkStruct_020986e0 *contactObject = contactNode->mUnk_04;
        BOOL isKindOne = contactObject->mUnk_11c == 1;
        if (isKindOne) {
            contactObjects[contactCount] = contactObject;
            contactCount++;
        }
        contactNode = contactNode->mUnk_0c;
    }
    if (contactCount == 2) {
        if (contactObjects[0]->mUnk_5c.x > contactObjects[1]->mUnk_5c.x) {
            UnkStruct_020986e0 *first = contactObjects[0];
            contactObjects[0] = contactObjects[1];
            contactObjects[1] = first;
        }
    }
    u32 slotMask = 0;
    u8 slot;
    s32 contactIndex = 0;
    if (contactCount > 0) {
        hasNoContact = FALSE;
        for (; contactIndex < contactCount; contactIndex++) {
            s32 pointIndex = contactIndex + 1;
            slot = contactObjects[contactIndex]->mUnk_11e;
            u8 slotBit = 1 << slot;
            mCurvePoints[pointIndex].mUnk_04 = contactObjects[contactIndex]->mUnk_5c.x - mUnk_5c.x;
            slotMask |= slotBit;
            if ((mPrevContactSlots & slotBit) == 0) {
                (&mFirstSlotSag)[slot].mUnk_00 =
                    contactObjects[contactIndex]->mUnk_5c.y -
                    (mUnk_5c.y + FX_Div(func_v20_inline(mCurvePoints[pointIndex].mUnk_04, mCurve.mUnk_2c.mUnk_08),
                                        mCurve.mUnk_2c.mUnk_04));
            }
            s32 alongOffset = mCurvePoints[pointIndex].mUnk_04;
            s32 targetSag = -0x18000;
            if (alongOffset < 0x10000) {
                targetSag = ((s64) (alongOffset >> 4) * -0x18000 + 0x800 >> 12);
            } else if (alongOffset > mCurvePoints[3].mUnk_04 - 0x10000) {
                if (contactCount == 1) {
                    targetSag = ((s64) ((mCurvePoints[3].mUnk_04 - alongOffset) >> 4) * -0x18000 + 0x800 >> 12);
                } else {
                    targetSag =
                        ((s64) ((mCurvePoints[pointIndex + 1].mUnk_04 - alongOffset) >> 4) * -0x18000 + 0x800 >> 12);
                }
            }
            mCurvePoints[pointIndex].mUnk_08 = (&mFirstSlotSag)[slot].func_0201da28(targetSag, 0x400, 0x1000, 16);
            s32 sagRatio = FX_Div((&mFirstSlotSag)[slot].mUnk_00, -0x18000);
            if (alongOffset > mHalfLength) {
                alongOffset = (mHalfLength << 1) - alongOffset;
            }
            s32 edgeFactor = ((s64) FX_Div(alongOffset, mHalfLength) * 0x1200 + 0x800 >> 12);
            if (edgeFactor > 0x1000) {
                edgeFactor = 0x1000;
            }
            s32 halfFactor = (((s64) edgeFactor << 11) + 0x800 >> 12);
            s32 scaledSag = ((s64) sagRatio * (halfFactor + 0x800) + 0x800 >> 12);
            ((Unk021894a8A *) contactObjects[contactIndex])->mUnk_7c0 = scaledSag * 22 >> 12;
            mPrevContactSlots |= slotBit;
        }
    }
    if (hasNoContact == 0) {
        if (contactCount == 1) {
            mCurvePoints[2].mUnk_04 = mCurvePoints[1].mUnk_04;
            mCurvePoints[2].mUnk_08 = mCurvePoints[1].mUnk_08;
            if ((slotMask & 1) != 0) {
                mSecondSlotSag = mFirstSlotSag;
            } else {
                mFirstSlotSag = mSecondSlotSag;
            }
            mRopeNsbtx.mUnk_134 = 2;
        } else {
            mRopeNsbtx.mUnk_134 = 3;
        }
        mPrevContactSlots = mPrevContactSlots & slotMask;
    } else {
        if (mPrevContactSlots != 0) {
            mPrevContactSlots = 0;
        }
        ApproachTargetValueByFraction(&mCurvePoints[1].mUnk_04, mHalfLength, 0x200, 0x1000, 16);
        ApproachTargetValueByFraction(&mCurvePoints[2].mUnk_04, mHalfLength, 0x200, 0x1000, 16);
        mCurvePoints[1].mUnk_08 = mFirstSlotSag.func_0201da70(-0x8000, 0);
        mCurvePoints[2].mUnk_08 = mSecondSlotSag.func_0201da70(-0x8000, 0);
        mRopeNsbtx.mUnk_134 = 1;
    }
    mCurve.mUnk_88.mUnk_04 = mCurvePoints[1].mUnk_04;
    mCurve.mUnk_88.mUnk_08 = mCurvePoints[1].mUnk_08;
    mCurve.mUnk_94.mUnk_04 = mCurvePoints[2].mUnk_04;
    mCurve.mUnk_94.mUnk_08 = mCurvePoints[2].mUnk_08;
    mCurve.RefreshPointsFromOwner();
    UnkStruct_020391e8 pointOffset = ComputeInnerPointOffset(0);
    mRopeNsbtx.mUnk_10[1].mUnk_04 = pointOffset.mUnk_04;
    mRopeNsbtx.mUnk_10[1].mUnk_08 = pointOffset.mUnk_08;
    pointOffset = ComputeInnerPointOffset(1);
    mRopeNsbtx.mUnk_10[2].mUnk_04 = pointOffset.mUnk_04;
    mRopeNsbtx.mUnk_10[2].mUnk_08 = pointOffset.mUnk_08;
    mEndBounds[0].RefreshPointsFromOwner();
    mEndBounds[1].RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

UnkStruct_020391e8 UnkStruct_0218972c::ComputeInnerPointOffset(s32 pointIndex) {
    UnkStruct_020391e8 offset;
    UnkStruct_020391e8 *innerPoint;
    if (pointIndex == 0) {
        innerPoint = &mCurve.mUnk_70;
        offset = *innerPoint;
    } else {
        innerPoint = &mCurve.mUnk_7c;
        offset = *innerPoint;
    }
    s32 *originPtr = &mCurve.mUnk_20.mUnk_04;
    offset.mUnk_04 = offset.mUnk_04 - originPtr[0];
    offset.mUnk_08 = offset.mUnk_08 - originPtr[1];
    return offset;
}

BOOL LoadRopeEndNsbmdAndRopeNsbtx(void) {
    func_02009c64(0x5c3, 0);
    LoadRopeNsbtx();
    return TRUE;
}
Unk0204c9a4W data_ov098_02189718 = {{func_ov098_0218882c, 0xe8, 0xc3}, LoadRopeEndNsbmdAndRopeNsbtx};
