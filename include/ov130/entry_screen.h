#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gEntryScreenRecord;

class Process;

class EntryScreen;

Process *CreateEntryScreen(void);
