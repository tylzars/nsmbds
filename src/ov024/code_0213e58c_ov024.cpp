#include "ov024/code_0213e58c_ov024.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0213f93c::~UnkStruct_0213f93c() {}

BOOL UnkStruct_0213f93c::func_v3() {
    for (u8 i = 0; i < 32; i++) {
        func_ov000_020a4658(mUnk_4b4[i].mUnk_00);
    }
    return TRUE;
}

void UnkStruct_0213f93c::func_v12() {}

BOOL UnkStruct_0213f93c::func_v9() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_f0;
    a.mUnk_08 = mUnk_f4;
    a.mUnk_0c = mUnk_f8;
    a.mUnk_04 = 0x900;
    a.mUnk_08 = 0x900;
    a.mUnk_0c = 0x900;
    UnkStruct_02039208 b;
    b.mUnk_04 = 0;
    b.mUnk_08 = 0;
    b.mUnk_0c = 0;
    b.mUnk_04 = mUnk_5c.mUnk_04;
    b.mUnk_08 = mUnk_5c.mUnk_08;
    b.mUnk_0c = mUnk_5c.mUnk_0c;
    b.mUnk_08 = b.mUnk_08 + 0x8000;
    func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &a.mUnk_04);
    for (u8 i = 0; i < mUnk_1cba; i++) {
        b.mUnk_04 = mUnk_5c.mUnk_04;
        b.mUnk_08 = mUnk_5c.mUnk_08;
        b.mUnk_0c = mUnk_5c.mUnk_0c;
        b.mUnk_04 = b.mUnk_04 + mUnk_1ab4[i].mUnk_04;
        b.mUnk_08 = b.mUnk_08 + 0x8000 + mUnk_1ab4[i].mUnk_08;
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
        if (mUnk_1cbc == 1) {
            b.mUnk_04 = mUnk_5c.mUnk_04;
            b.mUnk_08 = mUnk_5c.mUnk_08;
            b.mUnk_0c = mUnk_5c.mUnk_0c;
            b.mUnk_04 = b.mUnk_04 + mUnk_1ab4[i + mUnk_1cba].mUnk_04;
            b.mUnk_08 = b.mUnk_08 + 0x8000 + mUnk_1ab4[i + mUnk_1cba].mUnk_08;
            func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
            func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f93c::func_v6() {
    if (data_ov000_020cacd8[0] != 0 && mUnk_5c.mUnk_04 == 0x878000 && data_ov000_020cacc4[0] >= 2) {
        func_ov000_02099884(0);
        return TRUE;
    }
    func_ov024_0213ef20();
    func_ov000_0209adb0(0);
    return TRUE;
}

// non-matching: v2 in r9 (ldrh r9, [r0, #186]) and i in r8 (mov r8, #0, mla r7, r8, r4, r6), not v2 in r8 and i in r9;
// 10 words differ (first +0x8c)
BOOL UnkStruct_0213f93c::func_ov024_0213ea14() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5c.mUnk_0c = 0x80000;
    u32 v1 = mUnk_08;
    mUnk_1cb8 = 0;
    mUnk_1cbc = (v1 >> 4) & 0xf;
    mUnk_1cbe = (v1 >> 8) & 0xf;
    mUnk_1cc0 = (v1 >> 12) & 1;
    mUnk_1cba = v1 & 0xf;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    u16 v2 = mUnk_1cba;
    if (mUnk_1cbc == 1) {
        v2 = v2 << 1;
    }
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov024_0213f230, 0);
    mUnk_134 = 0;
    mUnk_138 = 0x8000;
    mUnk_13c = 0x8000;
    mUnk_140 = 0x8000;
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    for (u8 i = 0; i < v2; i++) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_4b4[i], (Unk020ca8b8 *) this,
                            (Unk020a47a0 *) data_ov024_0213f230, 0);
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_4b4[i]);
    }
    s32 v3 = 12;
    for (u8 i = 0; i < mUnk_1cba; i++) {
        s32 v4 = (mUnk_1cb8 >> 4) * 2;
        mUnk_1ab4[i].mUnk_04 = v3 * data_02080304[v4 + 1];
        mUnk_1ab4[i].mUnk_08 = v3 * data_02080304[v4];
        if (mUnk_1cbc == 1) {
            s32 v5 = (u16) (s16) ((s16) mUnk_1cb8 + 0x8000) >> 4;
            v5 = v5 * 2;
            mUnk_1ab4[i + mUnk_1cba].mUnk_04 = v3 * data_02080304[v5 + 1];
            mUnk_1ab4[i + mUnk_1cba].mUnk_08 = v3 * data_02080304[v5];
        }
        v3 += 12;
    }
    func_ov024_0213ef68(&data_ov024_0213fac0);
    return TRUE;
}

