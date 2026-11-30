#include "ov087/code_0217f0ac.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "code_0205a094.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

static inline BOOL func_ov087_0217f388_inline(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_0217f8b0::func_ov087_0217f0ac() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    mUnk_5c.mUnk_0c = 0x100000;
    func_0205a0d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 0, 5);
    func_0205a0d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 6);
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_49c.func_02018c74(0, 0, 0x800, 0);
    mUnk_4e5 = mUnk_08 & 1;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov087_0217f5e0, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    return TRUE;
}

BOOL UnkStruct_0217f8b0::func_v15() {
    void *v1 = func_02009cb4(0x611);
    void *v2 = func_02009cb4(0x610);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_49c.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, func_02009cb4(0x612), 0,
                                  (u32) mUnk_3f4.mUnk_5c) != 0;
}

UnkStruct_0217f8b0::~UnkStruct_0217f8b0() {}

UnkStruct_0217f8b0::UnkStruct_0217f8b0() {
    Unk0217f8b0Fn v1 = *(Unk0217f8b0Fn *) &data_020848dc;
    mUnk_4c8 = v1;
    mUnk_4d0 = v1;
}

// non-matching: regs: v1 in lr vs r3, v9 in r3 vs r6, v3 in ip vs lr, v4 in r3 vs ip, ldr r4, [r4, #8] vs ldr r5, [r4,
// #8]; 20 words differ (first +0x4)
void func_ov087_0217f388(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    Unk02020608 *v2 = (Unk02020608 *) a->mUnk_04;
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    if (!func_ov087_0217f388_inline(v1->mUnk_11c, 1)) {
        return;
    }
    if (func_ov087_0217f388_inline(((Unk02020608 *) v1)->mUnk_7ac, 3)) {
        a->mUnk_a0 = a->mUnk_a0 & ~1;
        return;
    }
    UnkStruct_02039208 *v8 = &v1->mUnk_5c;
    UnkStruct_02039208 *v9 = &v2->mUnk_5c;
    s32 v3 = v8->mUnk_04 - v9->mUnk_04;
    s32 v4 = v8->mUnk_08 - v9->mUnk_08;
    if (v3 < 0) {
        v3 = -v3;
    }
    s32 v5;
    if (v4 <= 0) {
        v5 = 0x18000;
    } else {
        v5 = MUL_FIXED12_ROUNDED(v4, 0x500) + 0x18000;
    }
    if (v3 > v5) {
        a->mUnk_a0 = a->mUnk_a0 & ~1;
        return;
    }
    s32 v6;
    s32 v7;
    if (v8->mUnk_04 < v9->mUnk_04) {
        v6 = 0xe00;
    } else {
        v6 = -0xe00;
    }
    if (v4 < 0x10000) {
        v7 = -0x3000;
    } else {
        v7 = -0x1b00;
    }
    v1->mUnk_100 = v6;
    v1->mUnk_104 = v7;
    v1->mUnk_108 = 0;
}

BOOL func_ov087_0217f480(void) {
    func_02009c64(0x611, 0);
    func_02009c64(0x610, 0);
    func_02009c64(0x612, 0);
    return TRUE;
}

UnkStruct_0217f8b0 *func_ov087_0217f4c0(void) {
    return new UnkStruct_0217f8b0;
}
