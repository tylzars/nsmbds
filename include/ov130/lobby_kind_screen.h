#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gLobbyKindScreenRecord;

class Process;

class LobbyKindScreen;

Process *CreateLobbyKindScreen(void);
