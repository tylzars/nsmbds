#include "ov097/code_02185600_ov097.h"
#include "code_01ff9010.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_0200da60.h"
#include "main/code_02009560.h"
#include "main/code_02021108.h"
#include "ov097/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "main/code_02025a44.h"
#include "code_02044cc8.h"

const Unk021885b0 gPointsNegativeY[12] = {{0x0, 0x0, 0x0},          {0x20000, 0x0, -0x10000}, {0x40000, 0x0, -0x30000},
                                          {0x50000, 0x0, -0x50000}, {0x58000, 0x0, -0x58000}, {0x60000, 0x0, -0x60000},
                                          {0xb0000, 0x0, -0x60000}, {0xb8000, 0x0, -0x58000}, {0xc0000, 0x0, -0x50000},
                                          {0xd0000, 0x0, -0x30000}, {0xf0000, 0x0, -0x10000}, {0x110000, 0x0, 0x0}};
Unk0204c9a4W data_ov097_02188830 = {{func_ov097_021861e4, 0xe7, 0xc2}, func_ov097_02185790};
s32 data_ov097_021887f0[2] = {-0x80000, -0x100000};
const Unk021885b0 *gPointTables[2] = {gPointsPositiveY, gPointsNegativeY};
u32 data_ov097_02188c00[28];
s16 data_ov097_02188c70[56];
const Unk021885b0 gPointsPositiveY[12] = {{0x0, 0x0, 0x0},         {0x20000, 0x0, 0x10000}, {0x40000, 0x0, 0x30000},
                                          {0x50000, 0x0, 0x50000}, {0x58000, 0x0, 0x58000}, {0x68000, 0x0, 0x60000},
                                          {0xa8000, 0x0, 0x60000}, {0xb8000, 0x0, 0x58000}, {0xc0000, 0x0, 0x50000},
                                          {0xd0000, 0x0, 0x30000}, {0xf0000, 0x0, 0x10000}, {0x110000, 0x0, 0x0}};
Unk02188844Fn gStateEnterFuncsOv097[4] = {
    &UnkStruct_02188844::func_ov097_02185b74, &UnkStruct_02188844::func_ov097_02185b24,
    &UnkStruct_02188844::func_ov097_02185a08, &UnkStruct_02188844::func_ov097_021859b8};
Unk02188844Fn gStateAdvanceFuncsOv097[4] = {
    &UnkStruct_02188844::func_ov097_02185b28, &UnkStruct_02188844::func_ov097_02185a0c,
    &UnkStruct_02188844::func_ov097_021859bc, &UnkStruct_02188844::func_ov097_0218585c};

Process *func_ov097_021861e4(void) {
    return new UnkStruct_02188844();
}

s32 UnkStruct_02188844::TryInitOnCreate() {
    u32 i;
    Unk02185fc8A v1 = *(Unk02185fc8A *) &mUnk_08;
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    for (i = 0; i < 2; i++) {
        if (!mUnk_a04.TryReadImageParam(&mUnk_a0c[i], i)) {
            return FALSE;
        }
        mUnk_a0c[i] |= 0x30000;
    }
    mUnk_a0c[1] &= ~0x20000;
    if (!mUnk_a04.TryReadPaletteBase(&mUnk_a14, 0)) {
        return FALSE;
    }
    mPos.z = 0;
    mUnk_a2c = v1.mUnk_02 & 1;
    mScale.x = 0x100000;
    mScale.y = 0x100000;
    mScale.z = 0x100000;
    SetState(0);
    mUnk_9e4.Reset(0x400, 0x180, 0, 0x7fffffff);
    u8 v2 = v1.mUnk_01 & 1;
    const Unk021885b0 *v3 = gPointTables[v2];
    mUnk_a28 = data_ov097_021887f0[v2];
    for (i = 0; i < 12; i++) {
        mPoints[i].mUnk_04 = v3[i].mUnk_00 - 0x80000;
        mPoints[i].mUnk_08 = v3[i].mUnk_04;
        mPointRanges[i].mUnk_04 = v3[i].mUnk_04;
        mPointRanges[i].mUnk_08 = v3[i].mUnk_08;
    }
    for (i = 0; i < 11; i++) {
        mSegments[i].func_0201b918(this, mPoints[i].mUnk_04, mPoints[i].mUnk_08, (mPoints + 1)[i].mUnk_04,
                                   (mPoints + 1)[i].mUnk_08);
        mSegments[i].mUnk_4e |= 0x23;
        mSegments[i].mUnk_51 = 1;
        mSegments[i].mUnk_55 = 14;
        mSegments[i].AddToList();
    }
    mPendingReactions = 1;
    return TRUE;
}

