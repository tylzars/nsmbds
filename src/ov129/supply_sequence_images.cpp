#include "ov129/data_ov129.h"
#include "ov129/supply_sequence_images.h"
#include "ov129/multi_missile_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov130/model_render_default_scale.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

s32 gSupplySequenceSecondImage[2] = {-0x7e0fff10, -0xaf67};
s32 gSupplySequenceFirstImage[2] = {-0x7e13ff0c, -0xaf67};
FrameSequenceTable gSupplySequenceTable = {gSupplySequenceRows, 2};
FrameSequenceRow gSupplySequenceRows[2] = {gSupplySequenceFirstImage, 0x1e, 0, gSupplySequenceSecondImage, 0x1e, 0};
