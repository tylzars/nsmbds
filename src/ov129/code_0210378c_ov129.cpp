#include "ov129/code_0210378c_ov129.h"
#include "main/code_0200da60.h"

void UnkStruct_02105e3c::ResetMapPiecesAndDecor() {
    for (s32 i = 0; i < 128; i++) {
        mPieceActive[i] = 0;
        mPieceIsRemoved[i] = 0;
        mPieceKind[i] = 0;
        mPieceTouched[i] = 0;
        mPieceSequences[i].func_ov130_02125a7c(data_ov129_0211e678, 2, 1, 1, 1);
        mPieceSequences[i].mUnk_31 = 0;
        mPieceSequences[i].mUnk_28 = GetScreenGap();
        mPieceSequences[i].func_ov130_02125760(0);
    }
    for (s32 i = 0; i < 128; i++) {
        mDecorActive[i] = 0;
    }
    mFinishCenterX = 0;
    s32 leftWall = 2;
    s32 rightWall = 13;
    s32 leftSlope = 0;
    s32 rightSlope = 0;
    s32 row = mRowCount - 1;
    s32 prevLeftSlope;
    s32 prevRightSlope;
    s32 pieceCooldown = 18;
    for (; row >= 0; row--) {
        prevLeftSlope = leftSlope;
        prevRightSlope = rightSlope;
        leftSlope = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15;
        rightSlope = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15;
        if (row >= mRowCount - 8) {
            leftSlope = 0;
            rightSlope = 0;
        } else if (row <= mFinishY / 16) {
            leftSlope = 0;
            rightSlope = 0;
        } else {
            s32 gapWidth = rightWall - leftWall;
            if (gapWidth <= 11) {
                if (leftSlope == 1) {
                    leftSlope = 0;
                }
                if (rightSlope == 1) {
                    rightSlope = 0;
                }
            } else if (gapWidth == 12 && leftSlope == 1 && rightSlope == 1) {
                leftSlope = 0;
                rightSlope = 0;
            } else if (gapWidth >= 14) {
                if (leftSlope == 2) {
                    leftSlope = 0;
                }
                if (rightSlope == 2) {
                    rightSlope = 0;
                }
            } else if (gapWidth == 13 && leftSlope == 2 && rightSlope == 2) {
                leftSlope = 0;
                rightSlope = 0;
            }
        }
        switch (leftSlope) {
            case 0:
                break;
            case 1:
                if (prevLeftSlope == 2) {
                    leftSlope = 0;
                } else if (leftWall >= 6) {
                    if (prevLeftSlope == 0) {
                        leftSlope = 2;
                        leftWall--;
                    } else {
                        leftSlope = 0;
                    }
                }
                break;
            case 2:
                if (prevLeftSlope == 1) {
                    leftSlope = 0;
                } else if (leftWall < 1) {
                    if (prevLeftSlope == 0) {
                        leftSlope = 1;
                    } else {
                        leftSlope = 0;
                    }
                } else {
                    leftWall--;
                }
                break;
            default:
                leftSlope = 0;
                break;
        }
        switch (rightSlope) {
            case 0:
                break;
            case 1:
                if (prevRightSlope == 2) {
                    rightSlope = 0;
                } else if (rightWall <= 10) {
                    if (prevRightSlope == 0) {
                        rightSlope = 2;
                        rightWall++;
                    } else {
                        rightSlope = 0;
                    }
                }
                break;
            case 2:
                if (prevRightSlope == 1) {
                    rightSlope = 0;
                } else if (rightWall >= 15) {
                    if (prevRightSlope == 0) {
                        rightSlope = 1;
                    } else {
                        rightSlope = 0;
                    }
                } else {
                    rightWall++;
                }
                break;
            default:
                rightSlope = 0;
                break;
        }
        for (s32 i = 0; i < leftWall; i++) {
            mTileKinds[i][row] = 1;
        }
        switch (leftSlope) {
            case 0:
                mTileKinds[leftWall][row] = 2;
                mTileKinds[leftWall + 1][row] = 0;
                break;
            case 1:
                mTileKinds[leftWall][row] = 3;
                mTileKinds[leftWall + 1][row] = 4;
                break;
            case 2:
                mTileKinds[leftWall][row] = 5;
                mTileKinds[leftWall + 1][row] = 6;
                break;
        }
        for (s32 i = leftWall + 2; i < rightWall - 1; i++) {
            mTileKinds[i][row] = 0;
        }
        switch (rightSlope) {
            case 0:
                mTileKinds[rightWall - 1][row] = 0;
                mTileKinds[rightWall][row] = 7;
                break;
            case 1:
                mTileKinds[rightWall - 1][row] = 8;
                mTileKinds[rightWall][row] = 9;
                break;
            case 2:
                mTileKinds[rightWall - 1][row] = 10;
                mTileKinds[rightWall][row] = 11;
                break;
        }
        for (s32 i = rightWall + 1; i < 16; i++) {
            mTileKinds[i][row] = 1;
        }
        if (leftSlope == 1) {
            leftWall++;
        }
        if (rightSlope == 1) {
            rightWall--;
        }
        if (row == mFinishY / 16 - 1) {
            mFinishCenterX = ((rightWall + leftWall + 1) * 16 / 2) << 12;
        }
        if (row > mFinishY / 16 + 17) {
            if (pieceCooldown > 0) {
                pieceCooldown--;
            } else {
                if (rightWall - leftWall >= 13) {
                    if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) == 0) {
                        s32 pieceColumn =
                            leftWall +
                            ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * (rightWall - leftWall - 3) >> 15) + 2;
                        mTileKinds[pieceColumn][row] = 12;
                        pieceCooldown = 16;
                        for (s32 i = 0; i < 128; i++) {
                            if (mPieceActive[i] == 0) {
                                mPiecePos[i].mUnk_04 = (pieceColumn * 16 + 8) << 12;
                                mPiecePos[i].mUnk_08 = (row * 16 + 8) << 12;
                                mPieceActive[i] = 1;
                                break;
                            }
                        }
                    }
                } else if (rightWall - leftWall >= 10) {
                    if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) == 0) {
                        s32 sidePieceColumn;
                        if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) == 0) {
                            sidePieceColumn = leftWall + 2;
                        } else {
                            sidePieceColumn = rightWall - 2;
                        }
                        mTileKinds[sidePieceColumn][row] = 12;
                        pieceCooldown = 16;
                        for (s32 i = 0; i < 128; i++) {
                            if (mPieceActive[i] == 0) {
                                mPiecePos[i].mUnk_04 = (sidePieceColumn * 16 + 8) << 12;
                                mPiecePos[i].mUnk_08 = (row * 16 + 8) << 12;
                                mPieceActive[i] = 1;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mPieceActive[i] == 1) {
            if (mPiecePos[i].mUnk_08 < (mRowCount << 16) / 2) {
                s32 removableRoll = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15;
                if (removableRoll <= 1) {
                    mPieceKind[i] = 2;
                }
            } else if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) == 0) {
                mPieceKind[i] = 2;
            }
        }
    }
    for (s32 i = mFinishY / 16 - 1; i <= mFinishY / 16; i++) {
        for (s32 pieceColumn = 0; pieceColumn < 16; pieceColumn++) {
            u16 tileKind = mTileKinds[pieceColumn][i];
            if (tileKind == 0) {
                mTileKinds[pieceColumn][i] = 13;
            } else if (tileKind == 2) {
                mTileKinds[pieceColumn][i] = 14;
            } else if (tileKind == 7) {
                mTileKinds[pieceColumn][i] = 15;
            }
        }
    }
    s32 decorCount = 0;
    s32 i;
    for (i = mRowCount - 1; i >= 0; i--) {
        for (s32 pieceColumn = 0; pieceColumn < 16; pieceColumn++) {
            if (mTileKinds[pieceColumn][i] == 1) {
                s32 decorRoll = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15;
                if (decorRoll < 4) {
                    mTileKinds[pieceColumn][i] = decorRoll + 29;
                } else if (decorRoll == 4) {
                    if (decorCount < 128) {
                        mDecorPos[decorCount].mUnk_04 = (pieceColumn * 16 + 8) << 12;
                        mDecorPos[decorCount].mUnk_08 = (i * 16 + 8) << 12;
                        mDecorActive[decorCount] = 1;
                        mDecorKind[decorCount] = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15;
                        decorCount++;
                    }
                }
            }
        }
    }
}
