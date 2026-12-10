#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

GuidedByObjectState::GuidedByObjectState() {
    mHorizontalOffset = 0;
    mAngle = 0;
    mLiftRemaining = 0;
    mGuided = 0;
    mContactThisCall = 0;
}

GuidedByObjectState::~GuidedByObjectState() {}
