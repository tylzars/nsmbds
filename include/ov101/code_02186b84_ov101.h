#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadITekkyuFiles(void);
Process *CreateITekkyu(void);

extern ProcessKindRecord gITekkyuRecord;
