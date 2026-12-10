#pragma once

#include "types.h"

class MultiFindScene;

typedef void (MultiFindScene::*MultiFindSceneVoidNoArgFn)();

extern u8 gMultiTargetKindTable[];
extern u16 gMultiTargetKindTileIndices[];
extern MultiFindSceneVoidNoArgFn gMultiFindStateAdvanceFuncs[];
