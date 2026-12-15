#pragma once
#include "types.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/tile_follower.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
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
#include "main/smoothed_value.h"
#include "main/second_startup_screen.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov097/height_bump.h"

class HeightBump;

s32 ComputeAngleFromSineRatio(s32 numerator, s32 denominator);

extern Vector gDrawScale;