BOOL UnkStruct_0213f93c::func_v15() {
    void *v1 = func_02009cb4(0x503);
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) == 0) {
        return FALSE;
    }
    void *v2 = func_02009cb4(0x504);
    if (mUnk_484.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, v2, 0, (u32) mUnk_3f4.mUnk_5c) != 0) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: mov r1, #0 at +0xa4, not mov r1, r3; mov ip, #176 and mov lr, #176 at +0xa8 and +0xac, not one mov ip,
// #176; no ldr r6 and add r6, r4, r6 before the first mla; size 0x21c vs 0x210
BOOL UnkStruct_0213f93c::func_ov024_0213ecc0() {
    s8 v1 = mUnk_1cc2;
    if (v1 == 0) {
        mUnk_1cc2 = v1 + 1;
        mUnk_484.func_02018c74(0, 0, 0x1000, 0);
    } else if (v1 != -1) {
        s32 v2;
        u8 i = 0;
        if (mUnk_1cbe == 0) {
            v2 = 0xc0;
        } else {
            v2 = 0x100;
        }
        if (mUnk_1cc0 == 0) {
            mUnk_1cb8 = (s16) mUnk_1cb8 + v2;
        } else {
            mUnk_1cb8 = (s16) mUnk_1cb8 - v2;
        }
        s32 v3 = 12;
        for (; i < mUnk_1cba; i++) {
            mUnk_4b4[i].mUnk_a0 = 0;
            s32 v5 = (mUnk_1cb8 >> 4) * 2;
            mUnk_1ab4[i].mUnk_04 = v3 * data_02080304[v5 + 1];
            mUnk_1ab4[i].mUnk_08 = v3 * data_02080304[v5];
            mUnk_4b4[i].mUnk_14.mUnk_00 = mUnk_1ab4[i].mUnk_04;
            mUnk_4b4[i].mUnk_14.mUnk_04 = mUnk_1ab4[i].mUnk_08 + 0x8000;
            if (mUnk_1cbc == 1) {
                mUnk_4b4[i + mUnk_1cba].mUnk_a0 = 0;
                s32 v7 = (u16) (s16) ((s16) mUnk_1cb8 + 0x8000) >> 4;
                v7 = v7 * 2;
                mUnk_1ab4[i + mUnk_1cba].mUnk_04 = v3 * data_02080304[v7 + 1];
                mUnk_1ab4[i + mUnk_1cba].mUnk_08 = v3 * data_02080304[v7];
                mUnk_4b4[i + mUnk_1cba].mUnk_14.mUnk_00 = mUnk_1ab4[i + mUnk_1cba].mUnk_04;
                mUnk_4b4[i + mUnk_1cba].mUnk_14.mUnk_04 = mUnk_1ab4[i + mUnk_1cba].mUnk_08 + 0x8000;
            }
            v3 += 12;
        }
        mUnk_484.func_02018c54();
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0xa3d;
    }
    return TRUE;
}

void UnkStruct_0213f93c::func_ov000_0209cbf8() {}

void UnkStruct_0213f93c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void UnkStruct_0213f93c::func_ov024_0213ef20() {
    if (mUnk_4b0 == 0) {
        func_ov024_0213ef68(&data_ov024_0213fac0);
    }
    (this->*(*mUnk_4b0))();
}

BOOL UnkStruct_0213f93c::func_ov024_0213ef68(Unk0213f93cFn *a) {
    if (mUnk_4b0 != a) {
        if (mUnk_4b0 != 0) {
            mUnk_1cc2 = -1;
            (this->*(*mUnk_4b0))();
        }
        mUnk_4b0 = a;
        mUnk_1cc2 = 0;
        (this->*(*mUnk_4b0))();
    }
    return TRUE;
}

BOOL func_ov024_0213effc(void) {
    func_02009c64(0x503, 0);
    func_02009c64(0x504, 0);
    return TRUE;
}

UnkStruct_0213f93c *func_ov024_0213f030(void) {
    return new UnkStruct_0213f93c;
}

Unk0213f93cFn data_ov024_0213fac0 = &UnkStruct_0213f93c::func_ov024_0213ecc0;
