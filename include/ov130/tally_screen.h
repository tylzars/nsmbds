#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gTallyScreenKind;

class Process;

class TallyScreen;

Process *CreateTallyScreen(void);
