#include "ov010/code_020f1284.h"
#include "ov010/tile_follower_quad_grid.h"
#include "ov010/unk_types.h"

void TileFollower::StartOnCrossedTile() {
    PlaneVector prevPosRounded;
    prevPosRounded.mX = mPrevPos.mX;
    prevPosRounded.mY = mPrevPos.mY;
    prevPosRounded.mX &= -0x1000;
    prevPosRounded.mY &= -0x1000;
    PlaneVector posRounded;
    posRounded.mX = mPos.mX;
    posRounded.mY = mPos.mY;
    posRounded.mX &= -0x1000;
    posRounded.mY &= -0x1000;
    PlaneVector scanStart;
    scanStart.mX = posRounded.mX;
    scanStart.mY = posRounded.mY;
    scanStart.mX &= -0x10000;
    scanStart.mY -= 1;
    scanStart.mX -= 0x10000;
    scanStart.mY &= -0x10000;
    PlaneVector scanEnd;
    scanEnd.mX = scanStart.mX;
    scanEnd.mY = scanStart.mY;
    scanEnd.mX += 0x30000;
    scanEnd.mY += 0x30000;
    PlaneVector shiftedCell;
    PlaneVector cell(scanStart.mX, scanStart.mY);
    BOOL started;
    for (; cell.mY < scanEnd.mY; cell.mY += 0x10000) {
        for (cell.mX = scanStart.mX; cell.mX < scanEnd.mX; cell.mX += 0x10000) {
            switch (GetTileValueAtFixedPos(cell.mX, cell.mY)) {
                case 1: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartDiagonalRise(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 2: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartDiagonalLower(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 4: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartCornerBottomEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    {
                        PlaneVector tilePosCopy(cell.mX, cell.mY);
                        PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                        PlaneVector posCopy(posRounded.mX, posRounded.mY);
                        started = TryStartCornerRightEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                    }
                    if (started) {
                        return;
                    }
                    break;
                case 5: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartBottomEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 6: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartRightEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 8: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowRiseBottom(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 9: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowRiseTop(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 10: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowLowerTop(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 11: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowLowerBottom(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 12: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepRiseRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 13: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepRiseLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 14: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepLowerRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 15: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepLowerLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 16: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartTileCenterOrbit(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 17: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 18: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 19: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 20: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 26: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mX -= 0x10000;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 24: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX -= 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 23: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 22: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX -= 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 21: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 25: {
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 27: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 29: {
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 30: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mX -= 0x10000;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 31: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 32: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mX -= 0x10000;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 28: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX -= 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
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
