#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_zoom.h"
#include "ov010/round_banner.h"
#include "autoload_2/process_create_delete.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/sub_oam_entries.h"
#include "main/smoothed_value.h"
#include "code_0204baf0.h"
#include "ov011/data_ov011.h"
#include "ov010/rotated_strip.h"

class TextureHolder;

BOOL ResetNextZIndex(void);

class ThreePartQuad {
public:
    void DrawQuadsOfLength(Vector *drawPos, Vector *origin, s32 length, u16 rotationAngle);
    void SetupWithFlipBits(s32 flipBits);
    void SetScale(s32 scaleValue);
    void SetupTextureParams();
    BOOL TryLocateTextureById(u32 fileId);

    /* 00 */ TextureHolder mTextureParts;
    /* 08 */ TextureParams mFirstTextureParams;
    /* 10 */ TextureParams mMiddleTextureParams;
    /* 18 */ TextureParams mLastTextureParams;
    /* 20 */ Vector mScale;
    /* 30 */ u8 mFlipBits;
    /* 31 */ u8 pad_31[3];
};

extern u8 gNextZIndex;
