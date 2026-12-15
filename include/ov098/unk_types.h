#pragma once
#include "types.h"
#include "ov000/reactive_object.h"
#include "ov054/unk_types.h"
#include "ov054/rope.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov010/hanging_strip.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/file_slot.h"
#include "main/smoothed_value.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/content_object.h"
#include "ov010/content_block.h"
#include "ov010/content_object_value_tables.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov011/slot_player_state.h"

class BulgeCurveBlock;

class HangingStripBlock;

BOOL LoadRopeNsbtx(void);

void SetPointValue(u32 positionX, u32 positionY, u16 value);

u16 GetPointValue(u32 positionX, u32 positionY);

#define BLOCK_STRIKE_KIND_VERTICAL_CONTACT 1

#define BLOCK_STRIKE_KIND_GROUND_POUND_DIVE 2

#define BLOCK_BREAK_CODE_VERTICAL_STRIKE 2

#define BLOCK_BREAK_CODE_CONTACT_BY_GIANT 3
