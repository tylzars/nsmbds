#include "ov128/code_020d0940_ov128.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov128/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020d1e18_ov128.h"
#include "ov128/code_020d330c_ov128.h"
#include "ov128/code_020d3a94_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "main/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "code_01ffc968.h"

u16 data_ov128_02105d20;
u16 gSharedAppearanceBits;
s16 gMoveKind;
s16 gSharedAppearanceCount;
u16 gSharedAppearanceIndices[4];
Unk02105d34 gRiseMarker[1];
u16 gAppearanceByIndex[16];
Unk02105d94 gDropMarkers[16];

void *gSegmentImages[11] = {data_ov127_020b3e0c,         data_ov127_020b3e18,    data_ov127_020b3e00,
                            data_ov127_020b3e3c[0],      data_ov127_020b3e48,    data_ov127_020b3f20.mUnk_00,
                            data_ov127_020b3f20.mUnk_04, data_ov127_020b3eb4[0], data_ov127_020b3eb4[3],
                            data_ov127_020b3eb4[6],      data_ov127_020b3eb4[9]};


void ClearInactiveDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive == 0) {
            gDropMarkers[i].mIsActive = 0;
            gDropMarkers[i].mIsShown = 0;
        }
    }
}

void AddDropMarker(s32 markerX, s32 markerY) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive == 0) {
            gDropMarkers[i].mIsActive = 1;
            gDropMarkers[i].mIsShown = 1;
            gDropMarkers[i].mTimer = 24;
            if (markerX < 81920) {
                markerX = 81920;
            } else if (markerX > 983040) {
                markerX = 983040;
            }
            gDropMarkers[i].mPosX = markerX;
            gDropMarkers[i].mPosY = markerY;
            gDropMarkers[i].mVelocityY = 2048;
            gDropMarkers[i].mIsHolding = 0;
            return;
        }
    }
}

void UpdateDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive != 0) {
            if (gDropMarkers[i].mPosY > 753664) {
                gDropMarkers[i].mPosY = 753664;
            }
            if (gDropMarkers[i].mIsHolding == 0) {
                if (gDropMarkers[i].mTimer != 0) {
                    gDropMarkers[i].mTimer--;
                    if ((s16) gDropMarkers[i].mTimer < 0) {
                        gDropMarkers[i].mTimer = 0;
                    }
                    gDropMarkers[i].mPosY += gDropMarkers[i].mVelocityY;
                    gDropMarkers[i].mVelocityY += 256;
                } else {
                    gDropMarkers[i].mTimer = 64;
                    gDropMarkers[i].mIsHolding++;
                }
            } else if (gDropMarkers[i].mTimer != 0) {
                gDropMarkers[i].mTimer--;
                if ((s16) gDropMarkers[i].mTimer < 0) {
                    gDropMarkers[i].mTimer = 0;
                }
            } else {
                gDropMarkers[i].mTimer = 0;
                gDropMarkers[i].mIsActive = 0;
                gDropMarkers[i].mIsShown = 0;
            }
        }
    }
}

void DrawDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsShown != 0) {
            s32 b = gDropMarkers[i].mPosX >> 12;
            s32 a = gDropMarkers[i].mPosY >> 12;
            DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[11], b - 16, a, 0);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[41], b, a, 0);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[40], b + 16, a, 0);
        }
    }
}

void ClearRiseMarker(void) {
    Unk02105d34 *a;
    a = (Unk02105d34 *) (&gRiseMarker[0]);
    a->mIsActive = 0;
    a->mIsShown = 0;
}

void StartRiseMarker(s32 markerX, s32 markerY) {
    Unk02105d34 *marker = gRiseMarker;
    if (marker->mIsActive != 0) {
        return;
    }
    marker->mIsActive = 1;
    if (markerX < 0x10000) {
        markerX = 0x10000;
    } else if (markerX > 999424) {
        markerX = 999424;
    }
    marker->mPosX = markerX;
    marker->mPosY = markerY;
    marker->mCounter = 24;
    marker->mStep = 0;
    marker->mIsShown = 1;
    marker->mBonusSecondsRemaining = 5;
    marker->mVelocityY = -2048;
}

void UpdateRiseMarker(s32 *a) {
    for (s32 i = 0; i < 1; i++) {
        if (gRiseMarker[i].mIsActive == 1) {
            if (gRiseMarker[i].mPosY < 0x8000) {
                gRiseMarker[i].mPosY = 0x8000;
            }
            if (gRiseMarker[i].mStep == 0) {
                gRiseMarker[i].mPosY += gRiseMarker[i].mVelocityY;
                gRiseMarker[i].mVelocityY -= 0x100;
                if (gRiseMarker[i].mCounter != 0) {
                    gRiseMarker[i].mCounter--;
                    if ((s32) (u8) gRiseMarker[i].mCounter < 0) {
                        gRiseMarker[i].mCounter = 0;
                    }
                    return;
                }
                gRiseMarker[i].mCounter = 64;
                gRiseMarker[i].mStep++;
            } else if (gRiseMarker[i].mStep == 1) {
                if (gRiseMarker[i].mCounter != 0) {
                    gRiseMarker[i].mCounter--;
                    if ((s32) (u8) gRiseMarker[i].mCounter < 0) {
                        gRiseMarker[i].mCounter = 0;
                    }
                    return;
                }
                gRiseMarker[i].mIsShown = 0;
                gRiseMarker[i].mStep++;
                UnkStruct_020bb3b4 *p = gLiveObject;
                if (p != NULL) {
                    if (p->mTallyCount < 9999) {
                        p->mTallyCount++;
                    }
                    if (p->mTallyCount > p->mHighestTallyCount) {
                        p->mHighestTallyCount = p->mTallyCount;
                    }
                }
                SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTallyCount : 0);
            } else if (gRiseMarker[i].mBonusSecondsRemaining != 0) {
                gRiseMarker[i].mCounter++;
                if (gRiseMarker[i].mCounter >= 8) {
                    gRiseMarker[i].mCounter = 0;
                    gRiseMarker[i].mBonusSecondsRemaining--;
                    if (a != NULL) {
                        ApproachTargetValue(a, 50, 1);
                    }
                }
            } else {
                gRiseMarker[i].mIsActive = 0;
            }
        }
    }
}

void DrawRiseMarker(void) {
    Unk02105d34 *p = gRiseMarker;
    if (p->mIsShown != 1) {
        return;
    }
    s32 a = p->mPosX >> 12;
    s32 b = p->mPosY >> 12;
    DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[10], a - 8, b, 0);
    DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[25], a + 8, b, 0);
}

UnkStruct_020d0f3c::~UnkStruct_020d0f3c() {}

UnkStruct_020d0eac::~UnkStruct_020d0eac() {}
