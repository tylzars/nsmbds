#pragma once

#include "types.h"

class Process;

class PickedEntryScreen;
class HubScreen;

Process *CreatePickedEntryScreen(void);
void ResetPlayerTables(void);
Process *CreateHubScreen(void);
