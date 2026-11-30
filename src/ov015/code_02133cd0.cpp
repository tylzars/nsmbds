#include "ov015/code_02133cd0.h"
#include "ov015/code_0212f900.h"



inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov015_02133cd0_inline(s8 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov015_02133cd0_inline_b(Unk0213473cFn *a, Unk0213473cFn *b) {
    return *a == *b;
}

void UnkStruct_0213473c::func_v61(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s = &((UnkStruct_0209a0f4 *) b)->mUnk_5c;
    v.mUnk_04 = s->mUnk_04;
    v.mUnk_08 = s->mUnk_08;
    v.mUnk_0c = s->mUnk_0c;
    if (mUnk_6dc != 0) {
        return;
    }
    if (mUnk_6e5 != 0) {
        return;
    }
    if (mUnk_6a8 != 0) {
        return;
    }
    s32 t = mUnk_34c;
    if (((UnkStruct_0209a0f4 *) b)->mUnk_7ac == 4) {
        mUnk_34c = -1;
    }
    s32 c = 0x480;
    if (func_ov015_02133cd0_inline(((UnkStruct_0209a0f4 *) b)->mUnk_7ac, 3)) {
        c = 0;
    }
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, c, 0, 1);
    mUnk_34c = t;
    if (mUnk_6ea == 1) {
        if (v1 == 1) {
            if (func_ov015_02133cd0_inline(((UnkStruct_0209a0f4 *) b)->mUnk_7ac, 3)) {
                func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
                func_ov015_02134200(0x5a);
                func_020200d4(0, 10);
                func_ov015_02132e98(data_ov015_02134710, 0);
            } else {
                if (func_ov015_02133cd0_inline(((UnkStruct_0209a0f4 *) b)->mUnk_7ac, 4)) {
                    func_02022b64(0xe2, &v);
                }
                func_ov015_02134200(0x1e);
                ((UnkStruct_0209a0f4 *) b)->func_v20(0x4480, 0, 0, 1, 0);
                if (mUnk_6de < 0x5a) {
                    s32 x;
                    if (v.mUnk_04 < mUnk_628.mUnk_04) {
                        x = -0x3000;
                        if (v.mUnk_04 <= data_ov000_020cad6c[0] + 0x40000) {
                            x = -x;
                        }
                    } else {
                        x = 0x3000;
                        if (v.mUnk_04 >= data_ov000_020cadec[0] - 0x40000) {
                            x = -x;
                        }
                    }
                    ((UnkStruct_0209a0f4 *) b)->mUnk_b4 = x;
                    func_ov015_02132e98(data_ov015_02134718, 0);
                } else {
                    ((UnkStruct_0209a0f4 *) b)->func_v20(0x2480, 0, 0, 1, 0);
                    s32 q;
                    if (mUnk_2bd != 0) {
                        q = 0x1800;
                    } else {
                        q = -0x1800;
                    }
                    ((UnkStruct_0209a0f4 *) b)->mUnk_b4 = q;
                    func_ov015_02132e98(data_ov015_02134570, 0);
                }
            }
        } else if (v1 == 2) {
            func_02012398(0x149, (Unk02012038 *) &mUnk_5c);
        } else {
            func_ov011_0212bdb8((UnkStruct_0209a0f4 *) b, (-((Unk02099b6c *) a)->mUnk_3c[0]) << 1);
            s32 z;
            if (v.mUnk_04 < mUnk_628.mUnk_04) {
                z = -0x1000;
            } else {
                z = 0x1000;
            }
            ((UnkStruct_0209a0f4 *) b)->mUnk_b4 = z;
        }
    } else if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        u8 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 w;
        w.mUnk_04 = data_ov015_021344f8[i];
        w.mUnk_08 = 0x2000;
        ((UnkStruct_0209a0f4 *) b)->func_v27(&w);
        mUnk_6a8 = 8;
        func_02012398(0x151, (Unk02012038 *) &mUnk_5c);
        func_02022b64(0x56, &v);
        func_02022b64(0x57, &v);
    } else {
        s32 x;
        if (v.mUnk_04 < mUnk_628.mUnk_04) {
            x = -0x3000;
            if (v.mUnk_04 <= data_ov000_020cad6c[0] + 0x40000) {
                x = -x;
            }
        } else {
            x = 0x3000;
            if (v.mUnk_04 >= data_ov000_020cadec[0] - 0x40000) {
                x = -x;
            }
        }
        ((UnkStruct_0209a0f4 *) b)->mUnk_b4 = x;
        if (func_ov015_02133cd0_inline(((UnkStruct_0209a0f4 *) b)->mUnk_7ac, 3)) {
            Unk0213473cFn y = data_ov015_02134720;
            if (!func_ov015_02133cd0_inline_b(&mUnk_6d0, &y) && mUnk_6ea == 0 && mUnk_3bc == 0) {
                mUnk_3bc = 0x18;
                UnkStruct_02039208 u;
                u.mUnk_04 = mUnk_638.mUnk_04;
                u.mUnk_08 = mUnk_638.mUnk_08;
                u.mUnk_0c = mUnk_638.mUnk_0c;
                u.mUnk_08 += 0x10000;
                if (mUnk_2bd == 0) {
                    if (mUnk_5c.mUnk_04 > v.mUnk_04) {
                        u.mUnk_04 -= 0x10000;
                    } else {
                        u.mUnk_04 += 0x10000;
                    }
                } else if (mUnk_5c.mUnk_04 < v.mUnk_04) {
                    u.mUnk_04 += 0x10000;
                } else {
                    u.mUnk_04 -= 0x10000;
                }
                func_02022134(0xe, u);
                func_02022134(0xf, u);
                func_02022134(0x10, u);
                func_02012398(0x151, (Unk02012038 *) &mUnk_5c);
                func_ov015_02132e98(data_ov015_02134620, 0);
            }
        } else {
            mUnk_6e5 = 1;
            ((UnkStruct_020986e0 *) this)
                ->UnkStruct_020986e0::func_v61((UnkStruct_02098c78 *) a, (UnkStruct_020986e0 *) b);
        }
    }
}
