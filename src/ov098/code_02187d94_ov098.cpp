#include "ov098/code_02187d94_ov098.h"
#include "main/code_0200bed4.h"
#include "code_02043380.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: size, frame: v8 in r7, v10 in r6 vs r6, r7; v1[v8] in fp vs [sp, #12], no ldr r1, [sp, #12] before ldr
// r3, [r1, #100] and strb [fp, #1984] vs ldr r0, [sp, #12]; strb [r0, #1984]; ldr r2, [r9, #1064] before ldr r1, [r4,
// #1920] vs ldr r2, [r4, #1920] before ldr r1, [r9, #1064]; size 0x5b4 vs 0x5b8
BOOL UnkStruct_0218972c::func_v20() {
    UnkStruct_020986e0 *v1[2];
    s32 v2 = 0;
    v1[0] = 0;
    v1[1] = 0;
    Unk0201b0e8B *v3 = mUnk_3f4.mUnk_10;
    BOOL v4 = TRUE;
    while (v3 != 0) {
        UnkStruct_020986e0 *v5 = v3->mUnk_04;
        BOOL v6 = v5->mUnk_11c == 1;
        if (v6) {
            v1[v2] = v5;
            v2++;
        }
        v3 = v3->mUnk_0c;
    }
    if (v2 == 2) {
        if (v1[0]->mUnk_5c.mUnk_04 > v1[1]->mUnk_5c.mUnk_04) {
            UnkStruct_020986e0 *v6 = v1[0];
            v1[0] = v1[1];
            v1[1] = v6;
        }
    }
    s32 v8 = 0;
    u32 v7 = 0;
    if (v2 > 0) {
        v4 = FALSE;
        for (; v8 < v2; v8++) {
            s32 v19 = v8 + 1;
            u8 v10 = v1[v8]->mUnk_11e;
            u8 v11 = 1 << v10;
            mUnk_77c[v19].mUnk_04 = v1[v8]->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
            v7 |= v11;
            if ((mUnk_7b0 & v11) == 0) {
                (&mUnk_5cc)[v10].mUnk_00 =
                    v1[v8]->mUnk_5c.mUnk_08 -
                    (mUnk_5c.mUnk_08 +
                     func_01ffc9c0((s32) ((s64) mUnk_3f4.mUnk_2c.mUnk_08 * mUnk_77c[v19].mUnk_04 + 0x800 >> 12),
                                   mUnk_3f4.mUnk_2c.mUnk_04));
            }
            s32 v12 = mUnk_77c[v19].mUnk_04;
            s32 v13 = -0x18000;
            if (v12 < 0x10000) {
                v13 = (s32) ((s64) (v12 >> 4) * -0x18000 + 0x800 >> 12);
            } else if (v12 > mUnk_77c[3].mUnk_04 - 0x10000) {
                if (v2 == 1) {
                    v13 = (s32) ((s64) ((mUnk_77c[3].mUnk_04 - v12) >> 4) * -0x18000 + 0x800 >> 12);
                } else {
                    v13 = (s32) ((s64) ((mUnk_77c[v19 + 1].mUnk_04 - v12) >> 4) * -0x18000 + 0x800 >> 12);
                }
            }
            mUnk_77c[v19].mUnk_08 = (&mUnk_5cc)[v10].func_0201da28(v13, 0x400, 0x1000, 16);
            s32 v14 = func_01ffc9c0((&mUnk_5cc)[v10].mUnk_00, -0x18000);
            if (v12 > mUnk_7ac) {
                v12 = (mUnk_7ac << 1) - v12;
            }
            s32 v15 = (s32) ((s64) func_01ffc9c0(v12, mUnk_7ac) * 0x1200 + 0x800 >> 12);
            if (v15 > 0x1000) {
                v15 = 0x1000;
            }
            s32 v16 = (s32) (((s64) v15 << 11) + 0x800 >> 12);
            s32 v17 = (s32) ((s64) v14 * (v16 + 0x800) + 0x800 >> 12);
            ((Unk021894a8A *) v1[v8])->mUnk_7c0 = v17 * 22 >> 12;
            mUnk_7b0 = mUnk_7b0 | v11;
        }
    }
    if (v4 == 0) {
        if (v2 == 1) {
            mUnk_77c[2].mUnk_04 = mUnk_77c[1].mUnk_04;
            mUnk_77c[2].mUnk_08 = mUnk_77c[1].mUnk_08;
            if ((v7 & 1) != 0) {
                mUnk_5ec = mUnk_5cc;
            } else {
                mUnk_5cc = mUnk_5ec;
            }
            mUnk_494.mUnk_134 = 2;
        } else {
            mUnk_494.mUnk_134 = 3;
        }
        mUnk_7b0 = mUnk_7b0 & v7;
    } else {
        if (mUnk_7b0 != 0) {
            mUnk_7b0 = 0;
        }
        func_020437f4(&mUnk_77c[1].mUnk_04, mUnk_7ac, 0x200, 0x1000, 16);
        func_020437f4(&mUnk_77c[2].mUnk_04, mUnk_7ac, 0x200, 0x1000, 16);
        mUnk_77c[1].mUnk_08 = mUnk_5cc.func_0201da70(-0x8000, 0);
        mUnk_77c[2].mUnk_08 = mUnk_5ec.func_0201da70(-0x8000, 0);
        mUnk_494.mUnk_134 = 1;
    }
    mUnk_3f4.mUnk_88.mUnk_04 = mUnk_77c[1].mUnk_04;
    mUnk_3f4.mUnk_88.mUnk_08 = mUnk_77c[1].mUnk_08;
    mUnk_3f4.mUnk_94.mUnk_04 = mUnk_77c[2].mUnk_04;
    mUnk_3f4.mUnk_94.mUnk_08 = mUnk_77c[2].mUnk_08;
    mUnk_3f4.func_v2();
    UnkStruct_020391e8 v18 = func_ov098_02187d20(0);
    mUnk_494.mUnk_10[1].mUnk_04 = v18.mUnk_04;
    mUnk_494.mUnk_10[1].mUnk_08 = v18.mUnk_08;
    v18 = func_ov098_02187d20(1);
    mUnk_494.mUnk_10[2].mUnk_04 = v18.mUnk_04;
    mUnk_494.mUnk_10[2].mUnk_08 = v18.mUnk_08;
    mUnk_69c[0].func_v2();
    mUnk_69c[1].func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}
