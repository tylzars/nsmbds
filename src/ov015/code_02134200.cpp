#include "ov015/code_02134200.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

void UnkStruct_0213473c::func_ov015_02134200(s32 a) {
    mUnk_6de += a;
    if (a != 0) {
        mUnk_6ee = 1;
    }
    if (a > 10 || mUnk_6de >= 0x5a) {
        s32 c = mUnk_6de;
        if (c > 0x5a) {
            c = 0x5a;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov015_02134524[c / 0x1e - 1], 0, 0x18000, 0);
    }
    func_02012398(0xc0, (Unk02012038 *) &mUnk_5c);
    func_ov000_020a4658(&mUnk_120);
    mUnk_610 = 0x10000;
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
    if (mUnk_6de < 0x5a) {
        mUnk_6e9 = 1;
        if (a == 10) {
            mUnk_6dc = 4;
        } else {
            mUnk_6dc = 0x50;
        }
        return;
    }
    mUnk_6e9 = 1;
    mUnk_6dc = 0x50;
}

BOOL UnkStruct_0213473c::func_ov015_02134328() {
    void *b = func_02009cb4(0x4dd);
    void *c = func_02009cb4(0x4dc);
    return mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) b, c, 0, 0, 0) != 0;
}

BOOL UnkStruct_0213473c::func_ov015_02134380() {
    func_02009c14(0x4dd, 0);
    func_02009c64(0x4dc, 0);
    func_ov040_021462c8();
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_021343b8() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
    return 1;
}

void UnkStruct_0213473c::func_ov015_02134400() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
}

inline UnkStruct_0213473c::UnkStruct_0213473c() {
}

// non-matching: eight add r0, r4, #780 to #924 and bl pairs before the add r0, r4, #1012 call
// and twelve ldr r0, add r0, r4, r0 and bl pairs from +0x68, not three such pairs and nine str stores into [r4, #1560] to [r4, #1820]; size 0x138 vs 0xa4
UnkStruct_0213473c *func_ov015_02134444() {
    return new UnkStruct_0213473c();
}
