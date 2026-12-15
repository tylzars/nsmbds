#pragma once

#include "types.h"

extern u32 gBodyMatTexImageParamIndices[][2];

extern u32 gPartMatTexImageParamIndexBases[][2][4];

extern const u16 gBodyTexPlttBaseOffsets[];

extern const u16 gPartTexPlttBaseOffsets[];

extern const u32 gPartNoFlagsTexPlttBaseIndices[][2];

extern const u32 gBodyTexPlttBaseIndices[][2];

extern const u32 gPartHighTexPlttBaseIndices[][2];

struct CapKindRow {
    /* 00 */ u32 mAnimationIndices[2][2];
    /* 10 */ u32 mCounterFlags;
    /* 14 */ s32 mSpeedPerCall;
    /* 18 */ u16 mStartFrame;
    /* 1a */ u8 pad_1a[2];
};

extern const u32 gBodyModelIndexBySet[];

extern const u32 gBodyModelFileIdByCharacter[];

extern const u32 gPartModelIndexByCharacterSet[][2];

extern const u32 gPartModelFileIdByCharacter[][4];

extern u16 gMatTexPlttBases[];

extern u32 gMatTexImageParams[];
