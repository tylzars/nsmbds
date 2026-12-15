#pragma once

#include "types.h"
#include "main/course_table.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"
#include "ov127/mic_sampling.h"
#include "main/file_slot.h"
#include "ov127/unk_types.h"
#include "ov127/scene.h"
#include "ov127/dealer.h"
#include "main/byte_exchange.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "code_0204430c.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "code_0204baf0.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

#define PEN_MARKER_FOLLOW_MODE_PEN 1

#define PEN_MARKER_FOLLOW_MODE_PEN_MIRRORED 2

#define PEN_MARKER_KIND_WITH_EXTRA_OAM_ENTRIES 2

struct PenMarker {
    /* 00 */ u16 mPosX;
    /* 02 */ u16 mPosY;
    /* 04 */ u16 mLastPosX;
    /* 06 */ u16 mLastPosY;
    /* 08 */ u8 mEnabled;
    /* 09 */ u8 mVisible;
    /* 0a */ u8 mScreenIndex;
    /* 0b */ u8 mKind;
    /* 0c */ u8 mFollowMode;
    /* 0d */ u8 pad_0d[0x3];
};

class PenMarkers {
public:
    void AdvanceFollowPens();
    void ClearPositionsAndFlags();
    void SetFollowPenMirrored(s32 playerIndex);
    void SetFollowPen(s32 playerIndex);
    void HideMarkers(s32 playerIndex);
    void ShowMarkers(s32 playerIndex);
    void PlaceMarker(s32 playerIndex, u16 markerX, u16 markerY);
    void SetKindForAllPlayers(s32 kind);
    void DrawMarkers();
    void AdvanceFollowPensWrapper();
    void ClearPositionsAndFlagsWrapper();
    void ResetMarkers();

    /* 00 */ PenMarker mMarkers[4];
};

extern const s32 gPaletteByPlayer[];
extern const s32 gPaletteByPlayer[];
