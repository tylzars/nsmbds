#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/s16_point_xy.h"
#include "main/sub_screen_animation.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "main/slot_players.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

extern const s32 gPartTextureOffsets[3];

BOOL LoadTextureById(u32 fileId);

void LoadWTutaNsbtx(void);

class CurveBand {
public:
    void InitDrawParams(u8 halfWidth, s32 textureHeight, u32 textureFlags, s32 primitiveType);
    s32 ComputeOffsetAndRoundedOr(PlaneVector *start, PlaneVector *end, PlaneVector *offsetOut);
    BOOL TryLocateTextureById(u32 fileId);
    void BuildPointsAndDraw(Vector *pos, PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths,
                            BandPoint *bandPoints, s32 startDistance);
    BandPoint *RefreshBandPoints(PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths, BandPoint *bandPoints,
                                 s32 startDistance);
    void FlushAndDraw(Vector *pos, s32 pointCount);
    void ResetPointsAndParams(u8 halfWidth, s32 textureHeight);
    PlaneVector *RefreshExtendedPoints(s32 count);
    void RefreshExtendedLengths(s32 count);
    void Draw(Vector *pos, BandPoint *point, BandPoint *bandPointsEnd);

    /* 00 */ TextureHolder mTexture;
    /* 08 */ s32 mPrimitiveType;
    /* 0c */ TextureParams mTextureParams;
    /* 14 */ s32 mTextureHeight;
    /* 18 */ s8 mHalfWidth;
    /* 19 */ u8 pad_19[3];
    /* 1c */ PlaneVector mCurvePoints[9];
    /* 88 */ s32 mCurveDistances[8];
    /* a8 */ BandPoint mBandPoints[25];
    /* 238 */ PlaneVector mControlPoints[4];
    /* 268 */ PlaneVector mExtendedPoints[5];
    /* 2a4 */ s32 mSegmentLengths[3];
    /* 2b0 */ s32 mLeadingExtendedLength;
    /* 2b4 */ s32 mExtendedLengths[3];
};

// ThreePartBandPoint.mPart: which of the three part textures (mFirstPartTextureParams, mSecondPartTextureParams,
// mThirdPartTextureParams) the point is drawn with.
#define THREE_PART_BAND_PART_FIRST 0

#define THREE_PART_BAND_PART_SECOND 1

#define THREE_PART_BAND_PART_THIRD 2
