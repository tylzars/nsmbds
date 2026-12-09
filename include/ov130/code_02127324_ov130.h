#pragma once

#include "types.h"

struct ProcessKind;

class Process;

class TitleScreen;

Process *CreateTitleScreen(void);

extern ProcessKind gTitleScreenRecord;
