#pragma once

#include "types.h"

struct Bounds;
class TileContact;

BOOL IsPointInsideAnyBoundsWithFilter(s32 pointX, s32 pointY, u32 depthFilter);
BOOL TryAddToParentLists(TileContact *contact);
void ClearAttachCandidates(TileContact *contact);

extern Bounds *gBoundsListTail;
