#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadKeronpaFilesWrapper(void);
Process *CreateKeronpaCreator(void);
BOOL LoadKeronpaAndKeronpaBodyFiles(void);

extern ProcessKindRecord gKeronpaCreatorRecord;
