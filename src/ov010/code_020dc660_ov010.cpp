#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "code_02044cc8.h"

static inline BOOL func_ov010_020db664_inline(s32 value, s32 expected) {
    return value == expected;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

BOOL LoadNinePartQuadFilesWrapper(void) {
    LoadNinePartQuadFiles();
    return 1;
}

s32 UnkStruct_02125b80::TryCreateModelsOrLocateTex() {
    return mNinePartTextureParts->TryLocateAllNinePartQuadTexture();
}

s32 UnkStruct_02125b80::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mPendingReactions = 1;
    mPos.z = 0;
    return 1;
}

void UnkStruct_02125b80::SetupSizeFromUnits(s32 lengthUnits, s32 heightUnits) {
    mNinePartTextureParts->SetupNinePartQuadSize(lengthUnits - 2, heightUnits - 1, 0);
}

UnkStruct_02125b80::~UnkStruct_02125b80() {}
