#pragma once

#include "types.h"

class Collider;

extern BOOL (*gOverlapFuncTable[])(Collider *, Collider *);
