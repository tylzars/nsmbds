#include "ov010/code_020f1284.h"
#include "ov010/code_020f3860.h"
#include "ov010/unk_types.h"

void TileFollower::StartOnCrossedTile() {
    UnkStruct_020391e8 prevPosRounded;
    prevPosRounded.mUnk_04 = mPrevPos.mUnk_04;
    prevPosRounded.mUnk_08 = mPrevPos.mUnk_08;
    prevPosRounded.mUnk_04 &= -0x1000;
    prevPosRounded.mUnk_08 &= -0x1000;
    UnkStruct_020391e8 posRounded;
    posRounded.mUnk_04 = mPos.mUnk_04;
    posRounded.mUnk_08 = mPos.mUnk_08;
    posRounded.mUnk_04 &= -0x1000;
    posRounded.mUnk_08 &= -0x1000;
    UnkStruct_020391e8 scanStart;
    scanStart.mUnk_04 = posRounded.mUnk_04;
    scanStart.mUnk_08 = posRounded.mUnk_08;
    scanStart.mUnk_04 &= -0x10000;
    scanStart.mUnk_08 -= 1;
    scanStart.mUnk_04 -= 0x10000;
    scanStart.mUnk_08 &= -0x10000;
    UnkStruct_020391e8 scanEnd;
    scanEnd.mUnk_04 = scanStart.mUnk_04;
    scanEnd.mUnk_08 = scanStart.mUnk_08;
    scanEnd.mUnk_04 += 0x30000;
    scanEnd.mUnk_08 += 0x30000;
    UnkStruct_020391e8 shiftedCell;
    UnkStruct_020391e8 cell(scanStart.mUnk_04, scanStart.mUnk_08);
    BOOL started;
    for (; cell.mUnk_08 < scanEnd.mUnk_08; cell.mUnk_08 += 0x10000) {
        for (cell.mUnk_04 = scanStart.mUnk_04; cell.mUnk_04 < scanEnd.mUnk_04; cell.mUnk_04 += 0x10000) {
            switch (GetTileValueAtFixedPos(cell.mUnk_04, cell.mUnk_08)) {
                case 1: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartDiagonalRise(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 2: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartDiagonalLower(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 4: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = func_ov010_020f3bf4(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    {
                        UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                        UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                        UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                        started = func_ov010_020f3ab4(&tilePosCopy, &prevPosCopy, &posCopy);
                    }
                    if (started) {
                        return;
                    }
                    break;
                case 5: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = func_ov010_020f39a0(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 6: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = func_ov010_020f3860(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 8: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartShallowRiseBottom(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 9: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartShallowRiseTop(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 10: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartShallowLowerTop(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 11: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartShallowLowerBottom(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 12: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSteepRiseRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 13: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSteepRiseLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 14: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSteepLowerRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 15: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSteepLowerLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 16: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartTileCenterOrbit(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 17: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSmallOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 18: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSmallOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 19: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSmallOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 20: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartSmallOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 26: {
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_04 -= 0x10000;
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 24: {
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_04 -= 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 23: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 22: {
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_04 -= 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 21: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 25: {
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 27: {
                    UnkStruct_020391e8 tilePosCopy(cell.mUnk_04, cell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 29: {
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 30: {
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_04 -= 0x10000;
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 31: {
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 32: {
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_04 -= 0x10000;
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_08 += 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 28: {
                    shiftedCell.mUnk_04 = cell.mUnk_04;
                    shiftedCell.mUnk_08 = cell.mUnk_08;
                    shiftedCell.mUnk_04 -= 0x10000;
                    UnkStruct_020391e8 tilePosCopy(shiftedCell.mUnk_04, shiftedCell.mUnk_08);
                    UnkStruct_020391e8 prevPosCopy(prevPosRounded.mUnk_04, prevPosRounded.mUnk_08);
                    UnkStruct_020391e8 posCopy(posRounded.mUnk_04, posRounded.mUnk_08);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
            }
        }
    }
}
