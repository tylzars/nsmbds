#pragma once

#include "types.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/text_reader_and_canvas.h"
#include "main/screen_transition_shape_model.h"
#include "main/sub_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "ov000/reactive_object.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

class PlaneVector;

class Process;

void LoadIYukiYukaNsbtx(void);

BOOL LoadIYukiYukaNsbtxWrapper(void);

Process *CreateSinkingSurface(void);

class SurfaceDrawer : public TextureHolder {
public:
    void DrawSurface(Vector *position, PlaneVector *drawPoints, PlaneVector *drawPointsEnd, PlaneVector *curvePoints);
    void InitTextureParams();
    void DrawRightCap(s32 endPosition, s32 endHeight);
    void DrawLeftCap(s32 endPosition, s32 endHeight);
    void DrawStripAlongCurve(PlaneVector *pointPtr, PlaneVector *pointsEnd);
    BOOL TryLocateIYukiYukaTexture();

    /* 08 */ TextureParams mStripParams;
    /* 10 */ TextureParams mLeftCapParams;
    /* 18 */ TextureParams mRightCapParams;
};
