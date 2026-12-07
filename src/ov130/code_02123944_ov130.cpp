#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "main/code_02025f50.h"
#include "ov130/unk_types.h"
#include "code_0205a340.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

u8 data_ov130_02138678[4] = {0x00, 0x38, 0x2c, 0x24};
u8 data_ov130_0213867c[4] = {0x00, 0x2a, 0x1e, 0x12};
u8 data_ov130_02138680[4][4] = {
    {0x60, 0xd0, 0xd0, 0xd0},
    {0x30, 0x80, 0xd0, 0xd0},
    {0x20, 0x60, 0xa0, 0xd0},
    {0x18, 0x48, 0x78, 0xa8},
};

void *func_ov130_02124a5c(void *a, u32 b) {
    func_02009864(a, b);
    return a;
}

Unk0204430c *func_ov130_02124a48(Unk0204430c *a) {
    func_02044430(a);
    return a;
}

BOOL func_ov130_02124a40(Unk0204430c *a) {
    return 1;
}

NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a) {
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02044358(a);
    if (a->mReferenceCount == 1 && v1 != 0) {
        NNS_G3dResDefaultSetup((u32 *) v1);
        func_ov130_02124a40(a);
    }
    return v1;
}

void *func_ov130_021249ec(void *a, u32 b) {
    func_02009864(a, b);
    return a;
}

Unk0204430c *func_ov130_021249d8(Unk0204430c *a) {
    func_02044430(a);
    return a;
}

NNSG3dResFileHeader *func_ov130_021249cc(Unk0204430c *a) {
    return (NNSG3dResFileHeader *) func_02044358(a);
}

Widget::Widget() {}

Widget::~Widget() {}

void Widget::InitWidget(s32 touchKind, s32 centerColumn, s32 centerRow, s16 halfWidth, s16 halfHeight) {
    mTouchKind = touchKind;
    mPosX = centerColumn;
    mPosY = centerRow;
    mTouchHalfWidth = halfWidth;
    mTouchHalfHeight = halfHeight;
    mFlipTimer = 0;
    mIsAlternateImage = 0;
    mWasInside = 0;
    if (mTouchKind >= 1) {
        mIsEnabled = 1;
    }
    mFlipTimerMax = 10;
}

void Widget::UpdateItem() {
    if (mFlipTimer <= 0) {
        return;
    }
    mFlipTimer = mFlipTimer - data_0203996c;
    if (mFlipTimer > 0) {
        return;
    }
    if (mIsAlternateImage != 0) {
        mIsAlternateImage = 0;
    } else {
        mIsAlternateImage = 1;
    }
}

void Widget::DrawItem() {}

BOOL Widget::TryTakePress(s32 slotIndex) {
    if (mIsEnabled == 0 || mFlipTimer != 0) {
        return 0;
    }
    if (slotIndex < 0) {
        slotIndex = data_020887f0;
    }
    s32 isTaken = 0;
    s32 isInside = 0;
    if (data_0208b4c8[slotIndex].mDown != 0) {
        s32 horizontalDistance = data_0208b4c8[slotIndex].mX - mPosX;
        s32 verticalDistance = data_0208b4c8[slotIndex].mY - mPosY;
        if (horizontalDistance >= -mTouchHalfWidth && horizontalDistance <= mTouchHalfWidth &&
            verticalDistance >= -mTouchHalfHeight && verticalDistance <= mTouchHalfHeight) {
            isInside = 1;
        }
    }
    if (isInside != 0) {
        s32 touchKind = mTouchKind;
        if ((touchKind == 1 && data_0208b4c8[slotIndex].mUnk_01 != 0) || (touchKind == 2 && mWasInside == 0)) {
            isTaken = 1;
        }
    }
    mWasInside = isInside;
    return isTaken;
}

void Widget::ShowAlternateImageOrFlip() {
    if (mIsAlternateImage == 0) {
        mIsAlternateImage = 1;
        return;
    }
    FlipImageAndStartTimer();
}

