#include "ov000/code_020a9a58.h"
#include "ov000/code_020a9c8c.h"

u32 UnkStruct_020a6c28::func_ov000_020a9a58(Unk020a94c8D *a) {
    u32 t;
    u32 f;
    const Unk020abcfcB *p;
    Unk0201cd7c *q;
    u8 g;
    s32 v1;
    u32 s;
    s32 h;
    u32 r;
    s32 v2;

    BOOL c;

    r = 0;
    c = a->mUnk_7ac == 3;
    s = 0;
    if (c) {
        s = 1;
    }
    t = func_01fff93c(s);
    r |= t;
    if (mUnk_34[0] != 0) {
        if (a->mUnk_778 & 0x800000) {
            mUnk_34[0]->mUnk_6a |= 1;
        }
    }
    if (mUnk_24 != 0) {
        f = mUnk_24->mUnk_32;
        if (mUnk_1c->y > 0) {
            f |= 1;
        }
        if (mUnk_24->func_0201d834(t, f, s)) {
            if ((f & 1) == 0) {
                mUnk_7c |= 0x400;
                r |= 0x400;
                if (mUnk_24->mUnk_31 == 4) {
                    r |= 0x04000800;
                    mUnk_7c |= 0x04000800;
                }
                if (func_ov000_020a805c()) {
                    r |= 0x200;
                    mUnk_7c |= 0x200;
                }
                q = mUnk_24->func_0201d940();
                if (q != 0) {
                    if (a->mUnk_778 & 0x800000) {
                        q->mUnk_54 |= 1;
                    }
                    g = q->mUnk_55;
                    if (g != 0) {
                        func_ov000_020aaba8(g << 12);
                    }
                    if ((u16) (q->mUnk_4e & 0x200)) {
                        r &= ~0x600;
                        mUnk_7c &= ~0x600;
                    }
                }
            }
        }
    }
    if ((mUnk_7c & 0x1f40) == 0) {
        p = mUnk_08;
        r |= 0x800000;
        h = p->mUnk_0c;
        if (p->mUnk_04 < p->mUnk_08) {
            v1 = p->mUnk_04;
            v2 = p->mUnk_08;
        } else {
            v1 = p->mUnk_08;
            v2 = p->mUnk_04;
        }
        for (; v1 < v2; v1 += 0x10000) {
            if (func_ov000_020a9cf4((u16) ((mUnk_18->x + v1) >> 12), -(mUnk_18->y + h) >> 12) != 0xa000) {
                r &= ~0x800000;
            }
        }
        if (func_ov000_020a9cf4((u16) ((mUnk_18->x + v2) >> 12), -(mUnk_18->y + h) >> 12) != 0xa000) {
            r &= ~0x800000;
        }
    }
    t = r & ~0x400;
    c = a->mUnk_7ac == 4;
    if (c) {
        t &= ~0x1000;
    }
    return r | func_ov000_020aa990(t);
}
