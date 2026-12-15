#pragma once

#include "types.h"
#include "ov009/unk_types.h"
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

class SLogo;

struct ProcessKindRecord;

extern ProcessKindRecord gSLogoRecord;

void ResetTitleSLogo(SLogo *logo);

BOOL LoadSLogoNsbmd(void);

class Process;

Process *CreateSLogo(void);

#define TITLE_SEQUENCE_STATE_MOVE_LUIGI_RIGHT_AFTER_FRAMES 20

#define S_LOGO_STATE_START_BLEND_ALPHA_ON_CREATOR_STATE 0

#define S_LOGO_STATE_FADE_IN_THEN_SET_CREATOR_STATE 1
