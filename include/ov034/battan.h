#pragma once

#include "types.h"

struct ColliderParams;

extern const ColliderParams gBattanColliderParams;

class Process;

class Battan;

BOOL LoadBattanFiles(void);

Process *CreateBattan(void);
