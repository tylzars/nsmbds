#include "ov010/code_020d0da4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: ldrh r4, [r1] at +0x44 and ldrh r2, [r2, r3] at +0x48, not ldrh r4, [r2, r3] and ldrh r2, [r1]; str r1,
// [sp, #4] before add r0, sp, #52 at +0x4a0, not after; orr r1, r5, r7 and and r5, r1, #255 at +0x4c0 with mov r3, r5,
// not orr r5, r7, r5 with and r3, r5, #255 at each call; size 0x5d8 vs 0x5d4
BOOL UnkStruct_020d0be4::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    if (mUnk_5c8 != 0) {
        mUnk_4a0.func_0201980c(0)->mTexPlttBase = data_ov010_021214f4[mUnk_5cb] + data_ov010_02129368;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = *(s16 *) &mUnk_9c.mUnk_08;
        v1.mUnk_04 = mUnk_558.mUnk_04;
        v1.mUnk_08 = mUnk_558.mUnk_08;
        v1.mUnk_0c = 0xe0000;
        func_ov000_020a04c0(&v1, (s32) &v2, 1);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_4a0.mUnk_60 = data_0208b6e8;
        mUnk_4a0.func_v3((Vec3 *) &mUnk_548.mUnk_04);
    }
    if (mUnk_5a0 == 4) {
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = *(s16 *) &mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&v1, (s32) &v2, 1);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_3f8.mUnk_60 = data_0208b6e8;
        mUnk_3f8.func_v3((Vec3 *) &mUnk_f0);
        return 1;
    }
    u8 d = mUnk_5c9;
    UnkStruct_020391e8 v3(0);
    u8 c = 0;
    v3.mUnk_04 = mUnk_f0;
    s32 b = 0;
    v3.mUnk_08 = mUnk_f4;
    u16 e = mUnk_5a0;
    s32 a;
    if (e == 3) {
        a = data_ov010_021214d4[mUnk_5c6];
    } else if (e == 7) {
        a = data_ov010_021214bc[mUnk_5c6];
        if (mUnk_580 == 3) {
            b = 2;
        }
    } else {
        a = data_ov010_02121580[e];
    }
    if (mUnk_3ea != 0) {
        d = 0x20;
    }
    if (e == 2) {
        c = data_ov010_021214ac[mUnk_5c4];
    }
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    func_ov000_020a04c0(&v1, (s32) &v2, 1);
    if ((u16) (mUnk_5a0 + 0xfff2) <= 3) {
        func_0200d578(data_ov054_0216fa68[a], v1.mUnk_04,
                      v1.mUnk_08 + (s32) (((s64) v3.mUnk_08 * 0x8000 + 0x800) >> 12), (u8) (d | b), c, 3, (s32 *) &v3,
                      0, 0, 0);
        return 1;
    }
    if ((u16) (mUnk_5a0 + 0xffee) <= 4) {
        func_0200d578(data_ov054_0216fee4[a], v1.mUnk_04, v1.mUnk_08, d, 0, mUnk_5bc, (s32 *) &v3, mUnk_59c, 0, 0);
        return 1;
    }
    if (mUnk_5a0 == 3) {
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[a], v1.mUnk_04, v1.mUnk_08 + 0x8000, (u8) (d | b), c, 3,
                      0, 0, 0, 0);
        return 1;
    }
    s32 f;
    if (mUnk_5a0 == 0 || mUnk_5a0 == 6 || mUnk_5a0 == 4 || mUnk_5a0 == 1 || mUnk_5a0 == 13) {
        if (mUnk_5a0 == 13) {
            v1.mUnk_08 -= 0x4000;
        }
        f = (s32) (((s64) v3.mUnk_08 * 0x8000 + 0x800) >> 12);
    } else {
        f = 0x8000;
    }
    b |= d;
    func_0200d578(data_ov011_0212f0d8[a], v1.mUnk_04, v1.mUnk_08 + f, (u8) b, c, 3, (s32 *) &v3, 0, 0, 0);
    if (data_02085a98 == 1) {
        s32 g = 0;
        if (v1.mUnk_04 < 0x8000) {
            v1.mUnk_04 += 0x100000;
            g = 1;
        } else if (v1.mUnk_04 > 0xf8000) {
            v1.mUnk_04 -= 0x100000;
            g = 1;
        }
        if (g != 0) {
            func_0200d578(data_ov011_0212f0d8[a], v1.mUnk_04, v1.mUnk_08 + f, (u8) b, c, 3, (s32 *) &v3, 0, 0, 2);
        }
    }
    return 1;
}
