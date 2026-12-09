#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class Collider;

BOOL LoadRideHeightMushroomFiles(void);
Process *CreateRideHeightMushroom(void);
void ResolveRideHeightPlayerContact(Collider *ownCollider, Collider *otherCollider);

extern ProcessKindRecord gRideHeightMushroomRecord;
