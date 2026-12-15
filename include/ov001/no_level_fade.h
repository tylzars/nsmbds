#pragma once

#include "types.h"
#include "autoload_2/process_create_delete.h"

struct ProcessKind;

extern ProcessKind gSecondStartupScreenRecord;

Process *CreateSecondStartupScreen(void);