s32 UnkStruct_02188844::TryCreateModelsOrLocateTex() {
    return mUnk_a04.LocateTexture(FindSlotFileData(0x551)) != 0;
}

s32 UnkStruct_02188844::Release() {
    return TRUE;
}

void UnkStruct_02188844::NotifyEndRequested() {}

s32 UnkStruct_02188844::DrawObject() {
    s32 i;
    s16 v5;
    u32 *v3 = data_ov097_02188c00;
    s16 *v4 = data_ov097_02188c70;
    s32 v6;
    UnkStruct_020030d8 *v2 = mPoints;
    UnkStruct_02039208 v1 = mPos;
    if (gZoom[gCurrentSlot] != 0x1000) {
        v1.y -= 0x1000;
    }
    v5 = (v2->mUnk_04 - 0x2000) >> 8;
    v6 = v2->mUnk_08;
    *v3++ = (u16) v5;
    *v3++ = (u16) (s16) ((v2->mUnk_04 - 0x2000) >> 8) | 0x1000000;
    *v4++ = v5;
    *v4++ = v6 >> 8;
    *v4++ = v5;
    *v4++ = (v6 - 0x10000) >> 8;
    for (i = 0; i < 12; i++) {
        v5 = v2->mUnk_04 >> 8;
        v6 = v2->mUnk_08;
        *v3++ = (u16) v5;
        *v3++ = (u16) (s16) (v2->mUnk_04 >> 8) | 0x1000000;
        *v4++ = v5;
        *v4++ = v6 >> 8;
        *v4++ = v5;
        *v4++ = (v6 - 0x10000) >> 8;
        v2++;
    }
    v5 = (v2[-1].mUnk_04 + 0x2000) >> 8;
    v6 = v2[-1].mUnk_08;
    *v3++ = (u16) v5;
    *v3++ = (u16) (s16) ((v2[-1].mUnk_04 + 0x2000) >> 8) | 0x1000000;
    *v4++ = v5;
    *v4++ = v6 >> 8;
    *v4++ = v5;
    *v4++ = (v6 - 0x10000) >> 8;
    gStripPoints = (u16 *) data_ov097_02188c70;
    gStripTextureCoords = data_ov097_02188c00;
    gStripScale.x = mScale.x;
    gStripScale.y = mScale.y;
    gStripScale.z = mScale.z;
    gStripPointCount = 0x1c;
    gStripTextureImageParam = mUnk_a0c[1];
    gStripTexturePaletteBase = mUnk_a14;
    DrawTexturedStrip((Unk02021338 *) &v1);
    u32 *w3 = data_ov097_02188c00;
    s16 *w4 = data_ov097_02188c70;
    UnkStruct_020030d8 *w2 = mPoints;
    s32 v9;
    s16 v10;
    s16 v11;
    s16 w5;
    s32 w6;
    {
        w5 = (w2->mUnk_04 - 0x2000) >> 8;
        w6 = w2->mUnk_08;
        v9 = mUnk_a28;
        v10 = (w6 - 0x10000) >> 8;
        v11 = v9 >> 8;
        data_ov097_02188c00[0] = (u16) w5;
        data_ov097_02188c00[1] =
            (u16) (s16) ((w2->mUnk_04 - 0x2000) >> 8) | ((u16) (s16) (-(mUnk_a28 + 0x10000) >> 8) << 16);
        data_ov097_02188c70[1] = v10;
        data_ov097_02188c70[3] = v11;
        w3 += 2;
        w4 += 4;
    }
    for (i = 0; i < 12; i++) {
        w5 = (w2->mUnk_04) >> 8;
        w6 = w2->mUnk_08;
        v9 = mUnk_a28;
        v10 = (w6 - 0x10000) >> 8;
        v11 = v9 >> 8;
        *w3++ = (u16) w5;
        *w3++ = (u16) (s16) ((w2->mUnk_04) >> 8) | ((u16) (s16) (-(mUnk_a28 + 0x10000) >> 8) << 16);
        w4++;
        *w4++ = v10;
        w4++;
        *w4++ = v11;
        w2++;
    }
    w5 = (w2[-1].mUnk_04 + 0x2000) >> 8;
    w6 = w2[-1].mUnk_08;
    v9 = mUnk_a28;
    v10 = (w6 - 0x10000) >> 8;
    v11 = v9 >> 8;
    *w3++ = (u16) w5;
    *w3++ = (u16) (s16) ((w2[-1].mUnk_04 + 0x2000) >> 8) | ((u16) (s16) (-(mUnk_a28 + 0x10000) >> 8) << 16);
    w4[1] = v10;
    w4[3] = v11;
    w4 += 4;
    gStripTextureImageParam = mUnk_a0c[0];
    func_020211f0();
    return TRUE;
}