void Widget::FlipImageAndStartTimer() {
    if (mIsAlternateImage != 0) {
        mIsAlternateImage = 0;
    } else {
        mIsAlternateImage = 1;
    }
    mFlipTimer = mFlipTimerMax;
}

MovingWidget::MovingWidget() {}

MovingWidget::~MovingWidget() {}

void MovingWidget::InitMovingWidget(s32 touchKind, s32 centerColumn, s32 centerRow, s16 halfWidth, s16 halfHeight) {
    InitWidget(touchKind, centerColumn, centerRow, halfWidth, halfHeight);
    mMoveState = 0;
}

void MovingWidget::UpdateItem() {
    if (mMoveState != 0) {
        if (mMoveState == 2) {
            mFixedPos.ApproachTarget(&mTargetFixedPos, 0x400, mSpeedPerCall, 0x800);
        } else {
            func_02043d5c(&mFixedPos, &mTargetFixedPos, mSpeedPerCall);
        }
        mPosX = mFixedPos.mUnk_04 >> 12;
        mPosY = mFixedPos.mUnk_08 >> 12;
        if (mPosX == (s16) (mTargetFixedPos.mUnk_04 >> 12) && mPosY == (s16) (mTargetFixedPos.mUnk_08 >> 12)) {
            mMoveState = 0;
        }
    }
    Widget::UpdateItem();
}

BOOL MovingWidget::TryTakePressUnlessMoving(s32 slotIndex) {
    if (mMoveState != 0) {
        return 0;
    }
    return TryTakePress(slotIndex);
}

void MovingWidget::StartLinearMove(UnkStruct_020391e8 *targetPos, s32 speed) {
    if (mPosX == targetPos->mUnk_04 >> 12 && mPosY == targetPos->mUnk_08 >> 12) {
        return;
    }
    mFixedPos.mUnk_04 = mPosX << 12;
    mFixedPos.mUnk_08 = mPosY << 12;
    mTargetFixedPos.mUnk_04 = targetPos->mUnk_04;
    mTargetFixedPos.mUnk_08 = targetPos->mUnk_08;
    mSpeedPerCall = speed;
    mMoveState = 1;
}

void MovingWidget::StartEasedMove(UnkStruct_020391e8 *targetPos, s32 speed) {
    if (mMoveState == 2 && targetPos->IsEqualTo(&mTargetFixedPos.mUnk_04) != 0) {
        return;
    }
    if (mPosX == targetPos->mUnk_04 >> 12 && mPosY == targetPos->mUnk_08 >> 12) {
        return;
    }
    mFixedPos.mUnk_04 = mPosX << 12;
    mFixedPos.mUnk_08 = mPosY << 12;
    mTargetFixedPos.mUnk_04 = targetPos->mUnk_04;
    mTargetFixedPos.mUnk_08 = targetPos->mUnk_08;
    mSpeedPerCall = speed;
    mMoveState = 2;
}

UnkStruct_02124450::UnkStruct_02124450() {
    mUnk_40 = data_020391e8;
    mUnk_4c = data_020391e8;
}

UnkStruct_02124450::~UnkStruct_02124450() {
    mUnk_4c = data_020391e8;
    mUnk_40 = data_020391e8;
}

void UnkStruct_02124450::func_ov130_021243c4(s16 a, s16 b, s32 c, u8 d) {
    if (c != 0) {
        mUnk_5c = 0x46;
    } else {
        mUnk_5c = 0x9d;
    }
    mUnk_50 = a << 12;
    mUnk_54 = b << 12;
    mUnk_58 = d;
    if (d == 0) {
        b = (s16) (b + 0x30);
    }
    InitMovingWidget(1, a, b, 0x10, 0x10);
    s16 v1 = mPosX;
    s16 v2 = mPosY;
    mUnk_44 = v1 << 12;
    mUnk_48 = v2 << 12;
}

