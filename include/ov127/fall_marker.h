#pragma once

#include "types.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/end_fade_process.h"
#include "main/sub_oam_entries.h"
#include "code_0204430c.h"
#include "main/scene_hooks.h"
#include "code_0206c648.h"
#include "main/screen_oam.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

class PlaneVector;

class FallMarker {
public:
    void DrawImage();
    void AdvanceSwayAndRise();
    void ClearActive();
    FallMarker() {}

    /* 00 */ PlaneVector mPos;
    /* 0c */ PlaneVector mVelocity;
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

extern s32 gFallOutCount;
extern void **gFallMarkerImages;
