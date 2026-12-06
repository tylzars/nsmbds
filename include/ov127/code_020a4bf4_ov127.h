#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_0200aed8.h"
#include "main/code_02003bf8.h"
#include "autoload_2/code_02043380.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209b898_ov127.h"

class FallMarker {
public:
    void DrawImage();
    void AdvanceSwayAndRise();
    void ClearActive();
    FallMarker() {}

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ UnkStruct_020391e8 mVelocity;
    /* 18 */ s32 mSwayAmplitude;
    /* 1c */ s32 mSwayAmplitudeFactor;
    /* 20 */ s16 mIsActive;
    /* 22 */ s16 mImageIndex;
    /* 24 */ s16 mSwayAngle;
    /* 26 */ s16 mTimer;
};

extern FallMarker gFallMarkers[3];

void DrawFallMarkers();
void AdvanceFallMarkers();
void ResetFallMarkers(s32 fallOutCount, void **imageTable);
void AddFallMarker(s32 screenColumn, s32 screenRow);
