#include "ov048/code_02147c68_ov048.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02148a5c::~UnkStruct_02148a5c() {}

// non-matching: frame, regs, order: v5 in r8, not r4; the loop holds &v2 in r5, &v3 in r4, 3 in r6 and 0 in r7, not r6,
// r5, r7 and r8; ldr r3, [pc] with mov r2, #4096 before the str r3, [sp, #28] stores, not ldr r2, [pc] with mov r1,
// #4096; 29 words differ (first +0x30)
BOOL UnkStruct_02148a5c::func_v9() {
    u16 v1 = mUnk_4d6;
    if (mUnk_3d2 != 0 && v1 == 0) {
        v1 = v1 + 16;
    }
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = 0x1000;
    v2.mUnk_08 = 0x1000;
    Unk0200c600 v3;
    v3.mUnk_00 = 0;
    v3.mUnk_02 = 0;
    UnkStruct_02039208 v4;
    v4.mUnk_04 = mUnk_5c.mUnk_04;
    v4.mUnk_08 = mUnk_5c.mUnk_08 + 0x8000;
    v4.mUnk_0c = 0;
    if (mUnk_4c8 == 0) {
        func_0200d578(data_0216fd78[mUnk_4d2], v4.mUnk_04, v4.mUnk_08, v1 & 0xff, 0, 3, (s32 *) &v2,
                      (u16) mUnk_9c.mUnk_04, &v3, 0);
    }
    u8 v5 = v1;
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] != 0) {
            func_0200d578(data_0216fd78[mUnk_4b8[i] + 7], mUnk_3f8[i].mUnk_04, mUnk_3f8[i].mUnk_08, v5, 0, 3,
                          (s32 *) &v2, (u16) mUnk_9c.mUnk_04, &v3, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02148a5c::func_v20() {
    if (mUnk_4ca != 0) {
        mUnk_4ca = mUnk_4ca - 1;
    }
    func_ov048_021485ac();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return 1;
}

BOOL UnkStruct_02148a5c::func_ov048_02147f10() {
    mUnk_5c.mUnk_0c = 0x180000;
    mUnk_478 = mUnk_5c.mUnk_08;
    mUnk_4c8 = 0;
    mUnk_f0 = 0x3f00;
    mUnk_f4 = 0x3f00;
    mUnk_f8 = 0x3f00;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov048_02148704, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_bc = -0x200;
    mUnk_d0 = 0;
    mUnk_d4 = 0x4000;
    mUnk_d8 = 0;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4d6 = 0;
    for (u8 i = 0; i < 8; i++) {
        mUnk_488[i] = 0;
    }
    func_ov048_021485f4(&data_ov048_02148b80);
    return 1;
}
