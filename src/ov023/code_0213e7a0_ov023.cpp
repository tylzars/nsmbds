#include "ov023/code_0213e7a0_ov023.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0213ed58::UnkStruct_0213ed58() {}

BOOL UnkStruct_0213ed58::func_ov023_0213e7a0() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4fe), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_514)
            ->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, func_02009cb4(0x4ff), 0, (u32) mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_514.mUnk_14 = 0;
    if (mUnk_484.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4fc), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_534)
            ->func_02018e74((Unk02018e74B *) &mUnk_484.mUnk_04, func_02009cb4(0x4fd), 0, (u32) mUnk_484.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_534.mUnk_14 = 0;
    return TRUE;
}

BOOL func_ov023_0213e8b8() {
    func_02009c64(0x4fe, 0);
    func_02009c64(0x4ff, 0);
    func_02009c64(0x4fc, 0);
    func_02009c64(0x4fd, 0);
    return TRUE;
}

// non-matching: the pool word at +0xd4 is _ZN18UnkStruct_020a4820C1Ev, not func_ov000_020a4868; 1 word differs (first
// +0xd4)
UnkStruct_0213ed58 *func_ov023_0213e90c() {
    return new UnkStruct_0213ed58;
}

// non-matching: the pool word at +0xd4 is _ZN18UnkStruct_020a4820C1Ev, not func_ov000_020a4868; 1 word differs (first
// +0xd4)
UnkStruct_0213ed58 *func_ov023_0213e9f4() {
    return new UnkStruct_0213ed58;
}
