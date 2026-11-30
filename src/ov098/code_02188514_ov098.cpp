#include "ov098/code_02188514_ov098.h"
#include "ov098/code_02187aa0_ov098.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0215fed0D::UnkStruct_0215fed0D() {}

inline UnkStruct_0218972c::UnkStruct_0218972c() {}

// non-matching: frame, regs, order: push {r4, lr} vs push {r4, r5, r6, lr}; v2 in r0 vs r3 and the reload of [sp, #24]
// into r2 vs r0; ldr lr, [pc, #680] vs ldr ip; add ip, sp, #76 at +0x6c vs add r5, sp, #64 and add lr, sp, #76, both
// before str r0, [r4, #1920]; 54 words differ (first +0x0)
BOOL UnkStruct_0218972c::func_ov098_02188514() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5c.mUnk_0c = 0x100000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    Unk02188514A v1 = *(Unk02188514A *) &mUnk_08;
    mUnk_7ac = (u8) v1.mUnk_1c << 15;
    if (mUnk_7ac == 0) {
        mUnk_7ac = 0x80000;
    }
    s32 v2 = (u8) v1.mUnk_18;
    mUnk_77c[0].mUnk_04 = 0;
    mUnk_77c[0].mUnk_08 = 0;
    mUnk_77c[1].mUnk_04 = mUnk_7ac;
    mUnk_77c[1].mUnk_08 = -0x8000;
    mUnk_77c[2].mUnk_04 = mUnk_7ac;
    mUnk_77c[2].mUnk_08 = -0x8000;
    if (v2 >= 8) {
        v2 = v2 - 16;
    }
    mUnk_77c[3].mUnk_04 = mUnk_7ac << 1;
    mUnk_77c[3].mUnk_08 = v2 << 16;
    mUnk_3f4.func_0201b6d4((Unk0201a834A *) this, &UnkStruct_020391e8(mUnk_77c[0].mUnk_04, mUnk_77c[0].mUnk_08),
                           &UnkStruct_020391e8(mUnk_77c[3].mUnk_04, mUnk_77c[3].mUnk_08),
                           &UnkStruct_020391e8(mUnk_77c[1].mUnk_04, mUnk_77c[1].mUnk_08),
                           &UnkStruct_020391e8(mUnk_77c[2].mUnk_04, mUnk_77c[2].mUnk_08));
    mUnk_3f4.func_0201c080();
    mUnk_69c[0].func_0201bd60((Unk0201a834A *) this, mUnk_77c[0].mUnk_04, mUnk_77c[0].mUnk_08, 0x3000, 0x8000, -0x8000,
                              0, 0, 0);
    mUnk_69c[0].func_0201c080();
    mUnk_69c[1].func_0201bd60((Unk0201a834A *) this, mUnk_77c[3].mUnk_04, mUnk_77c[3].mUnk_08, 0x3000, 0x8000, -0x8000,
                              0, 0, 0);
    mUnk_69c[1].func_0201c080();
    UnkStruct_020391e8 v7;
    mUnk_494.func_ov054_02160118();
    mUnk_494.mUnk_134 = 1;
    mUnk_494.mUnk_10[0].mUnk_04 = mUnk_77c[0].mUnk_04;
    mUnk_494.mUnk_10[0].mUnk_08 = mUnk_77c[0].mUnk_08;
    v7 = func_ov098_02187d20(0);
    mUnk_494.mUnk_10[1].mUnk_04 = v7.mUnk_04;
    mUnk_494.mUnk_10[1].mUnk_08 = v7.mUnk_08;
    v7 = func_ov098_02187d20(1);
    mUnk_494.mUnk_10[2].mUnk_04 = v7.mUnk_04;
    mUnk_494.mUnk_10[2].mUnk_08 = v7.mUnk_08;
    mUnk_494.mUnk_10[3].mUnk_04 = mUnk_77c[3].mUnk_04;
    mUnk_494.mUnk_10[3].mUnk_08 = mUnk_77c[3].mUnk_08;
    mUnk_5cc.func_0201dbcc(0x400, 0x140, mUnk_77c[1].mUnk_08, 0x7fffffff);
    mUnk_5ec.func_0201dbcc(0x400, 0x140, mUnk_77c[2].mUnk_08, 0x7fffffff);
    mUnk_7b0 = 0;
    mUnk_3b4 = 1;
    return TRUE;
}

UnkStruct_0218972c *func_ov098_0218882c(void) {
    return new UnkStruct_0218972c();
}
