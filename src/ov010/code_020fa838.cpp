#include "autoload_3/data_0208b320.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020fad9c.h"
#include "ov010/code_02108bec.h"
#include "code_01ffc968.h"

s16 gZoomFactorLimits[4] = {0x1400, 0x1400, 0x1400, 0x1400};
u8 gUseZoomClamp[2];
u16 gZoomHoldTimer;
u8 gFollowLatch[2];
u8 data_ov010_0212ae40[2];
s32 gZoomState;
s32 gZoomDecreasePerCall;
s32 gZoomIncreasePerCall;
s32 gZoomYOffset;
s32 gZoomBeforeFactor[2];
s32 gZoomPerCall[2];
s32 gZoomFrameCount[2];
s32 gFollowX[2];
u8 gZoomFactorCounts[2][4];
s32 gTargetZoom[2];
s32 gPrevZoom[2];
s32 gZoomFactor[2];
s32 gEdgeZoomRequestXs[2];

void ResetZoom(s32 zoom) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        gTargetZoom[i] = zoom;
        gZoomBeforeFactor[i] = gTargetZoom[i];
        data_ov000_020cadb4[i] = zoom;
        gPrevZoom[i] = zoom;
        gZoomPerCall[i] = 0;
        data_ov010_0212ae40[i] = 0;
        gZoomFactor[i] = 0x1000;
        gUseZoomClamp[i] = 1;
        gFollowLatch[i] = 0;
        for (j = 0; j < 4; j++) {
            gZoomFactorCounts[i][j] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        gEdgeZoomRequestXs[i] = 0;
    }
    gZoomYOffset = 0;
    gZoomDecreasePerCall = 0;
    gZoomIncreasePerCall = 0;
    gZoomState = 0;
}

BOOL UpdateEdgeYOffset(s32 firstX, s32 secondX) {
    s32 leftLimit = data_ov000_020cae1c[0];
    s32 rightLimit = leftLimit + data_ov000_020cada4[0];
    s32 v3 = data_ov000_020caf18[0].mUnk_08 - leftLimit;
    if (firstX < leftLimit + 0x10000 || rightLimit - 0x10000 < firstX) {
        if (firstX < leftLimit + 0x10000) {
            gZoomYOffset -= 0x800;
            if (gZoomYOffset < -0x60000) {
                gZoomYOffset = -0x60000;
            }
        }
        data_ov000_020cacfc = gZoomYOffset - v3;
        return 1;
    }
    if (secondX < leftLimit + 0x10000 || rightLimit - 0x10000 < secondX) {
        if (secondX < leftLimit + 0x10000) {
            gZoomYOffset -= 0x800;
            if (gZoomYOffset < -0x60000) {
                gZoomYOffset = -0x60000;
            }
        }
        data_ov000_020cacfc = gZoomYOffset - v3;
        return 1;
    }
    data_ov000_020cacfc = gZoomYOffset - v3;
    return 0;
}

void AdvanceEdgeZoom(void) {
    s32 i;
    s32 zoom;
    s32 secondX;
    s32 firstX;
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        for (i = 0; i < 2; i++) {
            gEdgeZoomRequestXs[i] = 0;
        }

        return;
    }
    if (GetObjectBySlot(0) != 0) {
        secondX = gEdgeZoomRequestXs[1];
        firstX = gEdgeZoomRequestXs[0];
        if (secondX == 0) {
            secondX = firstX;
        }
        if (firstX == 0) {
            firstX = secondX;
        }
        BOOL nearEdge = UpdateEdgeYOffset(firstX, secondX);
        zoom = data_ov000_020cadb4[0];
        if (nearEdge != 0) {
            gZoomHoldTimer = 60;
            zoom += gZoomIncreasePerCall >> 12;
            if (zoom > 0x1500) {
                zoom = 0x1500;
            }
            gZoomIncreasePerCall += 0x600;
            if (gZoomIncreasePerCall > 0x30000) {
                gZoomIncreasePerCall = 0x30000;
            }
        } else {
            if (gZoomHoldTimer != 0) {
                gZoomHoldTimer = gZoomHoldTimer - 1;
                gZoomDecreasePerCall = 0;
            } else {
                gZoomIncreasePerCall = 0;
                gZoomYOffset = data_ov000_020cad40->func_ov000_020ae50c(gZoomYOffset, 0x100);
                zoom -= gZoomDecreasePerCall >> 12;
                if (zoom < 0x1000) {
                    zoom = 0x1000;
                }
                gZoomDecreasePerCall += 0x200;
                if (gZoomDecreasePerCall > 0x10000) {
                    gZoomDecreasePerCall = 0x10000;
                }
            }
            data_ov000_020cacfc = gZoomYOffset - (data_ov000_020caf18[0].mUnk_08 - data_ov000_020cae1c[0]);
        }
        data_ov000_020cadb4[0] = zoom;
    }
    for (i = 0; i < 2; i++) {
        gEdgeZoomRequestXs[i] = 0;
    }

    gZoomState = 2;
}

