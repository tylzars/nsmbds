#include "ov129/data_ov129.h"
#include "ov129/supply_sequence_images.h"
#include "ov129/multi_missile_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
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

s32 gSupplySequenceSecondImage[2] = {-0x7e0fff10, -0xaf67};
s32 gSupplySequenceFirstImage[2] = {-0x7e13ff0c, -0xaf67};
FrameSequenceTable gSupplySequenceTable = {gSupplySequenceRows, 2};
FrameSequenceRow gSupplySequenceRows[2] = {gSupplySequenceFirstImage, 0x1e, 0, gSupplySequenceSecondImage, 0x1e, 0};
