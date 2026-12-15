#pragma once

#include "types.h"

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
