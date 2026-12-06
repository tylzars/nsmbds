#include "ov127/code_020a4bf4_ov127.h"
#include "main/code_02019c88.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/unk_types.h"

s32 gFallOutCount;
void **gFallMarkerImages;
FallMarker gFallMarkers[3];

void AddFallMarker(s32 screenColumn, s32 screenRow) {
    s32 i;
    s32 clampedHorizontal;
    if (gFallOutCount >= 3) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (gFallMarkers[i].mIsActive == 0) {
            gFallMarkers[i].mImageIndex = gFallOutCount;
            gFallMarkers[i].mPos.mUnk_04 = screenColumn << 12;
            clampedHorizontal = gFallMarkers[i].mPos.mUnk_04;
            if (clampedHorizontal < 0x20000) {
                clampedHorizontal = 0x20000;
            } else if (clampedHorizontal > 0xe0000) {
                clampedHorizontal = 0xe0000;
            }
            gFallMarkers[i].mPos.mUnk_04 = clampedHorizontal;
            gFallMarkers[i].mPos.mUnk_08 = screenRow << 12;
            gFallMarkers[i].mVelocity.mUnk_04 = 0;
            gFallMarkers[i].mVelocity.mUnk_08 = -1024;
            gFallMarkers[i].mIsActive = 1;
            gFallMarkers[i].mSwayAngle = 0;
            gFallMarkers[i].mSwayAmplitudeFactor = 4096;
            gFallMarkers[i].mSwayAmplitude = 196608;
            gFallMarkers[i].mTimer = 90;
            gFallOutCount++;
            return;
        }
    }
}

void FallMarker::ClearActive() {
    mIsActive = 0;
}

void FallMarker::AdvanceSwayAndRise() {
    if (mIsActive == 0) {
        return;
    }
    mSwayAngle = mSwayAngle + 0x200;
    mSwayAmplitude = MUL_FIXED12_ROUNDED(mSwayAmplitude, mSwayAmplitudeFactor);
    mVelocity.mUnk_08 = mVelocity.mUnk_08 - 64;
    ApproachTargetValue(&mSwayAmplitudeFactor, 0x800, 16);
    if (func_0204354c(&mTimer, 0, 1)) {
        if (mImageIndex != 2) {
            mIsActive = 0;
        }
        return;
    }
    mPos.mUnk_04 = mPos.mUnk_04 + mVelocity.mUnk_04;
    mPos.mUnk_08 = mPos.mUnk_08 + mVelocity.mUnk_08;
}

void FallMarker::DrawImage() {
    void *image;
    if (mIsActive == 0) {
        return;
    }
    if (gFallMarkerImages != 0) {
        image = gFallMarkerImages[mImageIndex];
    } else {
        image = data_ov127_020b381c[mImageIndex];
    }
    DrawEntriesOnLower(
        image, (mPos.mUnk_04 + MUL_FIXED12_ROUNDED(mSwayAmplitude, data_02080304[((u16) mSwayAngle >> 4) * 2])) >> 12,
        mPos.mUnk_08 >> 12, -1, -1);
}

void ResetFallMarkers(s32 fallOutCount, void **imageTable) {
    s32 i;
    for (i = 0; i < 3; i++) {
        gFallMarkers[i].ClearActive();
    }
    gFallOutCount = fallOutCount;
    gFallMarkerImages = imageTable;
}

void AdvanceFallMarkers() {
    s32 i;
    for (i = 0; i < 3; i++) {
        gFallMarkers[i].AdvanceSwayAndRise();
    }
}

void DrawFallMarkers() {
    s32 i;
    for (i = 2; i >= 0; i--) {
        gFallMarkers[i].DrawImage();
    }
}