BOOL UnkStruct_02188844::AdvanceNormalState() {
    AdvanceState();
    for (s32 i = 0; i < 11; i++) {
        mSegments[i].RefreshPointsFromOwner();
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void UnkStruct_02188844::func_ov097_02185b74() {}

void UnkStruct_02188844::func_ov097_02185b28() {
    if ((gFlags & mFlagMask) != 0) {
        SetState(1);
    }
}

void UnkStruct_02188844::func_ov097_02185b24() {}

void UnkStruct_02188844::func_ov097_02185a0c() {
    s32 v1;
    s32 i;
    if (mUnk_a2c != 0) {
        v1 = mUnk_9e4.AdvanceFractionToTarget(0x1000, 0x80, 0x100, 16);
    } else {
        v1 = mUnk_9e4.AdvanceSpringToTarget(0x1000, 0);
    }
    if (mUnk_9e4.mReached != 0) {
        SetState(2);
    }
    for (i = 0; i < 12; i++) {
        s32 v2 = mPointRanges[i].mUnk_08 - mPointRanges[i].mUnk_04;
        mPoints[i].mUnk_08 = (((s64) v2 * v1 + 0x800) >> 12);
    }
    for (i = 0; i < 11; i++) {
        mSegments[i].func_0201b88c(mPoints[i].mUnk_04, mPoints[i].mUnk_08, mPoints[i + 1].mUnk_04,
                                   mPoints[i + 1].mUnk_08);
    }
}

void UnkStruct_02188844::func_ov097_02185a08() {}

void UnkStruct_02188844::func_ov097_021859bc() {
    if ((gFlags & mFlagMask) == 0) {
        SetState(3);
    }
}

void UnkStruct_02188844::func_ov097_021859b8() {}

void UnkStruct_02188844::func_ov097_0218585c() {
    if ((gFlags & mFlagMask) != 0) {
        SetState(1);
        return;
    }
    s32 v1;
    s32 i;
    if (mUnk_a2c != 0) {
        v1 = mUnk_9e4.AdvanceFractionToTarget(0, 0x80, 0x100, 16);
    } else {
        v1 = mUnk_9e4.AdvanceFractionToTarget(0, 0x100, 0x100, 16);
    }
    if (mUnk_9e4.mReached != 0) {
        SetState(0);
    }
    for (i = 0; i < 12; i++) {
        s32 v2 = mPointRanges[i].mUnk_08 - mPointRanges[i].mUnk_04;
        mPoints[i].mUnk_08 = (((s64) v2 * v1 + 0x800) >> 12);
    }
    for (i = 0; i < 11; i++) {
        mSegments[i].func_0201b88c(mPoints[i].mUnk_04, mPoints[i].mUnk_08, mPoints[i + 1].mUnk_04,
                                   mPoints[i + 1].mUnk_08);
    }
}

void UnkStruct_02188844::SetState(s32 a) {
    mState = a;
    mStateFunc = gStateAdvanceFuncsOv097[a];
    mEnterPending = 1;
}

void UnkStruct_02188844::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gStateEnterFuncsOv097[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

BOOL func_ov097_02185790(void) {
    func_02009c64(0x551, 0);
    return TRUE;
}
