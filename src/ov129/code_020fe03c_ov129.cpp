#include "ov129/code_020fe03c_ov129.h"
#include "main/code_02010094.h"
#include "ov129/code_020fe950_ov129.h"

void UnkStruct_020fc7e8::SetCellKindAndStartSwitch(s32 column, s32 row, s32 kind, s32 timer) {
    mBoardKinds[column][row] = kind;
    mCells[column][row].StartKindSwitch(kind, timer);
}

BOOL UnkStruct_020fc7e8::IsPlayerWithoutPlacement(s32 playerIndex) {
    for (s32 i = 1; i <= mSideCellCount; i++) {
        for (s32 j = 1; j <= mSideCellCount; j++) {
            if (IsPlacementAllowed(i, j, mPieceKindByPlayer[playerIndex])) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020fc7e8::IsBoardFull() {
    for (s32 i = 1; i <= mSideCellCount; i++) {
        for (s32 j = 1; j <= mSideCellCount; j++) {
            if (mBoardKinds[i][j] == -1) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020fc7e8::IsAtMostOnePlayerWithPieces() {
    s32 emptyPlayerCount = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (CountCellsOfKind(i) <= 0) {
            emptyPlayerCount++;
        }
    }
    return emptyPlayerCount >= data_02088804 - 1;
}

s32 UnkStruct_020fc7e8::CountCellsOfKind(s32 kind) {
    s32 count = 0;
    for (s32 i = 1; i <= mSideCellCount; i++) {
        for (s32 j = 1; j <= mSideCellCount; j++) {
            if (kind == mBoardKinds[i][j]) {
                count++;
            }
        }
    }
    return count;
}

BOOL UnkStruct_020fc7e8::IsCellInBoard(s32 column, s32 row) {
    if (column <= 0) {
        return 0;
    }
    if (row <= 0) {
        return 0;
    }
    if (column > mSideCellCount) {
        return 0;
    }
    return row <= mSideCellCount;
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCount(s32 column, s32 row, s32 kind, s32 stepColumn, s32 stepRow) {
    GridPos pos(column, row);
    if (!IsCellInBoard(pos.mColumn, pos.mRow)) {
        return 0;
    }
    GridPos step(stepColumn, stepRow);
    pos += step;
    s32 firstKind = mBoardKinds[pos.mColumn][pos.mRow];
    if (firstKind == -1 || kind == firstKind) {
        return 0;
    }
    pos += step;
    for (s32 i = 2;; i++, pos += step) {
        if (!IsCellInBoard(pos.mColumn, pos.mRow)) {
            return 0;
        }
        s32 cellKind = mBoardKinds[pos.mColumn][pos.mRow];
        if (cellKind == -1) {
            return 0;
        }
        if (kind == cellKind) {
            return i;
        }
    }
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountLeft(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, -1, 0);
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountRight(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 1, 0);
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountUp(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 0, -1);
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountDown(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 0, 1);
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountUpLeft(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, -1, -1);
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountUpRight(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 1, -1);
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountDownLeft(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, -1, 1);
}

s32 UnkStruct_020fc7e8::ComputeConvertStepCountDownRight(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 1, 1);
}

s32 UnkStruct_020fc7e8::ComputeNthPlayerAfterCurrent(s32 offset) {
    s32 player = mCurrentPlayer;
    for (s32 i = 0; i < offset; i++) {
        player++;
        if (player >= data_02088804) {
            player = 0;
        }
    }
    return player;
}

BOOL UnkStruct_020fc7e8::IsPlacementAllowed(s32 column, s32 row, s32 kind) {
    if (!IsCellInBoard(column, row)) {
        return 0;
    }
    if (mBoardKinds[column][row] != -1) {
        return 0;
    }
    if (kind == 4 && CountCellsOfKind(kind) == 0) {
        if (mBoardKinds[column - 1][row - 1] != -1) {
            return 1;
        }
        if (mBoardKinds[column - 1][row] != -1) {
            return 1;
        }
        if (mBoardKinds[column - 1][row + 1] != -1) {
            return 1;
        }
        if (mBoardKinds[column][row - 1] != -1) {
            return 1;
        }
        if (mBoardKinds[column][row + 1] != -1) {
            return 1;
        }
        if (mBoardKinds[column + 1][row - 1] != -1) {
            return 1;
        }
        if (mBoardKinds[column + 1][row] != -1) {
            return 1;
        }
        if (mBoardKinds[column + 1][row + 1] != -1) {
            return 1;
        }
        return 0;
    }
    if (ComputeConvertStepCountLeft(column, row, kind) > 0) {
        return 1;
    }
    if (ComputeConvertStepCountRight(column, row, kind) > 0) {
        return 1;
    }
    if (ComputeConvertStepCountUp(column, row, kind) > 0) {
        return 1;
    }
    if (ComputeConvertStepCountDown(column, row, kind) > 0) {
        return 1;
    }
    if (ComputeConvertStepCountUpLeft(column, row, kind) > 0) {
        return 1;
    }
    if (ComputeConvertStepCountUpRight(column, row, kind) > 0) {
        return 1;
    }
    if (ComputeConvertStepCountDownLeft(column, row, kind) > 0) {
        return 1;
    }
    if (ComputeConvertStepCountDownRight(column, row, kind) > 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_020fc7e8::ConvertInAllDirections(s32 column, s32 row, s32 kind) {
    s32 stepCount = ComputeConvertStepCountLeft(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column - i, row, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountRight(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column + i, row, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountUp(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column, row - i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountDown(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column, row + i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountUpLeft(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column - i, row - i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountUpRight(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column + i, row - i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountDownLeft(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column - i, row + i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountDownRight(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column + i, row + i, kind, 0x60 + i * 16);
    }
}
