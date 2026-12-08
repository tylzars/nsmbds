#pragma once

#include "types.h"

class Process;
class Collider;

BOOL LoadRideHeightMushroomFiles(void);
Process *CreateRideHeightMushroom(void);
void ResolveRideHeightPlayerContact(Collider *ownCollider, Collider *otherCollider);
