#pragma once

#include "types.h"
#include "code_0206b1a8.h"
#include "code_02060510.h"

u32 FSi_LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *archive, u8 *base0, u32 size0,
                            u8 *base1, u32 size1);
