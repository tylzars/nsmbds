#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "code_02044cc8.h"

static inline BOOL func_ov010_020db664_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

BOOL func_ov010_020dc7c4(void) {
    LoadNinePartQuadFiles();
    return 1;
}

s32 UnkStruct_02125b80::func_v15() {
    return mUnk_3f4->TryLocateAllNinePartQuadTex();
}

s32 UnkStruct_02125b80::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_5c.z = 0;
    return 1;
}

void UnkStruct_02125b80::func_ov010_020dc758(s32 a, s32 b) {
    mUnk_3f4->SetupNinePartQuadSize(a - 2, b - 1, 0);
}

UnkStruct_02125b80::~UnkStruct_02125b80() {}
