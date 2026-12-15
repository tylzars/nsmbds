#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gHubScreenRecord;

class Process;

class PickedEntryScreen;

class HubScreen;

void ResetPlayerTables(void);

Process *CreateHubScreen(void);
