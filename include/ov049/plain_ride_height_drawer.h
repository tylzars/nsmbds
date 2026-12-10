#pragma once

#include "types.h"

class Process;
class Collider;

void LoadIKinokoAshib3UNsbtx(void);
void LoadIKinokoKukiU3Nsbtx(void);
void LoadPlainRideHeightDrawerFiles(void);
BOOL LoadPlainRideHeightMushroomFiles(void);
Process *CreatePlainRideHeightMushroom(void);
void ResolvePlainRideHeightPlayerContact(Collider *ownCollider, Collider *otherCollider);
