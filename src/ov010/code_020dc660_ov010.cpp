#include "ov010/code_020db4c0.h"
#include "ov000/reactive_object.h"
#include "code_02044cc8.h"

static inline BOOL func_ov010_020db664_inline(s32 value, s32 expected) {
    return value == expected;
}

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

BOOL LoadNinePartQuadFilesWrapper(void) {
    LoadNinePartQuadFiles();
    return TRUE;
}

BOOL NinePartQuadObject::TryCreateModelsOrLocateTexture() {
    return mNinePartTextureParts->TryLocateAllNinePartQuadTexture();
}

s32 NinePartQuadObject::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    mPendingReactions = 1;
    mPos.z = 0;
    return 1;
}

void NinePartQuadObject::SetupSizeFromUnits(s32 lengthUnits, s32 heightUnits) {
    mNinePartTextureParts->SetupNinePartQuadSize(lengthUnits - 2, heightUnits - 1, 0);
}

NinePartQuadObject::~NinePartQuadObject() {}
