#pragma once

#include "types.h"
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
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

void InitSubOamGrid(void);
void SetKindLayer(s32 kindLayer);

extern s32 gTimerKindX;
extern s32 gTimerKindY;
extern s32 gFirstKindY;
extern s32 gKindLayer;
extern s32 gSecondKindX;
extern s32 gThirdKindX;
extern s32 gSecondKindY;
extern s32 gFirstKindX;
extern s32 gThirdKindY;
extern s32 gSeqStartedLatch;
extern s32 data_ov129_02118550;