void AdvanceZoomToNormal(void) {
    s32 i;
    s32 yOffset;
    s32 zoom;
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        gZoomState = 1;
        return;
    }
    yOffset = data_ov000_020cad40->func_ov000_020ae50c(data_ov000_020cacfc, 0x800);
    data_ov000_020cacfc = yOffset;
    zoom = data_ov000_020cadb4[0] - 16;
    if (zoom < 0x1000) {
        zoom = 0x1000;
    }
    data_ov000_020cadb4[0] = zoom;
    if (zoom == 0x1000 && yOffset == 0) {
        gZoomState = 0;
    }
    for (i = 0; i < 2; i++) {
        gEdgeZoomRequestXs[i] = 0;
    }
}

void AdvanceZoomToTarget(void) {
    u32 zoom;
    zoom = data_ov000_020cadb4[0];
    zoom = (s32) zoom;
    s32 newZoom = zoom + gZoomPerCall[0];
    s32 step = gZoomPerCall[0];
    if (step > 0) {
        s32 target = gTargetZoom[0];
        if (newZoom >= target) {
            newZoom = target;
            gZoomPerCall[0] = 0;
            gZoomState = 0;
        }
    } else {
        s32 target = gTargetZoom[0];
        if (newZoom <= target) {
            newZoom = target;
            gZoomPerCall[0] = 0;
            gZoomState = 0;
        }
    }
    data_ov000_020cadb4[0] = newZoom;
}

void UpdateZoom(void) {
    s32 finalZoom;
    s32 state;
    s32 changed;
    s32 factorTarget;
    s32 j;
    s32 i;
    s32 step;
    u32 rectId;

    state = gZoomState;
    if (state != 0) {
        switch (state) {
            case 1:
                AdvanceEdgeZoom();
                break;
            case 2:
                AdvanceZoomToNormal();
                break;
            case 3:
                AdvanceZoomToTarget();
                break;
        }
        return;
    }
    {
        for (i = 0; i < 2; i++) {
            changed = 0;
            step = gZoomPerCall[i];
            if (step != 0) {
                gZoomBeforeFactor[i] = gZoomBeforeFactor[i] + step;
                if (step > 0) {
                    if (gZoomBeforeFactor[i] >= gTargetZoom[i]) {
                        gZoomBeforeFactor[i] = gTargetZoom[i];
                        gZoomPerCall[i] = 0;
                    }
                } else {
                    if (gZoomBeforeFactor[i] <= gTargetZoom[i]) {
                        gZoomBeforeFactor[i] = gTargetZoom[i];
                        gZoomPerCall[i] = 0;
                    }
                }
                changed = 1;
            }
            for (j = 0; j < 4; j++) {
                if (gZoomFactorCounts[i][j] != 0) {
                    break;
                }
            }
            if (j < 4) {
                factorTarget = gZoomFactorLimits[j];
                rectId = GetObjectBySlot(i)->mUnk_2be;
                if (func_0201f090(rectId) <= 0x100 || func_0201f06c(rectId) <= 0xc0) {
                    factorTarget = 0x1000;
                }
                if (factorTarget > data_ov000_020cae24[i]) {
                    factorTarget = data_ov000_020cae24[i];
                }
                if (factorTarget != gZoomFactor[i]) {
                    ApproachTargetValue(&gZoomFactor[i], factorTarget, 0x40);
                    changed = 1;
                    if (gZoomFactor[i] == 0x1000) {
                        gZoomFactorCounts[i][j] = 0;
                    }
                }
            } else {
                if (gZoomFactor[i] != 0x1000) {
                    ApproachTargetValue(&gZoomFactor[i], 0x1000, 0x20);
                    changed = 1;
                }
            }
            gPrevZoom[i] = data_ov000_020cadb4[i];
            if (changed != 0) {
                finalZoom = ((s64) gZoomBeforeFactor[i] * gZoomFactor[i] + 0x800) >> 12;
                if (gUseZoomClamp[i] != 0) {
                    finalZoom = func_ov000_020b05ac(finalZoom);
                }
                data_ov000_020cadb4[i] = finalZoom;
            }
        }
    }
}

void StartZoomChange(s32 target, s32 frameCount, u8 slot, u8 useClamp) {
    if (target == 0) {
        return;
    }
    if (useClamp != 0) {
        target = func_ov000_020b05ac(target);
    }
    if (target == gTargetZoom[slot]) {
        return;
    }
    gZoomBeforeFactor[slot] = data_ov000_020cadb4[slot];
    gTargetZoom[slot] = target;
    gZoomFrameCount[slot] = frameCount;
    gZoomPerCall[slot] = (target - gZoomBeforeFactor[slot]) / frameCount;
    gUseZoomClamp[slot] = useClamp;
}

