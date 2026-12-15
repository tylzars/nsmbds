#pragma once

#include "types.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "ov000/unk_types.h"
#include "ov000/camera_process.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov011/unk_types.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"

class SHana;

struct ProcessKindRecord;

extern ProcessKindRecord gSHanaRecord;

class Process;

void ResetTitleSHana(SHana *sHana);

BOOL LoadSHanaFiles(void);

Process *CreateSHana(void);

extern const s32 gSHanaStartPosXs[];
