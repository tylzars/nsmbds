#pragma once

#include "types.h"
#include "ov000/reactive_object.h"

// PositionMarker: has no state of its own; other objects find it by kind 0x10a and use its position.
class PositionMarker : public ReactiveObject {
public:
    PositionMarker() {}
    virtual ~PositionMarker() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
};
