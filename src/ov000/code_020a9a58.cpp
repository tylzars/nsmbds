#include "ov000/code_020a9a58.h"

// non-matching: a in r5, this in r6 and the flag word in r4, not a in r4, this in r5 and the flag word in r7;
// `add r0, r0, r9` and `add r1, r1, r8` against `add r0, r0, r8` and `add r2, r1, r9`; size 0x238 vs 0x234
u32 UnkStruct_020a94c8::func_ov000_020a9a58(Unk020a94c8D *a) {
    u32 r;
    u32 s;
    u32 t;
    u32 f;
    s32 h;
    s32 v1;
    s32 v2;
    Unk020a94c8B *p;
    Unk0201cd7c *q;
    u8 g;

    BOOL c;

    r = 0;
    c = a->mUnk_7ac == 3;
    s = 0;
    if (c) {
        s = 1;
    }
    t = func_01fff93c((Unk01fff93c *) this, s);
    r |= t;
    if (mUnk_34 != 0) {
        if (a->mUnk_778 & 0x800000) {
            mUnk_34->mUnk_6a |= 1;
        }
    }
    if (mUnk_24 != 0) {
        f = mUnk_24->mUnk_32;
        if (mUnk_1c->mUnk_08 > 0) {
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
                if (((UnkStruct_020a6c28 *) this)->func_ov000_020a805c()) {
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
            if (func_ov000_020a9cf4(((u32) ((mUnk_18->mUnk_04 + v1) << 4)) >> 16, ((u32) ((-(mUnk_18->mUnk_08 + h)) << 4)) >> 16) != 0xa000) {
                r &= ~0x800000;
            }
        }
        if (func_ov000_020a9cf4(((u32) ((mUnk_18->mUnk_04 + v2) << 4)) >> 16, ((u32) ((-(mUnk_18->mUnk_08 + h)) << 4)) >> 16) != 0xa000) {
            r &= ~0x800000;
        }
    }
    t = r & ~0x400;
    if (a->mUnk_7ac == 4) {
        t &= ~0x1000;
    }
    return r | ((UnkStruct_020a8140 *) this)->func_ov000_020aa990(t);
}
