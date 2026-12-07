#pragma once

#include "types.h"

struct Bounds;
class TileContact;

BOOL func_ov000_020ab918(s32 a, s32 b, u32 c);
BOOL TryAddToParentLists(TileContact *a);
void ClearAttachCandidates(TileContact *a);

extern Bounds *data_ov000_020cabe4;
