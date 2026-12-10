#pragma once

#include "types.h"

class Collider;

void RecordAllPairContacts();
BOOL TrySetPairOverlap(Collider *first, Collider *second);
BOOL TrySetPairOverlapWrapped(Collider *first, Collider *second);
