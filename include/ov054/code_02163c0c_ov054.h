#pragma once

#include "types.h"

class Process;

struct ColliderParams;
class Collider;
class WYougan;

extern const ColliderParams gWYouganColliderParams;
BOOL ResolveWYouganContact(Collider *a, Collider *b);

Process *CreateWYougan(void);
