#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class TileContact;
struct Bounds;

typedef u32 (TileContact::*TileContactSideContactsFn)(u32, u32, s32);
typedef u32 (TileContact::*TileContactSideContactsInBoundsFn)(Bounds *, u32, s32);
typedef u32 (TileContact::*TileContactFindContactsFn)(u32, s32);

class PlaneVector;

typedef u32 (TileContact::*TileContactU32NoArgFn)();
typedef void (TileContact::*TileContactVoidNoArgFn)();

extern s32 gIsTileProbeBitsMasked;
extern TileContactFindContactsFn gFindTopContactsFunc;
extern TileContactSideContactsFn gFindSideContactsFunc;
extern TileContactFindContactsFn gFindUndersideContactsFunc;
