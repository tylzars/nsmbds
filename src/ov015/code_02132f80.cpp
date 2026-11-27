#include "ov015/code_02132f80.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov015_02132f80_inline(s8 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov015_02132f80_inline_b(Unk0213473cFn *a, Unk0213473cFn *b) {
    return *a == *b;
}

s32 UnkStruct_0213473c::func_ov015_02132f80() {
    if (mUnk_6dc != 0 || mUnk_6ea != 1) {
        return 0;
    }
    s32 r = 0;
    Unk02132f80A *n = (Unk02132f80A *) mUnk_598.mUnk_10;
    while (n != 0) {
        u8 c = n->mUnk_04->mUnk_11c;
        if (c == 1) {
            r = 2;
        } else if (c == 0) {
            r = 3;
        }
        n = n->mUnk_0c;
    }
    if (r == 0) {
        n = (Unk02132f80A *) mUnk_4b8.mUnk_10;
        while (n != 0) {
            u8 c = n->mUnk_04->mUnk_11c;
            if (c == 1) {
                r = 1;
            } else if (c == 0) {
                r = 3;
            }
            n = n->mUnk_0c;
        }
        if (r == 0) {
            n = (Unk02132f80A *) mUnk_528.mUnk_10;
            while (n != 0) {
                u8 c = n->mUnk_04->mUnk_11c;
                if (c == 1) {
                    r = 2;
                } else if (c == 0) {
                    r = 3;
                }
                n = n->mUnk_0c;
            }
        }
    }
    if (r == 0) {
        return r;
    }
    if (r != 3) {
        UnkStruct_0209a0f4 *p = (UnkStruct_0209a0f4 *) func_02020608(0);
        if (((UnkStruct_0209a0f4 *) func_02020608(0))->mUnk_7ac == 4 && (p->mUnk_778 & 0x800000) == 0) {
            p->func_v20(0x4480, 0, 0, 1, 0);
            return 1;
        }
        UnkStruct_02039208 v;
        UnkStruct_02039208 *s = &p->mUnk_5c;
        v.mUnk_04 = s->mUnk_04;
        v.mUnk_08 = s->mUnk_08;
        v.mUnk_0c = s->mUnk_0c;
        s32 w;
        if (((UnkStruct_0209a0f4 *) func_02020608(0))->mUnk_7ac != 4) {
            if ((p->mUnk_778 & 0x800000) != 0) {
                v.mUnk_0c += 0x40000;
                if (func_ov015_02132f80_inline(p->mUnk_7ac, 3)) {
                    func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
                    func_02012398(0x14e, (Unk02012038 *) &mUnk_5c);
                    func_02022b64(0xe1, &v);
                    w = 0x5a;
                    func_020200d4(0, 10);
                } else {
                    func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
                    func_02022b64(0xe2, &v);
                    w = 0x3c;
                }
            } else if (func_ov015_02132f80_inline(p->mUnk_7ac, 3)) {
                func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
                w = 0x5a;
                func_020200d4(0, 10);
            } else {
                w = 0x1e;
            }
        } else {
            func_02022b64(0xe2, &v);
            w = 0x1e;
        }
        func_ov015_02134200(w);
        if (mUnk_6de < 0x5a) {
            Unk0213473cFn t = data_ov015_02134698;
            s32 x;
            if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &t)) {
                p->func_v20(0x4480, 0, 0, 1, 0);
                if (v.mUnk_04 < mUnk_628.mUnk_04) {
                    x = -0x3000;
                    if (v.mUnk_04 <= data_ov000_020cad6c[0] + 0x20000) {
                        x = -x;
                    }
                } else {
                    x = 0x3000;
                    if (v.mUnk_04 >= data_ov000_020cadec[0] - 0x20000) {
                        x = -x;
                    }
                }
                func_ov015_02132e98(data_ov015_02134690, 0);
            }
            p->mUnk_b4 = x;
            return 1;
        }
        if (func_ov015_02132f80_inline(p->mUnk_7ac, 3)) {
            func_ov015_02132e98(data_ov015_02134688, 0);
        } else {
            p->func_v20(0x2480, 0, 0, 1, 0);
            s32 q;
            if (mUnk_2bd != 0) {
                q = 0x1800;
            } else {
                q = -0x1800;
            }
            p->mUnk_b4 = q;
            func_ov015_02132e98(data_ov015_02134680, 0);
        }
        return -1;
    }
    Unk0213473cFn t = data_ov015_02134678;
    if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &t)) {
        Unk0213473cFn u = data_ov015_02134670;
        if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &u)) {
            Unk0213473cFn y = data_ov015_02134668;
            if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &y)) {
                func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
                func_ov015_02134200(10);
                if (mUnk_6de >= 0x5a) {
                    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
                    func_ov015_02132e98(data_ov015_02134660, 0);
                }
            }
        }
    }
    return r;
}