void UnkStruct_02124450::UpdateItem() {
    if (data_0208b614->IsFadeClear() != 0) {
        if (mUnk_58 != 0) {
            func_ov130_02124248(1);
        } else {
            func_ov130_02124248(0);
        }
    }
    MovingWidget::UpdateItem();
}

void UnkStruct_02124450::DrawItem() {
    AddOamEntriesToSecondList(data_02042590[mUnk_5c + mIsAlternateImage], mPosX, mPosY);
}

BOOL UnkStruct_02124450::func_ov130_021242c4(s32 a) {
    BOOL v1;
    if (data_0208b614->IsFadeClear() == 0) {
        return 0;
    }
    v1 = TryTakePressUnlessMoving(a);
    if (v1 != 0) {
        ShowAlternateImageOrFlip();
        mIsEnabled = 0;
        func_ov130_021232bc(0x1f);
    }
    return v1;
}

void UnkStruct_02124450::func_ov130_02124248(s32 a) {
    if (a != 0) {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = mUnk_50;
        v1.mUnk_08 = mUnk_54;
        StartLinearMove(&v1, 0x4000);
    } else {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = mUnk_44;
        v2.mUnk_08 = mUnk_48;
        StartLinearMove(&v2, 0x4000);
    }
}

UnkStruct_021241bc::UnkStruct_021241bc() {
    mUnk_40 = data_020391e8;
}

UnkStruct_021241bc::~UnkStruct_021241bc() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_021241bc::func_ov130_02124154(s16 a, s16 b, u8 c, u8 d) {
    mUnk_50 = 150;
    mUnk_44 = a << 12;
    mUnk_48 = b << 12;
    mUnk_4c = d;
    if (d == 0) {
        b = (s16) (b - 0x30);
    }
    mUnk_52 = c;
    InitMovingWidget(0, a, b, 8, 0x38);
}

void UnkStruct_021241bc::UpdateItem() {
    if (data_0208b614->IsFadeClear() != 0 && mUnk_4c != 0) {
        func_ov130_02124088();
    }
    MovingWidget::UpdateItem();
}

void UnkStruct_021241bc::DrawItem() {
    if (mUnk_52 == 0) {
        return;
    }
    AddOamEntriesToSecondList(data_02042590[mUnk_50 + mIsAlternateImage], mPosX, mPosY);
}

void UnkStruct_021241bc::func_ov130_02124088() {
    UnkStruct_020391e8 a;
    a.mUnk_04 = mUnk_44;
    a.mUnk_08 = mUnk_48;
    StartLinearMove(&a, 0x4000);
}

UnkStruct_02124000::UnkStruct_02124000() {}

UnkStruct_02124000::~UnkStruct_02124000() {}

void UnkStruct_02124000::func_ov130_02123f80(s32 a, s32 b, s32 c, s32 d) {
    InitMovingWidget(0, b, c, 0x58, 0x10);
    mUnk_40 = a;
    mUnk_42 = a;
    mUnk_43 = d;
    mUnk_44 = 0;
    mUnk_45 = 0;
    Unk02088850 *v1 = &data_02088850[a];
    if (v1->mUnk_1d == 0) {
        v1 = 0;
    }
    v1->RenderTextToObjVram(2, a, 0, 0);
}

void UnkStruct_02124000::DrawItem() {
    s32 v2;
    if (mUnk_44 != 0) {
        mUnk_45++;
        if (mUnk_45 >= 60) {
            mUnk_45 = 0;
        }
        if (mUnk_45 >= 36) {
            v2 = 5;
        } else {
            v2 = 6;
        }
    } else {
        v2 = -1;
    }
    Unk02124000A p;
    p.x = mPosX;
    p.y = mPosY;
    if (mUnk_43 != 1) {
        AddOamEntriesWithScaleAndAngle(0, data_02042590[mUnk_42 + 0xd3], p.x, p.y, -1, -1, 0x1000, 0x1000, 0, -1);
        AddOamEntriesWithScaleAndAngle(0, data_02042590[mUnk_40], p.x, p.y, v2, -1, 0x1000, 0x1000, 0, -1);
    }
    if (mUnk_43 != 0) {
        AddOamEntriesToSecondList(data_02042590[mUnk_42 + 0xd3], p.x, p.y);
        AddOamEntriesToSecondListEx(data_02042590[mUnk_40], p.x, p.y, v2, -1);
    }
}

