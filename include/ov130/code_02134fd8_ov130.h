#pragma once

#include "types.h"

class Process;

class EntryCodeMenu;

Process *CreateEntryCodeMenu(void);
void StopAndResetWindowFade(void);
void HBlankWindowHandler(void);
void WriteFirstWindowRow(void);
