#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020dc99c.h"
#include "autoload_3/data_02085b10.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 a, s32 b) {
    return a == b;
}

static inline s32 func_ov010_020dda58_inline(UnkStruct_02125f48 *a) {
    return a->mUnk_5c.x;
}

static inline BOOL func_ov010_020db664_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_02125c9c::func_ov010_020dcb28() {}

void UnkStruct_02125c9c::func_ov010_020dcaa8() {
    UnkStruct_02039208 a(mUnk_5c);
    a.x = a.x + mUnk_530;
    a.x = a.x & -0x1000;
    a.y = a.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    func_ov010_020f8e78(mUnk_3f4, &a);
}

s32 UnkStruct_02125c9c::func_v0() {
    if (UnkStruct_02125b80::func_v0() == 0) {
        return 0;
    }
    mUnk_528 = (Unk02125c9cFn) &UnkStruct_02125c9c::func_ov010_020dcaa8;
    u32 v5 = mUnk_08;
    u32 v1 = (v5 & 7) + 1;
    if (v1 < 2) {
        v1 = 2;
    }
    s32 v2 = 1 << ((v5 & 0x3000) >> 12);
    func_ov010_020dc758(v1, v2);
    s32 v3 = v1 << 16;
    s32 v4 = v3 >> 1;
    mUnk_530 = v4;
    mUnk_5c.y = mUnk_5c.y - (v2 << 15);
    mUnk_8c.x = v4;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_4bc.func_ov000_020ab81c(this, 0x1000, v2 << 15, v3 - 0x2000, 0x1000 - (v2 << 15), func_ov010_020dcbec,
                                 (Unk020abcfcFn) func_ov010_020dcb88, (Unk020abcfcFn) func_ov010_020dcb2c, 0, 0xff, 0);
    mUnk_4bc.func_ov000_020ab3b4();
    return 1;
}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

BOOL UnkStruct_02125c9c::func_v20() {
    mUnk_4bc.func_ov000_020ab2cc();
    func_ov000_0209adb0(0);
    return 1;
}

s32 UnkStruct_02125c9c::func_v9() {
    (this->*mUnk_528)();
    return 1;
}

s32 UnkStruct_02125c9c::func_v3() {
    mUnk_4bc.func_ov000_020ab350();
    return 1;
}

UnkStruct_02125c9c::~UnkStruct_02125c9c() {}
