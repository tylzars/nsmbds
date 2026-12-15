#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gWorldSelectCameraRecord;

class WorldMapScene;

extern void (WorldMapScene::*gStateHandlerTable[])();
