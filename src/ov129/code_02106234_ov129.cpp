#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/code_02010094.h"

void Unk02105e3cB::ShrinkRadiusWithBurst(s32 shrinkAmount, UnkStruct_020391e8 *contactPosPtr) {
    mRadius -= shrinkAmount;
    if (mRadius < 0x4000) {
        mRadius = 0x4000;
    }
    if (shrinkAmount < 0x800) {
        return;
    }
    s32 radius = mRadius;
    s32 burstRow = mScene->mScrollPosByPlayer[data_020887f0].mUnk_08 - contactPosPtr->mUnk_08 + 0x110000;
    s32 burstColumn = contactPosPtr->mUnk_04 - 0x80000;
    UnkStruct_02039208 burstPos(burstColumn, burstRow, radius);
    u32 firstBurstId;
    {
        UnkStruct_02039208 firstBurstPos(burstColumn, burstRow, radius);
        firstBurstId = func_02022890(0, 4, firstBurstPos, 0, 0, 0, 0);
    }
    u32 secondBurstId;
    {
        UnkStruct_02039208 secondBurstPos(burstPos);
        secondBurstId = func_02022890(0, 5, secondBurstPos, 0, 0, 0, 0);
    }
    Unk02021bf0 *firstBurstPtr = func_02022a04(firstBurstId);
    if (firstBurstPtr != 0) {
        firstBurstPtr->mUnk_5c = (s16) ((mRadius - 0x4000) * 11 / 60 + 0x3000);
        firstBurstPtr->mUnk_68 = (s16) ((mRadius - 0x4000) * 36 / 10 / 60 + 0x1333);
        firstBurstPtr->mUnk_6c = (s16) ((mRadius - 0x4000) * 26 / 10 / 60 + 0x1666);
        firstBurstPtr->mUnk_70 = (s16) ((mRadius - 0x4000) * 8 / 10 / 60 + 0x666);
    }
    Unk02021bf0 *secondBurstPtr = func_02022a04(secondBurstId);
    if (secondBurstPtr != 0) {
        secondBurstPtr->mUnk_68 = (s16) ((mRadius - 0x4000) * 62 / 10 / 60 + 0x1ccc);
        secondBurstPtr->mUnk_70 = (s16) ((mRadius - 0x4000) * 45 / 10 / 60 + 0x1800);
    }
    if (mScene->mState == 1) {
        if (mPlayerIndex == data_020887f0) {
            func_ov130_02123270(0x11f, contactPosPtr->mUnk_04);
        } else {
            mScene->StartSoundByVerticalDistance(0xd8, (s32 *) contactPosPtr);
        }
    }
}

void Unk02105e3cB::BrakeVelocityAfterFinish() {
    if (mVelocity.mUnk_04 == 0 && mVelocity.mUnk_08 == 0) {
        return;
    }
    s32 speed = mVelocity.ComputeLength();
    if (mPos.mUnk_08 < 0xc0000) {
        speed -= 0x80;
    }
    if (speed < 0) {
        mVelocity.mUnk_04 = 0;
        mVelocity.mUnk_08 = 0;
        return;
    }
    if (mVelocity.TryNormalize() == 0) {
        return;
    }
    mVelocity.MultiplyInPlace(speed);
}

void Unk02105e3cB::AccelerateVelocity() {
    if (mVelocity.mUnk_04 == 0 && mVelocity.mUnk_08 == 0) {
        return;
    }
    s32 speed = mVelocity.ComputeLength() + 0x100;
    if (speed >= 0x8000) {
        speed = 0x8000;
    }
    if (mVelocity.TryNormalize() == 0) {
        return;
    }
    mVelocity.MultiplyInPlace(speed);
}

BOOL Unk02105e3cB::IsPointSolid(UnkStruct_020391e8 *pointPtr) {
    s32 fixedRow = pointPtr->mUnk_08;
    if (fixedRow < 0) {
        return 1;
    }
    if (fixedRow >= mScene->mRowCount << 16) {
        return 1;
    }
    if (fixedRow >= mScene->mScrollPosByPlayer[mPlayerIndex].mUnk_08 + 0x1d0000) {
        return 1;
    }
    s32 fixedColumn = pointPtr->mUnk_04;
    if (fixedColumn < 0) {
        return 1;
    }
    if (fixedColumn >= 0x100000) {
        return 1;
    }
    s32 tileKind = (fixedRow < 0) ? (mScene->mTileKinds[(fixedColumn >> 12) / 16][0])
                                  : (mScene->mTileKinds[(fixedColumn >> (u32) 12) / 16][(fixedRow >> 12) / 16]);
    s32 pixelRow = fixedRow >> 12;
    s32 pixelColumn = fixedColumn >> 12;
    s32 localRow = pixelRow & 15;
    s32 localColumn = pixelColumn & 15;
    s32 inTileTotal = localColumn + localRow;
    s32 inTileDifference = localColumn - localRow;
    switch (tileKind) {
        case 0:
            return 0;

        case 13:
            return 0;

        case 1:
            return 1;

        case 2:

        case 14:
            return (fixedColumn >> 12 & 8) == 0;

        case 3:
            return inTileTotal < 24;

        case 4:
            return inTileTotal < 8;

        case 5:
            return inTileDifference < 8;

        case 6:
            return inTileDifference < -8;

        case 7:

        case 15:
            return (fixedColumn >> 12 & 8) != 0;

        case 8:
            return inTileDifference >= 8;

        case 9:
            return inTileDifference >= -8;

        case 10:
            return inTileTotal >= 24;

        case 11:
            return inTileTotal >= 8;

        case 12:
            return 0;

        default:
            return 0;
    }
}

BOOL Unk02105e3cB::TryMarkPieceTouchedOrRemoved(UnkStruct_020391e8 *pointPtr) {
    for (s32 i = 0; i < 128; i++) {
        if (mScene->mPieceActive[i] == 1 && mScene->mPieceIsRemoved[i] == 0) {
            s32 pieceColumn = mScene->mPiecePos[i].mUnk_04;
            s32 pointColumn = pointPtr->mUnk_04;
            if (pointColumn < pieceColumn + 0x10000 && pointColumn >= pieceColumn - 0x10000) {
                s32 pieceRow = mScene->mPiecePos[i].mUnk_08;
                s32 pointRow = pointPtr->mUnk_08;
                if (pointRow < pieceRow + 0x8000 && pointRow >= pieceRow - 0x8000) {
                    s32 rowDelta = pieceRow - pointRow;
                    s32 columnDelta = pieceColumn - pointColumn;
                    if ((s32) ((s64) columnDelta * columnDelta + 0x800 >> 12) +
                            (s32) ((s64) rowDelta * rowDelta + 0x800 >> 12) / 4 <=
                        0x100000) {
                        mScene->mPieceTouched[i] = 1;
                        if (mScene->mPieceKind[i] == 1) {
                            mUpperPieceTouched = 1;
                            UnkStruct_020030d8 *piecePtr = &mScene->mPiecePos[i];
                            mUpperPiecePos.mUnk_04 = piecePtr->mUnk_04;
                            mUpperPiecePos.mUnk_08 = piecePtr->mUnk_08;
                        } else if (mScene->mPieceKind[i] == 2) {
                            mScene->mPieceIsRemoved[i] = 1;
                            mScene->mPieceSequences[i].mUnk_31 = 1;
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
