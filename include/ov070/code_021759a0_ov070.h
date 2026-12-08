#pragma once

#include "types.h"

class Process;

BOOL LoadKeronpaFilesWrapper(void);
Process *CreateKeronpaCreator(void);
BOOL LoadKeronpaAndKeronpaBodyFiles(void);
