#pragma once

#include "types.h"

class Process;

struct ColliderParams;
class Collider;
class WYougan;

extern const ColliderParams gWYouganColliderParams;
BOOL ResolveWYouganContact(Collider *slotCollider, Collider *otherCollider);

Process *CreateWYougan(void);