void UnkStruct_02124000::func_ov130_02123e18() {
    if (mUnk_42 == data_020887f0) {
        mUnk_44 = 1;
        mUnk_45 = 0;
    }
}

UnkStruct_02123db0::UnkStruct_02123db0() {}

UnkStruct_02123db0::~UnkStruct_02123db0() {}

void UnkStruct_02123db0::func_ov130_02123d8c(s32 a) {
    func_ov130_02123f80(a, 0x180, 0x60, 1);
}

void UnkStruct_02123db0::func_ov130_02123c98() {
    if (mUnk_42 != data_020887f0) {
        mPosX = 0x168;
        mPosY = data_ov130_02138680[data_02088804 - 1][mUnk_42];
    }
    s32 v1 = data_ov130_02138680[data_02088804 - 1][mUnk_42] << 12;
    UnkStruct_020391e8 a(0x80000, v1);
    {
        UnkStruct_020391e8 b(0x80000, v1);
        StartEasedMove(&b, 0x20000);
    }
    Unk02088850 *v2 = &data_02088850[mUnk_42];
    if (v2->mUnk_1d == 0) {
        v2 = 0;
    }
    v2->RenderTextToObjVram(1, mUnk_42, 0, 0);
}

UnkStruct_02123c30::UnkStruct_02123c30() {}

UnkStruct_02123c30::~UnkStruct_02123c30() {}

void UnkStruct_02123c30::func_ov130_02123b20(s32 a, s32 b, s32 c) {
    u8 v1;
    s32 v2;
    s32 v3;
    for (v1 = 0; a != data_ov130_0213accc[v1]; v1++) {
    }
    v2 = data_02088804 - 1;
    v3 = (u8) (v1 * data_ov130_02138678[v2] + data_ov130_0213867c[v2]);
    if (c != 0) {
        func_ov130_02123f80(a, (s16) (v1 * 12 + 120), v3, b);
    } else {
        func_ov130_02123f80(a, 0x80, v3, b);
    }
    func_ov130_02123e18();
    mUnk_48 = data_ov130_0213acd8[data_ov130_0213accc[v1]];
    mUnk_4d = data_ov130_0213acd0[(u8) a];
    v2 = data_02088804 - 1;
    if (mUnk_4d >= v2) {
        mUnk_4d = v2;
    }
    mUnk_4c = c;
}

void UnkStruct_02123c30::DrawItem() {
    if (mUnk_4c != 0) {
        AddOamEntriesWithScaleAndAngle(0, data_02042590[mUnk_4d + 0x35], mPosX - 88, mPosY + 8, -1, -1, 0x1000, 0x1000,
                                       0, -1);
        s32 v1 = mUnk_48;
        BOOL v2 = 0;
        if (v1 >= 100) {
            AddOamEntriesWithScaleAndAngle(0, data_02042590[v1 / 100 + 4], mPosX + 60, mPosY + 4, -1, -1, 0x1000,
                                           0x1000, 0, -1);
            v1 = v1 % 100;
            v2 = 1;
        }
        if (v2 != 0 || v1 >= 10) {
            AddOamEntriesWithScaleAndAngle(0, data_02042590[v1 / 10 + 4], mPosX + 68, mPosY + 4, -1, -1, 0x1000, 0x1000,
                                           0, -1);
        }
        AddOamEntriesWithScaleAndAngle(0, data_02042590[v1 % 10 + 4], mPosX + 76, mPosY + 4, -1, -1, 0x1000, 0x1000, 0,
                                       -1);
    }
    UnkStruct_02124000::DrawItem();
}
