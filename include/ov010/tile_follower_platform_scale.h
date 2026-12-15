#pragma once

#include "types.h"

struct LoadedFile;

LoadedFile *LoadFileById(u32 fileId);

BOOL LoadFileAndResetNextZIndex(void);