void SetSlotZoom(s32 zoom, s32 slot) {
    if (zoom == 0) {
        return;
    }
    s32 clamped = func_ov000_020b05ac(zoom);
    gZoomBeforeFactor[slot] = clamped;
    gTargetZoom[slot] = clamped;
    gZoomFrameCount[slot] = 1;
    gZoomPerCall[slot] = 0;
    gUseZoomClamp[slot] = 1;
    data_ov000_020cadb4[slot] = clamped;
    gPrevZoom[slot] = clamped;
}

void ResetSlotZoom(s32 zoom, s32 slot) {
    if (zoom == 0) {
        return;
    }
    s32 clamped = func_ov000_020b05ac(zoom);
    gZoomBeforeFactor[slot] = clamped;
    gTargetZoom[slot] = clamped;
    data_ov000_020cadb4[slot] = clamped;
    gPrevZoom[slot] = clamped;
    gZoomFrameCount[slot] = 1;
    gZoomPerCall[slot] = 0;
    data_ov010_0212ae40[slot] = 0;
    gZoomFactor[slot] = 0x1000;
    gUseZoomClamp[slot] = 1;
    gFollowLatch[slot] = 0;
    ClearZoomFactorCounts(slot);
}

void ClearZoomFactorCounts(s32 slot) {
    s32 i;
    u8 *counts = gZoomFactorCounts[slot];
    s64 b;
    u32 c;
    i = 0;
    c = (s64) i;
    i = c;
    if (i < 4) {
        do {
            b = c;
            i = i + 1;
            *counts = b;
            ++counts;
        } while (i < 4);
    }
}

void ResetFollowXAndHoldTimer(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        UnkStruct_021284e8 *object = GetObjectBySlot(i);
        if (object != 0) {
            gFollowX[i] = object->mUnk_5c.x;
        }
    }
    gZoomHoldTimer = 0;
}

void UnkStruct_02039208::UpdateSlotPositionsAndZoom(u32 b, u8 rectId) {
    s32 objectX;
    u32 v1 = b & 3;
    u32 v2 = b & 0x80000000;
    u32 v3 = b & 9;
    s32 v8;
    UnkStruct_020986e0 *object;
    u8 i;
    s32 horizontalDifference;
    b = b & 8;
    for (i = 0; i < 2; i++) {
        object = (UnkStruct_020986e0 *) GetObjectBySlot(i);
        if (object == 0) {
            continue;
        }
        if (rectId != object->mUnk_2be) {
            if (gFollowLatch[i] != 0) {
                SetSlotZoom(0x1000, i);
                gFollowLatch[i] = 0;
            }
        } else {
            gFollowLatch[i] = 1;
            objectX = object->mUnk_5c.x;
            horizontalDifference = x - objectX;
            v8 = horizontalDifference < 0 ? -horizontalDifference : horizontalDifference;
            s32 zoom = data_ov000_020cadb4[i];
            if (b == 0 && v1 == 0) {
                if (v2 != 0) {
                    StartZoomChange(0x1200, 16, i, 1);
                } else if (zoom >= 0x1000) {
                    s32 clampedDistance = v8;
                    s32 frameCount;
                    if (v8 < 0x80000) {
                        clampedDistance = 0x80000;
                    } else if (v8 > 0x100000) {
                        clampedDistance = 0x100000;
                    }
                    frameCount = (FX_Div(clampedDistance - 0x80000, 0x80000) << 4) / 4096;
                    if (frameCount == 0) {
                        frameCount = 1;
                    }
                    ApproachTargetValueByFraction(&zoom, (clampedDistance - 0x80000) / 256 + 0x1000, 0x800, 0x1000,
                                                  0x100);
                    StartZoomChange(zoom, frameCount, i, 1);
                }
            }
            s32 maxDistance = (s32) (((s64) zoom * 0x68000 + 0x800) >> 12);
            v8 /= 2;
            if (v8 > maxDistance) {
                v8 = maxDistance;
            }
            if (horizontalDifference < 0) {
                v8 = -v8;
            }
            s32 newX = objectX + v8;
            UnkStruct_02039208 *positionPointer = &object->mUnk_5c;
            UnkStruct_02039208 position(*positionPointer);
            if (v3 != 0) {
                ApproachTargetValue(&gFollowX[i], b == 0 ? newX : position.x, 0x3000);
                position.x = gFollowX[i];
            } else {
                gFollowX[i] = newX;
                position.x = gFollowX[i];
            }
            data_ov000_020caeb8[i].x = position.x;
            data_ov000_020caeb8[i].y = position.y;
            data_ov000_020caeb8[i].z = position.z;
            data_ov000_020caed8[i].x = 0;
            data_ov000_020caed8[i].y = 0;
            data_ov000_020caed8[i].z = 0;
        }
    }
}

void RequestEdgeZoom(s32 requestedX) {
    s32 i;
    data_ov000_020cae24[0] = 0x1800;
    for (i = 0; i < 2; i++) {
        if (gEdgeZoomRequestXs[i] == 0) {
            gEdgeZoomRequestXs[i] = requestedX;
            gZoomState = 1;
            return;
        }
    }
}
